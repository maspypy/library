---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: graph/find_path_through_specified.hpp
    title: graph/find_path_through_specified.hpp
  - icon: ':warning:'
    path: test/6_pending_ai_test/find_path_through_specified_gf2_context.cpp
    title: test/6_pending_ai_test/find_path_through_specified_gf2_context.cpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1775.test.cpp
    title: test/3_yukicoder/1775.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1776.test.cpp
    title: test/3_yukicoder/1776.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/gf2_full_width_inverse.test.cpp
    title: test/5_ai_generated_test/gf2_full_width_inverse.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/nt/GF2.hpp
    - https://oeis.org/A344141
  bundledCode: "#line 1 \"nt/GF2.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/GF2.hpp\n\
    \n#include <emmintrin.h>\n#include <smmintrin.h>\n#include <wmmintrin.h>\n\n__attribute__((target(\"\
    pclmul\"))) inline __m128i myclmul(\n    const __m128i &a, const __m128i &b) {\n\
    \  return _mm_clmulepi64_si128(a, b, 0);\n}\n\n// 2^K \u5143\u4F53\n// \u4F7F\u7528\
    \u524D\u306B set_K(K) \u3092\u547C\u3076\u3053\u3068\ntemplate <int ID = 0>\n\
    struct GF2 {\n  // https://oeis.org/A344141\n  // irreducible poly x^K + ...\n\
    \  static constexpr int POLY[65] = {0, 0, 3, 3, 3, 5, 3, 3, 27, 3, 9, 5, 9, 27,\n\
    \      33, 3, 43, 9, 9, 39, 9, 5, 3, 33, 27, 9, 27, 39, 3, 5, 3, 9, 141, 75, 27,\n\
    \      5, 53, 63, 99, 17, 57, 9, 39, 89, 33, 27, 3, 33, 45, 113, 29, 75, 9, 71,\n\
    \      125, 71, 149, 17, 99, 123, 3, 39, 105, 3, 27};\n\n  static inline int K\
    \ = 0;\n  static inline u64 MASK = 0;\n  static inline u64 MEMO[8][65536];\n\n\
    \  static u64 mask() { return MASK; }\n\n  static void set_K(int k) {\n    assert(1\
    \ <= k && k <= 64);\n    if (K == k) return;\n    K = k;\n    MASK = u64(-1) >>\
    \ (64 - K);\n\n    u64 tmp[128];\n    tmp[0] = 1;\n    FOR(i, 127) {\n      tmp[i\
    \ + 1] = tmp[i] << 1;\n      if (tmp[i] >> (K - 1) & 1) {\n        tmp[i + 1]\
    \ ^= POLY[K];\n      }\n      tmp[i + 1] &= MASK;\n    }\n    FOR(k, 8) {\n  \
    \    MEMO[k][0] = 0;\n      FOR(i, 16) {\n        FOR(s, 1 << i) { MEMO[k][s |\
    \ 1 << i] = MEMO[k][s] ^ tmp[16 * k + i]; }\n      }\n    }\n  }\n\n  __attribute__((target(\"\
    sse4.2\"))) static u64 mul(u64 a, u64 b) {\n    const __m128i a_ = _mm_set_epi64x(0,\
    \ a);\n    const __m128i b_ = _mm_set_epi64x(0, b);\n    const __m128i c_ = myclmul(a_,\
    \ b_);\n    u64 lo = _mm_extract_epi64(c_, 0);\n    u64 hi = _mm_extract_epi64(c_,\
    \ 1);\n    u64 x = 0;\n    x ^= MEMO[0][lo & 65535];\n    x ^= MEMO[1][(lo >>\
    \ 16) & 65535];\n    x ^= MEMO[2][(lo >> 32) & 65535];\n    x ^= MEMO[3][(lo >>\
    \ 48) & 65535];\n    x ^= MEMO[4][hi & 65535];\n    x ^= MEMO[5][(hi >> 16) &\
    \ 65535];\n    x ^= MEMO[6][(hi >> 32) & 65535];\n    x ^= MEMO[7][(hi >> 48)\
    \ & 65535];\n    return x;\n  }\n\n  u64 val;\n  GF2(const u64 val = 0) noexcept\
    \ : val(val & MASK) {}\n\n  bool operator<(const GF2 &other) const {\n    return\
    \ val < other.val;\n  }  // To use std::map\n  GF2 &operator+=(const GF2 &p) {\n\
    \    val ^= p.val;\n    return *this;\n  }\n  GF2 &operator-=(const GF2 &p) {\n\
    \    val ^= p.val;\n    return *this;\n  }\n  GF2 &operator*=(const GF2 &p) {\n\
    \    val = mul(val, p.val);\n    return *this;\n  }\n  GF2 &operator/=(const GF2\
    \ &p) {\n    *this *= p.inverse();\n    return *this;\n  }\n  GF2 operator-()\
    \ const { return *this; }\n  GF2 operator+(const GF2 &p) const { return GF2(*this)\
    \ += p; }\n  GF2 operator-(const GF2 &p) const { return GF2(*this) -= p; }\n \
    \ GF2 operator*(const GF2 &p) const { return GF2(*this) *= p; }\n  GF2 operator/(const\
    \ GF2 &p) const { return GF2(*this) /= p; }\n  bool operator==(const GF2 &p) const\
    \ { return val == p.val; }\n  bool operator!=(const GF2 &p) const { return val\
    \ != p.val; }\n\n  GF2 inverse() const {\n    assert(val != 0);\n    return pow(MASK\
    \ - 1);\n  }\n  GF2 pow(u64 n) const {\n    GF2 ret(1), mul(val);\n    while (n\
    \ > 0) {\n      if (n & 1) ret *= mul;\n      mul *= mul;\n      n >>= 1;\n  \
    \  }\n    return ret;\n  }\n};\n\n#ifdef FASTIO\ntemplate <int ID>\nvoid rd(GF2<ID>\
    \ &x) {\n  fastio::rd(x.val);\n  x.val &= GF2<ID>::mask();\n}\ntemplate <int ID>\n\
    void wt(GF2<ID> x) {\n  fastio::wt(x.val);\n}\n#endif\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/nt/GF2.hpp\n\n#include\
    \ <emmintrin.h>\n#include <smmintrin.h>\n#include <wmmintrin.h>\n\n__attribute__((target(\"\
    pclmul\"))) inline __m128i myclmul(\n    const __m128i &a, const __m128i &b) {\n\
    \  return _mm_clmulepi64_si128(a, b, 0);\n}\n\n// 2^K \u5143\u4F53\n// \u4F7F\u7528\
    \u524D\u306B set_K(K) \u3092\u547C\u3076\u3053\u3068\ntemplate <int ID = 0>\n\
    struct GF2 {\n  // https://oeis.org/A344141\n  // irreducible poly x^K + ...\n\
    \  static constexpr int POLY[65] = {0, 0, 3, 3, 3, 5, 3, 3, 27, 3, 9, 5, 9, 27,\n\
    \      33, 3, 43, 9, 9, 39, 9, 5, 3, 33, 27, 9, 27, 39, 3, 5, 3, 9, 141, 75, 27,\n\
    \      5, 53, 63, 99, 17, 57, 9, 39, 89, 33, 27, 3, 33, 45, 113, 29, 75, 9, 71,\n\
    \      125, 71, 149, 17, 99, 123, 3, 39, 105, 3, 27};\n\n  static inline int K\
    \ = 0;\n  static inline u64 MASK = 0;\n  static inline u64 MEMO[8][65536];\n\n\
    \  static u64 mask() { return MASK; }\n\n  static void set_K(int k) {\n    assert(1\
    \ <= k && k <= 64);\n    if (K == k) return;\n    K = k;\n    MASK = u64(-1) >>\
    \ (64 - K);\n\n    u64 tmp[128];\n    tmp[0] = 1;\n    FOR(i, 127) {\n      tmp[i\
    \ + 1] = tmp[i] << 1;\n      if (tmp[i] >> (K - 1) & 1) {\n        tmp[i + 1]\
    \ ^= POLY[K];\n      }\n      tmp[i + 1] &= MASK;\n    }\n    FOR(k, 8) {\n  \
    \    MEMO[k][0] = 0;\n      FOR(i, 16) {\n        FOR(s, 1 << i) { MEMO[k][s |\
    \ 1 << i] = MEMO[k][s] ^ tmp[16 * k + i]; }\n      }\n    }\n  }\n\n  __attribute__((target(\"\
    sse4.2\"))) static u64 mul(u64 a, u64 b) {\n    const __m128i a_ = _mm_set_epi64x(0,\
    \ a);\n    const __m128i b_ = _mm_set_epi64x(0, b);\n    const __m128i c_ = myclmul(a_,\
    \ b_);\n    u64 lo = _mm_extract_epi64(c_, 0);\n    u64 hi = _mm_extract_epi64(c_,\
    \ 1);\n    u64 x = 0;\n    x ^= MEMO[0][lo & 65535];\n    x ^= MEMO[1][(lo >>\
    \ 16) & 65535];\n    x ^= MEMO[2][(lo >> 32) & 65535];\n    x ^= MEMO[3][(lo >>\
    \ 48) & 65535];\n    x ^= MEMO[4][hi & 65535];\n    x ^= MEMO[5][(hi >> 16) &\
    \ 65535];\n    x ^= MEMO[6][(hi >> 32) & 65535];\n    x ^= MEMO[7][(hi >> 48)\
    \ & 65535];\n    return x;\n  }\n\n  u64 val;\n  GF2(const u64 val = 0) noexcept\
    \ : val(val & MASK) {}\n\n  bool operator<(const GF2 &other) const {\n    return\
    \ val < other.val;\n  }  // To use std::map\n  GF2 &operator+=(const GF2 &p) {\n\
    \    val ^= p.val;\n    return *this;\n  }\n  GF2 &operator-=(const GF2 &p) {\n\
    \    val ^= p.val;\n    return *this;\n  }\n  GF2 &operator*=(const GF2 &p) {\n\
    \    val = mul(val, p.val);\n    return *this;\n  }\n  GF2 &operator/=(const GF2\
    \ &p) {\n    *this *= p.inverse();\n    return *this;\n  }\n  GF2 operator-()\
    \ const { return *this; }\n  GF2 operator+(const GF2 &p) const { return GF2(*this)\
    \ += p; }\n  GF2 operator-(const GF2 &p) const { return GF2(*this) -= p; }\n \
    \ GF2 operator*(const GF2 &p) const { return GF2(*this) *= p; }\n  GF2 operator/(const\
    \ GF2 &p) const { return GF2(*this) /= p; }\n  bool operator==(const GF2 &p) const\
    \ { return val == p.val; }\n  bool operator!=(const GF2 &p) const { return val\
    \ != p.val; }\n\n  GF2 inverse() const {\n    assert(val != 0);\n    return pow(MASK\
    \ - 1);\n  }\n  GF2 pow(u64 n) const {\n    GF2 ret(1), mul(val);\n    while (n\
    \ > 0) {\n      if (n & 1) ret *= mul;\n      mul *= mul;\n      n >>= 1;\n  \
    \  }\n    return ret;\n  }\n};\n\n#ifdef FASTIO\ntemplate <int ID>\nvoid rd(GF2<ID>\
    \ &x) {\n  fastio::rd(x.val);\n  x.val &= GF2<ID>::mask();\n}\ntemplate <int ID>\n\
    void wt(GF2<ID> x) {\n  fastio::wt(x.val);\n}\n#endif\n"
  dependsOn: []
  isVerificationFile: false
  path: nt/GF2.hpp
  requiredBy:
  - test/6_pending_ai_test/find_path_through_specified_gf2_context.cpp
  - graph/find_path_through_specified.hpp
  timestamp: '2026-12-26 01:51:22+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/gf2_full_width_inverse.test.cpp
  - test/3_yukicoder/1775.test.cpp
  - test/3_yukicoder/1776.test.cpp
documentation_of: nt/GF2.hpp
layout: document
redirect_from:
- /library/nt/GF2.hpp
- /library/nt/GF2.hpp.html
title: nt/GF2.hpp
---
