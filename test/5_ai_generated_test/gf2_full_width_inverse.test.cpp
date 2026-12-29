#include "my_template.hpp"
#include "nt/GF2.hpp"

// Independent polynomial long multiplication and division over F_2.
// Fix the coefficients of the documented polynomial basis for each degree.
template <int K, u64 P>
u64 ref_mul(u64 a, u64 b) {
  using U = __uint128_t;
  U c = 0;
  for (int i = 0; i < K; ++i)
    if ((b >> i) & 1) c ^= U(a) << i;
  const U poly = (U(1) << K) | P;
  for (int i = 2 * K - 2; i >= K; --i)
    if ((c >> i) & 1) c ^= poly << (i - K);
  return u64(c);
}

template <int K, u64 P>
u64 ref_pow(u64 a, u64 n) {
  u64 x = 1;
  for (; n; n >>= 1, a = ref_mul<K, P>(a, a))
    if (n & 1) x = ref_mul<K, P>(x, a);
  return x;
}

template <int K, u64 P>
void check_field() {
  using F = GF2<K>;
  // GF2 のテンプレート引数は体のIDに変更されたため、次数を初期化する。
  F::set_K(K);
  const u64 mask = u64((__uint128_t(1) << K) - 1);
  const u64 inv_exponent = mask - 1;
  assert(F::mask() == mask);
  vc<u64> samples = {0, 1, mask, mask - 1, u64(1) << (K - 1)};
  for (int i = 0; i < K; ++i) samples.eb(u64(1) << i);
  mt19937_64 rng(0x1570 + K);
  for (int i = 0; i < 128; ++i) samples.eb(rng() & mask);
  sort(all(samples));
  samples.erase(unique(all(samples)), samples.end());

  // K=64 must not compute (1ULL << 64) for inversion.
  for (u64 a : samples) {
    F x(a);
    assert(x.val == a);
    assert(x.pow(0).val == 1);
    if (a == 0) continue;
    u64 r = ref_pow<K, P>(a, inv_exponent);
    assert((ref_mul<K, P>(a, r) == 1));
    assert(x.inverse().val == r);
    assert((x * x.inverse()).val == 1);
    assert((F(1) / x).val == r);
  }
  for (u64 a : samples) for (u64 b : samples) {
    F x(a), y(b);
    assert((x * y).val == (ref_mul<K, P>(a, b)));
    if (b != 0) {
      F z = x / y;
      assert((ref_mul<K, P>(z.val, b) == a));
    }
  }
}

int main() {
  check_field<64, 27>();
  check_field<63, 3>();
  check_field<32, 141>();
  check_field<8, 27>();
  check_field<2, 3>();
  check_field<1, 0>();
}
