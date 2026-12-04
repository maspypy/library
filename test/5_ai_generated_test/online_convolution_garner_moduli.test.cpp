#include "my_template.hpp"
#include "other/io.hpp"
#include "poly/online/online_convolution_garner.hpp"

// 実際の modint を使い、非 NTT 素数と合成数で逐次係数を検査する。
// 期待値は元配列を直接走査し、CRT やブロック分けは使わず u128 で計算する。
template <int MOD>
int check(const vector<u64>& f, const vector<u64>& g, bool dense, int width = 0) {
  using mint = modint<MOD>;
  Online_Convolution_Garner<mint> oc;
  for (int i = 0; i < int(f.size()); ++i) {
    u128 exact = 0;
    for (int j = 0; j <= i; ++j) exact += u128(f[j]) * g[i - j];
    u64 expected = exact % MOD;
    if (dense) {
      // 最初の係数から2素数の積を超え、i=18 で u64 に収まらない。
      assert(expected == u64(i + 1));
      if (i == 0) assert(exact > u128(167772161) * 469762049);
      if (i == 18) assert(exact > numeric_limits<u64>::max());
    } else {
      u64 impulse = i == width - 3 ? 77 : i == width - 2 ? 91 : i == width - 1 ? 119 : 0;
      assert(expected == impulse);
    }
    u64 got = oc.query(i, mint(f[i]), mint(g[i])).val;
    if (got != expected) {
      cerr << "mod=" << MOD << " width=" << width << " i=" << i
           << " got=" << got << " expected=" << expected << '\n';
      assert(false);
    }
  }
  return f.size();
}
template <int MOD>
int run() {
  vector<u64> full(513, MOD - 1);
  int count = check<MOD>(full, full, true);
  for (int w = 4; w <= 512; w *= 2) {
    vector<u64> f(w + 1), g(w + 1);
    f[w / 2 - 1] = 7;
    g[w / 2 - 2] = 11;
    g[w / 2 - 1] = 13;
    g[w / 2] = 17;
    // ブロック再構築の前・当日・後にそれぞれ別の値が出る。
    count += check<MOD>(f, g, false, w);
  }
  return count;
}
int main() {
  const int count = run<1000000007>() + run<1000000006>();
  cout << "PASS: " << count << " coefficients\n";
}
