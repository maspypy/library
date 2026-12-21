// Source: https://github.com/maspypy/library/blob/main/linalg/integer_programming.hpp
#pragma once

/*
2026/12/18 AI generated

使い方

cp_ip::Integer_Program ip(N);  // N 変数（デフォルトは 0-1 変数）

// [lo, hi]，何もしないと [0, 1]
ip.set_bound(i, lo, hi);  // 変数 x_i の整数上下界

// 疎形式：{変数番号, 係数} の列
ip.add_leq({{0, 2}, {1, 3}}, 5);  // 2x_0 + 3x_1 <= 5
ip.add_geq({{0, 2}, {1, 3}}, 5);  // 2x_0 + 3x_1 >= 5
ip.add_eq({{0, 2}, {1, 3}}, 5);   // 2x_0 + 3x_1 == 5

// 目的関数（密形式）
ip.maximize({2, 3, 4});  // 2x_0 + 3x_1 + 4x_2 を最大化

auto res = ip.solve();

res.status:
  Status::OPTIMAL             最適解が得られた
  Status::INFEASIBLE          実行可能解が存在しない
  Status::INTERRUPTED         探索が打ち切られた
  Status::ARITHMETIC_OVERFLOW 整数演算の安全範囲を超えた

res.has_solution : 実行可能解が得られたか (bool)
res.value        : 得られた解の目的関数値 (i128)
res.assignment   : 得られた解の変数値 (vector<ll>)
res.stats        : 探索の統計情報

INTERRUPTED でも has_solution が true なら解を利用できる。
value, assignment は has_solution が true の場合のみ有効。
最適性が保証されるのは OPTIMAL の場合のみ。
*/
#include <algorithm>
#include <type_traits>
#include <array>
#include <cassert>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <limits>
#include <memory>
#include <numeric>
#include <optional>
#include <stdexcept>
#include <utility>
#include <vector>

// Finite-domain pure integer linear maximization. C++17, GCC/Clang __int128.
// Floating point is used ONLY for LP suggestions; all pruning is certified
// with integer arithmetic. No dependencies beyond the standard library.
namespace cp_ip {
using i64 = long long;
using i128 = __int128_t;
using u64 = std::uint64_t;
using Terms = std::vector<std::pair<int, i64>>;

enum class Status { OPTIMAL, INFEASIBLE, INTERRUPTED, ARITHMETIC_OVERFLOW };
struct Options {
  bool presolve = true;
  bool graph_search = true;
  bool propagate = true;
  // Bound propagation need not be run to a fixed point for correctness.
  // This caps pathological cycles which tighten huge integer domains by 1.
  u64 propagation_visit_limit = 0;  // 0 = 1024 + 8*(n+m) per propagation call
  bool objective_fix = true;
  bool root_lp = true;
  bool lp_fix = true;
  bool lp_branch = true;
  bool activity = true;
  // Exact clique upper bound inferred from mutually exclusive preferred
  // endpoints of two binary variables.
  bool clique_bound = true;
  bool adaptive_lp = true;
  bool adaptive_reopt = true;
  bool warm_lp = true;
  bool local_lp_hint = true;
  bool greedy_incumbent = true;
  bool strong_lp_branch = true;
  bool dual_dantzig = true;
  int warm_pivot_limit = 512;
  // Greedy disjoint-row loss bound for equal-magnitude binary rows.
  bool row_bound = true;
  bool fast_arithmetic = true;
  // Additional LPs are optional, and NEVER provide uncertified pruning.
  u64 lp_node_interval = 1;
  int lp_node_limit = 100000;
  int lp_pivot_limit = 20000;
  std::size_t lp_cell_limit = 300000;
  u64 node_limit = std::numeric_limits<u64>::max();
  double time_limit = 0;  // seconds; 0 = disabled, soft budget
};
struct Stats {
  u64 nodes = 0, bound_prunes = 0, infeasible_prunes = 0;
  u64 propagations = 0, bound_changes = 0, objective_fixes = 0, lp_fixes = 0;
  u64 lp_calls = 0, lp_pivots = 0, lp_certificates = 0, lp_prunes = 0;
  u64 clique_prunes = 0, row_prunes = 0, lp_infeasible_prunes = 0;
  u64 presolve_components = 0, presolve_rows = 0, presolve_gcd = 0,
      graph_nodes = 0;
};
struct Result {
  Status status = Status::INFEASIBLE;
  bool has_solution = false;
  i128 value = 0;
  std::vector<i64> assignment;
  Stats stats;
};

namespace detail {
constexpr i128 SAFE = i128(1) << 124;
inline i128 abs128(i128 x) {
  return x < 0 ? -x : x;
}  // callers avoid INT128_MIN
inline bool add_safe(i128& x, i128 y) {
  i128 z;
  if (__builtin_add_overflow(x, y, &z)) return false;
  x = z;
  return true;
}
inline bool mul_safe(i128 x, i128 y, i128& z) {
  return !__builtin_mul_overflow(x, y, &z);
}
// Check a conservative absolute budget without ever overflowing.
inline bool budget_add(i128& budget, i128 a, i128 b) {
  assert(a >= 0 && b >= 0 && budget >= 0 && budget <= SAFE);
  if (a && b > (SAFE - budget) / a) return false;
  budget += a * b;
  return true;
}
inline i128 floor_div(i128 a, i128 b) {
  i128 q = a / b, r = a % b;
  return q - (r < 0);
}

// Small dense two-phase simplex. It is an untrusted numerical oracle:
// no infeasibility or optimality result from this class is used as a proof.
// Bland-style index tie-breaking, with a pivot budget for degeneracy.
#if defined(__SIZEOF_FLOAT128__)
using Wide = __float128;
#else
using Wide = long double;
#endif
template <class Real>
struct NumericalLP {
  static Real mag(Real z) { return z < 0 ? -z : z; }
  static constexpr Real eps = 1e-9;
  int m, n, limit, pivots = 0, infeasible_row = -1;
  std::chrono::steady_clock::time_point deadline =
      std::chrono::steady_clock::time_point::max();
  std::vector<int> B, N;
  std::vector<std::vector<Real>> D;
  NumericalLP(int m_, int n_, int lim)
      : m(m_),
        n(n_),
        limit(lim),
        B(m),
        N(n + 1),
        D(m + 2, std::vector<Real>(n + 2)) {
    for (int i = 0; i < m; ++i) B[i] = n + i, D[i][n] = -1;
    for (int j = 0; j < n; ++j) N[j] = j;
    N[n] = -1;
    D[m + 1][n] = 1;
  }
  bool pivot(int r, int s) {
    if (pivots >= limit || std::chrono::steady_clock::now() >= deadline)
      return false;
    ++pivots;
    Real p = D[r][s];
    if (!__builtin_isfinite(p) || mag(p) < eps) return false;
    Real inv = 1 / p;
    Real* __restrict__ row = D[r].data();
    for (int i = 0; i < m + 2; ++i)
      if (i != r) {
        Real* __restrict__ v = D[i].data();
        Real t = v[s] * inv;
        if (t != 0) {
          for (int j = 0; j < s; ++j) v[j] -= row[j] * t;
          for (int j = s + 1; j < n + 2; ++j) v[j] -= row[j] * t;
        }
        v[s] = -t;
      }
    for (int j = 0; j < s; ++j) row[j] *= inv;
    for (int j = s + 1; j < n + 2; ++j) row[j] *= inv;
    row[s] = inv;
    std::swap(B[r], N[s]);
    return true;
  }
  bool simplex(int phase) {
    int x = (phase == 1 ? m + 1 : m);
    while (true) {
      int s = -1;
      for (int j = 0; j <= n; ++j) {
        if (phase == 2 && N[j] == -1) continue;
        if (!__builtin_isfinite(D[x][j])) return false;
        if (s == -1 || D[x][j] < D[x][s] - eps ||
            (mag(D[x][j] - D[x][s]) <= eps && N[j] < N[s]))
          s = j;
      }
      if (s < 0 || D[x][s] >= -eps) return true;
      int r = -1;
      for (int i = 0; i < m; ++i)
        if (D[i][s] > eps) {
          Real val = D[i][n + 1] / D[i][s];
          if (!__builtin_isfinite(val)) return false;
          if (r < 0 || val < D[r][n + 1] / D[r][s] - eps ||
              (mag(val - D[r][n + 1] / D[r][s]) <= eps && B[i] < B[r]))
            r = i;
        }
      if (r < 0 || !pivot(r, s)) return false;
    }
  }
  bool solve(std::vector<Real>& x, std::vector<double>& y) {
    int r = -1;
    for (int i = 0; i < m; ++i)
      if (r < 0 || D[i][n + 1] < D[r][n + 1]) r = i;
    if (r >= 0 && D[r][n + 1] < -eps) {
      if (!pivot(r, n) || !simplex(1) || mag(D[m + 1][n + 1]) > eps)
        return false;
      for (int i = 0; i < m; ++i)
        if (B[i] == -1) {
          int s = -1;
          for (int j = 0; j <= n; ++j)
            if (N[j] != -1 && mag(D[i][j]) > eps &&
                (s < 0 || mag(D[i][j]) > mag(D[i][s])))
              s = j;
          if (s >= 0 && !pivot(i, s)) return false;
        }
    }
    if (!simplex(2)) return false;
    extract(x, y);
    return true;
  }
  void extract(std::vector<Real>& x, std::vector<double>& y) const {
    x.assign(n, 0);
    y.assign(m, 0);
    for (int i = 0; i < m; ++i)
      if (B[i] >= 0 && B[i] < n) x[B[i]] = D[i][n + 1];
    for (int j = 0; j <= n; ++j)
      if (N[j] >= n && N[j] < n + m) y[N[j] - n] = D[m][j];
  }
  // Same constraint matrix and objective, changed original RHSs. The
  // old basis remains dual feasible. Translate basic/nonbasic slacks.
  void shift_rhs(const std::vector<double>& delta) {
    for (int i = 0; i < m; ++i)
      if (B[i] >= n) D[i][n + 1] += delta[B[i] - n];
    for (int j = 0; j <= n; ++j)
      if (N[j] >= n) {
        double d = delta[N[j] - n];
        if (d != 0)
          for (int i = 0; i <= m; ++i) D[i][n + 1] += D[i][j] * d;
      }
  }
  bool dual_simplex(bool dantzig) {
    infeasible_row = -1;
    for (int j = 0; j <= n; ++j)
      if (N[j] != -1 && (!std::isfinite(D[m][j]) || D[m][j] < -1e-7))
        return false;
    while (true) {
      int r = -1;
      for (int i = 0; i < m; ++i) {
        if (!std::isfinite(D[i][n + 1])) return false;
        if (D[i][n + 1] < -eps &&
            (r < 0 ||
                ((dantzig && pivots < 256)
                        ? (D[i][n + 1] < D[r][n + 1] - eps ||
                              (std::abs(D[i][n + 1] - D[r][n + 1]) <= eps &&
                                  B[i] < B[r]))
                        : B[i] < B[r])))
          r = i;
      }
      if (r < 0) return true;
      int s = -1;
      double ratio = 0;
      for (int j = 0; j <= n; ++j)
        if (N[j] != -1 && D[r][j] < -eps) {
          double z = std::max(D[m][j], 0.0) / -D[r][j];
          if (!std::isfinite(z)) return false;
          if (s < 0 || z < ratio - eps ||
              (std::abs(z - ratio) <= eps && N[j] < N[s]))
            s = j, ratio = z;
        }
      if (s < 0) {
        infeasible_row = r;
        return false;
      }
      if (!pivot(r, s)) return false;
    }
  }
  std::vector<double> row_multipliers(int r) const {
    std::vector<double> y(m);
    if (r < m && B[r] >= n) y[B[r] - n] = 1;
    for (int j = 0; j <= n; ++j)
      if (N[j] >= n && N[j] < n + m) y[N[j] - n] = D[r][j];
    return y;
  }
};

struct Row {
  Terms a;
  i128 rhs;
};
struct Certificate {
  // score = constant + sum residual_i * x_i, divided by scale.
  i128 scale = 1, constant = 0, upper = 0;
  std::vector<i128> residual;
  bool valid = false;
};
}  // namespace detail

struct Integer_Program {
  explicit Integer_Program(int n_) : n(n_) {
    if (n < 0) throw std::invalid_argument("negative variable count");
    lower.assign(n, 0);
    upper.assign(n, 1);
    objective.assign(n, 0);
  }
  void set_bound(int v, i64 lo, i64 hi) {
    check_var(v);
    if (lo > hi) throw std::invalid_argument("empty variable domain");
    lower[v] = lo;
    upper[v] = hi;
  }
  void add_leq(const Terms& a, i64 rhs) { add_row(a, rhs, false); }
  void add_geq(const Terms& a, i64 rhs) { add_row(a, rhs, true); }
  void add_eq(const Terms& a, i64 rhs) {
    // Normalize both sides before modifying the model.
    auto p = normalize(a, rhs, false), q = normalize(a, rhs, true);
    rows.push_back(std::move(p));
    rows.push_back(std::move(q));
  }
  void maximize(const std::vector<i64>& c) {
    if (c.size() != std::size_t(n))
      throw std::invalid_argument("objective size");
    objective = c;
  }
  Result solve(const Options& opt = {}) const;

