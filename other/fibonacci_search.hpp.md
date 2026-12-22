---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':x:'
    path: test/1_mytest/fibonacci_search.test.cpp
    title: test/1_mytest/fibonacci_search.test.cpp
  - icon: ':x:'
    path: test/3_yukicoder/2276.test.cpp
    title: test/3_yukicoder/2276.test.cpp
  - icon: ':x:'
    path: test/3_yukicoder/2627.test.cpp
    title: test/3_yukicoder/2627.test.cpp
  _isVerificationFailed: true
  _pathExtension: hpp
  _verificationStatusIcon: ':x:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/other/fibonacci_search.hpp
    - https://info.atcoder.jp/entry/algorithm_lectures/extremum_search
  bundledCode: "#line 1 \"other/fibonacci_search.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/other/fibonacci_search.hpp\n\
    \n// returns: {fx, x}\n// [L, R) \u3067\u306E\u6975\u5C0F\u5024\u3092\u3072\u3068\
    \u3064\u6C42\u3081\u308B\u3001\u5358\u5CF0\u306F\u4E0D\u8981\n// https://info.atcoder.jp/entry/algorithm_lectures/extremum_search\n\
    template <typename T, bool MINIMIZE, typename F>\npair<T, ll> fibonacci_search(F\
    \ f, ll L, ll R) {\n  assert(L < R);\n  ll a = 1, b = 1;\n  while (a + b < R -\
    \ L + 1) tie(a, b) = mp(b, a + b);\n  ll l = L - 1, m = L - 1 + a, r = L - 1 +\
    \ a + b;\n  // f(l)>=f(m)<=f(r)\n  auto get = [&](ll x) -> T {\n    if (R < x)\
    \ return infty<T>;\n    return (MINIMIZE ? f(x) : -f(x));\n  };\n  T fm = f(m);\n\
    \  while (1) {\n    ll x = l + r - m;\n    T fx = f(x);\n    if (fx < fm) {\n\
    \      swap(m, x), swap(fm, fx);\n    }\n    (x < m ? l : r) = x;\n  }\n  return\
    \ (MINIMIZE ? {fm, m} : {-fm, m});\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/other/fibonacci_search.hpp\n\
    \n// returns: {fx, x}\n// [L, R) \u3067\u306E\u6975\u5C0F\u5024\u3092\u3072\u3068\
    \u3064\u6C42\u3081\u308B\u3001\u5358\u5CF0\u306F\u4E0D\u8981\n// https://info.atcoder.jp/entry/algorithm_lectures/extremum_search\n\
    template <typename T, bool MINIMIZE, typename F>\npair<T, ll> fibonacci_search(F\
    \ f, ll L, ll R) {\n  assert(L < R);\n  ll a = 1, b = 1;\n  while (a + b < R -\
    \ L + 1) tie(a, b) = mp(b, a + b);\n  ll l = L - 1, m = L - 1 + a, r = L - 1 +\
    \ a + b;\n  // f(l)>=f(m)<=f(r)\n  auto get = [&](ll x) -> T {\n    if (R < x)\
    \ return infty<T>;\n    return (MINIMIZE ? f(x) : -f(x));\n  };\n  T fm = f(m);\n\
    \  while (1) {\n    ll x = l + r - m;\n    T fx = f(x);\n    if (fx < fm) {\n\
    \      swap(m, x), swap(fm, fx);\n    }\n    (x < m ? l : r) = x;\n  }\n  return\
    \ (MINIMIZE ? {fm, m} : {-fm, m});\n}"
  dependsOn: []
  isVerificationFile: false
  path: other/fibonacci_search.hpp
  requiredBy: []
  timestamp: '2026-12-22 08:55:35+09:00'
  verificationStatus: LIBRARY_ALL_WA
  verifiedWith:
  - test/3_yukicoder/2276.test.cpp
  - test/3_yukicoder/2627.test.cpp
  - test/1_mytest/fibonacci_search.test.cpp
documentation_of: other/fibonacci_search.hpp
layout: document
redirect_from:
- /library/other/fibonacci_search.hpp
- /library/other/fibonacci_search.hpp.html
title: other/fibonacci_search.hpp
---
