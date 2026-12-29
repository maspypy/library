#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"
#include "my_template.hpp"
#include "mod/modint.hpp"
#include "poly/fps_div.hpp"

// 既知の商 Q から、整数係数の二重ループで F = GQ mod x^n を構成する。
// G[0] != 1、G の末尾が n より長い場合、疎密切替の前後を検査する。
template <int MOD>
long long check_fps_div() {
  using mint = modint<MOD>;
  long long checked = 0;
  uint64_t state = 64123;
  auto nonzero = [&]() -> int {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    return 1 + (state >> 32) % (MOD - 1);
  };
  for (int n : {0, 1, 17, 63, 64, 65, 199, 200, 201, 255, 256, 257,
                819, 820, 821, 822, 1023, 1024, 1025}) {
    for (int terms : {1, 2, 159, 160, 161, 199, 200, 201, 820, 821}) {
      for (int mode = 0; mode < 2; ++mode) {
        // 一方は密な接頭辞、他方は穴と n 以降の係数を含む。
        vector<int> g(2 * terms + 33);
        g[0] = MOD - 2;
        for (int j = 1; j < terms; ++j) g[(mode + 1) * j] = nonzero();
        vector<int> q(n);
        for (auto& x : q) x = nonzero();
        if (n >= 2 && mode == 1) q.back() = 0;
        vc<mint> f(n), den(g.begin(), g.end());
        for (int k = 0; k < n; ++k) {
          __int128_t sum = 0;
          for (int j = 0; j <= k && j < (int)g.size(); ++j)
            sum += (long long)g[j] * q[k - j];
          f[k] = (long long)(sum % MOD);
        }
        const auto actual = fps_div(f, den);
        const auto forced = fps_div<mint, true>(f, den);
        assert((int)actual.size() == n && (int)forced.size() == n);
        for (int k = 0; k < n; ++k) {
          if (actual[k] != mint(q[k]) || forced[k] != mint(q[k])) {
            cerr << "mod=" << MOD << " n=" << n << " terms=" << terms
                 << " mode=" << mode << " degree=" << k << '\n';
            abort();
          }
          checked += 2;
        }
      }
    }
  }
  return checked;
}

signed main() {
  const long long checks = check_fps_div<998244353>()
                         + check_fps_div<1224736769>()
                         + check_fps_div<1000000007>();
  cerr << checks << " coefficient checks\n";
  int a, b;
  if (cin >> a >> b) cout << a + b << '\n';
}
