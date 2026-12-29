#include "my_template.hpp"
#include "convex/cht.hpp"

// 2本の一次形式の交差方向と、その両側のクエリを検証する。
// クエリ比が long double で等しく丸められても、整数の内積には差がある。
// 期待値は i128 で全候補を直接評価する。各積と和が ll に収まることも確認し、
// 内積のオーバーフローや、同値時の添字の選び方とは問題を分ける。
int main() {
  int checks = 0, errors = 0;
  for (ll base : {1000LL, 4000000000LL, 4250000000LL}) {
    for (ll n = base; n < base + 256; ++n) {
      // 2番目−1番目の形式は -(n+2)x+(n+1)y。
      const ll a = (n + 2) / 2, b = (n + 1) / 2;
      const array<pair<ll, ll>, 2> points = {{{a, -b},
                                            {a - (n + 2), n + 1 - b}}};
      for (int rev = 0; rev < 2; ++rev) {
        CHT_XY<ll> cht;
        for (int j : {rev, 1 - rev}) {
          cht.add(points[j].first, points[j].second, j);
        }
        // 差が +1、0、-1 になる隣接の有理方向。反対向きも試す。
        for (ll k : {n, n + 1, n + 2}) {
          for (ll sign : {-1LL, 1LL}) {
            const ll x = sign * k, y = sign * (k + 1);
            array<i128, 2> want;
            for (int j = 0; j < 2; ++j) {
              auto [u, v] = points[j];
              const i128 ax = i128(u) * x, by = i128(v) * y;
              auto fits = [](i128 z) { return LLONG_MIN < z && z <= LLONG_MAX; };
              assert(fits(ax) && fits(by) && fits(ax + by));
              want[j] = ax + by;
            }
            for (bool is_min : {false, true}) {
              const auto [val, idx] = is_min ? cht.get_min(x, y) : cht.get_max(x, y);
              const i128 best = is_min ? min(want[0], want[1]) : max(want[0], want[1]);
              ++checks;
              if (val == best && 0 <= idx && idx < 2 && want[idx] == best) continue;
              if (errors++ == 0) {
                cerr << "n=" << n << " dir=(" << x << "," << y << ")"
                     << " rev=" << rev << " min=" << is_min
                     << " got=(" << val << "," << idx << ")"
                     << " want=" << ll(best) << " scores=("
                     << ll(want[0]) << "," << ll(want[1]) << ")\n";
              }
            }
          }
        }
      }
    }
  }
  cerr << "CHT_XY: " << errors << "/" << checks << " mismatches\n";
  return errors != 0;
}
