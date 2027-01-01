---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  - icon: ':heavy_check_mark:'
    path: random/shuffle.hpp
    title: random/shuffle.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/random/random_bracket.hpp
  bundledCode: "#line 1 \"random/random_bracket.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/random_bracket.hpp\n\
    #line 1 \"random/shuffle.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/shuffle.hpp\n\
    #line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 3 \"\
    random/shuffle.hpp\"\n\ntemplate <typename T>\nvoid shuffle(vc<T>& A) {\n  FOR(i,\
    \ len(A)) {\n    int j = RNG(0, i + 1);\n    if (i != j) swap(A[i], A[j]);\n \
    \ }\n}\n#line 3 \"random/random_bracket.hpp\"\n\n// return: +1,-1 \u306E\u5217\
    \nvc<int> random_bracket(int N) {\n  vc<int> A(2 * N + 1);\n  FOR(i, N + 1) A[i]\
    \ = 1;\n  FOR(i, N + 1, 2 * N + 1) A[i] = -1;\n  shuffle(A);\n  vc<int> B(2 *\
    \ N + 2);\n  FOR(i, 2 * N + 1) B[i + 1] = B[i] + A[i];\n  int k = 0;\n  FOR(i,\
    \ 2 * N + 1) if (B[k] >= B[i]) k = i;\n  rotate(A.begin(), A.begin() + k, A.end());\n\
    \  return A;\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/random/random_bracket.hpp\n\
    #include \"random/shuffle.hpp\"\n\n// return: +1,-1 \u306E\u5217\nvc<int> random_bracket(int\
    \ N) {\n  vc<int> A(2 * N + 1);\n  FOR(i, N + 1) A[i] = 1;\n  FOR(i, N + 1, 2\
    \ * N + 1) A[i] = -1;\n  shuffle(A);\n  vc<int> B(2 * N + 2);\n  FOR(i, 2 * N\
    \ + 1) B[i + 1] = B[i] + A[i];\n  int k = 0;\n  FOR(i, 2 * N + 1) if (B[k] >=\
    \ B[i]) k = i;\n  rotate(A.begin(), A.begin() + k, A.end());\n  return A;\n}\n"
  dependsOn:
  - random/shuffle.hpp
  - random/base.hpp
  isVerificationFile: false
  path: random/random_bracket.hpp
  requiredBy: []
  timestamp: '2026-12-15 21:09:18+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: random/random_bracket.hpp
layout: document
redirect_from:
- /library/random/random_bracket.hpp
- /library/random/random_bracket.hpp.html
title: random/random_bracket.hpp
---
