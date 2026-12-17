---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links: []
  bundledCode: "#line 2 \"linalg/integer_programming.hpp\"\n\n/*\n2026/12/18 AI generated\n\
    \n\u4F7F\u3044\u65B9\n\nInteger_Program ip(N);  // N \u5909\u6570\uFF08\u30C7\u30D5\
    \u30A9\u30EB\u30C8\u306F 0-1 \u5909\u6570\uFF09\n\nip.set_bound(i, lo, hi);  //\
    \ \u5909\u6570 x_i \u306E\u6574\u6570\u4E0A\u4E0B\u754C\n\n// \u758E\u5F62\u5F0F\
    \uFF1A{\u5909\u6570\u756A\u53F7, \u4FC2\u6570} \u306E\u5217\nip.add_leq({{0, 2},\
    \ {1, 3}}, 5);  // 2x_0 + 3x_1 <= 5\nip.add_geq({{0, 2}, {1, 3}}, 5);  // 2x_0\
    \ + 3x_1 >= 5\nip.add_eq({{0, 2}, {1, 3}}, 5);   // 2x_0 + 3x_1 == 5\n\n// \u76EE\
    \u7684\u95A2\u6570\uFF08\u5BC6\u5F62\u5F0F\uFF09\nip.maximize({2, 3, 4});  //\
    \ 2x_0 + 3x_1 + 4x_2 \u3092\u6700\u5927\u5316\n\nauto res = ip.solve();\n\nres.status:\n\
    \  Status::OPTIMAL             \u6700\u9069\u89E3\u304C\u5F97\u3089\u308C\u305F\
    \n  Status::INFEASIBLE          \u5B9F\u884C\u53EF\u80FD\u89E3\u304C\u5B58\u5728\
    \u3057\u306A\u3044\n  Status::INTERRUPTED         \u63A2\u7D22\u304C\u6253\u3061\
    \u5207\u3089\u308C\u305F\n  Status::ARITHMETIC_OVERFLOW \u6574\u6570\u6F14\u7B97\
    \u306E\u5B89\u5168\u7BC4\u56F2\u3092\u8D85\u3048\u305F\n\nres.has_solution : \u5B9F\
    \u884C\u53EF\u80FD\u89E3\u304C\u5F97\u3089\u308C\u305F\u304B (bool)\nres.value\
    \        : \u5F97\u3089\u308C\u305F\u89E3\u306E\u76EE\u7684\u95A2\u6570\u5024\
    \ (i128)\nres.assignment   : \u5F97\u3089\u308C\u305F\u89E3\u306E\u5909\u6570\u5024\
    \ (vector<ll>)\nres.stats        : \u63A2\u7D22\u306E\u7D71\u8A08\u60C5\u5831\n\
    \nINTERRUPTED \u3067\u3082 has_solution \u304C true \u306A\u3089\u89E3\u3092\u5229\
    \u7528\u3067\u304D\u308B\u3002\nvalue, assignment \u306F has_solution \u304C true\
    \ \u306E\u5834\u5408\u306E\u307F\u6709\u52B9\u3002\n\u6700\u9069\u6027\u304C\u4FDD\
    \u8A3C\u3055\u308C\u308B\u306E\u306F OPTIMAL \u306E\u5834\u5408\u306E\u307F\u3002\
    \n*/\n#include <algorithm>\n#include <array>\n#include <cassert>\n#include <chrono>\n\
    #include <cmath>\n#include <cstdint>\n#include <limits>\n#include <memory>\n#include\
    \ <numeric>\n#include <optional>\n#include <stdexcept>\n#include <utility>\n#include\
    \ <vector>\n\n// Finite-domain pure integer linear maximization. C++17, GCC/Clang\
    \ __int128.\n// Floating point is used ONLY for LP suggestions; all pruning is\
    \ certified\n// with integer arithmetic. No dependencies beyond the standard library.\n\
    namespace cp_ip {\nusing i64 = long long;\nusing i128 = __int128_t;\nusing u64\
    \ = std::uint64_t;\nusing Terms = std::vector<std::pair<int, i64>>;\n\nenum class\
    \ Status { OPTIMAL, INFEASIBLE, INTERRUPTED, ARITHMETIC_OVERFLOW };\nstruct Options\
    \ {\n  bool presolve = true;\n  bool graph_search = true;\n  bool propagate =\
    \ true;\n  // Bound propagation need not be run to a fixed point for correctness.\n\
    \  // This caps pathological cycles which tighten huge integer domains by 1.\n\
    \  u64 propagation_visit_limit = 0;  // 0 = 1024 + 8*(n+m) per propagation call\n\
    \  bool objective_fix = true;\n  bool root_lp = true;\n  bool lp_fix = true;\n\
    \  bool lp_branch = true;\n  bool activity = true;\n  // Exact clique upper bound\
    \ inferred from mutually exclusive preferred\n  // endpoints of two binary variables.\n\
    \  bool clique_bound = true;\n  bool adaptive_lp = true;\n  bool adaptive_reopt\
    \ = true;\n  bool warm_lp = true;\n  bool local_lp_hint = true;\n  bool greedy_incumbent\
    \ = true;\n  bool strong_lp_branch = true;\n  bool dual_dantzig = true;\n  int\
    \ warm_pivot_limit = 512;\n  // Greedy disjoint-row loss bound for equal-magnitude\
    \ binary rows.\n  bool row_bound = true;\n  bool fast_arithmetic = true;\n  //\
    \ Additional LPs are optional, and NEVER provide uncertified pruning.\n  u64 lp_node_interval\
    \ = 1;\n  int lp_node_limit = 100000;\n  int lp_pivot_limit = 20000;\n  std::size_t\
    \ lp_cell_limit = 300000;\n  u64 node_limit = std::numeric_limits<u64>::max();\n\
    \  double time_limit = 0;  // seconds; 0 = disabled, soft budget\n};\nstruct Stats\
    \ {\n  u64 nodes = 0, bound_prunes = 0, infeasible_prunes = 0;\n  u64 propagations\
    \ = 0, bound_changes = 0, objective_fixes = 0, lp_fixes = 0;\n  u64 lp_calls =\
    \ 0, lp_pivots = 0, lp_certificates = 0, lp_prunes = 0;\n  u64 clique_prunes =\
    \ 0, row_prunes = 0, lp_infeasible_prunes = 0;\n  u64 presolve_components = 0,\
    \ presolve_rows = 0, presolve_gcd = 0,\n      graph_nodes = 0;\n};\nstruct Result\
    \ {\n  Status status = Status::INFEASIBLE;\n  bool has_solution = false;\n  i128\
    \ value = 0;\n  std::vector<i64> assignment;\n  Stats stats;\n};\n\nnamespace\
    \ detail {\nconstexpr i128 SAFE = i128(1) << 124;\ninline i128 abs128(i128 x)\
    \ {\n  return x < 0 ? -x : x;\n}  // callers avoid INT128_MIN\ninline bool add_safe(i128&\
    \ x, i128 y) {\n  i128 z;\n  if (__builtin_add_overflow(x, y, &z)) return false;\n\
    \  x = z;\n  return true;\n}\ninline bool mul_safe(i128 x, i128 y, i128& z) {\n\
    \  return !__builtin_mul_overflow(x, y, &z);\n}\n// Check a conservative absolute\
    \ budget without ever overflowing.\ninline bool budget_add(i128& budget, i128\
    \ a, i128 b) {\n  assert(a >= 0 && b >= 0 && budget >= 0 && budget <= SAFE);\n\
    \  if (a && b > (SAFE - budget) / a) return false;\n  budget += a * b;\n  return\
    \ true;\n}\ninline i128 floor_div(i128 a, i128 b) {\n  i128 q = a / b, r = a %\
    \ b;\n  return q - (r < 0);\n}\n\n// Small dense two-phase simplex. It is an untrusted\
    \ numerical oracle:\n// no infeasibility or optimality result from this class\
    \ is used as a proof.\n// Bland-style index tie-breaking, with a pivot budget\
    \ for degeneracy.\nstruct NumericalLP {\n  static constexpr double eps = 1e-9;\n\
    \  int m, n, limit, pivots = 0, infeasible_row = -1;\n  std::chrono::steady_clock::time_point\
    \ deadline =\n      std::chrono::steady_clock::time_point::max();\n  std::vector<int>\
    \ B, N;\n  std::vector<std::vector<double>> D;\n  NumericalLP(int m_, int n_,\
    \ int lim)\n      : m(m_),\n        n(n_),\n        limit(lim),\n        B(m),\n\
    \        N(n + 1),\n        D(m + 2, std::vector<double>(n + 2)) {\n    for (int\
    \ i = 0; i < m; ++i) B[i] = n + i, D[i][n] = -1;\n    for (int j = 0; j < n; ++j)\
    \ N[j] = j;\n    N[n] = -1;\n    D[m + 1][n] = 1;\n  }\n  bool pivot(int r, int\
    \ s) {\n    if (pivots >= limit || std::chrono::steady_clock::now() >= deadline)\n\
    \      return false;\n    ++pivots;\n    double p = D[r][s];\n    if (!std::isfinite(p)\
    \ || std::abs(p) < eps) return false;\n    double inv = 1 / p;\n    double* __restrict__\
    \ row = D[r].data();\n    for (int i = 0; i < m + 2; ++i)\n      if (i != r) {\n\
    \        double* __restrict__ v = D[i].data();\n        double t = v[s] * inv;\n\
    \        if (t != 0) {\n          for (int j = 0; j < s; ++j) v[j] -= row[j] *\
    \ t;\n          for (int j = s + 1; j < n + 2; ++j) v[j] -= row[j] * t;\n    \
    \    }\n        v[s] = -t;\n      }\n    for (int j = 0; j < s; ++j) row[j] *=\
    \ inv;\n    for (int j = s + 1; j < n + 2; ++j) row[j] *= inv;\n    row[s] = inv;\n\
    \    std::swap(B[r], N[s]);\n    return true;\n  }\n  bool simplex(int phase)\
    \ {\n    int x = (phase == 1 ? m + 1 : m);\n    while (true) {\n      int s =\
    \ -1;\n      for (int j = 0; j <= n; ++j) {\n        if (phase == 2 && N[j] ==\
    \ -1) continue;\n        if (!std::isfinite(D[x][j])) return false;\n        if\
    \ (s == -1 || D[x][j] < D[x][s] - eps ||\n            (std::abs(D[x][j] - D[x][s])\
    \ <= eps && N[j] < N[s]))\n          s = j;\n      }\n      if (s < 0 || D[x][s]\
    \ >= -eps) return true;\n      int r = -1;\n      for (int i = 0; i < m; ++i)\n\
    \        if (D[i][s] > eps) {\n          double val = D[i][n + 1] / D[i][s];\n\
    \          if (!std::isfinite(val)) return false;\n          if (r < 0 || val\
    \ < D[r][n + 1] / D[r][s] - eps ||\n              (std::abs(val - D[r][n + 1]\
    \ / D[r][s]) <= eps && B[i] < B[r]))\n            r = i;\n        }\n      if\
    \ (r < 0 || !pivot(r, s)) return false;\n    }\n  }\n  bool solve(std::vector<double>&\
    \ x, std::vector<double>& y) {\n    int r = -1;\n    for (int i = 0; i < m; ++i)\n\
    \      if (r < 0 || D[i][n + 1] < D[r][n + 1]) r = i;\n    if (r >= 0 && D[r][n\
    \ + 1] < -eps) {\n      if (!pivot(r, n) || !simplex(1) || std::abs(D[m + 1][n\
    \ + 1]) > eps)\n        return false;\n      for (int i = 0; i < m; ++i)\n   \
    \     if (B[i] == -1) {\n          int s = -1;\n          for (int j = 0; j <=\
    \ n; ++j)\n            if (N[j] != -1 && std::abs(D[i][j]) > eps &&\n        \
    \        (s < 0 || std::abs(D[i][j]) > std::abs(D[i][s])))\n              s =\
    \ j;\n          if (s >= 0 && !pivot(i, s)) return false;\n        }\n    }\n\
    \    if (!simplex(2)) return false;\n    extract(x, y);\n    return true;\n  }\n\
    \  void extract(std::vector<double>& x, std::vector<double>& y) const {\n    x.assign(n,\
    \ 0);\n    y.assign(m, 0);\n    for (int i = 0; i < m; ++i)\n      if (B[i] >=\
    \ 0 && B[i] < n) x[B[i]] = D[i][n + 1];\n    for (int j = 0; j <= n; ++j)\n  \
    \    if (N[j] >= n && N[j] < n + m) y[N[j] - n] = D[m][j];\n  }\n  // Same constraint\
    \ matrix and objective, changed original RHSs. The\n  // old basis remains dual\
    \ feasible. Translate basic/nonbasic slacks.\n  void shift_rhs(const std::vector<double>&\
    \ delta) {\n    for (int i = 0; i < m; ++i)\n      if (B[i] >= n) D[i][n + 1]\
    \ += delta[B[i] - n];\n    for (int j = 0; j <= n; ++j)\n      if (N[j] >= n)\
    \ {\n        double d = delta[N[j] - n];\n        if (d != 0)\n          for (int\
    \ i = 0; i <= m; ++i) D[i][n + 1] += D[i][j] * d;\n      }\n  }\n  bool dual_simplex(bool\
    \ dantzig) {\n    infeasible_row = -1;\n    for (int j = 0; j <= n; ++j)\n   \
    \   if (N[j] != -1 && (!std::isfinite(D[m][j]) || D[m][j] < -1e-7))\n        return\
    \ false;\n    while (true) {\n      int r = -1;\n      for (int i = 0; i < m;\
    \ ++i) {\n        if (!std::isfinite(D[i][n + 1])) return false;\n        if (D[i][n\
    \ + 1] < -eps &&\n            (r < 0 ||\n                ((dantzig && pivots <\
    \ 256)\n                        ? (D[i][n + 1] < D[r][n + 1] - eps ||\n      \
    \                        (std::abs(D[i][n + 1] - D[r][n + 1]) <= eps &&\n    \
    \                              B[i] < B[r]))\n                        : B[i] <\
    \ B[r])))\n          r = i;\n      }\n      if (r < 0) return true;\n      int\
    \ s = -1;\n      double ratio = 0;\n      for (int j = 0; j <= n; ++j)\n     \
    \   if (N[j] != -1 && D[r][j] < -eps) {\n          double z = std::max(D[m][j],\
    \ 0.0) / -D[r][j];\n          if (!std::isfinite(z)) return false;\n         \
    \ if (s < 0 || z < ratio - eps ||\n              (std::abs(z - ratio) <= eps &&\
    \ N[j] < N[s]))\n            s = j, ratio = z;\n        }\n      if (s < 0) {\n\
    \        infeasible_row = r;\n        return false;\n      }\n      if (!pivot(r,\
    \ s)) return false;\n    }\n  }\n  std::vector<double> row_multipliers(int r)\
    \ const {\n    std::vector<double> y(m);\n    if (r < m && B[r] >= n) y[B[r] -\
    \ n] = 1;\n    for (int j = 0; j <= n; ++j)\n      if (N[j] >= n && N[j] < n +\
    \ m) y[N[j] - n] = D[r][j];\n    return y;\n  }\n};\n\nstruct Row {\n  Terms a;\n\
    \  i128 rhs;\n};\nstruct Certificate {\n  // score = constant + sum residual_i\
    \ * x_i, divided by scale.\n  i128 scale = 1, constant = 0, upper = 0;\n  std::vector<i128>\
    \ residual;\n  bool valid = false;\n};\n}  // namespace detail\n\nstruct Integer_Program\
    \ {\n  explicit Integer_Program(int n_) : n(n_) {\n    if (n < 0) throw std::invalid_argument(\"\
    negative variable count\");\n    lower.assign(n, 0);\n    upper.assign(n, 1);\n\
    \    objective.assign(n, 0);\n  }\n  void set_bound(int v, i64 lo, i64 hi) {\n\
    \    check_var(v);\n    if (lo > hi) throw std::invalid_argument(\"empty variable\
    \ domain\");\n    lower[v] = lo;\n    upper[v] = hi;\n  }\n  void add_leq(const\
    \ Terms& a, i64 rhs) { add_row(a, rhs, false); }\n  void add_geq(const Terms&\
    \ a, i64 rhs) { add_row(a, rhs, true); }\n  void add_eq(const Terms& a, i64 rhs)\
    \ {\n    // Normalize both sides before modifying the model.\n    auto p = normalize(a,\
    \ rhs, false), q = normalize(a, rhs, true);\n    rows.push_back(std::move(p));\n\
    \    rows.push_back(std::move(q));\n  }\n  void maximize(const std::vector<i64>&\
    \ c) {\n    if (c.size() != std::size_t(n))\n      throw std::invalid_argument(\"\
    objective size\");\n    objective = c;\n  }\n  Result solve(const Options& opt\
    \ = {}) const;\n\n private:\n  int n;\n  std::vector<i64> lower, upper, objective;\n\
    \  std::vector<detail::Row> rows;\n  void check_var(int v) const {\n    if (v\
    \ < 0 || v >= n) throw std::invalid_argument(\"variable index\");\n  }\n  detail::Row\
    \ normalize(const Terms& a, i64 rhs, bool negate) const {\n    Terms t = a, out;\n\
    \    for (auto [v, c] : t) check_var(v);\n    std::sort(t.begin(), t.end());\n\
    \    for (std::size_t i = 0; i < t.size();) {\n      int v = t[i].first;\n   \
    \   i128 c = 0;\n      do {\n        c += i128(t[i++].second);\n      } while\
    \ (i < t.size() && t[i].first == v);\n      if (negate) c = -c;\n      if (c <\
    \ std::numeric_limits<i64>::min() ||\n          c > std::numeric_limits<i64>::max())\n\
    \        throw std::overflow_error(\"merged coefficient outside int64\");\n  \
    \    if (c) out.emplace_back(v, i64(c));\n    }\n    return {std::move(out), negate\
    \ ? -i128(rhs) : i128(rhs)};\n  }\n  void add_row(const Terms& a, i64 rhs, bool\
    \ negate) {\n    rows.push_back(normalize(a, rhs, negate));\n  }\n\n  struct Search\
    \ {\n    const Integer_Program& P;\n    const Options& O;\n    Result R;\n   \
    \ int n, m;\n    std::vector<i64> l, h;\n    std::vector<std::vector<std::pair<int,\
    \ i64>>> occurrence;\n    std::vector<i128> mn;\n    std::vector<double> priority,\
    \ activity, hint;\n    std::vector<unsigned> conflicts;\n    std::vector<std::vector<u64>>\
    \ adjacent;\n    std::vector<int> weight_order, rank;\n    bool clique_dominant\
    \ = false, dynamic_lp_enabled = false;\n    std::unique_ptr<detail::NumericalLP>\
    \ warm;\n    std::vector<int> warm_active;\n    std::vector<i64> warm_base, warm_lo,\
    \ warm_hi;\n    std::vector<double> warm_scale;\n    double warm_obj_scale = 1;\n\
    \    bool lp_proven_infeasible = false;\n    std::vector<u64> remaining, eligible;\n\
    \    std::vector<unsigned char> used;\n    struct Cardinality {\n      std::vector<int>\
    \ v;\n      int row;\n      i64 magnitude;\n    };\n    std::vector<Cardinality>\
    \ cardinality;\n\n    std::vector<int> queue;\n    std::vector<unsigned char>\
    \ queued;\n    std::size_t qpos = 0;\n    struct Change {\n      int v;\n    \
    \  i64 l, h;\n    };\n    std::vector<Change> trail;\n    i128 obj_upper = 0;\n\
    \    detail::Certificate cert;\n    const std::chrono::steady_clock::time_point\
    \ start =\n        std::chrono::steady_clock::now();\n\n    Search(const Integer_Program&\
    \ p, const Options& o)\n        : P(p),\n          O(o),\n          n(p.n),\n\
    \          m(int(p.rows.size())),\n          l(p.lower),\n          h(p.upper),\n\
    \          occurrence(n),\n          mn(m),\n          priority(n),\n        \
    \  activity(n),\n          conflicts(n),\n          queued(m) {}\n\n    bool expired()\
    \ const {\n      return O.time_limit > 0 && std::chrono::duration<double>(\n \
    \                                    std::chrono::steady_clock::now() - start)\n\
    \                                         .count() >= O.time_limit;\n    }\n \
    \   static i128 best(i128 c, i64 lo, i64 hi) {\n      return c * (c >= 0 ? i128(hi)\
    \ : i128(lo));\n    }\n    static i128 worst(i64 c, i64 lo, i64 hi) {\n      return\
    \ i128(c) * (c >= 0 ? i128(lo) : i128(hi));\n    }\n    bool initialize() {\n\
    \      using namespace detail;\n      i128 budget = 0;\n      for (int v = 0;\
    \ v < n; ++v) {\n        if (!budget_add(budget, abs128(i128(P.objective[v])),\n\
    \                std::max(abs128(i128(l[v])), abs128(i128(h[v])))))\n        \
    \  return false;\n        obj_upper += best(P.objective[v], l[v], h[v]);\n   \
    \   }\n      for (int i = 0; i < m; ++i) {\n        budget = abs128(P.rows[i].rhs);\n\
    \        for (auto [v, c] : P.rows[i].a) {\n          if (!budget_add(budget,\
    \ abs128(i128(c)),\n                  std::max(abs128(i128(l[v])), abs128(i128(h[v])))))\n\
    \            return false;\n          occurrence[v].emplace_back(i, c);\n    \
    \      mn[i] += worst(c, l[v], h[v]);\n          priority[v] +=\n            \
    \  1.0 /\n              std::sqrt(double(std::max<std::size_t>(1, P.rows[i].a.size())));\n\
    \        }\n        enqueue(i);\n      }\n      for (int v = 0; v < n; ++v) {\n\
    \        priority[v] += 0.12 * std::log1p(double(abs128(i128(P.objective[v]))));\n\
    \        // A variable absent from the constraints can immediately be optimized.\n\
    \        if (occurrence[v].empty()) {\n          i64 x = P.objective[v] >= 0 ?\
    \ h[v] : l[v];\n          change(v, x, x);\n        }\n      }\n      return true;\n\
    \    }\n    void enqueue(int i) {\n      if (!queued[i]) {\n        queued[i]\
    \ = 1;\n        queue.push_back(i);\n      }\n    }\n    void clear_queue() {\n\
    \      for (std::size_t i = qpos; i < queue.size(); ++i) queued[queue[i]] = 0;\n\
    \      queue.clear();\n      qpos = 0;\n    }\n    void update(int v, i64 nl,\
    \ i64 nh, bool forward) {\n      i64 ol = l[v], oh = h[v];\n      obj_upper +=\
    \ best(P.objective[v], nl, nh) - best(P.objective[v], ol, oh);\n      if (cert.valid)\n\
    \        cert.upper +=\n            best(cert.residual[v], nl, nh) - best(cert.residual[v],\
    \ ol, oh);\n      l[v] = nl;\n      h[v] = nh;\n      for (auto [i, c] : occurrence[v])\
    \ {\n        i128 d = worst(c, nl, nh) - worst(c, ol, oh);\n        if (d) {\n\
    \          mn[i] += d;\n          if (forward) enqueue(i);\n        }\n      }\n\
    \    }\n    void change(int v, i64 nl, i64 nh) {\n      assert(l[v] <= nl && nl\
    \ <= nh && nh <= h[v]);\n      if (l[v] == nl && h[v] == nh) return;\n      trail.push_back({v,\
    \ l[v], h[v]});\n      ++R.stats.bound_changes;\n      update(v, nl, nh, true);\n\
    \    }\n    void undo(std::size_t mark) {\n      clear_queue();\n      while (trail.size()\
    \ > mark) {\n        auto ch = trail.back();\n        trail.pop_back();\n    \
    \    update(ch.v, ch.l, ch.h, false);\n      }\n    }\n    void conflict(int i)\
    \ {\n      if (!O.activity) return;\n      for (auto [v, c] : P.rows[i].a) {\n\
    \        if (conflicts[v] < std::numeric_limits<unsigned>::max()) {\n        \
    \  ++conflicts[v];\n          // Recompute only on powers of two; no logarithm\
    \ in the hot\n          // variable-selection loop. Approximate conflict activity.\n\
    \          if (O.fast_arithmetic && !(conflicts[v] & (conflicts[v] - 1)))\n  \
    \          activity[v] = 0.8 * std::log1p(double(conflicts[v]));\n          else\
    \ if (!O.fast_arithmetic)\n            activity[v] += 1.0;\n        }\n      }\n\
    \    }\n    bool propagate() {\n      u64 visits = 0, cap = O.propagation_visit_limit\n\
    \                                ? O.propagation_visit_limit\n               \
    \                 : 1024 + 8 * (u64(n) + u64(m));\n      while (qpos < queue.size())\
    \ {\n        if (visits++ >= cap || ((visits & 255) == 0 && expired())) {\n  \
    \        // Not reaching a fixed point is allowed. All pending rows\n        \
    \  // must nevertheless be checked for current infeasibility,\n          // especially\
    \ if we are at a complete assignment.\n          for (std::size_t j = qpos; j\
    \ < queue.size(); ++j) {\n            int i = queue[j];\n            if (mn[i]\
    \ > P.rows[i].rhs) {\n              conflict(i);\n              clear_queue();\n\
    \              return false;\n            }\n          }\n          clear_queue();\n\
    \          return true;\n        }\n        int i = queue[qpos++];\n        queued[i]\
    \ = 0;\n        ++R.stats.propagations;\n        i128 slack = P.rows[i].rhs -\
    \ mn[i];\n        if (slack < 0) {\n          conflict(i);\n          clear_queue();\n\
    \          return false;\n        }\n        if (!O.propagate) continue;\n   \
    \     for (auto [v, c] : P.rows[i].a) {\n          i128 span = i128(h[v]) - l[v];\n\
    \          if (!span) continue;\n          i128 a = detail::abs128(i128(c));\n\
    \          if (O.fast_arithmetic && slack >= a * span) continue;\n          i128\
    \ k = slack / a;\n          if (k >= span) continue;\n          // Tightening\
    \ only the non-minimizing endpoint does not change\n          // this row's minimum,\
    \ so slack remains valid throughout the loop.\n          if (c > 0)\n        \
    \    change(v, l[v], i64(i128(l[v]) + k));\n          else\n            change(v,\
    \ i64(i128(h[v]) - k), h[v]);\n        }\n      }\n      clear_queue();\n    \
    \  return true;\n    }\n    bool bound_prune() {\n      if (!R.has_solution) return\
    \ false;\n      if (obj_upper <= R.value) {\n        ++R.stats.bound_prunes;\n\
    \        return true;\n      }\n      if (cert.valid && detail::floor_div(cert.upper,\
    \ cert.scale) <= R.value) {\n        ++R.stats.bound_prunes;\n        ++R.stats.lp_prunes;\n\
    \        return true;\n      }\n      return false;\n    }\n    // Fix from an\
    \ exact objective bound: each move from the best endpoint\n    // loses |coefficient|\
    \ in the numerator. Only strictly improving\n    // solutions need be retained,\
    \ since we keep an incumbent.\n    template <class C>\n    void fix(const C& c,\
    \ i128 ub, i128 scale, bool lp) {\n      if (!R.has_solution) return;\n      i128\
    \ target;\n      if (!detail::mul_safe(R.value + 1, scale, target)) return;\n\
    \      i128 gap;\n      if (__builtin_sub_overflow(ub, target, &gap) || gap <\
    \ 0) return;\n      for (int v = 0; v < n; ++v) {\n        i128 a = c[v];\n  \
    \      if (!a || l[v] == h[v]) continue;\n        i128 span = i128(h[v]) - l[v];\n\
    \        i128 aa = detail::abs128(a);\n        if (O.fast_arithmetic && gap >=\
    \ aa * span) continue;\n        i128 k = gap / aa;\n        if (k >= span) continue;\n\
    \        if (a > 0)\n          change(v, i64(i128(h[v]) - k), h[v]);\n       \
    \ else\n          change(v, l[v], i64(i128(l[v]) + k));\n        if (lp)\n   \
    \       ++R.stats.lp_fixes;\n        else\n          ++R.stats.objective_fixes;\n\
    \      }\n    }\n    bool feasible_candidate(const std::vector<i64>& x) {\n  \
    \    i128 value = 0;\n      for (int v = 0; v < n; ++v) {\n        if (x[v] <\
    \ l[v] || x[v] > h[v]) return false;\n        value += i128(P.objective[v]) *\
    \ x[v];\n      }\n      if (R.has_solution && value <= R.value) return false;\n\
    \      for (int i = 0; i < m; ++i) {\n        i128 sum = 0;\n        for (auto\
    \ [v, c] : P.rows[i].a) sum += i128(c) * x[v];\n        if (sum > P.rows[i].rhs)\
    \ return false;\n      }\n      R.has_solution = true;\n      R.value = value;\n\
    \      R.assignment = x;\n      return true;\n    }\n    // Feasible anchor +\
    \ one-coordinate objective improvements. This\n    // does not certify optimality,\
    \ but supplies a cheap incumbent for\n    // packing/covering and monotone bounded-integer\
    \ problems.\n    void greedy_root() {\n      if (n > 4000 || expired()) return;\n\
    \      std::vector<int> order;\n      for (int v = 0; v < n; ++v)\n        if\
    \ (l[v] != h[v] && P.objective[v]) order.push_back(v);\n      if (order.empty())\
    \ return;\n      std::vector<i64> opposite = l;\n      for (int v : order)\n \
    \       if (P.objective[v] < 0) opposite[v] = h[v];\n      std::vector<i128> slack(m);\n\
    \      for (int strategy = 0; strategy < 2; ++strategy) {\n        std::sort(order.begin(),\
    \ order.end(), [&](int a, int b) {\n          double ca = std::abs(double(P.objective[a])),\n\
    \                 cb = std::abs(double(P.objective[b]));\n          if (strategy)\
    \ {\n            ca /= std::sqrt(1.0 + double(occurrence[a].size()));\n      \
    \      cb /= std::sqrt(1.0 + double(occurrence[b].size()));\n          }\n   \
    \       return ca == cb ? a < b : ca > cb;\n        });\n        for (int anchor\
    \ = 0; anchor < 3; ++anchor) {\n          if (expired()) return;\n          if\
    \ (anchor == 1 && opposite == l) continue;\n          if (anchor == 2 && (opposite\
    \ == h || l == h)) continue;\n          auto x = (anchor == 0 ? l : anchor ==\
    \ 1 ? opposite : h);\n          if (!feasible_anchor(x, slack)) continue;\n  \
    \        for (int v : order) {\n            bool up = P.objective[v] > 0;\n  \
    \          i128 k = up ? i128(h[v]) - x[v] : i128(x[v]) - l[v];\n            if\
    \ (!k) continue;\n            for (auto [i, a] : occurrence[v]) {\n          \
    \    i128 b = up ? i128(a) : -i128(a);\n              if (b > 0 && k * b > slack[i])\
    \ k = slack[i] / b;\n            }\n            if (k) {\n              i128 d\
    \ = up ? k : -k;\n              x[v] = i64(i128(x[v]) + d);\n              for\
    \ (auto [i, a] : occurrence[v]) slack[i] -= i128(a) * d;\n            }\n    \
    \      }\n          feasible_candidate(x);\n        }\n      }\n    }\n    bool\
    \ feasible_anchor(const std::vector<i64>& x, std::vector<i128>& slack) {\n   \
    \   for (int i = 0; i < m; ++i) {\n        i128 b = P.rows[i].rhs;\n        for\
    \ (auto [v, a] : P.rows[i].a) b -= i128(a) * x[v];\n        if (b < 0) return\
    \ false;\n        slack[i] = b;\n      }\n      return true;\n    }\n    // Build\
    \ an exact Lagrangian upper bound from ANY nonnegative\n    // multipliers, including\
    \ inaccurately calculated floating multipliers.\n    // For all feasible x:\n\
    \    // S*c*x <= sum_i y_i*b_i + (S*c - A^T*y)*x, y_i >= 0.\n    detail::Certificate\
    \ make_certificate(\n        const std::vector<double>& y, bool zero_objective\
    \ = false) {\n      using namespace detail;\n      Certificate C;\n      // Try\
    \ a fixed denominator first. Large multipliers that cannot be\n      // represented\
    \ are simply discarded; this never invalidates the bound.\n      C.scale = i128(1)\
    \ << 20;\n      C.residual.resize(n);\n      for (int v = 0; v < n; ++v)\n   \
    \     C.residual[v] = zero_objective ? 0 : C.scale * i128(P.objective[v]);\n \
    \     bool any = false;\n      for (int i = 0; i < m; ++i) {\n        double z\
    \ = y[i] * double(C.scale);\n        if (!std::isfinite(z) || z < 0.5 || z > double(u64(1)\
    \ << 50)) continue;\n        i128 a = i128(std::llround(z)), p;\n        if (a\
    \ <= 0 || a > (i128(1) << 50)) continue;\n        any = true;\n        if (!mul_safe(a,\
    \ P.rows[i].rhs, p) || !add_safe(C.constant, p))\n          return {};\n     \
    \   for (auto [v, c] : P.rows[i].a) {\n          if (!mul_safe(a, i128(c), p)\
    \ || !add_safe(C.residual[v], -p))\n            return {};\n        }\n      }\n\
    \      if (!any || C.constant < -SAFE || C.constant > SAFE) return {};\n     \
    \ i128 budget = abs128(C.constant);\n      C.upper = C.constant;\n      for (int\
    \ v = 0; v < n; ++v) {\n        i128 a = C.residual[v];\n        // Use ORIGINAL\
    \ bounds, not current bounds: certificate may survive\n        // rollback.\n\
    \        if (a < -SAFE || a > SAFE ||\n            !budget_add(budget, abs128(a),\n\
    \                std::max(abs128(i128(P.lower[v])), abs128(i128(P.upper[v])))))\n\
    \          return {};\n        C.upper += best(a, l[v], h[v]);\n      }\n    \
    \  C.valid = true;\n      ++R.stats.lp_certificates;\n      return C;\n    }\n\
    \    detail::Certificate accept_lp(const std::vector<int>& active,\n        const\
    \ std::vector<i64>& base, const std::vector<double>& scale,\n        double os,\
    \ const std::vector<double>& x, std::vector<double>& y,\n        bool hints) {\n\
    \      for (int i = 0; i < m; ++i) y[i] *= os / scale[i];\n      std::vector<i64>\
    \ candidate = l;\n      bool candidate_ok = true;\n      if (hints) hint.assign(n,\
    \ std::numeric_limits<double>::quiet_NaN());\n      for (int j = 0; j < int(active.size());\
    \ ++j) {\n        int v = active[j];\n        double z = x[j] + double(base[v]);\n\
    \        if (!std::isfinite(z)) {\n          candidate_ok = false;\n         \
    \ continue;\n        }\n        if (hints && std::abs(z) < 1e15) hint[v] = z;\n\
    \        double r = std::round(z);\n        if (r <= double(l[v]))\n         \
    \ candidate[v] = l[v];\n        else if (r >= double(h[v]))\n          candidate[v]\
    \ = h[v];\n        else if (r > -0x1p63 && r < 0x1p63)\n          candidate[v]\
    \ = i64(r);\n        else\n          candidate_ok = false;\n      }\n      if\
    \ (candidate_ok) feasible_candidate(candidate);\n      return make_certificate(y);\n\
    \    }\n    void set_deadline(detail::NumericalLP& L) const {\n      if (O.time_limit\
    \ > 0 && O.time_limit < 1e8)\n        L.deadline =\n            start +\n    \
    \        std::chrono::duration_cast<std::chrono::steady_clock::duration>(\n  \
    \              std::chrono::duration<double>(O.time_limit));\n    }\n    detail::Certificate\
    \ reoptimize() {\n      int k = int(warm_active.size());\n      if (expired())\
    \ return {};\n      ++R.stats.lp_calls;\n      std::vector<double> delta(m + 2\
    \ * k);\n      for (int j = 0; j < k; ++j) {\n        int v = warm_active[j];\n\
    \        delta[m + j] = double(i128(h[v]) - warm_hi[v]);\n        delta[m + k\
    \ + j] = double(i128(warm_lo[v]) - l[v]);\n        warm_lo[v] = l[v];\n      \
    \  warm_hi[v] = h[v];\n      }\n      warm->shift_rhs(delta);\n      warm->pivots\
    \ = 0;\n      warm->limit = O.warm_pivot_limit;\n      bool ok = warm->dual_simplex(O.dual_dantzig);\n\
    \      R.stats.lp_pivots += warm->pivots;\n      if (!ok) {\n        if (warm->infeasible_row\
    \ >= 0) {\n          auto y = warm->row_multipliers(warm->infeasible_row);\n \
    \         for (int i = 0; i < m; ++i) y[i] /= warm_scale[i];\n          auto proof\
    \ = make_certificate(y, true);\n          if (proof.valid && proof.upper < 0)\
    \ lp_proven_infeasible = true;\n        }\n        return {};  // A later RHS\
    \ change may restore primal feasibility.\n      }\n      std::vector<double> x,\
    \ y;\n      warm->extract(x, y);\n      return accept_lp(warm_active, warm_base,\
    \ warm_scale, warm_obj_scale, x, y,\n          O.local_lp_hint);\n    }\n    //\
    \ LP dimensions exclude root-fixed variables. All solver results\n    // are heuristic\
    \ suggestions; only the exact certificate is trusted.\n    detail::Certificate\
    \ lp(bool root) {\n      lp_proven_infeasible = false;\n      if (!root && warm)\
    \ return reoptimize();\n      std::vector<int> active, index(n, -1);\n      for\
    \ (int v = 0; v < n; ++v)\n        if (l[v] != h[v]) {\n          index[v] = int(active.size());\n\
    \          active.push_back(v);\n        }\n      int k = int(active.size());\n\
    \      if (!k || k > 1000 || m > 10000) return {};\n      bool remember = root\
    \ && O.warm_lp && dynamic_lp_enabled;\n      if (remember &&\n          (std::size_t(m)\
    \ + 2 * k + 2) * (std::size_t(k) + 2) > O.lp_cell_limit)\n        remember = false;\n\
    \      int bound_rows = k * (remember ? 2 : 1);\n      if ((std::size_t(m) + bound_rows\
    \ + 2) * (std::size_t(k) + 2) >\n          O.lp_cell_limit)\n        return {};\n\
    \      if (expired()) return {};\n      ++R.stats.lp_calls;\n      auto ptr =\
    \ std::make_unique<detail::NumericalLP>(\n          m + bound_rows, k, O.lp_pivot_limit);\n\
    \      auto& L = *ptr;\n      set_deadline(L);\n      // Shift x=l+z, 0<=z<=h-l.\
    \ Normalize rows and undo the\n      // scaling when interpreting multipliers.\n\
    \      std::vector<double> scale(m, 1);\n      for (int i = 0; i < m; ++i) {\n\
    \        i128 rhs = P.rows[i].rhs;\n        double s = 1;\n        for (auto [v,\
    \ c] : P.rows[i].a) {\n          rhs -= i128(c) * l[v];\n          if (index[v]\
    \ >= 0) s = std::max(s, std::abs(double(c)));\n        }\n        scale[i] = s;\n\
    \        for (auto [v, c] : P.rows[i].a)\n          if (index[v] >= 0) L.D[i][index[v]]\
    \ = double(c) / s;\n        L.D[i][k + 1] = double(rhs) / s;\n      }\n      double\
    \ os = 1;\n      for (int v : active) os = std::max(os, std::abs(double(P.objective[v])));\n\
    \      for (int j = 0; j < k; ++j) {\n        int v = active[j];\n        L.D[m\
    \ + j][j] = 1;\n        L.D[m + j][k + 1] = double(i128(h[v]) - l[v]);\n     \
    \   if (remember) L.D[m + k + j][j] = -1;\n        L.D[m + bound_rows][j] = -double(P.objective[v])\
    \ / os;\n      }\n      std::vector<double> x, y;\n      bool solved = L.solve(x,\
    \ y);\n      R.stats.lp_pivots += L.pivots;\n      if (!solved) {\n        //\
    \ Phase-I dual multipliers may provide a certificate of infeasibility.\n     \
    \   // A numerical failure without a certificate is ignored.\n        auto y1\
    \ = L.row_multipliers(L.m + 1);\n        for (int i = 0; i < m; ++i) y1[i] /=\
    \ scale[i];\n        auto proof = make_certificate(y1, true);\n        if (proof.valid\
    \ && proof.upper < 0) lp_proven_infeasible = true;\n        return {};\n     \
    \ }\n      auto C = accept_lp(active, l, scale, os, x, y, root || O.local_lp_hint);\n\
    \      if (remember) {\n        warm = std::move(ptr);\n        warm_active =\
    \ std::move(active);\n        warm_base = warm_lo = l;\n        warm_hi = h;\n\
    \        warm_scale = std::move(scale);\n        warm_obj_scale = os;\n      }\n\
    \      return C;\n    }\n    // A binary variable's objective-preferred endpoint\
    \ increases a row\n    // when sign(a) = sign(c). Two such endpoints conflict\
    \ whenever their\n    // combined increase exceeds the slack at the minimum activity.\n\
    \    // Root implications stay valid even after backtracking.\n    void initialize_combinatorial_bounds()\
    \ {\n      if (O.clique_bound && n <= 2048) {\n        weight_order.resize(n);\n\
    \        for (int v = 0; v < n; ++v) weight_order[v] = v;\n        std::sort(weight_order.begin(),\
    \ weight_order.end(), [&](int a, int b) {\n          return detail::abs128(i128(P.objective[a]))\
    \ >\n                 detail::abs128(i128(P.objective[b]));\n        });\n   \
    \     rank.resize(n);\n        for (int r = 0; r < n; ++r) rank[weight_order[r]]\
    \ = r;\n        int W = (n + 63) / 64;\n        adjacent.assign(n, std::vector<u64>(W));\n\
    \        u64 edges = 0, full_conflict_rows = 0, pair_budget = 10000000;\n    \
    \    for (int i = 0; i < m; ++i) {\n          if ((i & 255) == 0 && expired())\
    \ break;\n          i128 slack = P.rows[i].rhs - mn[i];\n          std::vector<std::pair<int,\
    \ i128>> vs;\n          for (auto [v, c] : P.rows[i].a)\n            if (i128(h[v])\
    \ - l[v] == 1 && P.objective[v] &&\n                (c > 0) == (P.objective[v]\
    \ > 0))\n              vs.emplace_back(v, detail::abs128(i128(c)));\n        \
    \  if (vs.size() < 2) continue;\n          i128 biggest = 0, second = 0;\n   \
    \       for (auto [v, a] : vs) {\n            if (a > biggest)\n             \
    \ second = biggest, biggest = a;\n            else if (a > second)\n         \
    \     second = a;\n          }\n          if (biggest + second <= slack) continue;\n\
    \          u64 pairs = u64(vs.size()) * (vs.size() - 1) / 2;\n          if (pairs\
    \ > pair_budget) continue;\n          pair_budget -= pairs;\n          u64 count\
    \ = 0;\n          for (std::size_t a = 0; a < vs.size(); ++a)\n            for\
    \ (std::size_t b = 0; b < a; ++b) {\n              if (vs[a].second + vs[b].second\
    \ <= slack) continue;\n              int x = rank[vs[a].first], y = rank[vs[b].first];\n\
    \              adjacent[x][y / 64] |= u64(1) << (y % 64);\n              adjacent[y][x\
    \ / 64] |= u64(1) << (x % 64);\n              ++edges;\n              ++count;\n\
    \            }\n          if (vs.size() >= 2 && count == u64(vs.size()) * (vs.size()\
    \ - 1) / 2)\n            ++full_conflict_rows;\n        }\n        clique_dominant\
    \ =\n            full_conflict_rows > 0 && full_conflict_rows * 2 >= u64(m);\n\
    \        if (!edges)\n          adjacent.clear();\n        else {\n          remaining.resize(W);\n\
    \          eligible.resize(W);\n        }\n      }\n      if (O.row_bound && !(O.adaptive_lp\
    \ && clique_dominant)) {\n        for (int i = 0; i < m; ++i) {\n          Cardinality\
    \ C;\n          C.row = i;\n          C.magnitude = 0;\n          bool ok = true;\n\
    \          for (auto [v, c] : P.rows[i].a)\n            if (l[v] != h[v]) {\n\
    \              if (i128(h[v]) - l[v] != 1 ||\n                  c == std::numeric_limits<i64>::min())\
    \ {\n                ok = false;\n                break;\n              }\n  \
    \            i64 a = c > 0 ? c : -c;\n              if (C.magnitude && C.magnitude\
    \ != a) {\n                ok = false;\n                break;\n             \
    \ }\n              C.magnitude = a;\n              if (P.objective[v] && (c >\
    \ 0) == (P.objective[v] > 0))\n                C.v.push_back(v);\n           \
    \ }\n          if (ok && C.v.size() >= 2) {\n            std::sort(C.v.begin(),\
    \ C.v.end(), [&](int a, int b) {\n              return detail::abs128(i128(P.objective[a]))\
    \ <\n                     detail::abs128(i128(P.objective[b]));\n            });\n\
    \            cardinality.push_back(std::move(C));\n          }\n        }\n  \
    \      // Short rows typically offer better loss per claimed variable.\n     \
    \   std::sort(cardinality.begin(), cardinality.end(),\n            [](const auto&\
    \ a, const auto& b) {\n              return a.v.size() < b.v.size();\n       \
    \     });\n        used.resize(n);\n      }\n    }\n    bool combinatorial_prune()\
    \ {\n      i128 gap = obj_upper - R.value;\n      if (!adjacent.empty()) {\n \
    \       std::fill(remaining.begin(), remaining.end(), 0);\n        for (int r\
    \ = 0; r < n; ++r) {\n          int v = weight_order[r];\n          if (!P.objective[v])\
    \ break;\n          if (i128(h[v]) - l[v] == 1) remaining[r / 64] |= u64(1) <<\
    \ (r % 64);\n        }\n        i128 loss = 0;\n        for (std::size_t w = 0;\
    \ w < remaining.size(); ++w)\n          while (remaining[w]) {\n            int\
    \ r = int(w * 64 + __builtin_ctzll(remaining[w]));\n            remaining[w] &=\
    \ remaining[w] - 1;\n            for (std::size_t k = w; k < eligible.size();\
    \ ++k)\n              eligible[k] = remaining[k] & adjacent[r][k];\n         \
    \   for (std::size_t j = w; j < eligible.size(); ++j)\n              while (eligible[j])\
    \ {\n                int q = int(j * 64 + __builtin_ctzll(eligible[j]));\n   \
    \             remaining[j] &= ~(u64(1) << (q % 64));\n                loss +=\
    \ detail::abs128(i128(P.objective[weight_order[q]]));\n                if (loss\
    \ >= gap) {\n                  ++R.stats.clique_prunes;\n                  ++R.stats.bound_prunes;\n\
    \                  return true;\n                }\n                for (std::size_t\
    \ k = j; k < eligible.size(); ++k)\n                  eligible[k] &= adjacent[q][k];\n\
    \              }\n          }\n      }\n      if (!cardinality.empty()) {\n  \
    \      std::fill(used.begin(), used.end(), 0);\n        i128 loss = 0;\n     \
    \   for (auto& C : cardinality) {\n          // For the currently unassigned,\
    \ unclaimed preferred endpoints,\n          // at most floor(slack / magnitude)\
    \ can hold. The others incur\n          // their objective loss. Ignoring used\
    \ vertices is conservative.\n          int cnt = 0;\n          for (int v : C.v)\n\
    \            if (!used[v] && l[v] < h[v]) ++cnt;\n          i128 slack = P.rows[C.row].rhs\
    \ - mn[C.row];\n          if (slack >= i128(cnt) * C.magnitude) continue;\n  \
    \        int k = cnt - int(slack / C.magnitude);\n          for (int v : C.v)\n\
    \            if (!used[v] && l[v] < h[v]) {\n              if (k > 0) {\n    \
    \            loss += detail::abs128(i128(P.objective[v]));\n                --k;\n\
    \              }\n              used[v] = 1;\n            }\n          if (loss\
    \ >= gap) {\n            ++R.stats.row_prunes;\n            ++R.stats.bound_prunes;\n\
    \            return true;\n          }\n        }\n      }\n      return false;\n\
    \    }\n    int select() {\n      int vbest = -1;\n      double scorebest = -1;\n\
    \      for (int v = 0; v < n; ++v)\n        if (l[v] < h[v]) {\n          double\
    \ score =\n              priority[v] +\n              (O.activity ? (O.fast_arithmetic\
    \ ? activity[v]\n                                               : 0.8 * std::log1p(activity[v]))\n\
    \                          : 0);\n          if (O.lp_branch && !hint.empty() &&\
    \ std::isfinite(hint[v]) &&\n              hint[v] > double(l[v]) && hint[v] <\
    \ double(h[v])) {\n            double f = hint[v] - std::floor(hint[v]);\n   \
    \         score +=\n                (O.strong_lp_branch && (!O.adaptive_reopt\
    \ || dynamic_lp_enabled)\n                        ? 6.0 + 0.3 * score\n      \
    \                  : 1.5) *\n                std::min(f, 1 - f);\n          }\n\
    \          if (vbest < 0 || score > scorebest) vbest = v, scorebest = score;\n\
    \        }\n      return vbest;\n    }\n    struct Frame {\n      std::size_t\
    \ mark;\n      int v;\n      i64 split;\n      bool high_first;\n    };\n    void\
    \ branch(const Frame& f, bool first) {\n      bool high = (first == f.high_first);\n\
    \      if (high)\n        change(f.v, f.split + 1, h[f.v]);\n      else\n    \
    \    change(f.v, l[f.v], f.split);\n    }\n    Frame split(int v) {\n      i64\
    \ mid = i64(i128(l[v]) + (i128(h[v]) - l[v]) / 2);\n      bool high = P.objective[v]\
    \ > 0;\n      if (O.lp_branch && !hint.empty() && std::isfinite(hint[v])) {\n\
    \        double z = hint[v];\n        // Use LP splitting for fractional values\
    \ inside the central half;\n        // otherwise retain balanced splitting for\
    \ huge general domains.\n        double a = double(l[v]), b = double(h[v]);\n\
    \        if (z > a + 0.25 * (b - a) && z < b - 0.25 * (b - a) && z == z &&\n \
    \           std::abs(z) < 1e15) {\n          i64 f = i64(std::floor(z));\n   \
    \       if (l[v] <= f && f < h[v]) mid = f;\n        }\n        high = z > double(mid)\
    \ + 0.5;\n      }\n      return {trail.size(), v, mid, high};\n    }\n    // Root-only\
    \ simplification and decomposition. Original arithmetic\n    // budgets have already\
    \ been validated by initialize().\n    std::optional<Result> presolve() {\n  \
    \    if (!O.presolve || O.node_limit == 0 || n == 0 || expired()) return {};\n\
    \      using namespace detail;\n      std::vector<int> parent(n), size(n, 1);\n\
    \      std::iota(parent.begin(), parent.end(), 0);\n      auto root = [&](int\
    \ v) {\n        while (parent[v] != v) v = parent[v] = parent[parent[v]];\n  \
    \      return v;\n      };\n      auto merge = [&](int a, int b) {\n        a\
    \ = root(a);\n        b = root(b);\n        if (a == b) return;\n        if (size[a]\
    \ < size[b]) std::swap(a, b);\n        parent[b] = a;\n        size[a] += size[b];\n\
    \      };\n      struct Reduced {\n        int i;\n        i128 rhs;\n       \
    \ u64 g;\n      };\n      std::vector<Reduced> simple;\n      simple.reserve(m);\n\
    \      std::vector<unsigned char> used_var(n);\n      u64 gcd_count = 0;\n   \
    \   for (int i = 0; i < m; ++i) {\n        const auto& row = P.rows[i];\n    \
    \    i128 rhs = row.rhs, maxval = 0, minval = 0;\n        u64 g = 0;\n       \
    \ int first = -1;\n        // Compute row interval first; fixed-variable terms\
    \ are absorbed.\n        for (auto [v, c] : row.a) {\n          if (l[v] == h[v])\n\
    \            rhs -= i128(c) * l[v];\n          else {\n            maxval += best(c,\
    \ l[v], h[v]);\n            minval += worst(c, l[v], h[v]);\n            if (g\
    \ != 1) g = std::gcd(g, u64(abs128(i128(c))));\n            if (first < 0) first\
    \ = v;\n          }\n        }\n        if (minval > rhs) {\n          R.status\
    \ = Status::INFEASIBLE;\n          ++R.stats.infeasible_prunes;\n          return\
    \ R;\n        }\n        if (maxval <= rhs) continue;\n        assert(g > 0 &&\
    \ first >= 0);\n        if (g > 1) {\n          rhs = floor_div(rhs, i128(g));\n\
    \          ++gcd_count;\n        }\n        for (auto [v, c] : row.a)\n      \
    \    if (l[v] != h[v]) {\n            used_var[v] = 1;\n            merge(v, first);\n\
    \          }\n        simple.push_back({i, rhs, g});\n      }\n      // Components\
    \ consist only of variables that still occur in a row.\n      std::vector<int>\
    \ comp(n, -1), local(n, -1);\n      std::vector<std::vector<int>> groups;\n  \
    \    for (int v = 0; v < n; ++v)\n        if (used_var[v]) {\n          int r\
    \ = root(v);\n          if (comp[r] < 0) {\n            comp[r] = int(groups.size());\n\
    \            groups.emplace_back();\n          }\n          local[v] = int(groups[comp[r]].size());\n\
    \          groups[comp[r]].push_back(v);\n        }\n      int active = 0;\n \
    \     for (auto& g : groups) active += int(g.size());\n      // Do not rebuild\
    \ an effectively unchanged model. The unchanged\n      // path retains the v1\
    \ search and its original branching order.\n      if (groups.size() == 1 && !gcd_count\
    \ && i64(active) * 5 >= i64(n) * 4 &&\n          i64(simple.size()) * 5 >= i64(m)\
    \ * 4)\n        return {};\n      R.stats.presolve_components = groups.size();\n\
    \      R.stats.presolve_rows = u64(m) - simple.size();\n      R.stats.presolve_gcd\
    \ = gcd_count;\n      std::vector<std::vector<Row>> by_component(groups.size());\n\
    \      for (auto r : simple) {\n        Row row;\n        row.rhs = r.rhs;\n \
    \       int id = -1;\n        for (auto [v, c] : P.rows[r.i].a)\n          if\
    \ (l[v] != h[v]) {\n            if (id < 0) id = comp[root(v)];\n            row.a.emplace_back(local[v],\
    \ i64(i128(c) / r.g));\n          }\n        by_component[id].push_back(std::move(row));\n\
    \      }\n      // Detect contradictory opposite rows and remove duplicate\n \
    \     // inequalities after integer gcd tightening. Sorting is limited\n     \
    \ // to models where at least one row was actually tightened.\n      if (gcd_count)\n\
    \        for (auto& rr : by_component) {\n          auto cmp = [](const Row& a,\
    \ const Row& b) { return a.a < b.a; };\n          std::sort(rr.begin(), rr.end(),\
    \ cmp);\n          std::vector<Row> uniq;\n          for (auto& r : rr) {\n  \
    \          if (!uniq.empty() && uniq.back().a == r.a) {\n              uniq.back().rhs\
    \ = std::min(uniq.back().rhs, r.rhs);\n              ++R.stats.presolve_rows;\n\
    \            } else\n              uniq.push_back(std::move(r));\n          }\n\
    \          for (auto& r : uniq) {\n            Terms opposite = r.a;\n       \
    \     bool ok = true;\n            for (auto& t : opposite) {\n              if\
    \ (t.second == std::numeric_limits<i64>::min()) {\n                ok = false;\n\
    \                break;\n              }\n              t.second = -t.second;\n\
    \            }\n            if (!ok) continue;\n            auto it = std::lower_bound(uniq.begin(),\
    \ uniq.end(), opposite,\n                [](const Row& a, const Terms& b) { return\
    \ a.a < b; });\n            if (it != uniq.end() && it->a == opposite && r.rhs\
    \ + it->rhs < 0) {\n              R.status = Status::INFEASIBLE;\n           \
    \   ++R.stats.infeasible_prunes;\n              return R;\n            }\n   \
    \       }\n          rr = std::move(uniq);\n        }\n      std::vector<i64>\
    \ solution(n);\n      i128 total = 0;\n      for (int v = 0; v < n; ++v)\n   \
    \     if (!used_var[v]) {\n          solution[v] = P.objective[v] >= 0 ? h[v]\
    \ : l[v];\n          total += i128(P.objective[v]) * solution[v];\n        }\n\
    \      bool interrupted = false, all_solved = true;\n      auto add_stats = [&](const\
    \ Stats& x) {\n#define CP_IP_ACC(k) R.stats.k += x.k\n        CP_IP_ACC(nodes);\n\
    \        CP_IP_ACC(bound_prunes);\n        CP_IP_ACC(infeasible_prunes);\n   \
    \     CP_IP_ACC(propagations);\n        CP_IP_ACC(bound_changes);\n        CP_IP_ACC(objective_fixes);\n\
    \        CP_IP_ACC(lp_fixes);\n        CP_IP_ACC(lp_calls);\n        CP_IP_ACC(lp_pivots);\n\
    \        CP_IP_ACC(lp_certificates);\n        CP_IP_ACC(lp_prunes);\n        CP_IP_ACC(clique_prunes);\n\
    \        CP_IP_ACC(row_prunes);\n        CP_IP_ACC(lp_infeasible_prunes);\n  \
    \      CP_IP_ACC(graph_nodes);\n#undef CP_IP_ACC\n      };\n      for (std::size_t\
    \ k = 0; k < groups.size(); ++k) {\n        Options o = O;\n        o.presolve\
    \ = false;\n        o.node_limit = O.node_limit - R.stats.nodes;\n        if (O.time_limit\
    \ > 0) {\n          o.time_limit =\n              O.time_limit - std::chrono::duration<double>(\n\
    \                                 std::chrono::steady_clock::now() - start)\n\
    \                                 .count();\n          if (o.time_limit <= 0)\
    \ {\n            interrupted = true;\n            all_solved = false;\n      \
    \      break;\n          }\n        }\n        Integer_Program p(int(groups[k].size()));\n\
    \        for (int j = 0; j < p.n; ++j) {\n          int v = groups[k][j];\n  \
    \        p.lower[j] = l[v];\n          p.upper[j] = h[v];\n          p.objective[j]\
    \ = P.objective[v];\n        }\n        p.rows = std::move(by_component[k]);\n\
    \        auto r = p.solve(o);\n        add_stats(r.stats);\n        if (r.status\
    \ == Status::INFEASIBLE ||\n            r.status == Status::ARITHMETIC_OVERFLOW)\
    \ {\n          R.status = r.status;\n          return R;\n        }\n        if\
    \ (r.status == Status::INTERRUPTED) interrupted = true;\n        if (!r.has_solution)\
    \ {\n          all_solved = false;\n          break;\n        }\n        total\
    \ += r.value;\n        for (int j = 0; j < p.n; ++j) solution[groups[k][j]] =\
    \ r.assignment[j];\n      }\n      R.status = interrupted ? Status::INTERRUPTED\
    \ : Status::OPTIMAL;\n      if (all_solved) {\n        R.has_solution = true;\n\
    \        R.value = total;\n        R.assignment = std::move(solution);\n     \
    \ }\n      return R;\n    }\n    // Exact reduction to maximum-weight independent\
    \ set. Every remaining\n    // nonredundant row must be equivalent to \"at most\
    \ one of these\n    // objective-preferred binary endpoints\". Otherwise use the\
    \ generic IP.\n    std::optional<Result> graph_search() {\n      if (!O.graph_search\
    \ || n > 512 || n < 4 || O.node_limit == 0 || expired())\n        return {};\n\
    \      constexpr int MAXW = 8;\n      using Bits = std::array<u64, MAXW>;\n  \
    \    std::vector<int> vs, rank2(n, -1);\n      std::vector<i64> base = l;\n  \
    \    i128 offset = 0;\n      for (int v = 0; v < n; ++v) {\n        if (l[v] !=\
    \ h[v]) {\n          if (i128(h[v]) - l[v] != 1 || !P.objective[v]) return {};\n\
    \          vs.push_back(v);\n          base[v] = P.objective[v] > 0 ? l[v] : h[v];\n\
    \        }\n        offset += i128(P.objective[v]) * base[v];\n      }\n     \
    \ int k = int(vs.size()), W = (k + 63) / 64;\n      if (k < 4) return {};\n  \
    \    auto weight = [&](int v) { return detail::abs128(i128(P.objective[v])); };\n\
    \      std::sort(vs.begin(), vs.end(),\n          [&](int a, int b) { return weight(a)\
    \ > weight(b); });\n      for (int j = 0; j < k; ++j) rank2[vs[j]] = j;\n    \
    \  std::vector<Bits> ng(k);\n      u64 edge_budget = 3000000;\n      for (int\
    \ i = 0; i < m; ++i) {\n        i128 slack = P.rows[i].rhs - mn[i], sum = 0;\n\
    \        i128 smallest = detail::SAFE, second = detail::SAFE, biggest = 0;\n \
    \       bool signs = true;\n        std::vector<int> row;\n        for (auto [v,\
    \ c] : P.rows[i].a)\n          if (l[v] != h[v]) {\n            i128 a = detail::abs128(i128(c));\n\
    \            sum += a;\n            biggest = std::max(biggest, a);\n        \
    \    if (a < smallest)\n              second = smallest, smallest = a;\n     \
    \       else\n              second = std::min(second, a);\n            if ((c\
    \ > 0) != (P.objective[v] > 0)) signs = false;\n            row.push_back(rank2[v]);\n\
    \          }\n        if (sum <= slack) continue;\n        if (!signs || row.size()\
    \ < 2 || biggest > slack ||\n            smallest + second <= slack)\n       \
    \   return {};\n        u64 pairs = u64(row.size()) * (row.size() - 1) / 2;\n\
    \        if (pairs > edge_budget) return {};\n        edge_budget -= pairs;\n\
    \        for (std::size_t a = 0; a < row.size(); ++a)\n          for (std::size_t\
    \ b = 0; b < a; ++b) {\n            int x = row[a], y = row[b];\n            ng[x][y\
    \ / 64] |= u64(1) << (y % 64);\n            ng[y][x / 64] |= u64(1) << (x % 64);\n\
    \          }\n      }\n      u64 edge_twice = 0;\n      for (auto& a : ng)\n \
    \       for (int w = 0; w < W; ++w) edge_twice += __builtin_popcountll(a[w]);\n\
    \      // Sparse set packing is better handled by the generic branching\n    \
    \  // and propagation engine. Use coloring search only for dense\n      // conflicts,\
    \ as determined from the actual graph.\n      if (5 * edge_twice < u64(k) * (k\
    \ - 1)) return {};\n      auto any = [&](const Bits& a) {\n        for (int w\
    \ = 0; w < W; ++w)\n          if (a[w]) return true;\n        return false;\n\
    \      };\n      auto first = [&](const Bits& a) {\n        for (int w = 0; w\
    \ < W; ++w)\n          if (a[w]) return 64 * w + __builtin_ctzll(a[w]);\n    \
    \    return -1;\n      };\n      auto remove = [](Bits& a, int v) { a[v / 64]\
    \ &= ~(u64(1) << (v % 64)); };\n      Bits all{};\n      for (int j = 0; j < k;\
    \ ++j) all[j / 64] |= u64(1) << (j % 64);\n      std::vector<i128> ws(k);\n  \
    \    for (int j = 0; j < k; ++j) ws[j] = weight(vs[j]);\n      std::vector<int>\
    \ chosen, bestset;\n      i128 incumbent = 0;\n      // Greedy feasible initial\
    \ independent set.\n      Bits available = all;\n      while (any(available))\
    \ {\n        int v = first(available);\n        remove(available, v);\n      \
    \  bestset.push_back(v);\n        incumbent += ws[v];\n        for (int w = 0;\
    \ w < W; ++w) available[w] &= ~ng[v][w];\n      }\n      bool stop = false;\n\
    \      struct Scratch {\n        std::array<int, 512> order;\n        std::array<i128,\
    \ 512> bound;\n      };\n      std::vector<std::unique_ptr<Scratch>> scratch(k);\n\
    \      auto dfs = [&](auto&& self, Bits cand, i128 val) -> void {\n        if\
    \ (R.stats.nodes >= O.node_limit || expired()) {\n          stop = true;\n   \
    \       return;\n        }\n        ++R.stats.nodes;\n        ++R.stats.graph_nodes;\n\
    \        // Partition candidates into conflict cliques. Prefix bounds\n      \
    \  // permit pruning all remaining siblings, not just one child.\n        auto&\
    \ mem = scratch[chosen.size()];\n        if (!mem) mem = std::make_unique<Scratch>();\n\
    \        auto& order = mem->order;\n        auto& bound = mem->bound;\n      \
    \  int cnt = 0;\n        i128 acc = 0;\n        Bits left = cand;\n        while\
    \ (any(left)) {\n          Bits c = left;\n          int begin = cnt;\n      \
    \    while (any(c)) {\n            int v = first(c);\n            order[cnt++]\
    \ = v;\n            remove(left, v);\n            remove(c, v);\n            for\
    \ (int w = 0; w < W; ++w) c[w] &= ng[v][w];\n          }\n          // Descending\
    \ weights by vertex rank -> reverse this clique.\n          std::reverse(order.begin()\
    \ + begin, order.begin() + cnt);\n          i128 mx = 0;\n          for (int j\
    \ = begin; j < cnt; ++j) {\n            mx = std::max(mx, ws[order[j]]);\n   \
    \         bound[j] = acc + mx;\n          }\n          acc += mx;\n        }\n\
    \        for (int j = cnt - 1; j >= 0; --j) {\n          if (val + bound[j] <=\
    \ incumbent) {\n            ++R.stats.bound_prunes;\n            ++R.stats.clique_prunes;\n\
    \            return;\n          }\n          int v = order[j];\n          remove(cand,\
    \ v);\n          Bits next = cand;\n          for (int w = 0; w < W; ++w) next[w]\
    \ &= ~ng[v][w];\n          chosen.push_back(v);\n          i128 x = val + ws[v];\n\
    \          if (x > incumbent) {\n            incumbent = x;\n            bestset\
    \ = chosen;\n          }\n          if (any(next)) self(self, next, x);\n    \
    \      chosen.pop_back();\n          if (stop) return;\n        }\n      };\n\
    \      dfs(dfs, all, 0);\n      for (int j : bestset) {\n        int v = vs[j];\n\
    \        base[v] = P.objective[v] > 0 ? h[v] : l[v];\n      }\n      R.status\
    \ = stop ? Status::INTERRUPTED : Status::OPTIMAL;\n      R.has_solution = true;\n\
    \      R.value = offset + incumbent;\n      R.assignment = std::move(base);\n\
    \      return R;\n    }\n    Result run() {\n      if (!initialize()) {\n    \
    \    R.status = Status::ARITHMETIC_OVERFLOW;\n        return R;\n      }\n   \
    \   if (!propagate()) {\n        R.status = Status::INFEASIBLE;\n        ++R.stats.infeasible_prunes;\n\
    \        return R;\n      }\n      if (expired()) {\n        R.status = Status::INTERRUPTED;\n\
    \        return R;\n      }\n      if (auto r = presolve()) return std::move(*r);\n\
    \      if (auto r = graph_search()) return std::move(*r);\n      initialize_combinatorial_bounds();\n\
    \      // A full reoptimization is especially useful for bounded variables\n \
    \     // and cardinality-dominated non-clique models. Binary weighted\n      //\
    \ knapsack and clique-heavy models normally prefer cheap bounds.\n      bool nonbinary\
    \ = false;\n      for (int v = 0; v < n; ++v)\n        if (i128(h[v]) - l[v] >\
    \ 1) nonbinary = true;\n      dynamic_lp_enabled =\n          O.lp_node_interval\
    \ &&\n          (!O.adaptive_reopt ||\n              ((nonbinary && m <= 256)\
    \ ||\n                  (m > 0 && cardinality.size() * 2 >= std::size_t(m) &&\n\
    \                      i64(m) * 2 >= n)));\n      if (O.adaptive_lp && clique_dominant)\
    \ dynamic_lp_enabled = false;\n      if (O.greedy_incumbent) greedy_root();\n\
    \      if (O.root_lp &&\n          (!O.adaptive_lp ||\n              (!clique_dominant\
    \ && (i64(m) <= i64(n) * 3 || m <= 16))))\n        cert = lp(true);\n      if\
    \ (O.adaptive_reopt && O.warm_lp && !warm) dynamic_lp_enabled = false;\n     \
    \ if (lp_proven_infeasible) {\n        assert(!R.has_solution);\n        ++R.stats.lp_infeasible_prunes;\n\
    \        ++R.stats.infeasible_prunes;\n        R.status = Status::INFEASIBLE;\n\
    \        return R;\n      }\n      std::vector<Frame> stack;\n      bool next\
    \ = true;\n      while (next) {\n        if (R.stats.nodes >= O.node_limit ||\
    \ expired()) {\n          R.status = Status::INTERRUPTED;\n          return R;\n\
    \        }\n        ++R.stats.nodes;\n        bool ok = propagate();\n       \
    \ if (!ok) ++R.stats.infeasible_prunes;\n        if (ok && bound_prune()) ok =\
    \ false;\n        if (ok && dynamic_lp_enabled && R.stats.nodes > 1 &&\n     \
    \       R.stats.nodes % O.lp_node_interval == 0 &&\n            R.stats.lp_calls\
    \ < u64(std::max(0, O.lp_node_limit))) {\n          auto local = lp(false);\n\
    \          if (lp_proven_infeasible) {\n            ++R.stats.lp_infeasible_prunes;\n\
    \            ++R.stats.infeasible_prunes;\n            ok = false;\n         \
    \ } else if (local.valid && R.has_solution) {\n            if (detail::floor_div(local.upper,\
    \ local.scale) <= R.value) {\n              ++R.stats.bound_prunes;\n        \
    \      ++R.stats.lp_prunes;\n              ok = false;\n            } else if\
    \ (O.lp_fix)\n              fix(local.residual, local.upper, local.scale, true);\n\
    \          }\n        }\n        if (ok && R.has_solution) {\n          if (O.objective_fix)\
    \ fix(P.objective, obj_upper, 1, false);\n          if (O.lp_fix && cert.valid)\n\
    \            fix(cert.residual, cert.upper, cert.scale, true);\n          ok =\
    \ propagate();\n          if (!ok) ++R.stats.infeasible_prunes;\n          if\
    \ (ok && bound_prune()) ok = false;\n        }\n        if (ok && R.has_solution\
    \ && combinatorial_prune()) ok = false;\n        if (ok) {\n          int v =\
    \ select();\n          if (v < 0) {\n            // All domains singleton; propagated\
    \ row minima are exact.\n            assert(!R.has_solution || obj_upper > R.value);\n\
    \            R.has_solution = true;\n            R.value = obj_upper;\n      \
    \      R.assignment = l;\n          } else {\n            Frame f = split(v);\n\
    \            stack.push_back(f);\n            branch(f, true);\n            continue;\n\
    \          }\n        }\n        // A frame is kept only while its first child\
    \ is being visited;\n        // pop it when scheduling the second. Ancestor rollback\
    \ marks\n        // include all ancestor propagations and branch decisions.\n\
    \        if (stack.empty())\n          next = false;\n        else {\n       \
    \   Frame f = stack.back();\n          stack.pop_back();\n          undo(f.mark);\n\
    \          branch(f, false);\n        }\n      }\n      R.status = R.has_solution\
    \ ? Status::OPTIMAL : Status::INFEASIBLE;\n      return R;\n    }\n  };\n};\n\n\
    inline Result Integer_Program::solve(const Options& opt) const {\n  if (rows.size()\
    \ > std::size_t(std::numeric_limits<int>::max()))\n    throw std::invalid_argument(\"\
    too many rows\");\n  return Search(*this, opt).run();\n}\n}  // namespace cp_ip\n"
  code: "#pragma once\n\n/*\n2026/12/18 AI generated\n\n\u4F7F\u3044\u65B9\n\nInteger_Program\
    \ ip(N);  // N \u5909\u6570\uFF08\u30C7\u30D5\u30A9\u30EB\u30C8\u306F 0-1 \u5909\
    \u6570\uFF09\n\nip.set_bound(i, lo, hi);  // \u5909\u6570 x_i \u306E\u6574\u6570\
    \u4E0A\u4E0B\u754C\n\n// \u758E\u5F62\u5F0F\uFF1A{\u5909\u6570\u756A\u53F7, \u4FC2\
    \u6570} \u306E\u5217\nip.add_leq({{0, 2}, {1, 3}}, 5);  // 2x_0 + 3x_1 <= 5\n\
    ip.add_geq({{0, 2}, {1, 3}}, 5);  // 2x_0 + 3x_1 >= 5\nip.add_eq({{0, 2}, {1,\
    \ 3}}, 5);   // 2x_0 + 3x_1 == 5\n\n// \u76EE\u7684\u95A2\u6570\uFF08\u5BC6\u5F62\
    \u5F0F\uFF09\nip.maximize({2, 3, 4});  // 2x_0 + 3x_1 + 4x_2 \u3092\u6700\u5927\
    \u5316\n\nauto res = ip.solve();\n\nres.status:\n  Status::OPTIMAL           \
    \  \u6700\u9069\u89E3\u304C\u5F97\u3089\u308C\u305F\n  Status::INFEASIBLE    \
    \      \u5B9F\u884C\u53EF\u80FD\u89E3\u304C\u5B58\u5728\u3057\u306A\u3044\n  Status::INTERRUPTED\
    \         \u63A2\u7D22\u304C\u6253\u3061\u5207\u3089\u308C\u305F\n  Status::ARITHMETIC_OVERFLOW\
    \ \u6574\u6570\u6F14\u7B97\u306E\u5B89\u5168\u7BC4\u56F2\u3092\u8D85\u3048\u305F\
    \n\nres.has_solution : \u5B9F\u884C\u53EF\u80FD\u89E3\u304C\u5F97\u3089\u308C\u305F\
    \u304B (bool)\nres.value        : \u5F97\u3089\u308C\u305F\u89E3\u306E\u76EE\u7684\
    \u95A2\u6570\u5024 (i128)\nres.assignment   : \u5F97\u3089\u308C\u305F\u89E3\u306E\
    \u5909\u6570\u5024 (vector<ll>)\nres.stats        : \u63A2\u7D22\u306E\u7D71\u8A08\
    \u60C5\u5831\n\nINTERRUPTED \u3067\u3082 has_solution \u304C true \u306A\u3089\
    \u89E3\u3092\u5229\u7528\u3067\u304D\u308B\u3002\nvalue, assignment \u306F has_solution\
    \ \u304C true \u306E\u5834\u5408\u306E\u307F\u6709\u52B9\u3002\n\u6700\u9069\u6027\
    \u304C\u4FDD\u8A3C\u3055\u308C\u308B\u306E\u306F OPTIMAL \u306E\u5834\u5408\u306E\
    \u307F\u3002\n*/\n#include <algorithm>\n#include <array>\n#include <cassert>\n\
    #include <chrono>\n#include <cmath>\n#include <cstdint>\n#include <limits>\n#include\
    \ <memory>\n#include <numeric>\n#include <optional>\n#include <stdexcept>\n#include\
    \ <utility>\n#include <vector>\n\n// Finite-domain pure integer linear maximization.\
    \ C++17, GCC/Clang __int128.\n// Floating point is used ONLY for LP suggestions;\
    \ all pruning is certified\n// with integer arithmetic. No dependencies beyond\
    \ the standard library.\nnamespace cp_ip {\nusing i64 = long long;\nusing i128\
    \ = __int128_t;\nusing u64 = std::uint64_t;\nusing Terms = std::vector<std::pair<int,\
    \ i64>>;\n\nenum class Status { OPTIMAL, INFEASIBLE, INTERRUPTED, ARITHMETIC_OVERFLOW\
    \ };\nstruct Options {\n  bool presolve = true;\n  bool graph_search = true;\n\
    \  bool propagate = true;\n  // Bound propagation need not be run to a fixed point\
    \ for correctness.\n  // This caps pathological cycles which tighten huge integer\
    \ domains by 1.\n  u64 propagation_visit_limit = 0;  // 0 = 1024 + 8*(n+m) per\
    \ propagation call\n  bool objective_fix = true;\n  bool root_lp = true;\n  bool\
    \ lp_fix = true;\n  bool lp_branch = true;\n  bool activity = true;\n  // Exact\
    \ clique upper bound inferred from mutually exclusive preferred\n  // endpoints\
    \ of two binary variables.\n  bool clique_bound = true;\n  bool adaptive_lp =\
    \ true;\n  bool adaptive_reopt = true;\n  bool warm_lp = true;\n  bool local_lp_hint\
    \ = true;\n  bool greedy_incumbent = true;\n  bool strong_lp_branch = true;\n\
    \  bool dual_dantzig = true;\n  int warm_pivot_limit = 512;\n  // Greedy disjoint-row\
    \ loss bound for equal-magnitude binary rows.\n  bool row_bound = true;\n  bool\
    \ fast_arithmetic = true;\n  // Additional LPs are optional, and NEVER provide\
    \ uncertified pruning.\n  u64 lp_node_interval = 1;\n  int lp_node_limit = 100000;\n\
    \  int lp_pivot_limit = 20000;\n  std::size_t lp_cell_limit = 300000;\n  u64 node_limit\
    \ = std::numeric_limits<u64>::max();\n  double time_limit = 0;  // seconds; 0\
    \ = disabled, soft budget\n};\nstruct Stats {\n  u64 nodes = 0, bound_prunes =\
    \ 0, infeasible_prunes = 0;\n  u64 propagations = 0, bound_changes = 0, objective_fixes\
    \ = 0, lp_fixes = 0;\n  u64 lp_calls = 0, lp_pivots = 0, lp_certificates = 0,\
    \ lp_prunes = 0;\n  u64 clique_prunes = 0, row_prunes = 0, lp_infeasible_prunes\
    \ = 0;\n  u64 presolve_components = 0, presolve_rows = 0, presolve_gcd = 0,\n\
    \      graph_nodes = 0;\n};\nstruct Result {\n  Status status = Status::INFEASIBLE;\n\
    \  bool has_solution = false;\n  i128 value = 0;\n  std::vector<i64> assignment;\n\
    \  Stats stats;\n};\n\nnamespace detail {\nconstexpr i128 SAFE = i128(1) << 124;\n\
    inline i128 abs128(i128 x) {\n  return x < 0 ? -x : x;\n}  // callers avoid INT128_MIN\n\
    inline bool add_safe(i128& x, i128 y) {\n  i128 z;\n  if (__builtin_add_overflow(x,\
    \ y, &z)) return false;\n  x = z;\n  return true;\n}\ninline bool mul_safe(i128\
    \ x, i128 y, i128& z) {\n  return !__builtin_mul_overflow(x, y, &z);\n}\n// Check\
    \ a conservative absolute budget without ever overflowing.\ninline bool budget_add(i128&\
    \ budget, i128 a, i128 b) {\n  assert(a >= 0 && b >= 0 && budget >= 0 && budget\
    \ <= SAFE);\n  if (a && b > (SAFE - budget) / a) return false;\n  budget += a\
    \ * b;\n  return true;\n}\ninline i128 floor_div(i128 a, i128 b) {\n  i128 q =\
    \ a / b, r = a % b;\n  return q - (r < 0);\n}\n\n// Small dense two-phase simplex.\
    \ It is an untrusted numerical oracle:\n// no infeasibility or optimality result\
    \ from this class is used as a proof.\n// Bland-style index tie-breaking, with\
    \ a pivot budget for degeneracy.\nstruct NumericalLP {\n  static constexpr double\
    \ eps = 1e-9;\n  int m, n, limit, pivots = 0, infeasible_row = -1;\n  std::chrono::steady_clock::time_point\
    \ deadline =\n      std::chrono::steady_clock::time_point::max();\n  std::vector<int>\
    \ B, N;\n  std::vector<std::vector<double>> D;\n  NumericalLP(int m_, int n_,\
    \ int lim)\n      : m(m_),\n        n(n_),\n        limit(lim),\n        B(m),\n\
    \        N(n + 1),\n        D(m + 2, std::vector<double>(n + 2)) {\n    for (int\
    \ i = 0; i < m; ++i) B[i] = n + i, D[i][n] = -1;\n    for (int j = 0; j < n; ++j)\
    \ N[j] = j;\n    N[n] = -1;\n    D[m + 1][n] = 1;\n  }\n  bool pivot(int r, int\
    \ s) {\n    if (pivots >= limit || std::chrono::steady_clock::now() >= deadline)\n\
    \      return false;\n    ++pivots;\n    double p = D[r][s];\n    if (!std::isfinite(p)\
    \ || std::abs(p) < eps) return false;\n    double inv = 1 / p;\n    double* __restrict__\
    \ row = D[r].data();\n    for (int i = 0; i < m + 2; ++i)\n      if (i != r) {\n\
    \        double* __restrict__ v = D[i].data();\n        double t = v[s] * inv;\n\
    \        if (t != 0) {\n          for (int j = 0; j < s; ++j) v[j] -= row[j] *\
    \ t;\n          for (int j = s + 1; j < n + 2; ++j) v[j] -= row[j] * t;\n    \
    \    }\n        v[s] = -t;\n      }\n    for (int j = 0; j < s; ++j) row[j] *=\
    \ inv;\n    for (int j = s + 1; j < n + 2; ++j) row[j] *= inv;\n    row[s] = inv;\n\
    \    std::swap(B[r], N[s]);\n    return true;\n  }\n  bool simplex(int phase)\
    \ {\n    int x = (phase == 1 ? m + 1 : m);\n    while (true) {\n      int s =\
    \ -1;\n      for (int j = 0; j <= n; ++j) {\n        if (phase == 2 && N[j] ==\
    \ -1) continue;\n        if (!std::isfinite(D[x][j])) return false;\n        if\
    \ (s == -1 || D[x][j] < D[x][s] - eps ||\n            (std::abs(D[x][j] - D[x][s])\
    \ <= eps && N[j] < N[s]))\n          s = j;\n      }\n      if (s < 0 || D[x][s]\
    \ >= -eps) return true;\n      int r = -1;\n      for (int i = 0; i < m; ++i)\n\
    \        if (D[i][s] > eps) {\n          double val = D[i][n + 1] / D[i][s];\n\
    \          if (!std::isfinite(val)) return false;\n          if (r < 0 || val\
    \ < D[r][n + 1] / D[r][s] - eps ||\n              (std::abs(val - D[r][n + 1]\
    \ / D[r][s]) <= eps && B[i] < B[r]))\n            r = i;\n        }\n      if\
    \ (r < 0 || !pivot(r, s)) return false;\n    }\n  }\n  bool solve(std::vector<double>&\
    \ x, std::vector<double>& y) {\n    int r = -1;\n    for (int i = 0; i < m; ++i)\n\
    \      if (r < 0 || D[i][n + 1] < D[r][n + 1]) r = i;\n    if (r >= 0 && D[r][n\
    \ + 1] < -eps) {\n      if (!pivot(r, n) || !simplex(1) || std::abs(D[m + 1][n\
    \ + 1]) > eps)\n        return false;\n      for (int i = 0; i < m; ++i)\n   \
    \     if (B[i] == -1) {\n          int s = -1;\n          for (int j = 0; j <=\
    \ n; ++j)\n            if (N[j] != -1 && std::abs(D[i][j]) > eps &&\n        \
    \        (s < 0 || std::abs(D[i][j]) > std::abs(D[i][s])))\n              s =\
    \ j;\n          if (s >= 0 && !pivot(i, s)) return false;\n        }\n    }\n\
    \    if (!simplex(2)) return false;\n    extract(x, y);\n    return true;\n  }\n\
    \  void extract(std::vector<double>& x, std::vector<double>& y) const {\n    x.assign(n,\
    \ 0);\n    y.assign(m, 0);\n    for (int i = 0; i < m; ++i)\n      if (B[i] >=\
    \ 0 && B[i] < n) x[B[i]] = D[i][n + 1];\n    for (int j = 0; j <= n; ++j)\n  \
    \    if (N[j] >= n && N[j] < n + m) y[N[j] - n] = D[m][j];\n  }\n  // Same constraint\
    \ matrix and objective, changed original RHSs. The\n  // old basis remains dual\
    \ feasible. Translate basic/nonbasic slacks.\n  void shift_rhs(const std::vector<double>&\
    \ delta) {\n    for (int i = 0; i < m; ++i)\n      if (B[i] >= n) D[i][n + 1]\
    \ += delta[B[i] - n];\n    for (int j = 0; j <= n; ++j)\n      if (N[j] >= n)\
    \ {\n        double d = delta[N[j] - n];\n        if (d != 0)\n          for (int\
    \ i = 0; i <= m; ++i) D[i][n + 1] += D[i][j] * d;\n      }\n  }\n  bool dual_simplex(bool\
    \ dantzig) {\n    infeasible_row = -1;\n    for (int j = 0; j <= n; ++j)\n   \
    \   if (N[j] != -1 && (!std::isfinite(D[m][j]) || D[m][j] < -1e-7))\n        return\
    \ false;\n    while (true) {\n      int r = -1;\n      for (int i = 0; i < m;\
    \ ++i) {\n        if (!std::isfinite(D[i][n + 1])) return false;\n        if (D[i][n\
    \ + 1] < -eps &&\n            (r < 0 ||\n                ((dantzig && pivots <\
    \ 256)\n                        ? (D[i][n + 1] < D[r][n + 1] - eps ||\n      \
    \                        (std::abs(D[i][n + 1] - D[r][n + 1]) <= eps &&\n    \
    \                              B[i] < B[r]))\n                        : B[i] <\
    \ B[r])))\n          r = i;\n      }\n      if (r < 0) return true;\n      int\
    \ s = -1;\n      double ratio = 0;\n      for (int j = 0; j <= n; ++j)\n     \
    \   if (N[j] != -1 && D[r][j] < -eps) {\n          double z = std::max(D[m][j],\
    \ 0.0) / -D[r][j];\n          if (!std::isfinite(z)) return false;\n         \
    \ if (s < 0 || z < ratio - eps ||\n              (std::abs(z - ratio) <= eps &&\
    \ N[j] < N[s]))\n            s = j, ratio = z;\n        }\n      if (s < 0) {\n\
    \        infeasible_row = r;\n        return false;\n      }\n      if (!pivot(r,\
    \ s)) return false;\n    }\n  }\n  std::vector<double> row_multipliers(int r)\
    \ const {\n    std::vector<double> y(m);\n    if (r < m && B[r] >= n) y[B[r] -\
    \ n] = 1;\n    for (int j = 0; j <= n; ++j)\n      if (N[j] >= n && N[j] < n +\
    \ m) y[N[j] - n] = D[r][j];\n    return y;\n  }\n};\n\nstruct Row {\n  Terms a;\n\
    \  i128 rhs;\n};\nstruct Certificate {\n  // score = constant + sum residual_i\
    \ * x_i, divided by scale.\n  i128 scale = 1, constant = 0, upper = 0;\n  std::vector<i128>\
    \ residual;\n  bool valid = false;\n};\n}  // namespace detail\n\nstruct Integer_Program\
    \ {\n  explicit Integer_Program(int n_) : n(n_) {\n    if (n < 0) throw std::invalid_argument(\"\
    negative variable count\");\n    lower.assign(n, 0);\n    upper.assign(n, 1);\n\
    \    objective.assign(n, 0);\n  }\n  void set_bound(int v, i64 lo, i64 hi) {\n\
    \    check_var(v);\n    if (lo > hi) throw std::invalid_argument(\"empty variable\
    \ domain\");\n    lower[v] = lo;\n    upper[v] = hi;\n  }\n  void add_leq(const\
    \ Terms& a, i64 rhs) { add_row(a, rhs, false); }\n  void add_geq(const Terms&\
    \ a, i64 rhs) { add_row(a, rhs, true); }\n  void add_eq(const Terms& a, i64 rhs)\
    \ {\n    // Normalize both sides before modifying the model.\n    auto p = normalize(a,\
    \ rhs, false), q = normalize(a, rhs, true);\n    rows.push_back(std::move(p));\n\
    \    rows.push_back(std::move(q));\n  }\n  void maximize(const std::vector<i64>&\
    \ c) {\n    if (c.size() != std::size_t(n))\n      throw std::invalid_argument(\"\
    objective size\");\n    objective = c;\n  }\n  Result solve(const Options& opt\
    \ = {}) const;\n\n private:\n  int n;\n  std::vector<i64> lower, upper, objective;\n\
    \  std::vector<detail::Row> rows;\n  void check_var(int v) const {\n    if (v\
    \ < 0 || v >= n) throw std::invalid_argument(\"variable index\");\n  }\n  detail::Row\
    \ normalize(const Terms& a, i64 rhs, bool negate) const {\n    Terms t = a, out;\n\
    \    for (auto [v, c] : t) check_var(v);\n    std::sort(t.begin(), t.end());\n\
    \    for (std::size_t i = 0; i < t.size();) {\n      int v = t[i].first;\n   \
    \   i128 c = 0;\n      do {\n        c += i128(t[i++].second);\n      } while\
    \ (i < t.size() && t[i].first == v);\n      if (negate) c = -c;\n      if (c <\
    \ std::numeric_limits<i64>::min() ||\n          c > std::numeric_limits<i64>::max())\n\
    \        throw std::overflow_error(\"merged coefficient outside int64\");\n  \
    \    if (c) out.emplace_back(v, i64(c));\n    }\n    return {std::move(out), negate\
    \ ? -i128(rhs) : i128(rhs)};\n  }\n  void add_row(const Terms& a, i64 rhs, bool\
    \ negate) {\n    rows.push_back(normalize(a, rhs, negate));\n  }\n\n  struct Search\
    \ {\n    const Integer_Program& P;\n    const Options& O;\n    Result R;\n   \
    \ int n, m;\n    std::vector<i64> l, h;\n    std::vector<std::vector<std::pair<int,\
    \ i64>>> occurrence;\n    std::vector<i128> mn;\n    std::vector<double> priority,\
    \ activity, hint;\n    std::vector<unsigned> conflicts;\n    std::vector<std::vector<u64>>\
    \ adjacent;\n    std::vector<int> weight_order, rank;\n    bool clique_dominant\
    \ = false, dynamic_lp_enabled = false;\n    std::unique_ptr<detail::NumericalLP>\
    \ warm;\n    std::vector<int> warm_active;\n    std::vector<i64> warm_base, warm_lo,\
    \ warm_hi;\n    std::vector<double> warm_scale;\n    double warm_obj_scale = 1;\n\
    \    bool lp_proven_infeasible = false;\n    std::vector<u64> remaining, eligible;\n\
    \    std::vector<unsigned char> used;\n    struct Cardinality {\n      std::vector<int>\
    \ v;\n      int row;\n      i64 magnitude;\n    };\n    std::vector<Cardinality>\
    \ cardinality;\n\n    std::vector<int> queue;\n    std::vector<unsigned char>\
    \ queued;\n    std::size_t qpos = 0;\n    struct Change {\n      int v;\n    \
    \  i64 l, h;\n    };\n    std::vector<Change> trail;\n    i128 obj_upper = 0;\n\
    \    detail::Certificate cert;\n    const std::chrono::steady_clock::time_point\
    \ start =\n        std::chrono::steady_clock::now();\n\n    Search(const Integer_Program&\
    \ p, const Options& o)\n        : P(p),\n          O(o),\n          n(p.n),\n\
    \          m(int(p.rows.size())),\n          l(p.lower),\n          h(p.upper),\n\
    \          occurrence(n),\n          mn(m),\n          priority(n),\n        \
    \  activity(n),\n          conflicts(n),\n          queued(m) {}\n\n    bool expired()\
    \ const {\n      return O.time_limit > 0 && std::chrono::duration<double>(\n \
    \                                    std::chrono::steady_clock::now() - start)\n\
    \                                         .count() >= O.time_limit;\n    }\n \
    \   static i128 best(i128 c, i64 lo, i64 hi) {\n      return c * (c >= 0 ? i128(hi)\
    \ : i128(lo));\n    }\n    static i128 worst(i64 c, i64 lo, i64 hi) {\n      return\
    \ i128(c) * (c >= 0 ? i128(lo) : i128(hi));\n    }\n    bool initialize() {\n\
    \      using namespace detail;\n      i128 budget = 0;\n      for (int v = 0;\
    \ v < n; ++v) {\n        if (!budget_add(budget, abs128(i128(P.objective[v])),\n\
    \                std::max(abs128(i128(l[v])), abs128(i128(h[v])))))\n        \
    \  return false;\n        obj_upper += best(P.objective[v], l[v], h[v]);\n   \
    \   }\n      for (int i = 0; i < m; ++i) {\n        budget = abs128(P.rows[i].rhs);\n\
    \        for (auto [v, c] : P.rows[i].a) {\n          if (!budget_add(budget,\
    \ abs128(i128(c)),\n                  std::max(abs128(i128(l[v])), abs128(i128(h[v])))))\n\
    \            return false;\n          occurrence[v].emplace_back(i, c);\n    \
    \      mn[i] += worst(c, l[v], h[v]);\n          priority[v] +=\n            \
    \  1.0 /\n              std::sqrt(double(std::max<std::size_t>(1, P.rows[i].a.size())));\n\
    \        }\n        enqueue(i);\n      }\n      for (int v = 0; v < n; ++v) {\n\
    \        priority[v] += 0.12 * std::log1p(double(abs128(i128(P.objective[v]))));\n\
    \        // A variable absent from the constraints can immediately be optimized.\n\
    \        if (occurrence[v].empty()) {\n          i64 x = P.objective[v] >= 0 ?\
    \ h[v] : l[v];\n          change(v, x, x);\n        }\n      }\n      return true;\n\
    \    }\n    void enqueue(int i) {\n      if (!queued[i]) {\n        queued[i]\
    \ = 1;\n        queue.push_back(i);\n      }\n    }\n    void clear_queue() {\n\
    \      for (std::size_t i = qpos; i < queue.size(); ++i) queued[queue[i]] = 0;\n\
    \      queue.clear();\n      qpos = 0;\n    }\n    void update(int v, i64 nl,\
    \ i64 nh, bool forward) {\n      i64 ol = l[v], oh = h[v];\n      obj_upper +=\
    \ best(P.objective[v], nl, nh) - best(P.objective[v], ol, oh);\n      if (cert.valid)\n\
    \        cert.upper +=\n            best(cert.residual[v], nl, nh) - best(cert.residual[v],\
    \ ol, oh);\n      l[v] = nl;\n      h[v] = nh;\n      for (auto [i, c] : occurrence[v])\
    \ {\n        i128 d = worst(c, nl, nh) - worst(c, ol, oh);\n        if (d) {\n\
    \          mn[i] += d;\n          if (forward) enqueue(i);\n        }\n      }\n\
    \    }\n    void change(int v, i64 nl, i64 nh) {\n      assert(l[v] <= nl && nl\
    \ <= nh && nh <= h[v]);\n      if (l[v] == nl && h[v] == nh) return;\n      trail.push_back({v,\
    \ l[v], h[v]});\n      ++R.stats.bound_changes;\n      update(v, nl, nh, true);\n\
    \    }\n    void undo(std::size_t mark) {\n      clear_queue();\n      while (trail.size()\
    \ > mark) {\n        auto ch = trail.back();\n        trail.pop_back();\n    \
    \    update(ch.v, ch.l, ch.h, false);\n      }\n    }\n    void conflict(int i)\
    \ {\n      if (!O.activity) return;\n      for (auto [v, c] : P.rows[i].a) {\n\
    \        if (conflicts[v] < std::numeric_limits<unsigned>::max()) {\n        \
    \  ++conflicts[v];\n          // Recompute only on powers of two; no logarithm\
    \ in the hot\n          // variable-selection loop. Approximate conflict activity.\n\
    \          if (O.fast_arithmetic && !(conflicts[v] & (conflicts[v] - 1)))\n  \
    \          activity[v] = 0.8 * std::log1p(double(conflicts[v]));\n          else\
    \ if (!O.fast_arithmetic)\n            activity[v] += 1.0;\n        }\n      }\n\
    \    }\n    bool propagate() {\n      u64 visits = 0, cap = O.propagation_visit_limit\n\
    \                                ? O.propagation_visit_limit\n               \
    \                 : 1024 + 8 * (u64(n) + u64(m));\n      while (qpos < queue.size())\
    \ {\n        if (visits++ >= cap || ((visits & 255) == 0 && expired())) {\n  \
    \        // Not reaching a fixed point is allowed. All pending rows\n        \
    \  // must nevertheless be checked for current infeasibility,\n          // especially\
    \ if we are at a complete assignment.\n          for (std::size_t j = qpos; j\
    \ < queue.size(); ++j) {\n            int i = queue[j];\n            if (mn[i]\
    \ > P.rows[i].rhs) {\n              conflict(i);\n              clear_queue();\n\
    \              return false;\n            }\n          }\n          clear_queue();\n\
    \          return true;\n        }\n        int i = queue[qpos++];\n        queued[i]\
    \ = 0;\n        ++R.stats.propagations;\n        i128 slack = P.rows[i].rhs -\
    \ mn[i];\n        if (slack < 0) {\n          conflict(i);\n          clear_queue();\n\
    \          return false;\n        }\n        if (!O.propagate) continue;\n   \
    \     for (auto [v, c] : P.rows[i].a) {\n          i128 span = i128(h[v]) - l[v];\n\
    \          if (!span) continue;\n          i128 a = detail::abs128(i128(c));\n\
    \          if (O.fast_arithmetic && slack >= a * span) continue;\n          i128\
    \ k = slack / a;\n          if (k >= span) continue;\n          // Tightening\
    \ only the non-minimizing endpoint does not change\n          // this row's minimum,\
    \ so slack remains valid throughout the loop.\n          if (c > 0)\n        \
    \    change(v, l[v], i64(i128(l[v]) + k));\n          else\n            change(v,\
    \ i64(i128(h[v]) - k), h[v]);\n        }\n      }\n      clear_queue();\n    \
    \  return true;\n    }\n    bool bound_prune() {\n      if (!R.has_solution) return\
    \ false;\n      if (obj_upper <= R.value) {\n        ++R.stats.bound_prunes;\n\
    \        return true;\n      }\n      if (cert.valid && detail::floor_div(cert.upper,\
    \ cert.scale) <= R.value) {\n        ++R.stats.bound_prunes;\n        ++R.stats.lp_prunes;\n\
    \        return true;\n      }\n      return false;\n    }\n    // Fix from an\
    \ exact objective bound: each move from the best endpoint\n    // loses |coefficient|\
    \ in the numerator. Only strictly improving\n    // solutions need be retained,\
    \ since we keep an incumbent.\n    template <class C>\n    void fix(const C& c,\
    \ i128 ub, i128 scale, bool lp) {\n      if (!R.has_solution) return;\n      i128\
    \ target;\n      if (!detail::mul_safe(R.value + 1, scale, target)) return;\n\
    \      i128 gap;\n      if (__builtin_sub_overflow(ub, target, &gap) || gap <\
    \ 0) return;\n      for (int v = 0; v < n; ++v) {\n        i128 a = c[v];\n  \
    \      if (!a || l[v] == h[v]) continue;\n        i128 span = i128(h[v]) - l[v];\n\
    \        i128 aa = detail::abs128(a);\n        if (O.fast_arithmetic && gap >=\
    \ aa * span) continue;\n        i128 k = gap / aa;\n        if (k >= span) continue;\n\
    \        if (a > 0)\n          change(v, i64(i128(h[v]) - k), h[v]);\n       \
    \ else\n          change(v, l[v], i64(i128(l[v]) + k));\n        if (lp)\n   \
    \       ++R.stats.lp_fixes;\n        else\n          ++R.stats.objective_fixes;\n\
    \      }\n    }\n    bool feasible_candidate(const std::vector<i64>& x) {\n  \
    \    i128 value = 0;\n      for (int v = 0; v < n; ++v) {\n        if (x[v] <\
    \ l[v] || x[v] > h[v]) return false;\n        value += i128(P.objective[v]) *\
    \ x[v];\n      }\n      if (R.has_solution && value <= R.value) return false;\n\
    \      for (int i = 0; i < m; ++i) {\n        i128 sum = 0;\n        for (auto\
    \ [v, c] : P.rows[i].a) sum += i128(c) * x[v];\n        if (sum > P.rows[i].rhs)\
    \ return false;\n      }\n      R.has_solution = true;\n      R.value = value;\n\
    \      R.assignment = x;\n      return true;\n    }\n    // Feasible anchor +\
    \ one-coordinate objective improvements. This\n    // does not certify optimality,\
    \ but supplies a cheap incumbent for\n    // packing/covering and monotone bounded-integer\
    \ problems.\n    void greedy_root() {\n      if (n > 4000 || expired()) return;\n\
    \      std::vector<int> order;\n      for (int v = 0; v < n; ++v)\n        if\
    \ (l[v] != h[v] && P.objective[v]) order.push_back(v);\n      if (order.empty())\
    \ return;\n      std::vector<i64> opposite = l;\n      for (int v : order)\n \
    \       if (P.objective[v] < 0) opposite[v] = h[v];\n      std::vector<i128> slack(m);\n\
    \      for (int strategy = 0; strategy < 2; ++strategy) {\n        std::sort(order.begin(),\
    \ order.end(), [&](int a, int b) {\n          double ca = std::abs(double(P.objective[a])),\n\
    \                 cb = std::abs(double(P.objective[b]));\n          if (strategy)\
    \ {\n            ca /= std::sqrt(1.0 + double(occurrence[a].size()));\n      \
    \      cb /= std::sqrt(1.0 + double(occurrence[b].size()));\n          }\n   \
    \       return ca == cb ? a < b : ca > cb;\n        });\n        for (int anchor\
    \ = 0; anchor < 3; ++anchor) {\n          if (expired()) return;\n          if\
    \ (anchor == 1 && opposite == l) continue;\n          if (anchor == 2 && (opposite\
    \ == h || l == h)) continue;\n          auto x = (anchor == 0 ? l : anchor ==\
    \ 1 ? opposite : h);\n          if (!feasible_anchor(x, slack)) continue;\n  \
    \        for (int v : order) {\n            bool up = P.objective[v] > 0;\n  \
    \          i128 k = up ? i128(h[v]) - x[v] : i128(x[v]) - l[v];\n            if\
    \ (!k) continue;\n            for (auto [i, a] : occurrence[v]) {\n          \
    \    i128 b = up ? i128(a) : -i128(a);\n              if (b > 0 && k * b > slack[i])\
    \ k = slack[i] / b;\n            }\n            if (k) {\n              i128 d\
    \ = up ? k : -k;\n              x[v] = i64(i128(x[v]) + d);\n              for\
    \ (auto [i, a] : occurrence[v]) slack[i] -= i128(a) * d;\n            }\n    \
    \      }\n          feasible_candidate(x);\n        }\n      }\n    }\n    bool\
    \ feasible_anchor(const std::vector<i64>& x, std::vector<i128>& slack) {\n   \
    \   for (int i = 0; i < m; ++i) {\n        i128 b = P.rows[i].rhs;\n        for\
    \ (auto [v, a] : P.rows[i].a) b -= i128(a) * x[v];\n        if (b < 0) return\
    \ false;\n        slack[i] = b;\n      }\n      return true;\n    }\n    // Build\
    \ an exact Lagrangian upper bound from ANY nonnegative\n    // multipliers, including\
    \ inaccurately calculated floating multipliers.\n    // For all feasible x:\n\
    \    // S*c*x <= sum_i y_i*b_i + (S*c - A^T*y)*x, y_i >= 0.\n    detail::Certificate\
    \ make_certificate(\n        const std::vector<double>& y, bool zero_objective\
    \ = false) {\n      using namespace detail;\n      Certificate C;\n      // Try\
    \ a fixed denominator first. Large multipliers that cannot be\n      // represented\
    \ are simply discarded; this never invalidates the bound.\n      C.scale = i128(1)\
    \ << 20;\n      C.residual.resize(n);\n      for (int v = 0; v < n; ++v)\n   \
    \     C.residual[v] = zero_objective ? 0 : C.scale * i128(P.objective[v]);\n \
    \     bool any = false;\n      for (int i = 0; i < m; ++i) {\n        double z\
    \ = y[i] * double(C.scale);\n        if (!std::isfinite(z) || z < 0.5 || z > double(u64(1)\
    \ << 50)) continue;\n        i128 a = i128(std::llround(z)), p;\n        if (a\
    \ <= 0 || a > (i128(1) << 50)) continue;\n        any = true;\n        if (!mul_safe(a,\
    \ P.rows[i].rhs, p) || !add_safe(C.constant, p))\n          return {};\n     \
    \   for (auto [v, c] : P.rows[i].a) {\n          if (!mul_safe(a, i128(c), p)\
    \ || !add_safe(C.residual[v], -p))\n            return {};\n        }\n      }\n\
    \      if (!any || C.constant < -SAFE || C.constant > SAFE) return {};\n     \
    \ i128 budget = abs128(C.constant);\n      C.upper = C.constant;\n      for (int\
    \ v = 0; v < n; ++v) {\n        i128 a = C.residual[v];\n        // Use ORIGINAL\
    \ bounds, not current bounds: certificate may survive\n        // rollback.\n\
    \        if (a < -SAFE || a > SAFE ||\n            !budget_add(budget, abs128(a),\n\
    \                std::max(abs128(i128(P.lower[v])), abs128(i128(P.upper[v])))))\n\
    \          return {};\n        C.upper += best(a, l[v], h[v]);\n      }\n    \
    \  C.valid = true;\n      ++R.stats.lp_certificates;\n      return C;\n    }\n\
    \    detail::Certificate accept_lp(const std::vector<int>& active,\n        const\
    \ std::vector<i64>& base, const std::vector<double>& scale,\n        double os,\
    \ const std::vector<double>& x, std::vector<double>& y,\n        bool hints) {\n\
    \      for (int i = 0; i < m; ++i) y[i] *= os / scale[i];\n      std::vector<i64>\
    \ candidate = l;\n      bool candidate_ok = true;\n      if (hints) hint.assign(n,\
    \ std::numeric_limits<double>::quiet_NaN());\n      for (int j = 0; j < int(active.size());\
    \ ++j) {\n        int v = active[j];\n        double z = x[j] + double(base[v]);\n\
    \        if (!std::isfinite(z)) {\n          candidate_ok = false;\n         \
    \ continue;\n        }\n        if (hints && std::abs(z) < 1e15) hint[v] = z;\n\
    \        double r = std::round(z);\n        if (r <= double(l[v]))\n         \
    \ candidate[v] = l[v];\n        else if (r >= double(h[v]))\n          candidate[v]\
    \ = h[v];\n        else if (r > -0x1p63 && r < 0x1p63)\n          candidate[v]\
    \ = i64(r);\n        else\n          candidate_ok = false;\n      }\n      if\
    \ (candidate_ok) feasible_candidate(candidate);\n      return make_certificate(y);\n\
    \    }\n    void set_deadline(detail::NumericalLP& L) const {\n      if (O.time_limit\
    \ > 0 && O.time_limit < 1e8)\n        L.deadline =\n            start +\n    \
    \        std::chrono::duration_cast<std::chrono::steady_clock::duration>(\n  \
    \              std::chrono::duration<double>(O.time_limit));\n    }\n    detail::Certificate\
    \ reoptimize() {\n      int k = int(warm_active.size());\n      if (expired())\
    \ return {};\n      ++R.stats.lp_calls;\n      std::vector<double> delta(m + 2\
    \ * k);\n      for (int j = 0; j < k; ++j) {\n        int v = warm_active[j];\n\
    \        delta[m + j] = double(i128(h[v]) - warm_hi[v]);\n        delta[m + k\
    \ + j] = double(i128(warm_lo[v]) - l[v]);\n        warm_lo[v] = l[v];\n      \
    \  warm_hi[v] = h[v];\n      }\n      warm->shift_rhs(delta);\n      warm->pivots\
    \ = 0;\n      warm->limit = O.warm_pivot_limit;\n      bool ok = warm->dual_simplex(O.dual_dantzig);\n\
    \      R.stats.lp_pivots += warm->pivots;\n      if (!ok) {\n        if (warm->infeasible_row\
    \ >= 0) {\n          auto y = warm->row_multipliers(warm->infeasible_row);\n \
    \         for (int i = 0; i < m; ++i) y[i] /= warm_scale[i];\n          auto proof\
    \ = make_certificate(y, true);\n          if (proof.valid && proof.upper < 0)\
    \ lp_proven_infeasible = true;\n        }\n        return {};  // A later RHS\
    \ change may restore primal feasibility.\n      }\n      std::vector<double> x,\
    \ y;\n      warm->extract(x, y);\n      return accept_lp(warm_active, warm_base,\
    \ warm_scale, warm_obj_scale, x, y,\n          O.local_lp_hint);\n    }\n    //\
    \ LP dimensions exclude root-fixed variables. All solver results\n    // are heuristic\
    \ suggestions; only the exact certificate is trusted.\n    detail::Certificate\
    \ lp(bool root) {\n      lp_proven_infeasible = false;\n      if (!root && warm)\
    \ return reoptimize();\n      std::vector<int> active, index(n, -1);\n      for\
    \ (int v = 0; v < n; ++v)\n        if (l[v] != h[v]) {\n          index[v] = int(active.size());\n\
    \          active.push_back(v);\n        }\n      int k = int(active.size());\n\
    \      if (!k || k > 1000 || m > 10000) return {};\n      bool remember = root\
    \ && O.warm_lp && dynamic_lp_enabled;\n      if (remember &&\n          (std::size_t(m)\
    \ + 2 * k + 2) * (std::size_t(k) + 2) > O.lp_cell_limit)\n        remember = false;\n\
    \      int bound_rows = k * (remember ? 2 : 1);\n      if ((std::size_t(m) + bound_rows\
    \ + 2) * (std::size_t(k) + 2) >\n          O.lp_cell_limit)\n        return {};\n\
    \      if (expired()) return {};\n      ++R.stats.lp_calls;\n      auto ptr =\
    \ std::make_unique<detail::NumericalLP>(\n          m + bound_rows, k, O.lp_pivot_limit);\n\
    \      auto& L = *ptr;\n      set_deadline(L);\n      // Shift x=l+z, 0<=z<=h-l.\
    \ Normalize rows and undo the\n      // scaling when interpreting multipliers.\n\
    \      std::vector<double> scale(m, 1);\n      for (int i = 0; i < m; ++i) {\n\
    \        i128 rhs = P.rows[i].rhs;\n        double s = 1;\n        for (auto [v,\
    \ c] : P.rows[i].a) {\n          rhs -= i128(c) * l[v];\n          if (index[v]\
    \ >= 0) s = std::max(s, std::abs(double(c)));\n        }\n        scale[i] = s;\n\
    \        for (auto [v, c] : P.rows[i].a)\n          if (index[v] >= 0) L.D[i][index[v]]\
    \ = double(c) / s;\n        L.D[i][k + 1] = double(rhs) / s;\n      }\n      double\
    \ os = 1;\n      for (int v : active) os = std::max(os, std::abs(double(P.objective[v])));\n\
    \      for (int j = 0; j < k; ++j) {\n        int v = active[j];\n        L.D[m\
    \ + j][j] = 1;\n        L.D[m + j][k + 1] = double(i128(h[v]) - l[v]);\n     \
    \   if (remember) L.D[m + k + j][j] = -1;\n        L.D[m + bound_rows][j] = -double(P.objective[v])\
    \ / os;\n      }\n      std::vector<double> x, y;\n      bool solved = L.solve(x,\
    \ y);\n      R.stats.lp_pivots += L.pivots;\n      if (!solved) {\n        //\
    \ Phase-I dual multipliers may provide a certificate of infeasibility.\n     \
    \   // A numerical failure without a certificate is ignored.\n        auto y1\
    \ = L.row_multipliers(L.m + 1);\n        for (int i = 0; i < m; ++i) y1[i] /=\
    \ scale[i];\n        auto proof = make_certificate(y1, true);\n        if (proof.valid\
    \ && proof.upper < 0) lp_proven_infeasible = true;\n        return {};\n     \
    \ }\n      auto C = accept_lp(active, l, scale, os, x, y, root || O.local_lp_hint);\n\
    \      if (remember) {\n        warm = std::move(ptr);\n        warm_active =\
    \ std::move(active);\n        warm_base = warm_lo = l;\n        warm_hi = h;\n\
    \        warm_scale = std::move(scale);\n        warm_obj_scale = os;\n      }\n\
    \      return C;\n    }\n    // A binary variable's objective-preferred endpoint\
    \ increases a row\n    // when sign(a) = sign(c). Two such endpoints conflict\
    \ whenever their\n    // combined increase exceeds the slack at the minimum activity.\n\
    \    // Root implications stay valid even after backtracking.\n    void initialize_combinatorial_bounds()\
    \ {\n      if (O.clique_bound && n <= 2048) {\n        weight_order.resize(n);\n\
    \        for (int v = 0; v < n; ++v) weight_order[v] = v;\n        std::sort(weight_order.begin(),\
    \ weight_order.end(), [&](int a, int b) {\n          return detail::abs128(i128(P.objective[a]))\
    \ >\n                 detail::abs128(i128(P.objective[b]));\n        });\n   \
    \     rank.resize(n);\n        for (int r = 0; r < n; ++r) rank[weight_order[r]]\
    \ = r;\n        int W = (n + 63) / 64;\n        adjacent.assign(n, std::vector<u64>(W));\n\
    \        u64 edges = 0, full_conflict_rows = 0, pair_budget = 10000000;\n    \
    \    for (int i = 0; i < m; ++i) {\n          if ((i & 255) == 0 && expired())\
    \ break;\n          i128 slack = P.rows[i].rhs - mn[i];\n          std::vector<std::pair<int,\
    \ i128>> vs;\n          for (auto [v, c] : P.rows[i].a)\n            if (i128(h[v])\
    \ - l[v] == 1 && P.objective[v] &&\n                (c > 0) == (P.objective[v]\
    \ > 0))\n              vs.emplace_back(v, detail::abs128(i128(c)));\n        \
    \  if (vs.size() < 2) continue;\n          i128 biggest = 0, second = 0;\n   \
    \       for (auto [v, a] : vs) {\n            if (a > biggest)\n             \
    \ second = biggest, biggest = a;\n            else if (a > second)\n         \
    \     second = a;\n          }\n          if (biggest + second <= slack) continue;\n\
    \          u64 pairs = u64(vs.size()) * (vs.size() - 1) / 2;\n          if (pairs\
    \ > pair_budget) continue;\n          pair_budget -= pairs;\n          u64 count\
    \ = 0;\n          for (std::size_t a = 0; a < vs.size(); ++a)\n            for\
    \ (std::size_t b = 0; b < a; ++b) {\n              if (vs[a].second + vs[b].second\
    \ <= slack) continue;\n              int x = rank[vs[a].first], y = rank[vs[b].first];\n\
    \              adjacent[x][y / 64] |= u64(1) << (y % 64);\n              adjacent[y][x\
    \ / 64] |= u64(1) << (x % 64);\n              ++edges;\n              ++count;\n\
    \            }\n          if (vs.size() >= 2 && count == u64(vs.size()) * (vs.size()\
    \ - 1) / 2)\n            ++full_conflict_rows;\n        }\n        clique_dominant\
    \ =\n            full_conflict_rows > 0 && full_conflict_rows * 2 >= u64(m);\n\
    \        if (!edges)\n          adjacent.clear();\n        else {\n          remaining.resize(W);\n\
    \          eligible.resize(W);\n        }\n      }\n      if (O.row_bound && !(O.adaptive_lp\
    \ && clique_dominant)) {\n        for (int i = 0; i < m; ++i) {\n          Cardinality\
    \ C;\n          C.row = i;\n          C.magnitude = 0;\n          bool ok = true;\n\
    \          for (auto [v, c] : P.rows[i].a)\n            if (l[v] != h[v]) {\n\
    \              if (i128(h[v]) - l[v] != 1 ||\n                  c == std::numeric_limits<i64>::min())\
    \ {\n                ok = false;\n                break;\n              }\n  \
    \            i64 a = c > 0 ? c : -c;\n              if (C.magnitude && C.magnitude\
    \ != a) {\n                ok = false;\n                break;\n             \
    \ }\n              C.magnitude = a;\n              if (P.objective[v] && (c >\
    \ 0) == (P.objective[v] > 0))\n                C.v.push_back(v);\n           \
    \ }\n          if (ok && C.v.size() >= 2) {\n            std::sort(C.v.begin(),\
    \ C.v.end(), [&](int a, int b) {\n              return detail::abs128(i128(P.objective[a]))\
    \ <\n                     detail::abs128(i128(P.objective[b]));\n            });\n\
    \            cardinality.push_back(std::move(C));\n          }\n        }\n  \
    \      // Short rows typically offer better loss per claimed variable.\n     \
    \   std::sort(cardinality.begin(), cardinality.end(),\n            [](const auto&\
    \ a, const auto& b) {\n              return a.v.size() < b.v.size();\n       \
    \     });\n        used.resize(n);\n      }\n    }\n    bool combinatorial_prune()\
    \ {\n      i128 gap = obj_upper - R.value;\n      if (!adjacent.empty()) {\n \
    \       std::fill(remaining.begin(), remaining.end(), 0);\n        for (int r\
    \ = 0; r < n; ++r) {\n          int v = weight_order[r];\n          if (!P.objective[v])\
    \ break;\n          if (i128(h[v]) - l[v] == 1) remaining[r / 64] |= u64(1) <<\
    \ (r % 64);\n        }\n        i128 loss = 0;\n        for (std::size_t w = 0;\
    \ w < remaining.size(); ++w)\n          while (remaining[w]) {\n            int\
    \ r = int(w * 64 + __builtin_ctzll(remaining[w]));\n            remaining[w] &=\
    \ remaining[w] - 1;\n            for (std::size_t k = w; k < eligible.size();\
    \ ++k)\n              eligible[k] = remaining[k] & adjacent[r][k];\n         \
    \   for (std::size_t j = w; j < eligible.size(); ++j)\n              while (eligible[j])\
    \ {\n                int q = int(j * 64 + __builtin_ctzll(eligible[j]));\n   \
    \             remaining[j] &= ~(u64(1) << (q % 64));\n                loss +=\
    \ detail::abs128(i128(P.objective[weight_order[q]]));\n                if (loss\
    \ >= gap) {\n                  ++R.stats.clique_prunes;\n                  ++R.stats.bound_prunes;\n\
    \                  return true;\n                }\n                for (std::size_t\
    \ k = j; k < eligible.size(); ++k)\n                  eligible[k] &= adjacent[q][k];\n\
    \              }\n          }\n      }\n      if (!cardinality.empty()) {\n  \
    \      std::fill(used.begin(), used.end(), 0);\n        i128 loss = 0;\n     \
    \   for (auto& C : cardinality) {\n          // For the currently unassigned,\
    \ unclaimed preferred endpoints,\n          // at most floor(slack / magnitude)\
    \ can hold. The others incur\n          // their objective loss. Ignoring used\
    \ vertices is conservative.\n          int cnt = 0;\n          for (int v : C.v)\n\
    \            if (!used[v] && l[v] < h[v]) ++cnt;\n          i128 slack = P.rows[C.row].rhs\
    \ - mn[C.row];\n          if (slack >= i128(cnt) * C.magnitude) continue;\n  \
    \        int k = cnt - int(slack / C.magnitude);\n          for (int v : C.v)\n\
    \            if (!used[v] && l[v] < h[v]) {\n              if (k > 0) {\n    \
    \            loss += detail::abs128(i128(P.objective[v]));\n                --k;\n\
    \              }\n              used[v] = 1;\n            }\n          if (loss\
    \ >= gap) {\n            ++R.stats.row_prunes;\n            ++R.stats.bound_prunes;\n\
    \            return true;\n          }\n        }\n      }\n      return false;\n\
    \    }\n    int select() {\n      int vbest = -1;\n      double scorebest = -1;\n\
    \      for (int v = 0; v < n; ++v)\n        if (l[v] < h[v]) {\n          double\
    \ score =\n              priority[v] +\n              (O.activity ? (O.fast_arithmetic\
    \ ? activity[v]\n                                               : 0.8 * std::log1p(activity[v]))\n\
    \                          : 0);\n          if (O.lp_branch && !hint.empty() &&\
    \ std::isfinite(hint[v]) &&\n              hint[v] > double(l[v]) && hint[v] <\
    \ double(h[v])) {\n            double f = hint[v] - std::floor(hint[v]);\n   \
    \         score +=\n                (O.strong_lp_branch && (!O.adaptive_reopt\
    \ || dynamic_lp_enabled)\n                        ? 6.0 + 0.3 * score\n      \
    \                  : 1.5) *\n                std::min(f, 1 - f);\n          }\n\
    \          if (vbest < 0 || score > scorebest) vbest = v, scorebest = score;\n\
    \        }\n      return vbest;\n    }\n    struct Frame {\n      std::size_t\
    \ mark;\n      int v;\n      i64 split;\n      bool high_first;\n    };\n    void\
    \ branch(const Frame& f, bool first) {\n      bool high = (first == f.high_first);\n\
    \      if (high)\n        change(f.v, f.split + 1, h[f.v]);\n      else\n    \
    \    change(f.v, l[f.v], f.split);\n    }\n    Frame split(int v) {\n      i64\
    \ mid = i64(i128(l[v]) + (i128(h[v]) - l[v]) / 2);\n      bool high = P.objective[v]\
    \ > 0;\n      if (O.lp_branch && !hint.empty() && std::isfinite(hint[v])) {\n\
    \        double z = hint[v];\n        // Use LP splitting for fractional values\
    \ inside the central half;\n        // otherwise retain balanced splitting for\
    \ huge general domains.\n        double a = double(l[v]), b = double(h[v]);\n\
    \        if (z > a + 0.25 * (b - a) && z < b - 0.25 * (b - a) && z == z &&\n \
    \           std::abs(z) < 1e15) {\n          i64 f = i64(std::floor(z));\n   \
    \       if (l[v] <= f && f < h[v]) mid = f;\n        }\n        high = z > double(mid)\
    \ + 0.5;\n      }\n      return {trail.size(), v, mid, high};\n    }\n    // Root-only\
    \ simplification and decomposition. Original arithmetic\n    // budgets have already\
    \ been validated by initialize().\n    std::optional<Result> presolve() {\n  \
    \    if (!O.presolve || O.node_limit == 0 || n == 0 || expired()) return {};\n\
    \      using namespace detail;\n      std::vector<int> parent(n), size(n, 1);\n\
    \      std::iota(parent.begin(), parent.end(), 0);\n      auto root = [&](int\
    \ v) {\n        while (parent[v] != v) v = parent[v] = parent[parent[v]];\n  \
    \      return v;\n      };\n      auto merge = [&](int a, int b) {\n        a\
    \ = root(a);\n        b = root(b);\n        if (a == b) return;\n        if (size[a]\
    \ < size[b]) std::swap(a, b);\n        parent[b] = a;\n        size[a] += size[b];\n\
    \      };\n      struct Reduced {\n        int i;\n        i128 rhs;\n       \
    \ u64 g;\n      };\n      std::vector<Reduced> simple;\n      simple.reserve(m);\n\
    \      std::vector<unsigned char> used_var(n);\n      u64 gcd_count = 0;\n   \
    \   for (int i = 0; i < m; ++i) {\n        const auto& row = P.rows[i];\n    \
    \    i128 rhs = row.rhs, maxval = 0, minval = 0;\n        u64 g = 0;\n       \
    \ int first = -1;\n        // Compute row interval first; fixed-variable terms\
    \ are absorbed.\n        for (auto [v, c] : row.a) {\n          if (l[v] == h[v])\n\
    \            rhs -= i128(c) * l[v];\n          else {\n            maxval += best(c,\
    \ l[v], h[v]);\n            minval += worst(c, l[v], h[v]);\n            if (g\
    \ != 1) g = std::gcd(g, u64(abs128(i128(c))));\n            if (first < 0) first\
    \ = v;\n          }\n        }\n        if (minval > rhs) {\n          R.status\
    \ = Status::INFEASIBLE;\n          ++R.stats.infeasible_prunes;\n          return\
    \ R;\n        }\n        if (maxval <= rhs) continue;\n        assert(g > 0 &&\
    \ first >= 0);\n        if (g > 1) {\n          rhs = floor_div(rhs, i128(g));\n\
    \          ++gcd_count;\n        }\n        for (auto [v, c] : row.a)\n      \
    \    if (l[v] != h[v]) {\n            used_var[v] = 1;\n            merge(v, first);\n\
    \          }\n        simple.push_back({i, rhs, g});\n      }\n      // Components\
    \ consist only of variables that still occur in a row.\n      std::vector<int>\
    \ comp(n, -1), local(n, -1);\n      std::vector<std::vector<int>> groups;\n  \
    \    for (int v = 0; v < n; ++v)\n        if (used_var[v]) {\n          int r\
    \ = root(v);\n          if (comp[r] < 0) {\n            comp[r] = int(groups.size());\n\
    \            groups.emplace_back();\n          }\n          local[v] = int(groups[comp[r]].size());\n\
    \          groups[comp[r]].push_back(v);\n        }\n      int active = 0;\n \
    \     for (auto& g : groups) active += int(g.size());\n      // Do not rebuild\
    \ an effectively unchanged model. The unchanged\n      // path retains the v1\
    \ search and its original branching order.\n      if (groups.size() == 1 && !gcd_count\
    \ && i64(active) * 5 >= i64(n) * 4 &&\n          i64(simple.size()) * 5 >= i64(m)\
    \ * 4)\n        return {};\n      R.stats.presolve_components = groups.size();\n\
    \      R.stats.presolve_rows = u64(m) - simple.size();\n      R.stats.presolve_gcd\
    \ = gcd_count;\n      std::vector<std::vector<Row>> by_component(groups.size());\n\
    \      for (auto r : simple) {\n        Row row;\n        row.rhs = r.rhs;\n \
    \       int id = -1;\n        for (auto [v, c] : P.rows[r.i].a)\n          if\
    \ (l[v] != h[v]) {\n            if (id < 0) id = comp[root(v)];\n            row.a.emplace_back(local[v],\
    \ i64(i128(c) / r.g));\n          }\n        by_component[id].push_back(std::move(row));\n\
    \      }\n      // Detect contradictory opposite rows and remove duplicate\n \
    \     // inequalities after integer gcd tightening. Sorting is limited\n     \
    \ // to models where at least one row was actually tightened.\n      if (gcd_count)\n\
    \        for (auto& rr : by_component) {\n          auto cmp = [](const Row& a,\
    \ const Row& b) { return a.a < b.a; };\n          std::sort(rr.begin(), rr.end(),\
    \ cmp);\n          std::vector<Row> uniq;\n          for (auto& r : rr) {\n  \
    \          if (!uniq.empty() && uniq.back().a == r.a) {\n              uniq.back().rhs\
    \ = std::min(uniq.back().rhs, r.rhs);\n              ++R.stats.presolve_rows;\n\
    \            } else\n              uniq.push_back(std::move(r));\n          }\n\
    \          for (auto& r : uniq) {\n            Terms opposite = r.a;\n       \
    \     bool ok = true;\n            for (auto& t : opposite) {\n              if\
    \ (t.second == std::numeric_limits<i64>::min()) {\n                ok = false;\n\
    \                break;\n              }\n              t.second = -t.second;\n\
    \            }\n            if (!ok) continue;\n            auto it = std::lower_bound(uniq.begin(),\
    \ uniq.end(), opposite,\n                [](const Row& a, const Terms& b) { return\
    \ a.a < b; });\n            if (it != uniq.end() && it->a == opposite && r.rhs\
    \ + it->rhs < 0) {\n              R.status = Status::INFEASIBLE;\n           \
    \   ++R.stats.infeasible_prunes;\n              return R;\n            }\n   \
    \       }\n          rr = std::move(uniq);\n        }\n      std::vector<i64>\
    \ solution(n);\n      i128 total = 0;\n      for (int v = 0; v < n; ++v)\n   \
    \     if (!used_var[v]) {\n          solution[v] = P.objective[v] >= 0 ? h[v]\
    \ : l[v];\n          total += i128(P.objective[v]) * solution[v];\n        }\n\
    \      bool interrupted = false, all_solved = true;\n      auto add_stats = [&](const\
    \ Stats& x) {\n#define CP_IP_ACC(k) R.stats.k += x.k\n        CP_IP_ACC(nodes);\n\
    \        CP_IP_ACC(bound_prunes);\n        CP_IP_ACC(infeasible_prunes);\n   \
    \     CP_IP_ACC(propagations);\n        CP_IP_ACC(bound_changes);\n        CP_IP_ACC(objective_fixes);\n\
    \        CP_IP_ACC(lp_fixes);\n        CP_IP_ACC(lp_calls);\n        CP_IP_ACC(lp_pivots);\n\
    \        CP_IP_ACC(lp_certificates);\n        CP_IP_ACC(lp_prunes);\n        CP_IP_ACC(clique_prunes);\n\
    \        CP_IP_ACC(row_prunes);\n        CP_IP_ACC(lp_infeasible_prunes);\n  \
    \      CP_IP_ACC(graph_nodes);\n#undef CP_IP_ACC\n      };\n      for (std::size_t\
    \ k = 0; k < groups.size(); ++k) {\n        Options o = O;\n        o.presolve\
    \ = false;\n        o.node_limit = O.node_limit - R.stats.nodes;\n        if (O.time_limit\
    \ > 0) {\n          o.time_limit =\n              O.time_limit - std::chrono::duration<double>(\n\
    \                                 std::chrono::steady_clock::now() - start)\n\
    \                                 .count();\n          if (o.time_limit <= 0)\
    \ {\n            interrupted = true;\n            all_solved = false;\n      \
    \      break;\n          }\n        }\n        Integer_Program p(int(groups[k].size()));\n\
    \        for (int j = 0; j < p.n; ++j) {\n          int v = groups[k][j];\n  \
    \        p.lower[j] = l[v];\n          p.upper[j] = h[v];\n          p.objective[j]\
    \ = P.objective[v];\n        }\n        p.rows = std::move(by_component[k]);\n\
    \        auto r = p.solve(o);\n        add_stats(r.stats);\n        if (r.status\
    \ == Status::INFEASIBLE ||\n            r.status == Status::ARITHMETIC_OVERFLOW)\
    \ {\n          R.status = r.status;\n          return R;\n        }\n        if\
    \ (r.status == Status::INTERRUPTED) interrupted = true;\n        if (!r.has_solution)\
    \ {\n          all_solved = false;\n          break;\n        }\n        total\
    \ += r.value;\n        for (int j = 0; j < p.n; ++j) solution[groups[k][j]] =\
    \ r.assignment[j];\n      }\n      R.status = interrupted ? Status::INTERRUPTED\
    \ : Status::OPTIMAL;\n      if (all_solved) {\n        R.has_solution = true;\n\
    \        R.value = total;\n        R.assignment = std::move(solution);\n     \
    \ }\n      return R;\n    }\n    // Exact reduction to maximum-weight independent\
    \ set. Every remaining\n    // nonredundant row must be equivalent to \"at most\
    \ one of these\n    // objective-preferred binary endpoints\". Otherwise use the\
    \ generic IP.\n    std::optional<Result> graph_search() {\n      if (!O.graph_search\
    \ || n > 512 || n < 4 || O.node_limit == 0 || expired())\n        return {};\n\
    \      constexpr int MAXW = 8;\n      using Bits = std::array<u64, MAXW>;\n  \
    \    std::vector<int> vs, rank2(n, -1);\n      std::vector<i64> base = l;\n  \
    \    i128 offset = 0;\n      for (int v = 0; v < n; ++v) {\n        if (l[v] !=\
    \ h[v]) {\n          if (i128(h[v]) - l[v] != 1 || !P.objective[v]) return {};\n\
    \          vs.push_back(v);\n          base[v] = P.objective[v] > 0 ? l[v] : h[v];\n\
    \        }\n        offset += i128(P.objective[v]) * base[v];\n      }\n     \
    \ int k = int(vs.size()), W = (k + 63) / 64;\n      if (k < 4) return {};\n  \
    \    auto weight = [&](int v) { return detail::abs128(i128(P.objective[v])); };\n\
    \      std::sort(vs.begin(), vs.end(),\n          [&](int a, int b) { return weight(a)\
    \ > weight(b); });\n      for (int j = 0; j < k; ++j) rank2[vs[j]] = j;\n    \
    \  std::vector<Bits> ng(k);\n      u64 edge_budget = 3000000;\n      for (int\
    \ i = 0; i < m; ++i) {\n        i128 slack = P.rows[i].rhs - mn[i], sum = 0;\n\
    \        i128 smallest = detail::SAFE, second = detail::SAFE, biggest = 0;\n \
    \       bool signs = true;\n        std::vector<int> row;\n        for (auto [v,\
    \ c] : P.rows[i].a)\n          if (l[v] != h[v]) {\n            i128 a = detail::abs128(i128(c));\n\
    \            sum += a;\n            biggest = std::max(biggest, a);\n        \
    \    if (a < smallest)\n              second = smallest, smallest = a;\n     \
    \       else\n              second = std::min(second, a);\n            if ((c\
    \ > 0) != (P.objective[v] > 0)) signs = false;\n            row.push_back(rank2[v]);\n\
    \          }\n        if (sum <= slack) continue;\n        if (!signs || row.size()\
    \ < 2 || biggest > slack ||\n            smallest + second <= slack)\n       \
    \   return {};\n        u64 pairs = u64(row.size()) * (row.size() - 1) / 2;\n\
    \        if (pairs > edge_budget) return {};\n        edge_budget -= pairs;\n\
    \        for (std::size_t a = 0; a < row.size(); ++a)\n          for (std::size_t\
    \ b = 0; b < a; ++b) {\n            int x = row[a], y = row[b];\n            ng[x][y\
    \ / 64] |= u64(1) << (y % 64);\n            ng[y][x / 64] |= u64(1) << (x % 64);\n\
    \          }\n      }\n      u64 edge_twice = 0;\n      for (auto& a : ng)\n \
    \       for (int w = 0; w < W; ++w) edge_twice += __builtin_popcountll(a[w]);\n\
    \      // Sparse set packing is better handled by the generic branching\n    \
    \  // and propagation engine. Use coloring search only for dense\n      // conflicts,\
    \ as determined from the actual graph.\n      if (5 * edge_twice < u64(k) * (k\
    \ - 1)) return {};\n      auto any = [&](const Bits& a) {\n        for (int w\
    \ = 0; w < W; ++w)\n          if (a[w]) return true;\n        return false;\n\
    \      };\n      auto first = [&](const Bits& a) {\n        for (int w = 0; w\
    \ < W; ++w)\n          if (a[w]) return 64 * w + __builtin_ctzll(a[w]);\n    \
    \    return -1;\n      };\n      auto remove = [](Bits& a, int v) { a[v / 64]\
    \ &= ~(u64(1) << (v % 64)); };\n      Bits all{};\n      for (int j = 0; j < k;\
    \ ++j) all[j / 64] |= u64(1) << (j % 64);\n      std::vector<i128> ws(k);\n  \
    \    for (int j = 0; j < k; ++j) ws[j] = weight(vs[j]);\n      std::vector<int>\
    \ chosen, bestset;\n      i128 incumbent = 0;\n      // Greedy feasible initial\
    \ independent set.\n      Bits available = all;\n      while (any(available))\
    \ {\n        int v = first(available);\n        remove(available, v);\n      \
    \  bestset.push_back(v);\n        incumbent += ws[v];\n        for (int w = 0;\
    \ w < W; ++w) available[w] &= ~ng[v][w];\n      }\n      bool stop = false;\n\
    \      struct Scratch {\n        std::array<int, 512> order;\n        std::array<i128,\
    \ 512> bound;\n      };\n      std::vector<std::unique_ptr<Scratch>> scratch(k);\n\
    \      auto dfs = [&](auto&& self, Bits cand, i128 val) -> void {\n        if\
    \ (R.stats.nodes >= O.node_limit || expired()) {\n          stop = true;\n   \
    \       return;\n        }\n        ++R.stats.nodes;\n        ++R.stats.graph_nodes;\n\
    \        // Partition candidates into conflict cliques. Prefix bounds\n      \
    \  // permit pruning all remaining siblings, not just one child.\n        auto&\
    \ mem = scratch[chosen.size()];\n        if (!mem) mem = std::make_unique<Scratch>();\n\
    \        auto& order = mem->order;\n        auto& bound = mem->bound;\n      \
    \  int cnt = 0;\n        i128 acc = 0;\n        Bits left = cand;\n        while\
    \ (any(left)) {\n          Bits c = left;\n          int begin = cnt;\n      \
    \    while (any(c)) {\n            int v = first(c);\n            order[cnt++]\
    \ = v;\n            remove(left, v);\n            remove(c, v);\n            for\
    \ (int w = 0; w < W; ++w) c[w] &= ng[v][w];\n          }\n          // Descending\
    \ weights by vertex rank -> reverse this clique.\n          std::reverse(order.begin()\
    \ + begin, order.begin() + cnt);\n          i128 mx = 0;\n          for (int j\
    \ = begin; j < cnt; ++j) {\n            mx = std::max(mx, ws[order[j]]);\n   \
    \         bound[j] = acc + mx;\n          }\n          acc += mx;\n        }\n\
    \        for (int j = cnt - 1; j >= 0; --j) {\n          if (val + bound[j] <=\
    \ incumbent) {\n            ++R.stats.bound_prunes;\n            ++R.stats.clique_prunes;\n\
    \            return;\n          }\n          int v = order[j];\n          remove(cand,\
    \ v);\n          Bits next = cand;\n          for (int w = 0; w < W; ++w) next[w]\
    \ &= ~ng[v][w];\n          chosen.push_back(v);\n          i128 x = val + ws[v];\n\
    \          if (x > incumbent) {\n            incumbent = x;\n            bestset\
    \ = chosen;\n          }\n          if (any(next)) self(self, next, x);\n    \
    \      chosen.pop_back();\n          if (stop) return;\n        }\n      };\n\
    \      dfs(dfs, all, 0);\n      for (int j : bestset) {\n        int v = vs[j];\n\
    \        base[v] = P.objective[v] > 0 ? h[v] : l[v];\n      }\n      R.status\
    \ = stop ? Status::INTERRUPTED : Status::OPTIMAL;\n      R.has_solution = true;\n\
    \      R.value = offset + incumbent;\n      R.assignment = std::move(base);\n\
    \      return R;\n    }\n    Result run() {\n      if (!initialize()) {\n    \
    \    R.status = Status::ARITHMETIC_OVERFLOW;\n        return R;\n      }\n   \
    \   if (!propagate()) {\n        R.status = Status::INFEASIBLE;\n        ++R.stats.infeasible_prunes;\n\
    \        return R;\n      }\n      if (expired()) {\n        R.status = Status::INTERRUPTED;\n\
    \        return R;\n      }\n      if (auto r = presolve()) return std::move(*r);\n\
    \      if (auto r = graph_search()) return std::move(*r);\n      initialize_combinatorial_bounds();\n\
    \      // A full reoptimization is especially useful for bounded variables\n \
    \     // and cardinality-dominated non-clique models. Binary weighted\n      //\
    \ knapsack and clique-heavy models normally prefer cheap bounds.\n      bool nonbinary\
    \ = false;\n      for (int v = 0; v < n; ++v)\n        if (i128(h[v]) - l[v] >\
    \ 1) nonbinary = true;\n      dynamic_lp_enabled =\n          O.lp_node_interval\
    \ &&\n          (!O.adaptive_reopt ||\n              ((nonbinary && m <= 256)\
    \ ||\n                  (m > 0 && cardinality.size() * 2 >= std::size_t(m) &&\n\
    \                      i64(m) * 2 >= n)));\n      if (O.adaptive_lp && clique_dominant)\
    \ dynamic_lp_enabled = false;\n      if (O.greedy_incumbent) greedy_root();\n\
    \      if (O.root_lp &&\n          (!O.adaptive_lp ||\n              (!clique_dominant\
    \ && (i64(m) <= i64(n) * 3 || m <= 16))))\n        cert = lp(true);\n      if\
    \ (O.adaptive_reopt && O.warm_lp && !warm) dynamic_lp_enabled = false;\n     \
    \ if (lp_proven_infeasible) {\n        assert(!R.has_solution);\n        ++R.stats.lp_infeasible_prunes;\n\
    \        ++R.stats.infeasible_prunes;\n        R.status = Status::INFEASIBLE;\n\
    \        return R;\n      }\n      std::vector<Frame> stack;\n      bool next\
    \ = true;\n      while (next) {\n        if (R.stats.nodes >= O.node_limit ||\
    \ expired()) {\n          R.status = Status::INTERRUPTED;\n          return R;\n\
    \        }\n        ++R.stats.nodes;\n        bool ok = propagate();\n       \
    \ if (!ok) ++R.stats.infeasible_prunes;\n        if (ok && bound_prune()) ok =\
    \ false;\n        if (ok && dynamic_lp_enabled && R.stats.nodes > 1 &&\n     \
    \       R.stats.nodes % O.lp_node_interval == 0 &&\n            R.stats.lp_calls\
    \ < u64(std::max(0, O.lp_node_limit))) {\n          auto local = lp(false);\n\
    \          if (lp_proven_infeasible) {\n            ++R.stats.lp_infeasible_prunes;\n\
    \            ++R.stats.infeasible_prunes;\n            ok = false;\n         \
    \ } else if (local.valid && R.has_solution) {\n            if (detail::floor_div(local.upper,\
    \ local.scale) <= R.value) {\n              ++R.stats.bound_prunes;\n        \
    \      ++R.stats.lp_prunes;\n              ok = false;\n            } else if\
    \ (O.lp_fix)\n              fix(local.residual, local.upper, local.scale, true);\n\
    \          }\n        }\n        if (ok && R.has_solution) {\n          if (O.objective_fix)\
    \ fix(P.objective, obj_upper, 1, false);\n          if (O.lp_fix && cert.valid)\n\
    \            fix(cert.residual, cert.upper, cert.scale, true);\n          ok =\
    \ propagate();\n          if (!ok) ++R.stats.infeasible_prunes;\n          if\
    \ (ok && bound_prune()) ok = false;\n        }\n        if (ok && R.has_solution\
    \ && combinatorial_prune()) ok = false;\n        if (ok) {\n          int v =\
    \ select();\n          if (v < 0) {\n            // All domains singleton; propagated\
    \ row minima are exact.\n            assert(!R.has_solution || obj_upper > R.value);\n\
    \            R.has_solution = true;\n            R.value = obj_upper;\n      \
    \      R.assignment = l;\n          } else {\n            Frame f = split(v);\n\
    \            stack.push_back(f);\n            branch(f, true);\n            continue;\n\
    \          }\n        }\n        // A frame is kept only while its first child\
    \ is being visited;\n        // pop it when scheduling the second. Ancestor rollback\
    \ marks\n        // include all ancestor propagations and branch decisions.\n\
    \        if (stack.empty())\n          next = false;\n        else {\n       \
    \   Frame f = stack.back();\n          stack.pop_back();\n          undo(f.mark);\n\
    \          branch(f, false);\n        }\n      }\n      R.status = R.has_solution\
    \ ? Status::OPTIMAL : Status::INFEASIBLE;\n      return R;\n    }\n  };\n};\n\n\
    inline Result Integer_Program::solve(const Options& opt) const {\n  if (rows.size()\
    \ > std::size_t(std::numeric_limits<int>::max()))\n    throw std::invalid_argument(\"\
    too many rows\");\n  return Search(*this, opt).run();\n}\n}  // namespace cp_ip\n"
  dependsOn: []
  isVerificationFile: false
  path: linalg/integer_programming.hpp
  requiredBy: []
  timestamp: '2026-12-18 04:09:32+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: linalg/integer_programming.hpp
layout: document
redirect_from:
- /library/linalg/integer_programming.hpp
- /library/linalg/integer_programming.hpp.html
title: linalg/integer_programming.hpp
---
