---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: mod/barrett.hpp
    title: mod/barrett.hpp
  - icon: ':heavy_check_mark:'
    path: mod/mod_pow.hpp
    title: mod/mod_pow.hpp
  - icon: ':heavy_check_mark:'
    path: mod/montgomery_modint.hpp
    title: mod/montgomery_modint.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: graph/count/count_labeled_bipartite.hpp
    title: graph/count/count_labeled_bipartite.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_sqrt.hpp
    title: poly/fps_sqrt.hpp
  - icon: ':heavy_check_mark:'
    path: seq/sidon_sequence.hpp
    title: seq/sidon_sequence.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_bipartite.test.cpp
    title: test/1_mytest/count_bipartite.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/number_theory/sqrt_mod.test.cpp
    title: test/2_library_checker/number_theory/sqrt_mod.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/sqrt_of_fps.test.cpp
    title: test/2_library_checker/polynomial/sqrt_of_fps.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/sqrt_of_fps_sparse.test.cpp
    title: test/2_library_checker/polynomial/sqrt_of_fps_sparse.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/sidon_sequence_query_exact_pair_sum.test.cpp
    title: test/5_ai_generated_test/sidon_sequence_query_exact_pair_sum.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/mod/mod_sqrt.hpp
  bundledCode: "#line 1 \"mod/mod_sqrt.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/mod_sqrt.hpp\n\
    #line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 1 \"\
    mod/mod_pow.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/mod_pow.hpp\n\
    \n#line 1 \"mod/montgomery_modint.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/montgomery_modint.hpp\n\
    \n// odd mod.\n// x \u306E\u4EE3\u308F\u308A\u306B rx \u3092\u6301\u3064\ntemplate\
    \ <int id, typename U1, typename U2>\nstruct Montgomery_modint {\n  using mint\
    \ = Montgomery_modint;\n  inline static U1 m, r, n2;\n  static constexpr int W\
    \ = numeric_limits<U1>::digits;\n\n  static void set_mod(U1 mod) {\n    assert(mod\
    \ & 1 && mod <= U1(1) << (W - 2));\n    m = mod, n2 = -U2(m) % m, r = m;\n   \
    \ FOR(6) r *= 2 - m * r;\n    r = -r;\n    assert(r * m == U1(-1));\n  }\n  static\
    \ U1 reduce(U2 b) { return (b + U2(U1(b) * r) * m) >> W; }\n\n  U1 x;\n  Montgomery_modint()\
    \ : x(0) {}\n  Montgomery_modint(U1 x) : x(reduce(U2(x) * n2)){};\n  U1 val()\
    \ const {\n    U1 y = reduce(x);\n    return y >= m ? y - m : y;\n  }\n  mint\
    \ &operator+=(mint y) {\n    x = ((x += y.x) >= m ? x - m : x);\n    return *this;\n\
    \  }\n  mint &operator-=(mint y) {\n    x -= (x >= y.x ? y.x : y.x - m);\n   \
    \ return *this;\n  }\n  mint &operator*=(mint y) {\n    x = reduce(U2(x) * y.x);\n\
    \    return *this;\n  }\n  mint operator+(mint y) const { return mint(*this) +=\
    \ y; }\n  mint operator-(mint y) const { return mint(*this) -= y; }\n  mint operator*(mint\
    \ y) const { return mint(*this) *= y; }\n  bool operator==(mint y) const {\n \
    \   return (x >= m ? x - m : x) == (y.x >= m ? y.x - m : y.x);\n  }\n  bool operator!=(mint\
    \ y) const { return not operator==(y); }\n  mint pow(ll n) const {\n    assert(n\
    \ >= 0);\n    mint y = 1, z = *this;\n    for (; n; n >>= 1, z *= z)\n      if\
    \ (n & 1) y *= z;\n    return y;\n  }\n};\n\ntemplate <int id>\nusing Montgomery_modint_32\
    \ = Montgomery_modint<id, u32, u64>;\ntemplate <int id>\nusing Montgomery_modint_64\
    \ = Montgomery_modint<id, u64, u128>;\n#line 1 \"mod/barrett.hpp\"\n// Source:\
    \ https://github.com/maspypy/library/blob/main/mod/barrett.hpp\n\n// https://github.com/atcoder/ac-library/blob/master/atcoder/internal_math.hpp\n\
    struct Barrett {\n  u32 m;\n  u64 im;\n  explicit Barrett(u32 m = 1) : m(m), im(u64(-1)\
    \ / m + 1) {}\n  u32 umod() const { return m; }\n  u32 modulo(u64 z) {\n    if\
    \ (m == 1) return 0;\n    u64 x = (u64)(((unsigned __int128)(z)*im) >> 64);\n\
    \    u64 y = x * m;\n    return (z - y + (z < y ? m : 0));\n  }\n  u64 floor(u64\
    \ z) {\n    if (m == 1) return z;\n    u64 x = (u64)(((unsigned __int128)(z)*im)\
    \ >> 64);\n    u64 y = x * m;\n    return (z < y ? x - 1 : x);\n  }\n  pair<u64,\
    \ u32> divmod(u64 z) {\n    if (m == 1) return {z, 0};\n    u64 x = (u64)(((unsigned\
    \ __int128)(z)*im) >> 64);\n    u64 y = x * m;\n    if (z < y) return {x - 1,\
    \ z - y + m};\n    return {x, z - y};\n  }\n  u32 mul(u32 a, u32 b) { return modulo(u64(a)\
    \ * b); }\n};\n\nstruct Barrett_64 {\n  u128 mod, mh, ml;\n\n  explicit Barrett_64(u64\
    \ mod = 1) : mod(mod) {\n    u128 m = u128(-1) / mod;\n    if (m * mod + mod ==\
    \ u128(0)) ++m;\n    mh = m >> 64;\n    ml = m & u64(-1);\n  }\n\n  u64 umod()\
    \ const { return mod; }\n\n  u64 modulo(u128 x) {\n    u128 z = (x & u64(-1))\
    \ * ml;\n    z = (x & u64(-1)) * mh + (x >> 64) * ml + (z >> 64);\n    z = (x\
    \ >> 64) * mh + (z >> 64);\n    x -= z * mod;\n    return x < mod ? x : x - mod;\n\
    \  }\n\n  u64 mul(u64 a, u64 b) { return modulo(u128(a) * b); }\n};\n#line 5 \"\
    mod/mod_pow.hpp\"\n\nu32 mod_pow(int a, ll n, int mod) {\n  assert(n >= 0);\n\
    \  if (mod == 1) return 0;\n  a = ((a %= mod) < 0 ? a + mod : a);\n  if ((mod\
    \ & 1) && (mod < (1 << 30))) {\n    using mint = Montgomery_modint_32<202311021>;\n\
    \    mint::set_mod(mod);\n    return mint(a).pow(n).val();\n  }\n  Barrett bt(mod);\n\
    \  int r = 1;\n  while (n) {\n    if (n & 1) r = bt.mul(r, a);\n    a = bt.mul(a,\
    \ a), n >>= 1;\n  }\n  return r;\n}\n\nu64 mod_pow_64(ll a, ll n, u64 mod) {\n\
    \  assert(n >= 0);\n  if (mod == 1) return 0;\n  a = ((a %= mod) < 0 ? a + mod\
    \ : a);\n  if ((mod & 1) && (mod < (u64(1) << 62))) {\n    using mint = Montgomery_modint_64<202311021>;\n\
    \    mint::set_mod(mod);\n    return mint(a).pow(n).val();\n  }\n  Barrett_64\
    \ bt(mod);\n  ll r = 1;\n  while (n) {\n    if (n & 1) r = bt.mul(r, a);\n   \
    \ a = bt.mul(a, a), n >>= 1;\n  }\n  return r;\n}\n#line 4 \"mod/mod_sqrt.hpp\"\
    \n\n// p \u306F\u7D20\u6570. \u89E3\u306A\u3057\u306F -1.\nint mod_sqrt(int a,\
    \ int p) {\n  if (p == 2) return a;\n  if (a == 0) return 0;\n  int k = (p - 1)\
    \ / 2;\n  if (mod_pow(a, k, p) != 1) return -1;\n  auto find = [&]() -> pi {\n\
    \    while (1) {\n      ll b = RNG(2, p);\n      ll D = (b * b - a) % p;\n   \
    \   if (D == 0) return {b, D};\n      if (mod_pow(D, k, p) != 1) return {b, D};\n\
    \    }\n  };\n  auto [b, D] = find();\n  if (D == 0) return b;\n  ++k;\n  // (b\
    \ + sqrt(D))^k\n  ll f0 = b, f1 = 1, g0 = 1, g1 = 0;\n  while (k) {\n    if (k\
    \ & 1) {\n      tie(g0, g1) = mp(f0 * g0 + D * f1 % p * g1, f1 * g0 + f0 * g1);\n\
    \      g0 %= p, g1 %= p;\n    }\n    tie(f0, f1) = mp(f0 * f0 + D * f1 % p * f1,\
    \ 2 * f0 * f1);\n    f0 %= p, f1 %= p;\n    k >>= 1;\n  }\n  if (g0 < 0) g0 +=\
    \ p;\n  return g0;\n}\n\n// p \u306F\u7D20\u6570. \u89E3\u306A\u3057\u306F -1.\n\
    ll mod_sqrt_64(ll a, ll p) {\n  if (p == 2) return a;\n  if (a == 0) return 0;\n\
    \  ll k = (p - 1) / 2;\n  if (mod_pow_64(a, k, p) != 1) return -1;\n  auto find\
    \ = [&]() -> pair<i128, i128> {\n    while (1) {\n      i128 b = RNG(2, p);\n\
    \      i128 D = b * b - a;\n      D %= p;\n      if (D == 0) return {b, D};\n\
    \      if (mod_pow_64(D, k, p) != 1) return {b, D};\n    }\n  };\n  auto [b, D]\
    \ = find();\n  if (D == 0) return b;\n  ++k;\n  // (b + sqrt(D))^k\n  i128 f0\
    \ = b, f1 = 1, g0 = 1, g1 = 0;\n  while (k) {\n    if (k & 1) {\n      tie(g0,\
    \ g1) = mp(f0 * g0 + D * f1 % p * g1, f1 * g0 + f0 * g1);\n      g0 %= p, g1 %=\
    \ p;\n    }\n    tie(f0, f1) = mp(f0 * f0 + D * f1 % p * f1, 2 * f0 * f1);\n \
    \   f0 %= p, f1 %= p;\n    k >>= 1;\n  }\n  return g0;\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/mod/mod_sqrt.hpp\n\
    #include \"random/base.hpp\"\n#include \"mod/mod_pow.hpp\"\n\n// p \u306F\u7D20\
    \u6570. \u89E3\u306A\u3057\u306F -1.\nint mod_sqrt(int a, int p) {\n  if (p ==\
    \ 2) return a;\n  if (a == 0) return 0;\n  int k = (p - 1) / 2;\n  if (mod_pow(a,\
    \ k, p) != 1) return -1;\n  auto find = [&]() -> pi {\n    while (1) {\n     \
    \ ll b = RNG(2, p);\n      ll D = (b * b - a) % p;\n      if (D == 0) return {b,\
    \ D};\n      if (mod_pow(D, k, p) != 1) return {b, D};\n    }\n  };\n  auto [b,\
    \ D] = find();\n  if (D == 0) return b;\n  ++k;\n  // (b + sqrt(D))^k\n  ll f0\
    \ = b, f1 = 1, g0 = 1, g1 = 0;\n  while (k) {\n    if (k & 1) {\n      tie(g0,\
    \ g1) = mp(f0 * g0 + D * f1 % p * g1, f1 * g0 + f0 * g1);\n      g0 %= p, g1 %=\
    \ p;\n    }\n    tie(f0, f1) = mp(f0 * f0 + D * f1 % p * f1, 2 * f0 * f1);\n \
    \   f0 %= p, f1 %= p;\n    k >>= 1;\n  }\n  if (g0 < 0) g0 += p;\n  return g0;\n\
    }\n\n// p \u306F\u7D20\u6570. \u89E3\u306A\u3057\u306F -1.\nll mod_sqrt_64(ll\
    \ a, ll p) {\n  if (p == 2) return a;\n  if (a == 0) return 0;\n  ll k = (p -\
    \ 1) / 2;\n  if (mod_pow_64(a, k, p) != 1) return -1;\n  auto find = [&]() ->\
    \ pair<i128, i128> {\n    while (1) {\n      i128 b = RNG(2, p);\n      i128 D\
    \ = b * b - a;\n      D %= p;\n      if (D == 0) return {b, D};\n      if (mod_pow_64(D,\
    \ k, p) != 1) return {b, D};\n    }\n  };\n  auto [b, D] = find();\n  if (D ==\
    \ 0) return b;\n  ++k;\n  // (b + sqrt(D))^k\n  i128 f0 = b, f1 = 1, g0 = 1, g1\
    \ = 0;\n  while (k) {\n    if (k & 1) {\n      tie(g0, g1) = mp(f0 * g0 + D *\
    \ f1 % p * g1, f1 * g0 + f0 * g1);\n      g0 %= p, g1 %= p;\n    }\n    tie(f0,\
    \ f1) = mp(f0 * f0 + D * f1 % p * f1, 2 * f0 * f1);\n    f0 %= p, f1 %= p;\n \
    \   k >>= 1;\n  }\n  return g0;\n}\n"
  dependsOn:
  - random/base.hpp
  - mod/mod_pow.hpp
  - mod/montgomery_modint.hpp
  - mod/barrett.hpp
  isVerificationFile: false
  path: mod/mod_sqrt.hpp
  requiredBy:
  - poly/fps_sqrt.hpp
  - graph/count/count_labeled_bipartite.hpp
  - seq/sidon_sequence.hpp
  timestamp: '2026-12-15 21:09:18+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/count_bipartite.test.cpp
  - test/5_ai_generated_test/sidon_sequence_query_exact_pair_sum.test.cpp
  - test/2_library_checker/number_theory/sqrt_mod.test.cpp
  - test/2_library_checker/polynomial/sqrt_of_fps_sparse.test.cpp
  - test/2_library_checker/polynomial/sqrt_of_fps.test.cpp
documentation_of: mod/mod_sqrt.hpp
layout: document
redirect_from:
- /library/mod/mod_sqrt.hpp
- /library/mod/mod_sqrt.hpp.html
title: mod/mod_sqrt.hpp
---
