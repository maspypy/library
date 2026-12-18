// Source: https://github.com/maspypy/library/blob/main/poly/simd_ntt.hpp
#pragma once
#include <immintrin.h>

// 2026.12.16 AI generated

// Opt-in backend for poly/ntt.hpp. Requires AVX2, or AVX-512F when selected.
// No runtime ISA dispatch. Define SIMD_NTT_AVX512 to force 512-bit vectors.
// Inspired by qandori/cp-library, components/ntt.hpp (CC0).
#pragma GCC push_options
#if defined(SIMD_NTT_AVX512) || defined(__AVX512F__)
#pragma GCC target("avx2,avx512f")
#define MASPY_NTT_WIDE 1
#else
#pragma GCC target("avx2")
#define MASPY_NTT_WIDE 0
#endif

namespace simd_ntt_detail {
#if MASPY_NTT_WIDE
using V = __m512i;
constexpr int W = 16;
inline V spl(u32 x) { return _mm512_set1_epi32(x); }
inline V ld(const void* p) { return _mm512_loadu_si512(p); }
inline void st(void* p, V x) { _mm512_storeu_si512(p, x); }
inline V add32(V a, V b) { return _mm512_add_epi32(a, b); }
inline V sub32(V a, V b) { return _mm512_sub_epi32(a, b); }
inline V min32(V a, V b) { return _mm512_min_epu32(a, b); }
inline V mul32(V a, V b) { return _mm512_mullo_epi32(a, b); }
inline V muleven(V a, V b) { return _mm512_mul_epu32(a, b); }
inline V sub64(V a, V b) { return _mm512_sub_epi64(a, b); }
inline V shr32(V a) { return _mm512_srli_epi64(a, 32); }
inline V shl32(V a) { return _mm512_slli_epi64(a, 32); }
inline V blend(V a, V b) { return _mm512_mask_blend_epi32(0xaaaa, a, b); }
inline V perm(V a, V i) { return _mm512_permutexvar_epi32(i, a); }
#else
using V = __m256i;
constexpr int W = 8;
inline V spl(u32 x) { return _mm256_set1_epi32(x); }
inline V ld(const void* p) { return _mm256_loadu_si256((const __m256i_u*)p); }
inline void st(void* p, V x) { _mm256_storeu_si256((__m256i_u*)p, x); }
inline V add32(V a, V b) { return _mm256_add_epi32(a, b); }
inline V sub32(V a, V b) { return _mm256_sub_epi32(a, b); }
inline V min32(V a, V b) { return _mm256_min_epu32(a, b); }
inline V mul32(V a, V b) { return _mm256_mullo_epi32(a, b); }
inline V muleven(V a, V b) { return _mm256_mul_epu32(a, b); }
inline V sub64(V a, V b) { return _mm256_sub_epi64(a, b); }
inline V shr32(V a) { return _mm256_srli_epi64(a, 32); }
inline V shl32(V a) { return _mm256_slli_epi64(a, 32); }
inline V blend(V a, V b) { return _mm256_blend_epi32(a, b, 0xaa); }
inline V perm(V a, V i) { return _mm256_permutevar8x32_epi32(a, i); }
#endif

// Exploit compile-time moduli when available; dynamic modints work as well.
template <class mint, class = void>
struct Static_Mod {
  static constexpr u32 value = 0;
};
template <class mint>
struct Static_Mod<mint,
    void_t<decltype(integral_constant<u32, mint::get_mod()>{})>> {
  static constexpr u32 value = mint::get_mod();
};

inline V reduce(V x, V p) { return min32(x, sub32(x, p)); }
inline u32 quotient(u32 w, u32 p) { return (u64(w) << 32) / p; }

struct Roots {
  int size = 0;
  vc<u32> r, q, r3, q3;

  // r[k] is a bit-reversed root, independent of the transform length.
  // Keep padding for the loads at the final SIMD block.
  template <class mint>
  void ensure(int n, int rank, mint omega) {
    constexpr u32 P = Static_Mod<mint>::value;
    const u32 p = P ? P : mint::get_mod();
    int need = max(1, n / 2);
    if (size >= need) return;
    r.resize(need + W);
    q.resize(need + W);
    if (!size) {
      size = 1;
      r[0] = 1;
      q[0] = quotient(1, p);
    }
    for (int h = size; h < need; h <<= 1) {
      u32 w = omega.pow(1LL << (rank - 2 - __builtin_ctz(h))).val;
      for (int i = 0; i < h; ++i) {
        r[h + i] = u64(r[i]) * w % p;
        q[h + i] = quotient(r[h + i], p);
      }
    }
    int cubes = need / (2 * W);
    int old = int(r3.size());
    r3.resize(cubes);
    q3.resize(cubes);
    for (int i = old; i < cubes; ++i) {
      r3[i] = u64(r[i]) * r[2 * i] % p;
      q3[i] = quotient(r3[i], p);
    }
    size = need;
  }
};

// LAZY: [0,2p), p<2^30. Otherwise use [0,p), p<2^31.
// Shoup's product for x<2^32 and w<p is in [0,2p).
template <u32 P, bool LAZY>
struct Kernel {
  u32 p;
  V vp, bound;
  explicit Kernel(u32 mod)
      : p(P ? P : mod), vp(spl(p)), bound(spl(LAZY ? 2 * p : p)) {}
  inline V add(V a, V b) const { return reduce(add32(a, b), bound); }
  inline V sub(V a, V b) const {
    return reduce(sub32(add32(a, bound), b), bound);
  }
  inline V mul(V a, V w, V q) const {
    V h = blend(shr32(muleven(a, q)), muleven(shr32(a), q));
    V x = sub32(mul32(a, w), mul32(h, vp));
    if constexpr (!LAZY) x = reduce(x, vp);
    return x;
  }
  inline V evenmul(V a, V w, V q) const {
    V h = shr32(muleven(a, q));
    V x = sub64(muleven(a, w), muleven(h, vp));
    if constexpr (!LAZY) x = reduce(x, vp);
    return x;
  }

