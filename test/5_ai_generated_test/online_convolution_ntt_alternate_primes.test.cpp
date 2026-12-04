#include "my_template.hpp"
#include "poly/online/online_convolution.hpp"

// 既存の 998244353 と Garner 内部の3素数とは別の NTT 対応法で
// 逐次係数を検証する。密入力・離れた非零項・先頭だけ非零を照合。
// 独立 oracle: 変換を使わず、各係数を整数の積和で直接求める。
// 3インスタンスを交互に進め、2冪付近で長さの異なる列を止める。
template <int mod>
void check(int length) {
  using Mint = modint<mod>;
  Online_Convolution<Mint> oc[3];
  array<vector<unsigned int>, 3> f, g;
  mt19937 rng(316414);
  const array<int, 3> sizes{length, length - 1, length + 1};
  for (int j = 0; j < length + 1; ++j) {
    for (int t = 0; t < 3; ++t) {
      if (j >= sizes[t]) continue;
      unsigned int a = rng() % mod, b = rng() % mod;
      if (t == 0 && j % 3 == 0) a = mod - 1;
      if (t == 0 && j % 5 == 0) b = mod - 2;
      if (t == 1) {
        if ((j & (j + 1)) != 0) a = 0;
        if (j < 3 || ((j - 3) & (j - 2)) != 0) b = 0;
      }
      if (t == 2 && j > 0) b = 0;
      f[t].push_back(a);
      g[t].push_back(b);
      u128 exact = 0;
      for (int i = 0; i <= j; ++i) exact += u128(f[t][i]) * g[t][j - i];
      unsigned int expected = exact % mod;
      unsigned int got = oc[t].query(j, Mint(a), Mint(b)).val;
      if (got != expected) {
        cerr << "mod=" << mod << " length=" << length << " stream=" << t
             << " coefficient=" << j << " expected=" << expected
             << " got=" << got << '\n';
        abort();
      }
    }
  }
}
int main() {
  for (int n : {2, 4, 8, 32, 128, 512, 1024}) {
    check<120586241>(n);
    check<1012924417>(n);
    check<2013265921>(n);
  }
}
