#include "my_template.hpp"
#include "ds/rmq/range_add_range_maxidx.hpp"

// 半開区間の最大値と、同点なら最左の添字を直接走査で照合する。
// prefix/suffix/全体加算後の相殺、空更新、非 2 冪長、再 build の lazy 初期化、
// set と multiply（点 chmax）の混在を、差分セグ木とは独立な配列で検査する。
using DS = Range_Add_Range_MaxIdx<ll>;

int main() {
  mt19937 rng(20261202);
  int queries = 0, updates = 0;
  auto draw = [&](int k) { return int(rng() % k); };
  for (int n : {0, 1, 2, 3, 7, 8, 9, 15, 16, 17, 31, 32, 33, 63, 64, 65}) {
    DS d(n);
    vector<ll> a(n);
    for (int phase = 0; phase < 4; ++phase) {
      if (phase == 1) {
        for (auto& x : a) x = draw(5) - 2;
        d.build(a);
      } else if (phase == 2) {
        fill(a.begin(), a.end(), -(1LL << 40));
        d.build(n, [&](int i) { return a[i]; });
      } else if (phase == 3) {
        fill(a.begin(), a.end(), 0);
        d.build(n);
      }
      int step = -1;
      auto oracle = [&](int l, int r) -> pair<ll,int> {
        if (l == r) return {-infty<ll>, -1};
        int p = l;
        for (int i = l + 1; i < r; ++i) if (a[p] < a[i]) p = i;
        return {a[p], p};
      };
      auto check = [&](int l, int r, pair<ll,int> got) {
        ++queries;
        auto want = oracle(l, r);
        if (got != want) {
          cerr << "n=" << n << " phase=" << phase << " step=" << step
               << " [" << l << "," << r << ") want=" << want.first << "," << want.second
               << " got=" << got.first << "," << got.second << '\n';
          abort();
        }
      };
      auto all_ranges = [&] {
        check(0, n, d.prod_all());
        if (d.get_all() != a) {
          cerr << "get_all: n=" << n << " phase=" << phase << " step=" << step << '\n';
          abort();
        }
        for (int l = 0; l <= n; ++l) for (int r = l; r <= n; ++r) check(l, r, d.prod(l,r));
      };
      all_ranges();
      for (step = 0; step < 210; ++step) {
        int l = draw(n + 1), r = draw(n + 1);
        if (l > r) swap(l, r);
        ll x = draw(17) - 8;
        if (step % 16 == 0) x += 1LL << 35;
        switch (step % 7) {
          case 0: d.apply(l, r, x); for (int i = l; i < r; ++i) a[i] += x; break;
          case 1: d.apply_prefix(l, x); for (int i = 0; i < l; ++i) a[i] += x; break;
          case 2: d.apply_suffix(r, x); for (int i = r; i < n; ++i) a[i] += x; break;
          case 3: d.apply_all(x); for (auto& y : a) y += x; break;
          case 4: if (n) { int i = draw(n); d.set(i, x); a[i] = x; } break;
          case 5: if (n) { int i = draw(n); d.multiply(i, x); a[i] = max(a[i], x); } break;
          case 6: d.apply(l, l, x); d.apply_prefix(0, x); d.apply_suffix(n, x); break;
        }
        ++updates;
        check(l, r, d.prod(l, r));
        check(0, n, d.prod_all());
        if (step % 29 == 0 || step == 209) all_ranges();
      }
    }
  }
  cout << updates << " update steps; " << queries << " range checks\n";
}
