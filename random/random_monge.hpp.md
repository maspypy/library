---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/check_monge.test.cpp
    title: test/1_mytest/check_monge.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/monge_shortest_path.test.cpp
    title: test/1_mytest/monge_shortest_path.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/monotone_minima.test.cpp
    title: test/1_mytest/monotone_minima.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/smawk.test.cpp
    title: test/1_mytest/smawk.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/random/random_monge.hpp
  bundledCode: "#line 1 \"random/random_monge.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/random_monge.hpp\n\
    #line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 3 \"\
    random/random_monge.hpp\"\n\n// A[i1][j1] + A[i2][j2] <= A[i1][j2] + A[i2][j1]\
    \ for i1 < i2, j1 < j2.\nvvc<ll> random_monge_matrix(int H, int W) {\n  ll LIM\
    \ = 10;\n  vv(ll, D, H, W);\n  FOR(i, H) FOR(j, W) D[i][j] = RNG(0, LIM + 1);\n\
    \n  vv(ll, A, H, W);\n  FOR(i, H) FOR(j, W) {\n    ll x = D[i][j];\n    if (i)\
    \ x += A[i - 1][j];\n    if (j) x += A[i][j - 1];\n    if (i && j) x -= A[i -\
    \ 1][j - 1];\n    A[i][j] = x;\n  }\n\n  vc<ll> row(H), col(W);\n  FOR(i, H) row[i]\
    \ = RNG(-LIM * W, LIM * W + 1);\n  FOR(j, W) col[j] = RNG(-LIM * H, LIM * H +\
    \ 1);\n\n  FOR(i, H) FOR(j, W) A[i][j] = -A[i][j] + row[i] + col[j];\n  return\
    \ A;\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/random/random_monge.hpp\n\
    #include \"random/base.hpp\"\n\n// A[i1][j1] + A[i2][j2] <= A[i1][j2] + A[i2][j1]\
    \ for i1 < i2, j1 < j2.\nvvc<ll> random_monge_matrix(int H, int W) {\n  ll LIM\
    \ = 10;\n  vv(ll, D, H, W);\n  FOR(i, H) FOR(j, W) D[i][j] = RNG(0, LIM + 1);\n\
    \n  vv(ll, A, H, W);\n  FOR(i, H) FOR(j, W) {\n    ll x = D[i][j];\n    if (i)\
    \ x += A[i - 1][j];\n    if (j) x += A[i][j - 1];\n    if (i && j) x -= A[i -\
    \ 1][j - 1];\n    A[i][j] = x;\n  }\n\n  vc<ll> row(H), col(W);\n  FOR(i, H) row[i]\
    \ = RNG(-LIM * W, LIM * W + 1);\n  FOR(j, W) col[j] = RNG(-LIM * H, LIM * H +\
    \ 1);\n\n  FOR(i, H) FOR(j, W) A[i][j] = -A[i][j] + row[i] + col[j];\n  return\
    \ A;\n}"
  dependsOn:
  - random/base.hpp
  isVerificationFile: false
  path: random/random_monge.hpp
  requiredBy: []
  timestamp: '2026-12-15 21:09:18+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/monotone_minima.test.cpp
  - test/1_mytest/monge_shortest_path.test.cpp
  - test/1_mytest/smawk.test.cpp
  - test/1_mytest/check_monge.test.cpp
documentation_of: random/random_monge.hpp
layout: document
redirect_from:
- /library/random/random_monge.hpp
- /library/random/random_monge.hpp.html
title: random/random_monge.hpp
---
