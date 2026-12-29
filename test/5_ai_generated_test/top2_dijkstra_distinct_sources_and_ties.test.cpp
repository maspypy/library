#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"
#include "my_template.hpp"
#include "graph/shortest_path/top2_dijkstra.hpp"
#include <random>

using Weighted_Edge = tuple<int, int, ll>;
long long graphs = 0, vertices = 0, ties = 0;

// 全点対最短距離を先に求め、各始点の初期費用を足してから順位を付ける。
// 同点の始点はどれを選んでもよいが、別々の始点で実際にその距離を達成する必要がある。
template <bool DIRECTED>
void check(int n, const vc<Weighted_Edge>& es, const vc<ll>& init) {
  const ll inf = infty<ll>;
  Graph<ll, DIRECTED> g(n);
  vvc<ll> d(n, vc<ll>(n, inf));
  for (int v = 0; v < n; ++v) d[v][v] = 0;
  for (auto [u, v, w] : es) {
    g.add(u, v, w);
    d[u][v] = min(d[u][v], w);
    if constexpr (!DIRECTED) d[v][u] = min(d[v][u], w);
  }
  g.build();
  for (int k = 0; k < n; ++k) for (int u = 0; u < n; ++u)
    for (int v = 0; v < n; ++v) {
      if (d[u][k] != inf && d[k][v] != inf)
        d[u][v] = min(d[u][v], d[u][k] + d[k][v]);
    }
  auto res = top2_dijkstra(g, init);
  assert((int)res.size() == n);
  for (int v = 0; v < n; ++v) {
    vc<ll> by_source(n, inf), best;
    for (int u = 0; u < n; ++u) if (init[u] != inf && d[u][v] != inf) {
      by_source[u] = init[u] + d[u][v];
      best.push_back(by_source[u]);
    }
    sort(best.begin(), best.end());
    if (best.size() >= 3 && best[1] == best[2]) ++ties;
    best.resize(2, inf);
    auto [d1, d2, s1, s2] = res[v];
    auto rank_ok = [&](ll a, int s, int i) {
      if (a != best[i]) return false;
      return a == inf || (0 <= s && s < n && by_source[s] == a);
    };
    if (!rank_ok(d1, s1, 0) || !rank_ok(d2, s2, 1) || (d2 != inf && s1 == s2)) {
      cerr << "graph=" << graphs << " v=" << v << " got=(" << d1 << ',' << s1
           << "),(" << d2 << ',' << s2 << ") want=" << best[0] << ',' << best[1] << '\n';
      abort();
    }
    ++vertices;
  }
  ++graphs;
}

signed main() {
  const ll inf = infty<ll>;
  // 始点1からの候補は頂点2で2番手だが、そこから頂点3へも伝播すべき。
  check<true>(4, {{0, 2, 0}, {1, 2, 0}, {2, 3, 3}}, {-5, 0, inf, inf});
  check<true>(5, {{0, 3, 0}, {1, 3, 0}, {2, 3, 0}, {3, 4, 0}, {4, 3, 0}},
              {8, 8, 8, inf, inf});
  for (int code = 0; code < 4096; ++code) {
    vc<Weighted_Edge> es;
    int p = code;
    for (int u = 0; u < 3; ++u) for (int v = 0; v < 3; ++v) if (u != v) {
      int z = p % 4;
      if (z) es.emplace_back(u,v,z-1);
      p /= 4;
    }
    for (int mask = 0; mask < 8; ++mask) {
      vc<ll> init(3, inf);
      for (int i = 0; i < 3; ++i) if (mask >> i & 1) init[i] = (code+i) % 5 - 2;
      check<true>(3, es, init);
    }
  }
  std::mt19937 rng(134);
  for (int n = 1; n <= 12; ++n) for (int t = 0; t < 100; ++t) {
    vc<Weighted_Edge> es;
    for (int i = 0; i < t % (n*n + 1); ++i) {
      int u = rng() % n, v = rng() % n;
      ll w = i % 9 == 0 ? (1LL << 32) + rng() % 13 : rng() % 10;
      es.emplace_back(u,v,w);
    }
    vc<ll> init(n, inf);
    for (auto& x : init) if (rng() % 3) x = ll(rng() % 30) - 15;
    check<true>(n, es, init);
    check<false>(n, es, init);
  }
  cerr << graphs << " inputs, " << vertices << " vertex checks, " << ties << " ties at cutoff\n";
  int a, b;
  if (cin >> a >> b) cout << a + b << '\n';
}
