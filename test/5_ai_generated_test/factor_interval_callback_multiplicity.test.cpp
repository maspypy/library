#include "my_template.hpp"
#include "nt/factor_interval.hpp"

// [L,R) のコールバックを整数ごとに分け、試し割りの素因数多重集合と比較。
// 順序は問わず、素数冪では指数回だけ通知されることと区間外に通知しないことを確認。
void check(ll l, ll r) {
  vector<vector<ll>> got(r - l);
  factor_interval(l, r, [&](ll n, ll p) {
    if (n < l || n >= r) {
      cerr << "outside [" << l << "," << r << "): " << n << "\n";
      abort();
    }
    got[n - l].push_back(p);
  });
  for (ll n = l; n < r; ++n) {
    vector<ll> want;
    ll rem = n;
    for (ll p = 2; p <= rem / p; ++p) {
      while (rem % p == 0) {
        want.push_back(p);
        rem /= p;
      }
    }
    if (rem != 1) want.push_back(rem);
    auto& actual = got[n - l];
    sort(actual.begin(), actual.end());
    if (actual != want) {
      cerr << "[" << l << "," << r << ") n=" << n << "\ngot:";
      for (ll p : actual) cerr << " " << p;
      cerr << "\nwant:";
      for (ll p : want) cerr << " " << p;
      cerr << "\n";
      abort();
    }
  }
}

int main() {
  for (ll l = 1; l <= 60; ++l) {
    for (ll width : {0LL, 1LL, 2LL, 17LL}) check(l, l + width);
  }
  // 2^24, 3^12, 101^3, 65537^2 の前後と、32 bit を越す区間。
  // 小さい区間を途中に挟み、素数表のキャッシュが大→小→大と使われる場合も通す。
  for (ll x : {531441LL, 1LL << 24, 1030301LL, 1LL << 31,
               1LL << 32, 65537LL * 65537, 9223372037LL}) {
    check(x - 16, x);
    check(x, x);
    check(x, x + 1);
    check(x - 16, x + 17);
  }
}