 private:
  int n;
  std::vector<i64> lower, upper, objective;
  std::vector<detail::Row> rows;
  void check_var(int v) const {
    if (v < 0 || v >= n) throw std::invalid_argument("variable index");
  }
  detail::Row normalize(const Terms& a, i64 rhs, bool negate) const {
    Terms t = a, out;
    for (auto [v, c] : t) check_var(v);
    std::sort(t.begin(), t.end());
    for (std::size_t i = 0; i < t.size();) {
      int v = t[i].first;
      i128 c = 0;
      do {
        c += i128(t[i++].second);
      } while (i < t.size() && t[i].first == v);
      if (negate) c = -c;
      if (c < std::numeric_limits<i64>::min() ||
          c > std::numeric_limits<i64>::max())
        throw std::overflow_error("merged coefficient outside int64");
      if (c) out.emplace_back(v, i64(c));
    }
    return {std::move(out), negate ? -i128(rhs) : i128(rhs)};
  }
  void add_row(const Terms& a, i64 rhs, bool negate) {
    rows.push_back(normalize(a, rhs, negate));
  }

  struct Search {
    const Integer_Program& P;
    const Options& O;
    Result R;
    int n, m;
    std::vector<i64> l, h;
    std::vector<std::vector<std::pair<int, i64>>> occurrence;
    std::vector<i128> mn;
    std::vector<double> priority, activity, hint;
    std::vector<unsigned> conflicts;
    std::vector<std::vector<u64>> adjacent;
    std::vector<int> weight_order, rank;
    bool clique_dominant = false, dynamic_lp_enabled = false;
    std::unique_ptr<detail::NumericalLP<double>> warm;
    std::vector<int> warm_active, warm_neg;
    std::vector<i64> warm_base, warm_lo, warm_hi;
    std::vector<double> warm_scale;
    double warm_obj_scale = 1;
    bool lp_proven_infeasible = false;
    std::vector<u64> remaining, eligible;
    std::vector<unsigned char> used;
    struct Cardinality {
      std::vector<int> v;
      int row;
      i64 magnitude;
    };
    std::vector<Cardinality> cardinality;

    std::vector<int> queue;
    std::vector<unsigned char> queued;
    std::size_t qpos = 0;
    struct Change {
      int v;
      i64 l, h;
    };
    std::vector<Change> trail;
    i128 obj_upper = 0;
    detail::Certificate cert;
    const std::chrono::steady_clock::time_point start =
        std::chrono::steady_clock::now();

