#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"
#include "my_template.hpp"
#include "graph/functional_graph.hpp"
#include <random>

struct Perm_Group {
  using value_type = array<int, 3>;
  using X = value_type;
  static constexpr bool commute = false;
  static value_type id() { return {0, 1, 2}; }
  // 辺を歩く順に左から作用させる。
  static value_type op(const value_type& a, const value_type& b) {
    return {b[a[0]], b[a[1]], b[a[2]]};
  }
  static value_type inverse(const value_type& a) {
    value_type b{};
    for (int i = 0; i < 3; ++i) b[a[i]] = i;
    return b;
  }
};

using P = Perm_Group::value_type;
using State = pair<int, P>;
long long checks = 0;
int graphs = 0;

void check(const vc<int>& to, const vc<P>& edge) {
  const int n = (int)to.size();
  Functional_Graph<Perm_Group> g(n);
  for (int v = 0; v < n; ++v) g.add(v, to[v], edge[v]);
  auto [forest, tree] = g.build();
  for (int start = 0; start < n; ++start) {
    // 元の頂点と3色の行き先を状態にする。木分解・群の逆元・累乗は使わない。
    vc<int> seen(n * 27, -1);
    vc<State> hist;
    int v = start, a = 0, b = 1, c = 2;
    int first;
    while (true) {
      int key = v * 27 + a * 9 + b * 3 + c;
      first = seen[key];
      if (first != -1) break;
      seen[key] = (int)hist.size();
      hist.emplace_back(v, P{a, b, c});
      a = edge[v][a];
      b = edge[v][b];
      c = edge[v][c];
      v = to[v];
    }
    const ll period = (ll)hist.size() - first;
    auto query = [&](ll k) {
      ll i = k < first ? k : first + (k - first) % period;
      if (g.jump(tree, start, k) != hist[i]) {
        cerr << "graph=" << graphs << " start=" << start << " steps=" << k << '\n';
        abort();
      }
      ++checks;
    };
    for (ll k = 0; k <= first + 2 * period + 2; ++k) query(k);
    for (ll k : {1LL << 40, (1LL << 61) - 1, (1LL << 61) + 1,
                 numeric_limits<ll>::max() - 1, numeric_limits<ll>::max()}) query(k);
  }
  ++graphs;
}

signed main() {
  check({1, 2, 3, 4, 2, 6, 6}, {{1, 0, 2}, {0, 2, 1}, {2, 0, 1},
                                 {0, 2, 1}, {1, 0, 2}, {2, 1, 0}, {1, 2, 0}});
  vc<P> permutations;
  P a = {0, 1, 2};
  do { permutations.push_back(a); } while (next_permutation(a.begin(), a.end()));
  std::mt19937 rng(128);
  for (int n = 1; n <= 4; ++n) {
    int lim = 1;
    for (int i = 0; i < n; ++i) lim *= n;
    for (int code = 0; code < lim; ++code) for (int t = 0; t < 4; ++t) {
      vc<int> f(n);
      vc<P> w(n);
      int x = code;
      for (int i = 0; i < n; ++i) {
        f[i] = x % n; x /= n;
        w[i] = permutations[rng() % 6];
      }
      check(f, w);
    }
  }
  for (int n : {5, 8, 16, 31, 64}) for (int t = 0; t < 120; ++t) {
    vc<int> f(n);
    vc<P> w(n);
    for (int i = 0; i < n; ++i) {
      f[i] = rng() % n;
      w[i] = permutations[rng() % 6];
    }
    check(f, w);
  }
  cerr << graphs << " graphs, " << checks << " jump checks\n";
  int x, y;
  if (cin >> x >> y) cout << x + y << '\n';
}
