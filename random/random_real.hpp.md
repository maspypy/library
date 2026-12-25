---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/random/random_real.hpp
  bundledCode: "#line 1 \"random/random_real.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/random_real.hpp\n\
    \n#line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 4 \"\
    random/random_real.hpp\"\n\ndouble random_real(double a, double b) {\n  double\
    \ x = RNG(0, 1 << 30);\n  x /= (1 << 30);\n  return a + (b - a) * x;\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/random/random_real.hpp\n\
    \n#include \"random/base.hpp\"\n\ndouble random_real(double a, double b) {\n \
    \ double x = RNG(0, 1 << 30);\n  x /= (1 << 30);\n  return a + (b - a) * x;\n\
    }\n"
  dependsOn:
  - random/base.hpp
  isVerificationFile: false
  path: random/random_real.hpp
  requiredBy: []
  timestamp: '2026-12-15 21:09:18+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: random/random_real.hpp
layout: document
redirect_from:
- /library/random/random_real.hpp
- /library/random/random_real.hpp.html
title: random/random_real.hpp
---
