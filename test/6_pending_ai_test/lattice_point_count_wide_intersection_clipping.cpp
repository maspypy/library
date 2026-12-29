#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"
#include "my_template.hpp"
#include "convex/lattice_point_count.hpp"

long long cases = 0, mismatches = 0;

// L<=x<=R, y>=H, D*y<=sign*x。短い x 区間を直接列挙して数える。
// H,D は正なので、sign*x<0 の列に格子点はない。
void check(ll l, ll r, ll h, ll d, ll sign) {
  i128 expected = 0;
  for (ll x = l; x <= r; ++x) {
    i128 z = i128(sign) * x;
    if (z >= 0) expected += max<i128>(0, z / d - h + 1);
  }
  i128 actual = lattice_point_count({{1, 0, r}, {-1, 0, -l},
                                     {0, -1, -h}, {-sign, d, 0}});
  if (actual != expected) {
    if (!mismatches)
      cerr << "L=" << l << " R=" << r << " H=" << h << " D=" << d
           << " sign=" << sign << " got=" << ll(actual)
           << " want=" << ll(expected) << '\n';
    ++mismatches;
  }
  ++cases;
}

signed main() {
  constexpr ll H = 1LL << 32;
  // x=0 なのに、実数の制約から sign*x >= H^2=2^64 が必要。
  for (ll sign : {-1LL, 1LL}) check(0, 0, H, H, sign);
  for (ll h = H - 8; h <= H + 8; ++h) for (ll d = H - 8; d <= H + 8; ++d)
    for (ll x = -8; x <= 8; ++x) for (ll sign : {-1LL, 1LL})
      check(x, x, h, d, sign);
  for (ll sign : {-1LL, 1LL}) {
    check(-8, 8, H, H, sign);
    // 実際に境界を跨ぐ対照。交点に格子点がある例と、ない例。
    for (ll x = -40; x <= 40; ++x) {
      check(x, x + 7, 3, 2, sign);
      check(x, x + 2, 3, 7, sign);
    }
  }
  cerr << mismatches << '/' << cases << " mismatches\n";
  if (mismatches) return 1;
  int a, b;
  if (cin >> a >> b) cout << a + b << '\n';
}
