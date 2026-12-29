#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"
#include <cstdlib>
#include <iostream>
#include <random>

#include "graph/maximum_weighted_matching_ai.hpp"

// 最大重みの1点だけではなく、負の限界利得を含む全サイズの最適値を確認。
// 未処理の最小頂点を使わないか、接続する辺IDを一つ選んで全列挙する。
using W = __int128;
using E = std::tuple<int, int, long long>;
using Graph = std::vector<E>;
int cases = 0, values = 0;

std::vector<W> oracle(int n, const Graph& edges) {
  const W absent = -(W(1) << 100);
  std::vector<W> expected(n / 2 + 1, absent);
  std::vector<std::vector<std::pair<int, long long>>> adj(n);
  for (auto [u, v, w] : edges) {
    if (u > v) std::swap(u, v);
    if (u != v) adj[u].emplace_back(v, w);
  }
  auto dfs = [&](auto&& self, unsigned todo, int k, W sum) -> void {
    if (!todo) {
      expected[k] = std::max(expected[k], sum);
      return;
    }
    const int u = __builtin_ctz(todo);
    todo ^= 1U << u;
    self(self, todo, k, sum);
    for (auto [v, w] : adj[u])
      if (todo >> v & 1U) self(self, todo ^ (1U << v), k + 1, sum + w);
  };
  dfs(dfs, (1U << n) - 1, 0, 0);
  while (expected.back() == absent) expected.pop_back();
  return expected;
}

void check(int n, const Graph& edges) {
  const auto expected = oracle(n, edges);
  const auto actual = maximum_weight_matching_slope(n, edges);
  if (actual != expected) {
    std::cerr << "case=" << cases << " n=" << n << " m=" << edges.size() << '\n';
    for (auto [u, v, w] : edges) std::cerr << u << ' ' << v << ' ' << w << '\n';
    std::abort();
  }
  ++cases;
  values += expected.size();
}

signed main() {
  const long long lo = std::numeric_limits<long long>::min();
  const long long hi = std::numeric_limits<long long>::max();
  check(0, {});
  check(1, {{0, 0, hi}});
  check(2, {{0, 1, -7}});
  check(4, {{0, 1, 19}, {0, 2, 7}, {1, 3, 7}});
  check(6, {{0, 1, hi}, {2, 3, hi}, {4, 5, lo}});
  check(6, {{0, 1, lo}, {2, 3, lo}, {4, 5, lo}});
  check(6, {{0, 1, 11}, {1, 2, 11}, {2, 0, 11},
            {2, 3, -3}, {1, 4, -5}, {0, 5, -7}, {3, 4, -9},
            {4, 3, -8}, {4, 3, -10}, {2, 2, hi}});
  // 4頂点以下、辺ごとに不在・負・ゼロ・正を全列挙。
  for (int n = 2; n <= 4; ++n) {
    for (int code = 0; code < (1 << (n * (n - 1))); ++code) {
      Graph es;
      int x = code;
      for (int u = 0; u < n; ++u) for (int v = u + 1; v < n; ++v) {
        if (x % 4) es.emplace_back(u, v, x % 4 - 2);
        x /= 4;
      }
      check(n, es);
    }
  }
  // 負辺だけ、同重み多数、疎密、平行辺と逆向き挿入を混ぜる。
  std::mt19937_64 rng(126);
  for (int n = 5; n <= 10; ++n) for (int t = 0; t < 1100; ++t) {
    Graph es;
    for (int u = 0; u < n; ++u) for (int v = u + 1; v < n; ++v) {
      if (int(rng() % 10) >= 2 + t % 9) continue;
      const long long w = (long long)(rng() % (1 + t % 31)) - (t % 3 ? t % 17 : 35);
      es.emplace_back(u, v, w);
      if (rng() % 13 == 0) es.emplace_back(v, u, w + (long long)(rng() % 7) - 3);
    }
    if (t % 5 == 0) es.emplace_back(0, 0, hi);
    std::shuffle(es.begin(), es.end(), rng);
    check(n, es);
  }
  std::cerr << cases << " graphs, " << values << " exact cardinality values\n";
  int a, b;
  if (std::cin >> a >> b) std::cout << a + b << '\n';
}
