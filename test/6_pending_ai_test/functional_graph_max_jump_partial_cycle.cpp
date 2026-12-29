#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"
#include "my_template.hpp"
#include "graph/functional_graph.hpp"
#include <random>

// 正の辺重みなら、累積和が予算以下かどうかは各歩で単調。
// 予算を超える直前まで辺を直接たどり、進んだ回数を数える。
long long queries = 0, errors = 0;

void check(const vc<int>& to, const vc<ll>& wt, const vc<ll>& budgets) {
  const int n = (int)to.size();
  Functional_Graph<Monoid_Add<ll>> g(n);
  for (int i = 0; i < n; ++i) g.add(i, to[i], wt[i]);
  auto [forest, tree] = g.build();
  for (int start = 0; start < n; ++start) for (ll budget : budgets) {
    int v = start;
    ll sum = 0, expected = 0;
    while (sum + wt[v] <= budget) {
      sum += wt[v];
      v = to[v];
      ++expected;
    }
    const ll actual = g.max_jump(tree, [&](int, ll cost) { return cost <= budget; }, start);
    ++queries;
    if (actual != expected) {
      if (!errors) {
        cerr << "n=" << n << " start=" << start << " budget=" << budget
             << " got=" << actual << " want=" << expected << '\n';
      }
      ++errors;
    }
  }
}

signed main() {
  // 2頂点サイクルを1歩だけ進める。予算が1周に満たない最小例。
  check({1, 0}, {1, 1}, {1, 0, 2, 3, 4, 5});
  // 切り離した辺と、その次の辺の重みを変えて、加算する辺も区別する。
  check({1, 2, 0}, {6, 4, 1}, {0, 1, 2, 6, 7, 10, 11, 12, 18});
  // 途中からサイクルに入る場合と、1周以上と端数歩を進む場合。
  check({1, 2, 3, 4, 2, 5}, {7, 3, 2, 5, 1, 4},
        {0, 1, 6, 7, 10, 11, 17, 18, 19, 26, 27, 100});
  std::mt19937 rng(129);
  for (int n = 1; n <= 4; ++n) {
    int lim = 1;
    for (int i = 0; i < n; ++i) lim *= n;
    for (int c = 0; c < lim; ++c) {
      vc<int> to(n);
      vc<ll> wt(n);
      for (int x = c, i = 0; i < n; ++i, x /= n) {
        to[i] = x % n;
        wt[i] = 1 + rng() % 9;
      }
      vc<ll> budgets(55);
      iota(budgets.begin(), budgets.end(), 0);
      check(to, wt, budgets);
    }
  }
  for (int n : {8, 17, 35}) for (int t = 0; t < 80; ++t) {
    vc<int> to(n);
    vc<ll> wt(n), budgets(27);
    for (int i = 0; i < n; ++i) {
      to[i] = rng() % n;
      wt[i] = 1 + rng() % 18;
    }
    for (ll& b : budgets) b = rng() % 360;
    check(to, wt, budgets);
  }
  cerr << errors << '/' << queries << " mismatches\n";
  if (errors) return 1;
  int a, b;
  if (cin >> a >> b) cout << a + b << '\n';
}