    Search(const Integer_Program& p, const Options& o)
        : P(p),
          O(o),
          n(p.n),
          m(int(p.rows.size())),
          l(p.lower),
          h(p.upper),
          occurrence(n),
          mn(m),
          priority(n),
          activity(n),
          conflicts(n),
          queued(m) {}

    bool expired() const {
      return O.time_limit > 0 && std::chrono::duration<double>(
                                     std::chrono::steady_clock::now() - start)
                                         .count() >= O.time_limit;
    }
    static i128 best(i128 c, i64 lo, i64 hi) {
      return c * (c >= 0 ? i128(hi) : i128(lo));
    }
    static i128 worst(i64 c, i64 lo, i64 hi) {
      return i128(c) * (c >= 0 ? i128(lo) : i128(hi));
    }
    bool initialize() {
      using namespace detail;
      i128 budget = 0;
      for (int v = 0; v < n; ++v) {
        if (!budget_add(budget, abs128(i128(P.objective[v])),
                std::max(abs128(i128(l[v])), abs128(i128(h[v])))))
          return false;
        obj_upper += best(P.objective[v], l[v], h[v]);
      }
      for (int i = 0; i < m; ++i) {
        budget = abs128(P.rows[i].rhs);
        for (auto [v, c] : P.rows[i].a) {
          if (!budget_add(budget, abs128(i128(c)),
                  std::max(abs128(i128(l[v])), abs128(i128(h[v])))))
            return false;
          occurrence[v].emplace_back(i, c);
          mn[i] += worst(c, l[v], h[v]);
          priority[v] +=
              1.0 /
              std::sqrt(double(std::max<std::size_t>(1, P.rows[i].a.size())));
        }
        enqueue(i);
      }
      for (int v = 0; v < n; ++v) {
        priority[v] += 0.12 * std::log1p(double(abs128(i128(P.objective[v]))));
        // A variable absent from the constraints can immediately be optimized.
        if (occurrence[v].empty()) {
          i64 x = P.objective[v] >= 0 ? h[v] : l[v];
          change(v, x, x);
        }
      }
      return true;
    }
    void enqueue(int i) {
      if (!queued[i]) {
        queued[i] = 1;
        queue.push_back(i);
      }
    }
    void clear_queue() {
      for (std::size_t i = qpos; i < queue.size(); ++i) queued[queue[i]] = 0;
      queue.clear();
      qpos = 0;
    }
    void update(int v, i64 nl, i64 nh, bool forward) {
      i64 ol = l[v], oh = h[v];
      obj_upper += best(P.objective[v], nl, nh) - best(P.objective[v], ol, oh);
      if (cert.valid)
        cert.upper +=
            best(cert.residual[v], nl, nh) - best(cert.residual[v], ol, oh);
      l[v] = nl;
      h[v] = nh;
      for (auto [i, c] : occurrence[v]) {
        i128 d = worst(c, nl, nh) - worst(c, ol, oh);
        if (d) {
          mn[i] += d;
          if (forward) enqueue(i);
        }
      }
    }
    void change(int v, i64 nl, i64 nh) {
      assert(l[v] <= nl && nl <= nh && nh <= h[v]);
      if (l[v] == nl && h[v] == nh) return;
      trail.push_back({v, l[v], h[v]});
      ++R.stats.bound_changes;
      update(v, nl, nh, true);
    }
    void undo(std::size_t mark) {
      clear_queue();
      while (trail.size() > mark) {
        auto ch = trail.back();
        trail.pop_back();
        update(ch.v, ch.l, ch.h, false);
      }
    }
    void conflict(int i) {
      if (!O.activity) return;
      for (auto [v, c] : P.rows[i].a) {
        if (conflicts[v] < std::numeric_limits<unsigned>::max()) {
          ++conflicts[v];
          // Recompute only on powers of two; no logarithm in the hot
          // variable-selection loop. Approximate conflict activity.
          if (O.fast_arithmetic && !(conflicts[v] & (conflicts[v] - 1)))
            activity[v] = 0.8 * std::log1p(double(conflicts[v]));
          else if (!O.fast_arithmetic)
            activity[v] += 1.0;
        }
      }
    }
    bool propagate() {
      u64 visits = 0, cap = O.propagation_visit_limit
                                ? O.propagation_visit_limit
                                : 1024 + 8 * (u64(n) + u64(m));
      while (qpos < queue.size()) {
        if (visits++ >= cap || ((visits & 255) == 0 && expired())) {
          // Not reaching a fixed point is allowed. All pending rows
          // must nevertheless be checked for current infeasibility,
          // especially if we are at a complete assignment.
          for (std::size_t j = qpos; j < queue.size(); ++j) {
            int i = queue[j];
            if (mn[i] > P.rows[i].rhs) {
              conflict(i);
              clear_queue();
              return false;
            }
          }
          clear_queue();
          return true;
        }
        int i = queue[qpos++];
        queued[i] = 0;
        ++R.stats.propagations;
        i128 slack = P.rows[i].rhs - mn[i];
        if (slack < 0) {
          conflict(i);
          clear_queue();
          return false;
        }
        if (!O.propagate) continue;
        for (auto [v, c] : P.rows[i].a) {
          i128 span = i128(h[v]) - l[v];
          if (!span) continue;
          i128 a = detail::abs128(i128(c));
          if (O.fast_arithmetic && slack >= a * span) continue;
          i128 k = slack / a;
          if (k >= span) continue;
          // Tightening only the non-minimizing endpoint does not change
          // this row's minimum, so slack remains valid throughout the loop.
          if (c > 0)
            change(v, l[v], i64(i128(l[v]) + k));
          else
            change(v, i64(i128(h[v]) - k), h[v]);
        }
      }
      clear_queue();
      return true;
    }
    bool bound_prune() {
      if (!R.has_solution) return false;
      if (obj_upper <= R.value) {
        ++R.stats.bound_prunes;
        return true;
      }
      if (cert.valid && detail::floor_div(cert.upper, cert.scale) <= R.value) {
        ++R.stats.bound_prunes;
        ++R.stats.lp_prunes;
        return true;
      }
      return false;
    }
    // Fix from an exact objective bound: each move from the best endpoint
    // loses |coefficient| in the numerator. Only strictly improving
    // solutions need be retained, since we keep an incumbent.
    template <class C>
    void fix(const C& c, i128 ub, i128 scale, bool lp) {
      if (!R.has_solution) return;
      i128 target;
      if (!detail::mul_safe(R.value + 1, scale, target)) return;
      i128 gap;
      if (__builtin_sub_overflow(ub, target, &gap) || gap < 0) return;
      for (int v = 0; v < n; ++v) {
        i128 a = c[v];
        if (!a || l[v] == h[v]) continue;
        i128 span = i128(h[v]) - l[v];
        i128 aa = detail::abs128(a);
        if (O.fast_arithmetic && gap >= aa * span) continue;
        i128 k = gap / aa;
        if (k >= span) continue;
        if (a > 0)
          change(v, i64(i128(h[v]) - k), h[v]);
        else
          change(v, l[v], i64(i128(l[v]) + k));
        if (lp)
          ++R.stats.lp_fixes;
        else
          ++R.stats.objective_fixes;
      }
    }
    bool feasible_candidate(const std::vector<i64>& x) {
      i128 value = 0;
      for (int v = 0; v < n; ++v) {
        if (x[v] < l[v] || x[v] > h[v]) return false;
        value += i128(P.objective[v]) * x[v];
      }
      if (R.has_solution && value <= R.value) return false;
      for (int i = 0; i < m; ++i) {
        i128 sum = 0;
        for (auto [v, c] : P.rows[i].a) sum += i128(c) * x[v];
        if (sum > P.rows[i].rhs) return false;
      }
      R.has_solution = true;
      R.value = value;
      R.assignment = x;
      return true;
    }
    // Feasible anchor + one-coordinate objective improvements. This
    // does not certify optimality, but supplies a cheap incumbent for
    // packing/covering and monotone bounded-integer problems.
    void greedy_root() {
      if (n > 4000 || expired()) return;
      std::vector<int> order;
      for (int v = 0; v < n; ++v)
        if (l[v] != h[v] && P.objective[v]) order.push_back(v);
      if (order.empty()) return;
      std::vector<i64> opposite = l;
      for (int v : order)
        if (P.objective[v] < 0) opposite[v] = h[v];
      std::vector<i128> slack(m);
      for (int strategy = 0; strategy < 2; ++strategy) {
        std::sort(order.begin(), order.end(), [&](int a, int b) {
          double ca = std::abs(double(P.objective[a])),
                 cb = std::abs(double(P.objective[b]));
          if (strategy) {
            ca /= std::sqrt(1.0 + double(occurrence[a].size()));
            cb /= std::sqrt(1.0 + double(occurrence[b].size()));
          }
          return ca == cb ? a < b : ca > cb;
        });
        for (int anchor = 0; anchor < 3; ++anchor) {
          if (expired()) return;
          if (anchor == 1 && opposite == l) continue;
          if (anchor == 2 && (opposite == h || l == h)) continue;
          auto x = (anchor == 0 ? l : anchor == 1 ? opposite : h);
          if (!feasible_anchor(x, slack)) continue;
          for (int v : order) {
            bool up = P.objective[v] > 0;
            i128 k = up ? i128(h[v]) - x[v] : i128(x[v]) - l[v];
            if (!k) continue;
            for (auto [i, a] : occurrence[v]) {
              i128 b = up ? i128(a) : -i128(a);
              if (b > 0 && k * b > slack[i]) k = slack[i] / b;
            }
            if (k) {
              i128 d = up ? k : -k;
              x[v] = i64(i128(x[v]) + d);
              for (auto [i, a] : occurrence[v]) slack[i] -= i128(a) * d;
            }
          }
          feasible_candidate(x);
        }
      }
    }
    bool feasible_anchor(const std::vector<i64>& x, std::vector<i128>& slack) {
      for (int i = 0; i < m; ++i) {
        i128 b = P.rows[i].rhs;
        for (auto [v, a] : P.rows[i].a) b -= i128(a) * x[v];
        if (b < 0) return false;
        slack[i] = b;
      }
      return true;
    }
    // Build an exact Lagrangian upper bound from ANY nonnegative
    // multipliers, including inaccurately calculated floating multipliers.
    // For all feasible x:
    // S*c*x <= sum_i y_i*b_i + (S*c - A^T*y)*x, y_i >= 0.
    detail::Certificate make_certificate(
        const std::vector<double>& y, bool zero_objective = false) {
      using namespace detail;
      Certificate C;
      // Try a fixed denominator first. Large multipliers that cannot be
      // represented are simply discarded; this never invalidates the bound.
      C.scale = i128(1) << 20;
      C.residual.resize(n);
      for (int v = 0; v < n; ++v)
        C.residual[v] = zero_objective ? 0 : C.scale * i128(P.objective[v]);
      bool any = false;
      for (int i = 0; i < m; ++i) {
        double z = y[i] * double(C.scale);
        if (!std::isfinite(z) || z < 0.5 || z > double(u64(1) << 50)) continue;
        i128 a = i128(std::llround(z)), p;
        if (a <= 0 || a > (i128(1) << 50)) continue;
        any = true;
        if (!mul_safe(a, P.rows[i].rhs, p) || !add_safe(C.constant, p))
          return {};
        for (auto [v, c] : P.rows[i].a) {
          if (!mul_safe(a, i128(c), p) || !add_safe(C.residual[v], -p))
            return {};
        }
      }
      if (!any || C.constant < -SAFE || C.constant > SAFE) return {};
      i128 budget = abs128(C.constant);
      C.upper = C.constant;
      for (int v = 0; v < n; ++v) {
        i128 a = C.residual[v];
        // Use ORIGINAL bounds, not current bounds: certificate may survive
        // rollback.
        if (a < -SAFE || a > SAFE ||
            !budget_add(budget, abs128(a),
                std::max(abs128(i128(P.lower[v])), abs128(i128(P.upper[v])))))
          return {};
        C.upper += best(a, l[v], h[v]);
      }
      C.valid = true;
      ++R.stats.lp_certificates;
      return C;
    }
    template <class Real>
    detail::Certificate accept_lp(const std::vector<int>& active,
        const std::vector<i64>& base, const std::vector<int>& neg,
        const std::vector<double>& scale, double os, const std::vector<Real>& x,
        std::vector<double>& y, bool hints) {
      for (int i = 0; i < m; ++i) y[i] *= os / scale[i];
      std::vector<i64> candidate = l;
      bool candidate_ok = true;
      if (hints) hint.assign(n, std::numeric_limits<double>::quiet_NaN());
      for (int j = 0; j < int(active.size()); ++j) {
        int v = active[j];
        Real offset = x[j] - (neg[j] < 0 ? 0.0 : x[neg[j]]);
        Real z = offset + Real(base[v]);
        if (!__builtin_isfinite(z)) {
          candidate_ok = false;
          continue;
        }
        if (hints && -1e15 < z && z < 1e15) hint[v] = double(z);
        // Round the displacement before restoring a large integer base.
        if (!(offset > -0x1p65 && offset < 0x1p65)) {
          candidate_ok = false;
          continue;
        }
        i128 d = i128(offset);
        Real frac = offset - Real(d);
        i128 r = i128(base[v]) + d + (frac >= 0.5) - (frac <= -0.5);
        candidate[v] = i64(std::clamp(r, i128(l[v]), i128(h[v])));
      }
      if (candidate_ok) feasible_candidate(candidate);
      return make_certificate(y);
    }
    template <class Real>
    void set_deadline(detail::NumericalLP<Real>& L) const {
      if (O.time_limit > 0 && O.time_limit < 1e8)
        L.deadline =
            start +
            std::chrono::duration_cast<std::chrono::steady_clock::duration>(
                std::chrono::duration<double>(O.time_limit));
    }
    detail::Certificate reoptimize() {
      int k = int(warm_active.size());
      if (expired()) return {};
      ++R.stats.lp_calls;
      std::vector<double> delta(m + 2 * k);
      for (int j = 0; j < k; ++j) {
        int v = warm_active[j];
        delta[m + j] = double(i128(h[v]) - warm_hi[v]);
        delta[m + k + j] = double(i128(warm_lo[v]) - l[v]);
        warm_lo[v] = l[v];
        warm_hi[v] = h[v];
      }
      warm->shift_rhs(delta);
      warm->pivots = 0;
      warm->limit = O.warm_pivot_limit;
      bool ok = warm->dual_simplex(O.dual_dantzig);
      R.stats.lp_pivots += warm->pivots;
      if (!ok) {
        if (warm->infeasible_row >= 0) {
          auto y = warm->row_multipliers(warm->infeasible_row);
          for (int i = 0; i < m; ++i) y[i] /= warm_scale[i];
          auto proof = make_certificate(y, true);
          if (proof.valid && proof.upper < 0) lp_proven_infeasible = true;
        }
        // Discard an uncertified failed basis. The next node can rebuild.
        if (!lp_proven_infeasible) warm.reset();
        return {};
      }
      std::vector<double> x, y;
      warm->extract(x, y);
      return accept_lp(warm_active, warm_base, warm_neg, warm_scale,
          warm_obj_scale, x, y, O.local_lp_hint);
    }
    // LP dimensions exclude root-fixed variables. All solver results
    // are heuristic suggestions; only the exact certificate is trusted.
    detail::Certificate lp(bool root) {
      lp_proven_infeasible = false;
      if (!root && warm) return reoptimize();
      auto c = cold_lp<double>(root);
      // Retry only small, poorly scaled root LPs that did not close
      // the integer gap. Never relax Phase I or trust a numerical bound.
      if (root && !lp_proven_infeasible && n <= 32 && m <= 64 &&
          (!c.valid || !R.has_solution ||
              detail::floor_div(c.upper, c.scale) > R.value)) {
        for (int v = 0; v < n; ++v) {
          if (i128(h[v]) - l[v] < (i128(1) << 48)) continue;
          auto d = cold_lp<detail::Wide>(root);
          if (d.valid && (!c.valid || d.upper < c.upper)) return d;
          break;
        }
      }
      return c;
    }
    template <class Real>
    detail::Certificate cold_lp(bool root) {
      std::vector<int> active, index(n, -1);
      for (int v = 0; v < n; ++v)
        if (l[v] != h[v]) {
          index[v] = int(active.size());
          active.push_back(v);
        }
      int k = int(active.size());
      if (!k || k > 1000 || m > 10000) return {};
      // For wide signed domains use x = p - q, p,q >= 0. Shifting
      // by l can otherwise destroy small RHS differences in Phase I.
      // Bounds stay on p - q so warm RHS updates work across zero.
      std::vector<i64> base = l;
      std::vector<int> neg(k, -1);
      int cols = k;
      for (int j = 0; j < k; ++j) {
        int v = active[j];
        if (l[v] <= -(i64(1) << 32) && h[v] >= 0) {
          base[v] = 0;
          neg[j] = cols++;
        }
      }
      auto fits = [&](int rows, int width) {
        return (std::size_t(m) + rows + 2) * (width + 2) <= O.lp_cell_limit;
      };
      // Keep the old compact formulation if extra columns do not fit.
      if (!fits(2 * k, cols)) {
        cols = k;
        base = l;
        std::fill(neg.begin(), neg.end(), -1);
      }
      bool remember = std::is_same_v<Real, double> && root && O.warm_lp &&
                      dynamic_lp_enabled && fits(2 * k, cols);
      int bound_rows = (remember || cols > k) ? 2 * k : k;
      if (!fits(bound_rows, cols) || expired()) return {};
      ++R.stats.lp_calls;
      auto ptr = std::make_unique<detail::NumericalLP<Real>>(
          m + bound_rows, cols, O.lp_pivot_limit);
      auto& L = *ptr;
      set_deadline(L);
      std::vector<double> scale(m, 1);
      for (int i = 0; i < m; ++i) {
        i128 rhs = P.rows[i].rhs;
        double s = 1;
        for (auto [v, c] : P.rows[i].a) {
          rhs -= i128(c) * base[v];
          if (index[v] >= 0) s = std::max(s, std::abs(double(c)));
        }
        scale[i] = s;
        for (auto [v, c] : P.rows[i].a)
          if (index[v] >= 0) L.D[i][index[v]] = Real(c) / s;
        L.D[i][cols + 1] = Real(rhs) / s;
      }
      double os = 1;
      for (int v : active) os = std::max(os, std::abs(double(P.objective[v])));
      for (int j = 0; j < k; ++j) {
        int v = active[j];
        L.D[m + j][j] = 1;
        L.D[m + j][cols + 1] = Real(i128(h[v]) - base[v]);
        if (bound_rows == 2 * k) {
          L.D[m + k + j][j] = -1;
          L.D[m + k + j][cols + 1] = Real(i128(base[v]) - l[v]);
        }
        L.D[m + bound_rows][j] = -Real(P.objective[v]) / os;
        if (neg[j] >= 0)
          for (int i = 0; i <= m + bound_rows; ++i) L.D[i][neg[j]] = -L.D[i][j];
      }
      std::vector<Real> x;
      std::vector<double> y;
      bool solved = L.solve(x, y);
      R.stats.lp_pivots += L.pivots;
      if (!solved) {
        // Phase-I dual multipliers may provide a certificate of infeasibility.
        // A numerical failure without a certificate is ignored.
        auto y1 = L.row_multipliers(L.m + 1);
        for (int i = 0; i < m; ++i) y1[i] /= scale[i];
        auto proof = make_certificate(y1, true);
        if (proof.valid && proof.upper < 0) lp_proven_infeasible = true;
        return {};
      }
      auto C = accept_lp(
          active, base, neg, scale, os, x, y, root || O.local_lp_hint);
      if constexpr (std::is_same_v<Real, double>) {
        if (!remember) return C;
        warm = std::move(ptr);
        warm_active = std::move(active);
        warm_neg = std::move(neg);
        warm_base = std::move(base);
        warm_lo = l;
        warm_hi = h;
        warm_scale = std::move(scale);
        warm_obj_scale = os;
      }
      return C;
    }
    // A binary variable's objective-preferred endpoint increases a row
    // when sign(a) = sign(c). Two such endpoints conflict whenever their
    // combined increase exceeds the slack at the minimum activity.
    // Root implications stay valid even after backtracking.
    void initialize_combinatorial_bounds() {
      if (O.clique_bound && n <= 2048) {
        weight_order.resize(n);
        for (int v = 0; v < n; ++v) weight_order[v] = v;
        std::sort(weight_order.begin(), weight_order.end(), [&](int a, int b) {
          return detail::abs128(i128(P.objective[a])) >
                 detail::abs128(i128(P.objective[b]));
        });
        rank.resize(n);
        for (int r = 0; r < n; ++r) rank[weight_order[r]] = r;
        int W = (n + 63) / 64;
        adjacent.assign(n, std::vector<u64>(W));
        u64 edges = 0, full_conflict_rows = 0, pair_budget = 10000000;
        for (int i = 0; i < m; ++i) {
          if ((i & 255) == 0 && expired()) break;
          i128 slack = P.rows[i].rhs - mn[i];
          std::vector<std::pair<int, i128>> vs;
          for (auto [v, c] : P.rows[i].a)
            if (i128(h[v]) - l[v] == 1 && P.objective[v] &&
                (c > 0) == (P.objective[v] > 0))
              vs.emplace_back(v, detail::abs128(i128(c)));
          if (vs.size() < 2) continue;
          i128 biggest = 0, second = 0;
          for (auto [v, a] : vs) {
            if (a > biggest)
              second = biggest, biggest = a;
            else if (a > second)
              second = a;
          }
          if (biggest + second <= slack) continue;
          u64 pairs = u64(vs.size()) * (vs.size() - 1) / 2;
          if (pairs > pair_budget) continue;
          pair_budget -= pairs;
          u64 count = 0;
          for (std::size_t a = 0; a < vs.size(); ++a)
            for (std::size_t b = 0; b < a; ++b) {
              if (vs[a].second + vs[b].second <= slack) continue;
              int x = rank[vs[a].first], y = rank[vs[b].first];
              adjacent[x][y / 64] |= u64(1) << (y % 64);
              adjacent[y][x / 64] |= u64(1) << (x % 64);
              ++edges;
              ++count;
            }
          if (vs.size() >= 2 && count == u64(vs.size()) * (vs.size() - 1) / 2)
            ++full_conflict_rows;
        }
        clique_dominant =
            full_conflict_rows > 0 && full_conflict_rows * 2 >= u64(m);
        if (!edges)
          adjacent.clear();
        else {
          remaining.resize(W);
          eligible.resize(W);
        }
      }
      if (O.row_bound && !(O.adaptive_lp && clique_dominant)) {
        for (int i = 0; i < m; ++i) {
          Cardinality C;
          C.row = i;
          C.magnitude = 0;
          bool ok = true;
          for (auto [v, c] : P.rows[i].a)
            if (l[v] != h[v]) {
              if (i128(h[v]) - l[v] != 1 ||
                  c == std::numeric_limits<i64>::min()) {
                ok = false;
                break;
              }
              i64 a = c > 0 ? c : -c;
              if (C.magnitude && C.magnitude != a) {
                ok = false;
                break;
              }
              C.magnitude = a;
              if (P.objective[v] && (c > 0) == (P.objective[v] > 0))
                C.v.push_back(v);
            }
          if (ok && C.v.size() >= 2) {
            std::sort(C.v.begin(), C.v.end(), [&](int a, int b) {
              return detail::abs128(i128(P.objective[a])) <
                     detail::abs128(i128(P.objective[b]));
            });
            cardinality.push_back(std::move(C));
          }
        }
        // Short rows typically offer better loss per claimed variable.
        std::sort(cardinality.begin(), cardinality.end(),
            [](const auto& a, const auto& b) {
              return a.v.size() < b.v.size();
            });
        used.resize(n);
      }
    }
    bool combinatorial_prune() {
      i128 gap = obj_upper - R.value;
      if (!adjacent.empty()) {
        std::fill(remaining.begin(), remaining.end(), 0);
        for (int r = 0; r < n; ++r) {
          int v = weight_order[r];
          if (!P.objective[v]) break;
          if (i128(h[v]) - l[v] == 1) remaining[r / 64] |= u64(1) << (r % 64);
        }
        i128 loss = 0;
        for (std::size_t w = 0; w < remaining.size(); ++w)
          while (remaining[w]) {
            int r = int(w * 64 + __builtin_ctzll(remaining[w]));
            remaining[w] &= remaining[w] - 1;
            for (std::size_t k = w; k < eligible.size(); ++k)
              eligible[k] = remaining[k] & adjacent[r][k];
            for (std::size_t j = w; j < eligible.size(); ++j)
              while (eligible[j]) {
                int q = int(j * 64 + __builtin_ctzll(eligible[j]));
                remaining[j] &= ~(u64(1) << (q % 64));
                loss += detail::abs128(i128(P.objective[weight_order[q]]));
                if (loss >= gap) {
                  ++R.stats.clique_prunes;
                  ++R.stats.bound_prunes;
                  return true;
                }
                for (std::size_t k = j; k < eligible.size(); ++k)
                  eligible[k] &= adjacent[q][k];
              }
          }
      }
      if (!cardinality.empty()) {
        std::fill(used.begin(), used.end(), 0);
        i128 loss = 0;
        for (auto& C : cardinality) {
          // For the currently unassigned, unclaimed preferred endpoints,
          // at most floor(slack / magnitude) can hold. The others incur
          // their objective loss. Ignoring used vertices is conservative.
          int cnt = 0;
          for (int v : C.v)
            if (!used[v] && l[v] < h[v]) ++cnt;
          i128 slack = P.rows[C.row].rhs - mn[C.row];
          if (slack >= i128(cnt) * C.magnitude) continue;
          int k = cnt - int(slack / C.magnitude);
          for (int v : C.v)
            if (!used[v] && l[v] < h[v]) {
              if (k > 0) {
                loss += detail::abs128(i128(P.objective[v]));
                --k;
              }
              used[v] = 1;
            }
          if (loss >= gap) {
            ++R.stats.row_prunes;
            ++R.stats.bound_prunes;
            return true;
          }
        }
      }
      return false;
    }
    int select() {
      int vbest = -1;
      double scorebest = -1;
      for (int v = 0; v < n; ++v)
        if (l[v] < h[v]) {
          double score =
              priority[v] +
              (O.activity ? (O.fast_arithmetic ? activity[v]
                                               : 0.8 * std::log1p(activity[v]))
                          : 0);
          if (O.lp_branch && !hint.empty() && std::isfinite(hint[v]) &&
              hint[v] > double(l[v]) && hint[v] < double(h[v])) {
            double f = hint[v] - std::floor(hint[v]);
            score +=
                (O.strong_lp_branch && (!O.adaptive_reopt || dynamic_lp_enabled)
                        ? 6.0 + 0.3 * score
                        : 1.5) *
                std::min(f, 1 - f);
          }
          if (vbest < 0 || score > scorebest) vbest = v, scorebest = score;
        }
      return vbest;
    }
    struct Frame {
      std::size_t mark;
      int v;
      i64 split;
      bool high_first;
    };
    void branch(const Frame& f, bool first) {
      bool high = (first == f.high_first);
      if (high)
        change(f.v, f.split + 1, h[f.v]);
      else
        change(f.v, l[f.v], f.split);
    }
    Frame split(int v) {
      i64 mid = i64(i128(l[v]) + (i128(h[v]) - l[v]) / 2);
      bool high = P.objective[v] > 0;
      if (O.lp_branch && !hint.empty() && std::isfinite(hint[v])) {
        double z = hint[v];
        // Use LP splitting for fractional values inside the central half;
        // otherwise retain balanced splitting for huge general domains.
        double a = double(l[v]), b = double(h[v]);
        if (z > a + 0.25 * (b - a) && z < b - 0.25 * (b - a) && z == z &&
            std::abs(z) < 1e15) {
          i64 f = i64(std::floor(z));
          if (l[v] <= f && f < h[v]) mid = f;
        }
        high = z > double(mid) + 0.5;
      }
      return {trail.size(), v, mid, high};
    }
    // Root-only simplification and decomposition. Original arithmetic
    // budgets have already been validated by initialize().
    std::optional<Result> presolve() {
      if (!O.presolve || O.node_limit == 0 || n == 0 || expired()) return {};
      using namespace detail;
      std::vector<int> parent(n), size(n, 1);
      std::iota(parent.begin(), parent.end(), 0);
      auto root = [&](int v) {
        while (parent[v] != v) v = parent[v] = parent[parent[v]];
        return v;
      };
      auto merge = [&](int a, int b) {
        a = root(a);
        b = root(b);
        if (a == b) return;
        if (size[a] < size[b]) std::swap(a, b);
        parent[b] = a;
        size[a] += size[b];
      };
      struct Reduced {
        int i;
        i128 rhs;
        u64 g;
      };
      std::vector<Reduced> simple;
      simple.reserve(m);
      std::vector<unsigned char> used_var(n);
      u64 gcd_count = 0;
      for (int i = 0; i < m; ++i) {
        const auto& row = P.rows[i];
        i128 rhs = row.rhs, maxval = 0, minval = 0;
        u64 g = 0;
        int first = -1;
        // Compute row interval first; fixed-variable terms are absorbed.
        for (auto [v, c] : row.a) {
          if (l[v] == h[v])
            rhs -= i128(c) * l[v];
          else {
            maxval += best(c, l[v], h[v]);
            minval += worst(c, l[v], h[v]);
            if (g != 1) g = std::gcd(g, u64(abs128(i128(c))));
            if (first < 0) first = v;
          }
        }
        if (minval > rhs) {
          R.status = Status::INFEASIBLE;
          ++R.stats.infeasible_prunes;
          return R;
        }
        if (maxval <= rhs) continue;
        assert(g > 0 && first >= 0);
        if (g > 1) {
          rhs = floor_div(rhs, i128(g));
          ++gcd_count;
        }
        for (auto [v, c] : row.a)
          if (l[v] != h[v]) {
            used_var[v] = 1;
            merge(v, first);
          }
        simple.push_back({i, rhs, g});
      }
      // Components consist only of variables that still occur in a row.
      std::vector<int> comp(n, -1), local(n, -1);
      std::vector<std::vector<int>> groups;
      for (int v = 0; v < n; ++v)
        if (used_var[v]) {
          int r = root(v);
          if (comp[r] < 0) {
            comp[r] = int(groups.size());
            groups.emplace_back();
          }
          local[v] = int(groups[comp[r]].size());
          groups[comp[r]].push_back(v);
        }
      int active = 0;
      for (auto& g : groups) active += int(g.size());
      // Do not rebuild an effectively unchanged model. The unchanged
      // path retains the v1 search and its original branching order.
      if (groups.size() == 1 && !gcd_count && i64(active) * 5 >= i64(n) * 4 &&
          i64(simple.size()) * 5 >= i64(m) * 4)
        return {};
      R.stats.presolve_components = groups.size();
      R.stats.presolve_rows = u64(m) - simple.size();
      R.stats.presolve_gcd = gcd_count;
      std::vector<std::vector<Row>> by_component(groups.size());
      for (auto r : simple) {
        Row row;
        row.rhs = r.rhs;
        int id = -1;
        for (auto [v, c] : P.rows[r.i].a)
          if (l[v] != h[v]) {
            if (id < 0) id = comp[root(v)];
            row.a.emplace_back(local[v], i64(i128(c) / r.g));
          }
        by_component[id].push_back(std::move(row));
      }
      // Detect contradictory opposite rows and remove duplicate
      // inequalities after integer gcd tightening. Sorting is limited
      // to models where at least one row was actually tightened.
      if (gcd_count)
        for (auto& rr : by_component) {
          auto cmp = [](const Row& a, const Row& b) { return a.a < b.a; };
          std::sort(rr.begin(), rr.end(), cmp);
          std::vector<Row> uniq;
          for (auto& r : rr) {
            if (!uniq.empty() && uniq.back().a == r.a) {
              uniq.back().rhs = std::min(uniq.back().rhs, r.rhs);
              ++R.stats.presolve_rows;
            } else
              uniq.push_back(std::move(r));
          }
          for (auto& r : uniq) {
            Terms opposite = r.a;
            bool ok = true;
            for (auto& t : opposite) {
              if (t.second == std::numeric_limits<i64>::min()) {
                ok = false;
                break;
              }
              t.second = -t.second;
            }
            if (!ok) continue;
            auto it = std::lower_bound(uniq.begin(), uniq.end(), opposite,
                [](const Row& a, const Terms& b) { return a.a < b; });
            if (it != uniq.end() && it->a == opposite && r.rhs + it->rhs < 0) {
              R.status = Status::INFEASIBLE;
              ++R.stats.infeasible_prunes;
              return R;
            }
          }
          rr = std::move(uniq);
        }
      std::vector<i64> solution(n);
      i128 total = 0;
      for (int v = 0; v < n; ++v)
        if (!used_var[v]) {
          solution[v] = P.objective[v] >= 0 ? h[v] : l[v];
          total += i128(P.objective[v]) * solution[v];
        }
      bool interrupted = false, all_solved = true;
      auto add_stats = [&](const Stats& x) {
#define CP_IP_ACC(k) R.stats.k += x.k
        CP_IP_ACC(nodes);
        CP_IP_ACC(bound_prunes);
        CP_IP_ACC(infeasible_prunes);
        CP_IP_ACC(propagations);
        CP_IP_ACC(bound_changes);
        CP_IP_ACC(objective_fixes);
        CP_IP_ACC(lp_fixes);
        CP_IP_ACC(lp_calls);
        CP_IP_ACC(lp_pivots);
        CP_IP_ACC(lp_certificates);
        CP_IP_ACC(lp_prunes);
        CP_IP_ACC(clique_prunes);
        CP_IP_ACC(row_prunes);
        CP_IP_ACC(lp_infeasible_prunes);
        CP_IP_ACC(graph_nodes);
#undef CP_IP_ACC
      };
      for (std::size_t k = 0; k < groups.size(); ++k) {
        Options o = O;
        o.presolve = false;
        o.node_limit = O.node_limit - R.stats.nodes;
        if (O.time_limit > 0) {
          o.time_limit =
              O.time_limit - std::chrono::duration<double>(
                                 std::chrono::steady_clock::now() - start)
                                 .count();
          if (o.time_limit <= 0) {
            interrupted = true;
            all_solved = false;
            break;
          }
        }
        Integer_Program p(int(groups[k].size()));
        for (int j = 0; j < p.n; ++j) {
          int v = groups[k][j];
          p.lower[j] = l[v];
          p.upper[j] = h[v];
          p.objective[j] = P.objective[v];
        }
        p.rows = std::move(by_component[k]);
        auto r = p.solve(o);
        add_stats(r.stats);
        if (r.status == Status::INFEASIBLE ||
            r.status == Status::ARITHMETIC_OVERFLOW) {
          R.status = r.status;
          return R;
        }
        if (r.status == Status::INTERRUPTED) interrupted = true;
        if (!r.has_solution) {
          all_solved = false;
          break;
        }
        total += r.value;
        for (int j = 0; j < p.n; ++j) solution[groups[k][j]] = r.assignment[j];
      }
      R.status = interrupted ? Status::INTERRUPTED : Status::OPTIMAL;
      if (all_solved) {
        R.has_solution = true;
        R.value = total;
        R.assignment = std::move(solution);
      }
      return R;
    }
    // Exact reduction to maximum-weight independent set. Every remaining
    // nonredundant row must be equivalent to "at most one of these
    // objective-preferred binary endpoints". Otherwise use the generic IP.
    std::optional<Result> graph_search() {
      if (!O.graph_search || n > 512 || n < 4 || O.node_limit == 0 || expired())
        return {};
      constexpr int MAXW = 8;
      using Bits = std::array<u64, MAXW>;
      std::vector<int> vs, rank2(n, -1);
      std::vector<i64> base = l;
      i128 offset = 0;
      for (int v = 0; v < n; ++v) {
        if (l[v] != h[v]) {
          if (i128(h[v]) - l[v] != 1 || !P.objective[v]) return {};
          vs.push_back(v);
          base[v] = P.objective[v] > 0 ? l[v] : h[v];
        }
        offset += i128(P.objective[v]) * base[v];
      }
      int k = int(vs.size()), W = (k + 63) / 64;
      if (k < 4) return {};
      auto weight = [&](int v) { return detail::abs128(i128(P.objective[v])); };
      std::sort(vs.begin(), vs.end(),
          [&](int a, int b) { return weight(a) > weight(b); });
      for (int j = 0; j < k; ++j) rank2[vs[j]] = j;
      std::vector<Bits> ng(k);
      u64 edge_budget = 3000000;
      for (int i = 0; i < m; ++i) {
        i128 slack = P.rows[i].rhs - mn[i], sum = 0;
        i128 smallest = detail::SAFE, second = detail::SAFE, biggest = 0;
        bool signs = true;
        std::vector<int> row;
        for (auto [v, c] : P.rows[i].a)
          if (l[v] != h[v]) {
            i128 a = detail::abs128(i128(c));
            sum += a;
            biggest = std::max(biggest, a);
            if (a < smallest)
              second = smallest, smallest = a;
            else
              second = std::min(second, a);
            if ((c > 0) != (P.objective[v] > 0)) signs = false;
            row.push_back(rank2[v]);
          }
        if (sum <= slack) continue;
        if (!signs || row.size() < 2 || biggest > slack ||
            smallest + second <= slack)
          return {};
        u64 pairs = u64(row.size()) * (row.size() - 1) / 2;
        if (pairs > edge_budget) return {};
        edge_budget -= pairs;
        for (std::size_t a = 0; a < row.size(); ++a)
          for (std::size_t b = 0; b < a; ++b) {
            int x = row[a], y = row[b];
            ng[x][y / 64] |= u64(1) << (y % 64);
            ng[y][x / 64] |= u64(1) << (x % 64);
          }
      }
      u64 edge_twice = 0;
      for (auto& a : ng)
        for (int w = 0; w < W; ++w) edge_twice += __builtin_popcountll(a[w]);
      // Sparse set packing is better handled by the generic branching
      // and propagation engine. Use coloring search only for dense
      // conflicts, as determined from the actual graph.
      if (5 * edge_twice < u64(k) * (k - 1)) return {};
      auto any = [&](const Bits& a) {
        for (int w = 0; w < W; ++w)
          if (a[w]) return true;
        return false;
      };
      auto first = [&](const Bits& a) {
        for (int w = 0; w < W; ++w)
          if (a[w]) return 64 * w + __builtin_ctzll(a[w]);
        return -1;
      };
      auto remove = [](Bits& a, int v) { a[v / 64] &= ~(u64(1) << (v % 64)); };
      Bits all{};
      for (int j = 0; j < k; ++j) all[j / 64] |= u64(1) << (j % 64);
      std::vector<i128> ws(k);
      for (int j = 0; j < k; ++j) ws[j] = weight(vs[j]);
      std::vector<int> chosen, bestset;
      i128 incumbent = 0;
      // Greedy feasible initial independent set.
      Bits available = all;
      while (any(available)) {
        int v = first(available);
        remove(available, v);
        bestset.push_back(v);
        incumbent += ws[v];
        for (int w = 0; w < W; ++w) available[w] &= ~ng[v][w];
      }
      bool stop = false;
      struct Scratch {
        std::array<int, 512> order;
        std::array<i128, 512> bound;
      };
      std::vector<std::unique_ptr<Scratch>> scratch(k);
      auto dfs = [&](auto&& self, Bits cand, i128 val) -> void {
        if (R.stats.nodes >= O.node_limit || expired()) {
          stop = true;
          return;
        }
        ++R.stats.nodes;
        ++R.stats.graph_nodes;
        // Partition candidates into conflict cliques. Prefix bounds
        // permit pruning all remaining siblings, not just one child.
        auto& mem = scratch[chosen.size()];
        if (!mem) mem = std::make_unique<Scratch>();
        auto& order = mem->order;
        auto& bound = mem->bound;
        int cnt = 0;
        i128 acc = 0;
        Bits left = cand;
        while (any(left)) {
          Bits c = left;
          int begin = cnt;
          while (any(c)) {
            int v = first(c);
            order[cnt++] = v;
            remove(left, v);
            remove(c, v);
            for (int w = 0; w < W; ++w) c[w] &= ng[v][w];
          }
          // Descending weights by vertex rank -> reverse this clique.
          std::reverse(order.begin() + begin, order.begin() + cnt);
          i128 mx = 0;
          for (int j = begin; j < cnt; ++j) {
            mx = std::max(mx, ws[order[j]]);
            bound[j] = acc + mx;
          }
          acc += mx;
        }
        for (int j = cnt - 1; j >= 0; --j) {
          if (val + bound[j] <= incumbent) {
            ++R.stats.bound_prunes;
            ++R.stats.clique_prunes;
            return;
          }
          int v = order[j];
          remove(cand, v);
          Bits next = cand;
          for (int w = 0; w < W; ++w) next[w] &= ~ng[v][w];
          chosen.push_back(v);
          i128 x = val + ws[v];
          if (x > incumbent) {
            incumbent = x;
            bestset = chosen;
          }
          if (any(next)) self(self, next, x);
          chosen.pop_back();
          if (stop) return;
        }
      };
      dfs(dfs, all, 0);
      for (int j : bestset) {
        int v = vs[j];
        base[v] = P.objective[v] > 0 ? h[v] : l[v];
      }
      R.status = stop ? Status::INTERRUPTED : Status::OPTIMAL;
      R.has_solution = true;
      R.value = offset + incumbent;
      R.assignment = std::move(base);
      return R;
    }
    Result run() {
      if (!initialize()) {
        R.status = Status::ARITHMETIC_OVERFLOW;
        return R;
      }
      if (!propagate()) {
        R.status = Status::INFEASIBLE;
        ++R.stats.infeasible_prunes;
        return R;
      }
      if (expired()) {
        R.status = Status::INTERRUPTED;
        return R;
      }
      if (auto r = presolve()) return std::move(*r);
      if (auto r = graph_search()) return std::move(*r);
      initialize_combinatorial_bounds();
      // A full reoptimization is especially useful for bounded variables
      // and cardinality-dominated non-clique models. Binary weighted
      // knapsack and clique-heavy models normally prefer cheap bounds.
      bool nonbinary = false;
      for (int v = 0; v < n; ++v)
        if (i128(h[v]) - l[v] > 1) nonbinary = true;
      dynamic_lp_enabled =
          O.lp_node_interval &&
          (!O.adaptive_reopt ||
              ((nonbinary && m <= 256) ||
                  (m > 0 && cardinality.size() * 2 >= std::size_t(m) &&
                      i64(m) * 2 >= n)));
      if (O.adaptive_lp && clique_dominant) dynamic_lp_enabled = false;
      if (O.greedy_incumbent) greedy_root();
      if (O.root_lp &&
          (!O.adaptive_lp ||
              (!clique_dominant && (i64(m) <= i64(n) * 3 || m <= 16))))
        cert = lp(true);
      // A failed root Phase I does not rule out a useful cold solve
      // after branching. Preserve adaptive skips when no LP was attempted.
      if (O.adaptive_reopt && O.warm_lp && !warm && !R.stats.lp_calls)
        dynamic_lp_enabled = false;
      if (lp_proven_infeasible) {
        assert(!R.has_solution);
        ++R.stats.lp_infeasible_prunes;
        ++R.stats.infeasible_prunes;
        R.status = Status::INFEASIBLE;
        return R;
      }
      std::vector<Frame> stack;
      bool next = true;
      while (next) {
        if (R.stats.nodes >= O.node_limit || expired()) {
          R.status = Status::INTERRUPTED;
          return R;
        }
        ++R.stats.nodes;
        bool ok = propagate();
        if (!ok) ++R.stats.infeasible_prunes;
        if (ok && bound_prune()) ok = false;
        if (ok && dynamic_lp_enabled && R.stats.nodes > 1 &&
            R.stats.nodes % O.lp_node_interval == 0 &&
            R.stats.lp_calls < u64(std::max(0, O.lp_node_limit))) {
          auto local = lp(false);
          if (lp_proven_infeasible) {
            ++R.stats.lp_infeasible_prunes;
            ++R.stats.infeasible_prunes;
            ok = false;
          } else if (local.valid && R.has_solution) {
            if (detail::floor_div(local.upper, local.scale) <= R.value) {
              ++R.stats.bound_prunes;
              ++R.stats.lp_prunes;
              ok = false;
            } else if (O.lp_fix)
              fix(local.residual, local.upper, local.scale, true);
          }
        }
        if (ok && R.has_solution) {
          if (O.objective_fix) fix(P.objective, obj_upper, 1, false);
          if (O.lp_fix && cert.valid)
            fix(cert.residual, cert.upper, cert.scale, true);
          ok = propagate();
          if (!ok) ++R.stats.infeasible_prunes;
          if (ok && bound_prune()) ok = false;
        }
        if (ok && R.has_solution && combinatorial_prune()) ok = false;
        if (ok) {
          int v = select();
          if (v < 0) {
            // All domains singleton; propagated row minima are exact.
            assert(!R.has_solution || obj_upper > R.value);
            R.has_solution = true;
            R.value = obj_upper;
            R.assignment = l;
          } else {
            Frame f = split(v);
            stack.push_back(f);
            branch(f, true);
            continue;
          }
        }
        // A frame is kept only while its first child is being visited;
        // pop it when scheduling the second. Ancestor rollback marks
        // include all ancestor propagations and branch decisions.
        if (stack.empty())
          next = false;
        else {
          Frame f = stack.back();
          stack.pop_back();
          undo(f.mark);
          branch(f, false);
        }
      }
      R.status = R.has_solution ? Status::OPTIMAL : Status::INFEASIBLE;
      return R;
    }
  };
};

inline Result Integer_Program::solve(const Options& opt) const {
  if (rows.size() > std::size_t(std::numeric_limits<int>::max()))
    throw std::invalid_argument("too many rows");
  return Search(*this, opt).run();
}
}  // namespace cp_ip
