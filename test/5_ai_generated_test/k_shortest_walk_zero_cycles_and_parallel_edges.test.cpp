#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"
#include "my_template.hpp"
#include "graph/shortest_path/K_shortest_walk.hpp"
#include <random>

using E = tuple<int, int, int>;
long long queries = 0, answers = 0;

// 辺数ごとの DP。各頂点に同じ費用の歩道も重複を保って K 本まで残す。
// 長さが K*N 以上なら、長さ N 以下の閉区間を K 回除去できる。
// 得られる K 本は長さが異なり費用は元以下なので、
// (費用, 長さ) 順の先頭 K 本にその長い歩道は不要。
vc<ll> oracle(int n, const vc<E>& es, int s, int t, int k) {
  auto trim = [&](vc<ll>& a) {
    sort(a.begin(), a.end());
    if ((int)a.size() > k) a.resize(k);
  };
  vvc<ll> dp(n);
  dp[s].push_back(0);
  vc<ll> best;
  for (int l = 0; l < k * n; ++l) {
    best.insert(best.end(), dp[t].begin(), dp[t].end());
    trim(best);
    vvc<ll> nx(n);
    for (auto [u, v, w] : es) for (ll d : dp[u]) nx[v].push_back(d + w);
    for (auto& a : nx) trim(a);
    dp.swap(nx);
  }
  best.resize(k, infty<ll>);
  return best;
}

void check(int n, const vc<E>& es, int s, int t, int k) {
  Graph<int, 1> g(n);
  for (auto [u, v, w] : es) g.add(u, v, w);
  g.build();
  auto got = K_shortest_walk<ll>(g, s, t, k);
  auto expected = oracle(n, es, s, t, k);
  if (got != expected) {
    cerr << "n=" << n << " s=" << s << " t=" << t << " k=" << k << '\n';
    for (auto [u, v, w] : es) cerr << u << ' ' << v << ' ' << w << '\n';
    abort();
  }
  ++queries;
  answers += k;
}

signed main() {
  check(2, {{0, 1, 0}, {0, 1, 0}, {0, 1, 3}}, 0, 1, 7);
  check(1, {}, 0, 0, 7);        // 長さ0の歩道がちょうど1本
  check(1, {{0, 0, 0}}, 0, 0, 20);
  check(3, {{0, 1, 2}, {1, 2, 0}, {2, 1, 0}}, 0, 1, 20);
  check(4, {{0, 1, 2}, {0, 2, 0}, {2, 3, 0}, {3, 2, 0}}, 0, 1, 12);
  for (int n = 1; n <= 3; ++n) {
    for (int mask = 0; mask < (1 << (n * n)); ++mask) {
      vc<E> es;
      for (int u = 0; u < n; ++u) for (int v = 0; v < n; ++v)
        if (mask >> (u*n+v) & 1) es.emplace_back(u,v,(u + 2*v + mask) % 3);
      for (int s = 0; s < n; ++s) for (int t = 0; t < n; ++t) check(n, es, s, t, 6);
    }
  }
  std::mt19937 rng(133);
  for (int n = 2; n <= 6; ++n) for (int i = 0; i < 140; ++i) {
    vc<E> es;
    for (int j = 0; j < i % 25; ++j) {
      int u = rng() % n, v = rng() % n, w = rng() % 6;
      es.emplace_back(u, v, w);
      if (j % 7 == 0) es.emplace_back(u, v, w);
    }
    for (int q = 0; q < 3; ++q) {
      int s = rng() % n, t = rng() % n, k = rng() % 15;
      check(n, es, s, t, k);
    }
  }
  cerr << queries << " queries, " << answers << " ranked costs\n";
  int a, b;
  if (cin >> a >> b) cout << a + b << '\n';
}
