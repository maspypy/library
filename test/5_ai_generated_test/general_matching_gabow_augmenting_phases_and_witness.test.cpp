#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"
#include <cstdlib>
#include <iostream>
#include <random>
#include <set>
#include "graph/maximum_matching_ai.hpp"

using Edge = std::pair<int, int>;
using Edges = std::vector<Edge>;
int cases = 0, pairs = 0;

// 残り頂点の集合を状態とし、最小頂点を捨てるか隣接1頂点と組ませる。
int subset_optimum(int n, const Edges& es) {
  std::vector<unsigned> adj(n);
  for (auto [u, v] : es) if (u != v) {
    adj[u] |= 1U << v;
    adj[v] |= 1U << u;
  }
  std::vector<int> dp(1U << n);
  for (unsigned s = 1; s < dp.size(); ++s) {
    int u = __builtin_ctz(s);
    unsigned t = s ^ (1U << u);
    dp[s] = dp[t];
    for (unsigned b = adj[u] & t; b; b &= b - 1)
      dp[s] = std::max(dp[s], 1 + dp[t ^ (b & -b)]);
  }
  return dp.back();
}

void check(int n, const Edges& es, int want) {
  const auto mate = general_matching_gabow(n, es);
  auto fail = [&](const char* reason) {
    std::cerr << reason << ": case=" << cases << " n=" << n << " m=" << es.size()
              << " optimum=" << want << '\n';
    if (es.size() <= 100)
      for (auto [u, v] : es) std::cerr << u << ' ' << v << '\n';
    std::abort();
  };
  if ((int)mate.size() != n) fail("bad result size");
  std::set<Edge> valid;
  for (auto [u, v] : es) if (u != v)
    valid.emplace(std::min(u, v), std::max(u, v));
  int used = 0;
  for (int u = 0; u < n; ++u) if (mate[u] != -1) {
    int v = mate[u];
    if (v < 0 || v >= n || u == v || mate[v] != u ||
        !valid.count({std::min(u, v), std::max(u, v)}))
      fail("invalid mate pair");
    ++used;
  }
  if (used != 2 * want) fail("not maximum");
  ++cases;
  pairs += used / 2;
}

signed main() {
  std::mt19937 rng(127);
  // 偶数パスごとに内部辺を先に並べると、貪欲初期解の増加路長が成分ごとに異なる。
  // 各成分は完全マッチングを持つ。孤立点・ループでも元の添字に復元する。
  Edges paths;
  int npaths = 0;
  for (int k = 1; k <= 36; ++k) {
    for (int i = 1; i + 1 < 2 * k; i += 2) paths.emplace_back(npaths+i,npaths+i+1);
    for (int i = 0; i + 1 < 2 * k; i += 2) paths.emplace_back(npaths+i,npaths+i+1);
    npaths += 2 * k;
  }
  check(npaths + 3, paths, npaths / 2);
  paths.emplace_back(npaths + 1, npaths + 1);
  std::shuffle(paths.begin(), paths.end(), rng);
  check(npaths + 3, paths, npaths / 2);
  for (int n = 0; n <= 6; ++n) {
    for (unsigned mask = 0; mask < (1U << (n * (n - 1) / 2)); ++mask) {
      Edges es;
      unsigned i = 0;
      for (int u = 0; u < n; ++u) for (int v = u+1; v < n; ++v)
        if (mask >> i++ & 1U) es.emplace_back(u, v);
      check(n, es, subset_optimum(n, es));
    }
  }
  for (int n = 5; n <= 12; ++n) for (int t = 0; t < 1300; ++t) {
    Edges es;
    for (int i = 0; i < t % 61; ++i) {
      int u = rng() % n;
      int v = rng() % n;
      es.emplace_back(u, v);
      if (i % 11 == 0) es.emplace_back(v, u);
    }
    const int want = subset_optimum(n, es);
    check(n, es, want);
    std::shuffle(es.begin(), es.end(), rng);
    check(n, es, want);
  }
  std::cerr << cases << " checks, " << pairs << " returned pairs\n";
  int a, b;
  if (std::cin >> a >> b) std::cout << a + b << '\n';
}
