#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"
#include "my_template.hpp"
#include "graph/count_matching_on_tree.hpp"
#include <random>

using Test_Edge = pair<int, int>;
constexpr int MOD = 998244353;
int cases = 0, coefficients = 0;

void check(int n, const vc<Test_Edge>& edges, const vc<int>& expected) {
  Graph<int, 0> g(n);
  for (auto [u, v] : edges) g.add(u, v);
  g.build();
  auto got = count_matching_on_tree<modint998>(g);
  int m = max((int)got.size(), (int)expected.size());
  for (int i = 0; i < m; ++i) {
    int a = i < (int)got.size() ? got[i].val : 0;
    int b = i < (int)expected.size() ? expected[i] : 0;
    if (a != b) {
      cerr << "n=" << n << " case=" << cases << " k=" << i << " got=" << a
           << " expected=" << b << '\n';
      abort();
    }
    ++coefficients;
  }
  ++cases;
}

// 小さな木では辺集合を全列挙し、端点が重複しない集合だけを数える。
vc<int> brute(int n, const vc<Test_Edge>& es) {
  vc<int> res(n / 2 + 1);
  for (unsigned mask = 0; mask < (1U << es.size()); ++mask) {
    unsigned used = 0;
    bool ok = true;
    for (unsigned rem = mask; rem; rem &= rem - 1) {
      auto [u, v] = es[__builtin_ctz(rem)];
      unsigned uv = (1U << u) | (1U << v);
      if (used & uv) { ok = false; break; }
      used |= uv;
    }
    if (ok) ++res[__builtin_popcount(mask)];
  }
  return res;
}

signed main() {
  std::mt19937 rng(130);
  check(1, {}, {1});
  check(2, {{0, 1}}, {1, 1});
  check(4, {{0, 1}, {1, 2}, {2, 3}}, {1, 3, 1});
  for (int n = 2; n <= 8; ++n) {
    int lim = 1;
    for (int i = 1; i < n; ++i) lim *= i;
    for (int code = 0; code < lim; ++code) {
      vc<int> label(n);
      iota(label.begin(), label.end(), 0);
      shuffle(label.begin(), label.end(), rng);
      vc<Test_Edge> es;
      for (int v = 1, x = code; v < n; ++v) {
        es.emplace_back(label[v], label[x % v]);
        x /= v;
      }
      shuffle(es.begin(), es.end(), rng);
      check(n, es, brute(n, es));
    }
  }
  // パスのk辺選択は C(n-k,k)、星は1辺まで。多項式の長さも変わる。
  const int top = 1025;
  vvc<int> binom(top + 1, vc<int>(top / 2 + 1));
  binom[0][0] = 1;
  for (int n = 1; n <= top; ++n) {
    binom[n][0] = 1;
    for (int k = 1; k <= min(n, top / 2); ++k)
      binom[n][k] = (binom[n - 1][k] + binom[n - 1][k - 1]) % MOD;
  }
  for (int n : {63, 64, 65, 255, 256, 257, 1025}) {
    vc<Test_Edge> path, star;
    for (int v = 1; v < n; ++v) path.emplace_back(v - 1, v), star.emplace_back(v - 1, n - 1);
    vc<int> exp(n / 2 + 1);
    for (int k = 0; k <= n / 2; ++k) exp[k] = binom[n - k][k];
    check(n, path, exp);
    check(n, star, {1, n - 1});
  }
  cerr << cases << " trees, " << coefficients << " coefficients\n";
  int a, b;
  if (cin >> a >> b) cout << a + b << '\n';
}