  // The final stages of the forward transform (first of the inverse) fit
  // in one vector. Interleave pairs to multiply only the even lanes.
  template <int S, bool INV>
  inline V small(V a, const Roots& R, int j) const {
    static constexpr array<u32, W> order = [] {
      array<u32, W> x{};
      for (int i = 0; i < W; ++i)
        x[i] = (i / (2 * S)) * 2 * S + (i / 2) % S + ((i & 1) ^ !INV) * S;
      return x;
    }();
    static constexpr array<u32, W> back = [] {
      array<u32, W> x{};
      for (int i = 0; i < W; ++i)
        x[i] = (i / (2 * S)) * 2 * S + 2 * (i % S) + ((i & S) != 0);
      return x;
    }();
    static constexpr array<u32, W> indices = [] {
      array<u32, W> x{};
      for (int i = 0; i < W; ++i) x[i] = i / (2 * S);
      return x;
    }();
    V w, q;
    if constexpr (S == W / 2) {
      w = spl(R.r[j / (2 * S)]);
      q = spl(R.q[j / (2 * S)]);
    } else {
      V ix = ld(indices.data());
      w = perm(ld(R.r.data() + j / (2 * S)), ix);
      q = perm(ld(R.q.data() + j / (2 * S)), ix);
    }
    a = perm(a, ld(order.data()));
    if constexpr (INV) {
      V y = shr32(a), x = add(a, y), d = evenmul(sub(a, y), w, q);
      a = blend(x, shl32(d));
    } else {
      V y = evenmul(a, w, q), x = blend(shr32(a), a);
      y = blend(y, sub32(bound, shl32(y)));
      a = add(x, y);
    }
    return perm(a, ld(back.data()));
  }

  template <bool INV, class mint>
  void radix4(mint* a, int n, int h, const Roots& R) const {
    V im = spl(R.r[1]), iq = spl(R.q[1]);
    for (int j = 0, k = 0; j < n; j += 4 * h, ++k) {
      V w1 = spl(R.r[2 * k]), q1 = spl(R.q[2 * k]);
      V w2 = spl(R.r[k]), q2 = spl(R.q[k]);
      V w3 = spl(R.r3[k]), q3 = spl(R.q3[k]);
      for (int i = 0; i < h; i += W) {
        V a0 = ld(a + j + i), a1 = ld(a + j + h + i);
        V a2 = ld(a + j + 2 * h + i), a3 = ld(a + j + 3 * h + i);
        if constexpr (!INV) {
          if (k) {
            a1 = mul(a1, w1, q1);
            a2 = mul(a2, w2, q2);
            a3 = mul(a3, w3, q3);
          }
          V u = add(a0, a2), v = sub(a0, a2);
          V s = add(a1, a3), t = mul(sub(a1, a3), im, iq);
          a0 = add(u, s);
          a1 = sub(u, s);
          a2 = add(v, t);
          a3 = sub(v, t);
        } else {
          V u = add(a0, a1), v = sub(a0, a1);
          V s = add(a2, a3), t = mul(sub(a2, a3), im, iq);
          a0 = add(u, s);
          a1 = add(v, t);
          a2 = sub(u, s);
          a3 = sub(v, t);
          if (k) {
            a1 = mul(a1, w1, q1);
            a2 = mul(a2, w2, q2);
            a3 = mul(a3, w3, q3);
          }
        }
        st(a + j + i, a0);
        st(a + j + h + i, a1);
        st(a + j + 2 * h + i, a2);
        st(a + j + 3 * h + i, a3);
      }
    }
  }

