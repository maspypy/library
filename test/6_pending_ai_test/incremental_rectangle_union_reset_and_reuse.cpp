#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"
#include "my_template.hpp"
#include "ds/incremental_rectangle_union.hpp"
#include <random>

long long checks = 0, resets = 0;

void test(int lim) {
  Incremental_Rectangle_Union<int, long long, true> small(lim);
  Incremental_Rectangle_Union<int, long long, false> sparse;
  // xの各単位幅に対し、現在の高さの最大を直接更新する。
  vc<int> column(lim);
  auto reset = [&]() {
    small.reset();
    sparse.reset();
    fill(column.begin(), column.end(), 0);
    assert(small.area == 0 && sparse.area == 0);
    ++resets;
  };
  auto add = [&](int x, int y) {
    for (int i = 0; i < x; ++i) column[i] = max(column[i], y);
    const long long want = accumulate(column.begin(), column.end(), 0LL);
    const long long got = small.add(x, y), control = sparse.add(x, y);
    if (got != want || control != want || small.area != want || sparse.area != want) {
      cerr << "lim=" << lim << " x=" << x << " y=" << y << " resets=" << resets
           << " got=" << got << " map=" << control << " want=" << want << '\n';
      abort();
    }
    ++checks;
  };
  reset();
  // 高さが厳密に下がる境界を作ってからクリアする。64/4096ビットの境界も跨ぐ。
  for (int x = 1; x <= lim; ++x) add(x, lim - x + 1);
  reset();
  add(lim, 1);
  add(0, 99);
  add(lim, 0);
  reset();
  reset();
  add(lim, 2);
  std::mt19937 rng(131 + lim);
  for (int t = 0; t < 45; ++t) {
    reset();
    for (int i = 0; i < 100; ++i) {
      const int x = i % 9 == 0 ? lim : int(rng() % (lim + 1));
      const int y = rng() % 100001;
      add(x, y);
    }
  }
}

signed main() {
  for (int lim : {0, 1, 2, 63, 64, 65, 127, 128, 129, 4095, 4096, 4097}) test(lim);
  cerr << resets << " resets, " << checks << " area checks per variant\n";
  int a, b;
  if (cin >> a >> b) cout << a + b << '\n';
}
