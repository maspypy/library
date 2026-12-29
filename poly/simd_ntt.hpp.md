---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/simd_ntt_convolution_boundary_coefficients.test.cpp
    title: test/5_ai_generated_test/simd_ntt_convolution_boundary_coefficients.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/simd_ntt.hpp
  bundledCode: "Traceback (most recent call last):\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/documentation/build.py\"\
    , line 71, in _render_source_code_stat\n    bundled_code = language.bundle(stat.path,\
    \ basedir=basedir, options={'include_paths': [basedir]}).decode()\n          \
    \         ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus.py\"\
    , line 187, in bundle\n    bundler.update(path)\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 291, in update\n    assert len(lines) == len(uncommented_lines)\n     \
    \      ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\nAssertionError\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/simd_ntt.hpp\n\
    #pragma once\n#include <immintrin.h>\n\n// 2026.12.16 AI generated\n\n// Opt-in\
    \ backend for poly/ntt.hpp. Requires AVX2, or AVX-512F when selected.\n// No runtime\
    \ ISA dispatch. Define SIMD_NTT_AVX512 to force 512-bit vectors.\n// Inspired\
    \ by qandori/cp-library, components/ntt.hpp (CC0).\n#pragma GCC push_options\n\
    #if defined(SIMD_NTT_AVX512) || defined(__AVX512F__)\n#pragma GCC target(\"avx2,avx512f\"\
    )\n#define MASPY_NTT_WIDE 1\n#else\n#pragma GCC target(\"avx2\")\n#define MASPY_NTT_WIDE\
    \ 0\n#endif\n\nnamespace simd_ntt_detail {\n#if MASPY_NTT_WIDE\nusing V = __m512i;\n\
    constexpr int W = 16;\ninline V spl(u32 x) { return _mm512_set1_epi32(x); }\n\
    inline V ld(const void* p) { return _mm512_loadu_si512(p); }\ninline void st(void*\
    \ p, V x) { _mm512_storeu_si512(p, x); }\ninline V add32(V a, V b) { return _mm512_add_epi32(a,\
    \ b); }\ninline V sub32(V a, V b) { return _mm512_sub_epi32(a, b); }\ninline V\
    \ min32(V a, V b) { return _mm512_min_epu32(a, b); }\ninline V mul32(V a, V b)\
    \ { return _mm512_mullo_epi32(a, b); }\ninline V muleven(V a, V b) { return _mm512_mul_epu32(a,\
    \ b); }\ninline V sub64(V a, V b) { return _mm512_sub_epi64(a, b); }\ninline V\
    \ shr32(V a) { return _mm512_srli_epi64(a, 32); }\ninline V shl32(V a) { return\
    \ _mm512_slli_epi64(a, 32); }\ninline V blend(V a, V b) { return _mm512_mask_blend_epi32(0xaaaa,\
    \ a, b); }\ninline V perm(V a, V i) { return _mm512_permutexvar_epi32(i, a); }\n\
    #else\nusing V = __m256i;\nconstexpr int W = 8;\ninline V spl(u32 x) { return\
    \ _mm256_set1_epi32(x); }\ninline V ld(const void* p) { return _mm256_loadu_si256((const\
    \ __m256i_u*)p); }\ninline void st(void* p, V x) { _mm256_storeu_si256((__m256i_u*)p,\
    \ x); }\ninline V add32(V a, V b) { return _mm256_add_epi32(a, b); }\ninline V\
    \ sub32(V a, V b) { return _mm256_sub_epi32(a, b); }\ninline V min32(V a, V b)\
    \ { return _mm256_min_epu32(a, b); }\ninline V mul32(V a, V b) { return _mm256_mullo_epi32(a,\
    \ b); }\ninline V muleven(V a, V b) { return _mm256_mul_epu32(a, b); }\ninline\
    \ V sub64(V a, V b) { return _mm256_sub_epi64(a, b); }\ninline V shr32(V a) {\
    \ return _mm256_srli_epi64(a, 32); }\ninline V shl32(V a) { return _mm256_slli_epi64(a,\
    \ 32); }\ninline V blend(V a, V b) { return _mm256_blend_epi32(a, b, 0xaa); }\n\
    inline V perm(V a, V i) { return _mm256_permutevar8x32_epi32(a, i); }\n#endif\n\
    \n// Exploit compile-time moduli when available; dynamic modints work as well.\n\
    template <class mint, class = void>\nstruct Static_Mod {\n  static constexpr u32\
    \ value = 0;\n};\ntemplate <class mint>\nstruct Static_Mod<mint,\n    void_t<decltype(integral_constant<u32,\
    \ mint::get_mod()>{})>> {\n  static constexpr u32 value = mint::get_mod();\n};\n\
    \ninline V reduce(V x, V p) { return min32(x, sub32(x, p)); }\ninline u32 quotient(u32\
    \ w, u32 p) { return (u64(w) << 32) / p; }\n\nstruct Roots {\n  int size = 0;\n\
    \  vc<u32> r, q, r3, q3;\n\n  // r[k] is a bit-reversed root, independent of the\
    \ transform length.\n  // Keep padding for the loads at the final SIMD block.\n\
    \  template <class mint>\n  void ensure(int n, int rank, mint omega) {\n    constexpr\
    \ u32 P = Static_Mod<mint>::value;\n    const u32 p = P ? P : mint::get_mod();\n\
    \    int need = max(1, n / 2);\n    if (size >= need) return;\n    r.resize(need\
    \ + W);\n    q.resize(need + W);\n    if (!size) {\n      size = 1;\n      r[0]\
    \ = 1;\n      q[0] = quotient(1, p);\n    }\n    for (int h = size; h < need;\
    \ h <<= 1) {\n      u32 w = omega.pow(1LL << (rank - 2 - __builtin_ctz(h))).val;\n\
    \      for (int i = 0; i < h; ++i) {\n        r[h + i] = u64(r[i]) * w % p;\n\
    \        q[h + i] = quotient(r[h + i], p);\n      }\n    }\n    int cubes = need\
    \ / (2 * W);\n    int old = int(r3.size());\n    r3.resize(cubes);\n    q3.resize(cubes);\n\
    \    for (int i = old; i < cubes; ++i) {\n      r3[i] = u64(r[i]) * r[2 * i] %\
    \ p;\n      q3[i] = quotient(r3[i], p);\n    }\n    size = need;\n  }\n};\n\n\
    // LAZY: [0,2p), p<2^30. Otherwise use [0,p), p<2^31.\n// Shoup's product for\
    \ x<2^32 and w<p is in [0,2p).\ntemplate <u32 P, bool LAZY>\nstruct Kernel {\n\
    \  u32 p;\n  V vp, bound;\n  explicit Kernel(u32 mod)\n      : p(P ? P : mod),\
    \ vp(spl(p)), bound(spl(LAZY ? 2 * p : p)) {}\n  inline V add(V a, V b) const\
    \ { return reduce(add32(a, b), bound); }\n  inline V sub(V a, V b) const {\n \
    \   return reduce(sub32(add32(a, bound), b), bound);\n  }\n  inline V mul(V a,\
    \ V w, V q) const {\n    V h = blend(shr32(muleven(a, q)), muleven(shr32(a), q));\n\
    \    V x = sub32(mul32(a, w), mul32(h, vp));\n    if constexpr (!LAZY) x = reduce(x,\
    \ vp);\n    return x;\n  }\n  inline V evenmul(V a, V w, V q) const {\n    V h\
    \ = shr32(muleven(a, q));\n    V x = sub64(muleven(a, w), muleven(h, vp));\n \
    \   if constexpr (!LAZY) x = reduce(x, vp);\n    return x;\n  }\n\n  // The final\
    \ stages of the forward transform (first of the inverse) fit\n  // in one vector.\
    \ Interleave pairs to multiply only the even lanes.\n  template <int S, bool INV>\n\
    \  inline V small(V a, const Roots& R, int j) const {\n    static constexpr array<u32,\
    \ W> order = [] {\n      array<u32, W> x{};\n      for (int i = 0; i < W; ++i)\n\
    \        x[i] = (i / (2 * S)) * 2 * S + (i / 2) % S + ((i & 1) ^ !INV) * S;\n\
    \      return x;\n    }();\n    static constexpr array<u32, W> back = [] {\n \
    \     array<u32, W> x{};\n      for (int i = 0; i < W; ++i)\n        x[i] = (i\
    \ / (2 * S)) * 2 * S + 2 * (i % S) + ((i & S) != 0);\n      return x;\n    }();\n\
    \    static constexpr array<u32, W> indices = [] {\n      array<u32, W> x{};\n\
    \      for (int i = 0; i < W; ++i) x[i] = i / (2 * S);\n      return x;\n    }();\n\
    \    V w, q;\n    if constexpr (S == W / 2) {\n      w = spl(R.r[j / (2 * S)]);\n\
    \      q = spl(R.q[j / (2 * S)]);\n    } else {\n      V ix = ld(indices.data());\n\
    \      w = perm(ld(R.r.data() + j / (2 * S)), ix);\n      q = perm(ld(R.q.data()\
    \ + j / (2 * S)), ix);\n    }\n    a = perm(a, ld(order.data()));\n    if constexpr\
    \ (INV) {\n      V y = shr32(a), x = add(a, y), d = evenmul(sub(a, y), w, q);\n\
    \      a = blend(x, shl32(d));\n    } else {\n      V y = evenmul(a, w, q), x\
    \ = blend(shr32(a), a);\n      y = blend(y, sub32(bound, shl32(y)));\n      a\
    \ = add(x, y);\n    }\n    return perm(a, ld(back.data()));\n  }\n\n  template\
    \ <bool INV, class mint>\n  void radix4(mint* a, int n, int h, const Roots& R)\
    \ const {\n    V im = spl(R.r[1]), iq = spl(R.q[1]);\n    for (int j = 0, k =\
    \ 0; j < n; j += 4 * h, ++k) {\n      V w1 = spl(R.r[2 * k]), q1 = spl(R.q[2 *\
    \ k]);\n      V w2 = spl(R.r[k]), q2 = spl(R.q[k]);\n      V w3 = spl(R.r3[k]),\
    \ q3 = spl(R.q3[k]);\n      for (int i = 0; i < h; i += W) {\n        V a0 = ld(a\
    \ + j + i), a1 = ld(a + j + h + i);\n        V a2 = ld(a + j + 2 * h + i), a3\
    \ = ld(a + j + 3 * h + i);\n        if constexpr (!INV) {\n          if (k) {\n\
    \            a1 = mul(a1, w1, q1);\n            a2 = mul(a2, w2, q2);\n      \
    \      a3 = mul(a3, w3, q3);\n          }\n          V u = add(a0, a2), v = sub(a0,\
    \ a2);\n          V s = add(a1, a3), t = mul(sub(a1, a3), im, iq);\n         \
    \ a0 = add(u, s);\n          a1 = sub(u, s);\n          a2 = add(v, t);\n    \
    \      a3 = sub(v, t);\n        } else {\n          V u = add(a0, a1), v = sub(a0,\
    \ a1);\n          V s = add(a2, a3), t = mul(sub(a2, a3), im, iq);\n         \
    \ a0 = add(u, s);\n          a1 = add(v, t);\n          a2 = sub(u, s);\n    \
    \      a3 = sub(v, t);\n          if (k) {\n            a1 = mul(a1, w1, q1);\n\
    \            a2 = mul(a2, w2, q2);\n            a3 = mul(a3, w3, q3);\n      \
    \    }\n        }\n        st(a + j + i, a0);\n        st(a + j + h + i, a1);\n\
    \        st(a + j + 2 * h + i, a2);\n        st(a + j + 3 * h + i, a3);\n    \
    \  }\n    }\n  }\n\n  template <bool INV, class mint>\n  void radix2(mint* a,\
    \ int n, int h, const Roots& R) const {\n    for (int j = 0, k = 0; j < n; j +=\
    \ 2 * h, ++k) {\n      V w = spl(R.r[k]), q = spl(R.q[k]);\n      for (int i =\
    \ 0; i < h; i += W) {\n        V x = ld(a + j + i), y = ld(a + j + h + i);\n \
    \       if constexpr (!INV)\n          if (k) y = mul(y, w, q);\n        V z =\
    \ sub(x, y);\n        if constexpr (INV)\n          if (k) z = mul(z, w, q);\n\
    \        st(a + j + i, add(x, y));\n        st(a + j + h + i, z);\n      }\n \
    \   }\n  }\n\n  template <bool INV>\n  inline V leaf(V z, int n, const Roots&\
    \ R, int j) const {\n    if constexpr (INV) {\n      if (n >= 2) z = small<1,\
    \ true>(z, R, j);\n      if (n >= 4) z = small<2, true>(z, R, j);\n      if (n\
    \ >= 8) z = small<4, true>(z, R, j);\n      if constexpr (W == 16)\n        if\
    \ (n >= 16) z = small<8, true>(z, R, j);\n    } else {\n      if constexpr (W\
    \ == 16)\n        if (n >= 16) z = small<8, false>(z, R, j);\n      if (n >= 8)\
    \ z = small<4, false>(z, R, j);\n      if (n >= 4) z = small<2, false>(z, R, j);\n\
    \      if (n >= 2) z = small<1, false>(z, R, j);\n    }\n    return z;\n  }\n\n\
    \  template <bool INV, class mint>\n  __attribute__((noinline)) void transform(\n\
    \      mint* a, int n, const Roots& R) const {\n    // n < W is also processed\
    \ by SIMD, using a padded local array.\n    if (n < W) {\n      alignas(64) u32\
    \ tmp[W]{};\n      for (int i = 0; i < n; ++i) tmp[i] = a[i].val;\n      V z =\
    \ leaf<INV>(ld(tmp), n, R, 0);\n      if constexpr (INV) {\n        u32 w = p\
    \ - (p - 1) / n;\n        z = mul(z, spl(w), spl(quotient(w, p)));\n      }\n\
    \      st(tmp, reduce(z, vp));\n      for (int i = 0; i < n; ++i) a[i].val = tmp[i];\n\
    \      return;\n    }\n    if constexpr (!INV) {\n      int h = n / 2;\n     \
    \ for (; h >= 2 * W; h /= 4) radix4<false>(a, n, h / 2, R);\n      if (h == W)\
    \ radix2<false>(a, n, h, R);\n    }\n    for (int j = 0; j < n; j += W) {\n  \
    \    V z = leaf<INV>(ld(a + j), W, R, j);\n      if constexpr (!INV) z = reduce(z,\
    \ vp);\n      st(a + j, z);\n    }\n    if constexpr (INV) {\n      int h = W;\n\
    \      for (; h <= n / 4; h *= 4) radix4<true>(a, n, h, R);\n      if (h < n)\
    \ radix2<true>(a, n, h, R);\n      u32 w = p - (p - 1) / n;\n      V vw = spl(w),\
    \ vq = spl(quotient(w, p));\n      for (int i = 0; i < n; i += W)\n        st(a\
    \ + i, reduce(mul(ld(a + i), vw, vq), vp));\n    }\n  }\n};\n}  // namespace simd_ntt_detail\n\
    \n// Same root, bit-reversed frequency order and normalization as poly/ntt.hpp.\n\
    template <class mint>\nvoid ntt(vector<mint>& a, bool inverse) {\n  using namespace\
    \ simd_ntt_detail;\n  static_assert(is_standard_layout_v<mint> && is_trivially_copyable_v<mint>);\n\
    \  static_assert(sizeof(mint) == sizeof(u32) && offsetof(mint, val) == 0);\n \
    \ static_assert(is_same_v<decltype(mint::val), u32>);\n  assert(mint::can_ntt());\n\
    \  const auto info = mint::ntt_info();\n  const u32 mod = mint::get_mod();\n \
    \ assert(1 < mod && mod < (1U << 31));\n  assert(0 <= info.first && info.first\
    \ < 31);\n  assert(!a.empty() && a.size() <= (1ULL << info.first));\n  int n =\
    \ int(a.size());\n  assert(!(n & (n - 1)));\n  assert((mod - 1) % n == 0);\n \
    \ if (n == 1) return;\n  struct Cache {\n    u32 mod = 0;\n    pair<int, int>\
    \ info = {-1, -1};\n    mint omega[2];\n    Roots roots[2];\n  };\n  static Cache\
    \ cache;\n  if (cache.mod != mod || cache.info != info) {\n    cache = Cache{};\n\
    \    cache.mod = mod;\n    cache.info = info;\n    cache.omega[0] = mint(info.second);\n\
    \    cache.omega[1] = mint(1) / cache.omega[0];\n  }\n  Roots& R = cache.roots[inverse];\n\
    \  R.ensure(n, info.first, cache.omega[inverse]);\n  constexpr u32 P = Static_Mod<mint>::value;\n\
    \  if constexpr (P != 0) {\n    Kernel<P, (P < (1U << 30))> K(mod);\n    if (inverse)\n\
    \      K.template transform<true>(a.data(), n, R);\n    else\n      K.template\
    \ transform<false>(a.data(), n, R);\n  } else if (mod < (1U << 30)) {\n    Kernel<0,\
    \ true> K(mod);\n    if (inverse)\n      K.template transform<true>(a.data(),\
    \ n, R);\n    else\n      K.template transform<false>(a.data(), n, R);\n  } else\
    \ {\n    Kernel<0, false> K(mod);\n    if (inverse)\n      K.template transform<true>(a.data(),\
    \ n, R);\n    else\n      K.template transform<false>(a.data(), n, R);\n  }\n\
    }\n\n#undef MASPY_NTT_WIDE\n#pragma GCC pop_options\n"
  dependsOn: []
  isVerificationFile: false
  path: poly/simd_ntt.hpp
  requiredBy: []
  timestamp: '2026-12-18 12:27:11+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/simd_ntt_convolution_boundary_coefficients.test.cpp
documentation_of: poly/simd_ntt.hpp
layout: document
redirect_from:
- /library/poly/simd_ntt.hpp
- /library/poly/simd_ntt.hpp.html
title: poly/simd_ntt.hpp
---
