---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: geo/closest_pair.hpp
    title: geo/closest_pair.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/geometry/closest_pair.test.cpp
    title: test/2_library_checker/geometry/closest_pair.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/geometry/closest_pair_dc.test.cpp
    title: test/2_library_checker/geometry/closest_pair_dc.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2167.test.cpp
    title: test/3_yukicoder/2167.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/4_aoj/CGL_5_A.test.cpp
    title: test/4_aoj/CGL_5_A.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/random/hash_pair.hpp
  bundledCode: "#line 1 \"random/hash_pair.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/hash_pair.hpp\n\
    #line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 3 \"\
    random/hash_pair.hpp\"\n\ntemplate <typename T>\nu64 hash_pair(pair<T, T> X) {\n\
    \  static u64 hash_base = 0;\n  if (hash_base == 0) hash_base = RNG_64();\n  return\
    \ hash_base * u64(X.fi) + u64(X.se);\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/random/hash_pair.hpp\n\
    #include \"random/base.hpp\"\n\ntemplate <typename T>\nu64 hash_pair(pair<T, T>\
    \ X) {\n  static u64 hash_base = 0;\n  if (hash_base == 0) hash_base = RNG_64();\n\
    \  return hash_base * u64(X.fi) + u64(X.se);\n}\n"
  dependsOn:
  - random/base.hpp
  isVerificationFile: false
  path: random/hash_pair.hpp
  requiredBy:
  - geo/closest_pair.hpp
  timestamp: '2026-12-15 21:09:18+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/2167.test.cpp
  - test/4_aoj/CGL_5_A.test.cpp
  - test/2_library_checker/geometry/closest_pair.test.cpp
  - test/2_library_checker/geometry/closest_pair_dc.test.cpp
documentation_of: random/hash_pair.hpp
layout: document
redirect_from:
- /library/random/hash_pair.hpp
- /library/random/hash_pair.hpp.html
title: random/hash_pair.hpp
---