  template <bool INV, class mint>
  void radix2(mint* a, int n, int h, const Roots& R) const {
    for (int j = 0, k = 0; j < n; j += 2 * h, ++k) {
      V w = spl(R.r[k]), q = spl(R.q[k]);
      for (int i = 0; i < h; i += W) {
        V x = ld(a + j + i), y = ld(a + j + h + i);
        if constexpr (!INV)
          if (k) y = mul(y, w, q);
        V z = sub(x, y);
        if constexpr (INV)
          if (k) z = mul(z, w, q);
        st(a + j + i, add(x, y));
        st(a + j + h + i, z);
      }
    }
  }

  template <bool INV>
  inline V leaf(V z, int n, const Roots& R, int j) const {
    if constexpr (INV) {
      if (n >= 2) z = small<1, true>(z, R, j);
      if (n >= 4) z = small<2, true>(z, R, j);
      if (n >= 8) z = small<4, true>(z, R, j);
      if constexpr (W == 16)
        if (n >= 16) z = small<8, true>(z, R, j);
    } else {
      if constexpr (W == 16)
        if (n >= 16) z = small<8, false>(z, R, j);
      if (n >= 8) z = small<4, false>(z, R, j);
      if (n >= 4) z = small<2, false>(z, R, j);
      if (n >= 2) z = small<1, false>(z, R, j);
    }
    return z;
  }

  template <bool INV, class mint>
  __attribute__((noinline)) void transform(
      mint* a, int n, const Roots& R) const {
    // n < W is also processed by SIMD, using a padded local array.
    if (n < W) {
      alignas(64) u32 tmp[W]{};
      for (int i = 0; i < n; ++i) tmp[i] = a[i].val;
      V z = leaf<INV>(ld(tmp), n, R, 0);
      if constexpr (INV) {
        u32 w = p - (p - 1) / n;
        z = mul(z, spl(w), spl(quotient(w, p)));
      }
      st(tmp, reduce(z, vp));
      for (int i = 0; i < n; ++i) a[i].val = tmp[i];
      return;
    }
    if constexpr (!INV) {
      int h = n / 2;
      for (; h >= 2 * W; h /= 4) radix4<false>(a, n, h / 2, R);
      if (h == W) radix2<false>(a, n, h, R);
    }
    for (int j = 0; j < n; j += W) {
      V z = leaf<INV>(ld(a + j), W, R, j);
      if constexpr (!INV) z = reduce(z, vp);
      st(a + j, z);
    }
    if constexpr (INV) {
      int h = W;
      for (; h <= n / 4; h *= 4) radix4<true>(a, n, h, R);
      if (h < n) radix2<true>(a, n, h, R);
      u32 w = p - (p - 1) / n;
      V vw = spl(w), vq = spl(quotient(w, p));
      for (int i = 0; i < n; i += W)
        st(a + i, reduce(mul(ld(a + i), vw, vq), vp));
    }
  }
};
}  // namespace simd_ntt_detail

// Same root, bit-reversed frequency order and normalization as poly/ntt.hpp.
template <class mint>
void ntt(vector<mint>& a, bool inverse) {
  using namespace simd_ntt_detail;
  static_assert(is_standard_layout_v<mint> && is_trivially_copyable_v<mint>);
  static_assert(sizeof(mint) == sizeof(u32) && offsetof(mint, val) == 0);
  static_assert(is_same_v<decltype(mint::val), u32>);
  assert(mint::can_ntt());
  const auto info = mint::ntt_info();
  const u32 mod = mint::get_mod();
  assert(1 < mod && mod < (1U << 31));
  assert(0 <= info.first && info.first < 31);
  assert(!a.empty() && a.size() <= (1ULL << info.first));
  int n = int(a.size());
  assert(!(n & (n - 1)));
  assert((mod - 1) % n == 0);
  if (n == 1) return;
  struct Cache {
    u32 mod = 0;
    pair<int, int> info = {-1, -1};
    mint omega[2];
    Roots roots[2];
  };
  static Cache cache;
  if (cache.mod != mod || cache.info != info) {
    cache = Cache{};
    cache.mod = mod;
    cache.info = info;
    cache.omega[0] = mint(info.second);
    cache.omega[1] = mint(1) / cache.omega[0];
  }
  Roots& R = cache.roots[inverse];
  R.ensure(n, info.first, cache.omega[inverse]);
  constexpr u32 P = Static_Mod<mint>::value;
  if constexpr (P != 0) {
    Kernel<P, (P < (1U << 30))> K(mod);
    if (inverse)
      K.template transform<true>(a.data(), n, R);
    else
      K.template transform<false>(a.data(), n, R);
  } else if (mod < (1U << 30)) {
    Kernel<0, true> K(mod);
    if (inverse)
      K.template transform<true>(a.data(), n, R);
    else
      K.template transform<false>(a.data(), n, R);
  } else {
    Kernel<0, false> K(mod);
    if (inverse)
      K.template transform<true>(a.data(), n, R);
    else
      K.template transform<false>(a.data(), n, R);
  }
}

#undef MASPY_NTT_WIDE
#pragma GCC pop_options
