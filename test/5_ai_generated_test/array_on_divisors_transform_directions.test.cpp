#include "my_template.hpp"
#include "nt/array_on_divisors.hpp"

// 約数・倍数方向の zeta/Mobius を元の添字順序とは独立に照合。
// 約数を試し割りで昇順列挙し、割り切れる全組を直接加算する。
// 逆変換の期待値は、順変換で得た値でなく任意の符号付き入力から
// 三角連立方程式を一つずつ解いて作る。
int main() {
  ll comparisons = 0;
  for (int n = 1; n <= 360; ++n) {
    vector<int> d;
    for (int x = 1; x <= n; ++x)
      if (n % x == 0) d.push_back(x);
    int m = d.size();
    Array_on_Divisors<ll> arr(n);
    assert(arr.divs.size() == d.size());
    for (int pattern = 0; pattern < 4; ++pattern) {
      vector<ll> a(m);
      for (int i = 0; i < m; ++i) {
        if (pattern == 0) a[i] = (17 * d[i] + 19 * n) % 101 - 50;
        if (pattern == 1) a[i] = (i == 0 ? -7 : 0);
        if (pattern == 2) a[i] = (i == m - 1 ? 11 : 0);
        if (pattern == 3) a[i] = (i & 1 ? 4 : -3);
      }
      for (int mode = 0; mode < 4; ++mode) {
        for (int i = 0; i < m; ++i) arr[d[i]] = a[i];
        vector<ll> expected(m);
        if (mode == 0 || mode == 1) {
          for (int i = 0; i < m; ++i)
            for (int j = 0; j < m; ++j)
              if (mode == 0 ? d[i] % d[j] == 0 : d[j] % d[i] == 0)
                expected[i] += a[j];
        } else {
          expected = a;
          for (int k = 0; k < m; ++k) {
            int i = mode == 2 ? k : m - 1 - k;
            for (int l = 0; l < k; ++l) {
              int j = mode == 2 ? l : m - 1 - l;
              if (mode == 2 ? d[i] % d[j] == 0 : d[j] % d[i] == 0)
                expected[i] -= expected[j];
            }
          }
        }
        if (mode == 0) arr.divisor_zeta();
        if (mode == 1) arr.multiple_zeta();
        if (mode == 2) arr.divisor_mobius();
        if (mode == 3) arr.multiple_mobius();
        for (int i = 0; i < m; ++i) {
          ll got = arr[d[i]];
          if (got != expected[i]) {
            cerr << "n=" << n << " pattern=" << pattern << " mode=" << mode
                 << " divisor=" << d[i] << " expected=" << expected[i]
                 << " got=" << got << '\n';
            abort();
          }
          ++comparisons;
        }
      }
    }
  }
  cout << comparisons << " transform entries passed\n";
}
