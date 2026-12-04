#include "my_template.hpp"
#include "poly/middle_product.hpp"

// c[i] = Σ_j a[i+j] b[j] を、整数の128 bit積和から法を取って照合。
// NTT不可の法（素数と合成数）で愚直/Garnerの境界を通す。
// 入力末尾まで密な例と、両端だけ非零の例で切り出し位置も確認する。
template <class Mint>
void check(int m, int out, bool sparse) {
  const int n = m + out - 1;
  const int p = Mint::get_mod();
  vector<Mint> a(n), b(m);
  for (int i = 0; i < n; ++i) {
    if (!sparse || i == 0 || i == n - 1) a[i] = p - 1 - (17 * i % 101);
  }
  for (int j = 0; j < m; ++j) {
    if (!sparse || j == 0 || j == m - 1) b[j] = p - 1 - (29 * j % 79);
  }

  const auto aa = a, bb = b;
  const auto c = middle_product(a, b);
  assert(int(c.size()) == out);
  for (int i = 0; i < out; ++i) {
    __uint128_t z = 0;
    for (int j = 0; j < m; ++j) z += __uint128_t(aa[i + j].val) * bb[j].val;
    const uint64_t want = uint64_t(z % p);
    if (c[i].val != want) {
      cerr << "mod=" << p << " n=" << n << " m=" << m << " sparse=" << sparse
           << " i=" << i << " got=" << c[i].val << " want=" << want << "\n";
      abort();
    }
  }
}

template <class Mint>
void test() {
  for (int m : {59, 60, 61, 62, 65, 67, 68, 69}) {
    for (int out : {59, 60, 61, 62, 65}) {
      check<Mint>(m, out, false);
      check<Mint>(m, out, true);
    }
  }
  // b が空でも出力は空ではなく、|a|+1 項すべて 0。
  for (int out : {1, 2, 65, 129}) check<Mint>(0, out, false);
  check<Mint>(64, 1, false);
  check<Mint>(1, 64, false);
}

int main() {
  test<modint<1000000007>>();
  test<modint<1000000006>>();
  test<modint998>();
}
