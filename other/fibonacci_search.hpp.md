---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/fibonacci_search.test.cpp
    title: test/1_mytest/fibonacci_search.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2276.test.cpp
    title: test/3_yukicoder/2276.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2627.test.cpp
    title: test/3_yukicoder/2627.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/fibonacci_search_callback_domain.test.cpp
    title: test/5_ai_generated_test/fibonacci_search_callback_domain.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/other/fibonacci_search.hpp
    - https://info.atcoder.jp/entry/algorithm_lectures/extremum_search
  bundledCode: "#line 1 \"other/fibonacci_search.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/other/fibonacci_search.hpp\n\
    \n// returns: {fx, x}\n// [L, R) \u3067\u306E\u6975\u5C0F\u5024\u3092\u3072\u3068\
    \u3064\u6C42\u3081\u308B\u3001\u5358\u5CF0\u306F\u4E0D\u8981\n// https://info.atcoder.jp/entry/algorithm_lectures/extremum_search\n\
    template <typename T, bool MINIMIZE, typename F>\npair<T, i128> fibonacci_search(F\
    \ f, i128 L, i128 R) {\n  assert(L < R);\n  i128 a = 1, b = 1;\n  while (a + b\
    \ < R - L + 1) tie(a, b) = mp(b, a + b);\n\n  i128 l = i128(L) - 1;\n  i128 m\
    \ = l + a, r = m + b;\n  T fm = f(m);\n\n  while (r - l > 2) {\n    i128 x = l\
    \ + r - m;\n    if (x < R) {\n      T fx = f(x);\n      bool change = (MINIMIZE\
    \ ? fx < fm : fx > fm);\n      if (change) swap(m, x), swap(fm, fx);\n    }\n\
    \    (x < m ? l : r) = x;\n  }\n  return {fm, m};\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/other/fibonacci_search.hpp\n\
    \n// returns: {fx, x}\n// [L, R) \u3067\u306E\u6975\u5C0F\u5024\u3092\u3072\u3068\
    \u3064\u6C42\u3081\u308B\u3001\u5358\u5CF0\u306F\u4E0D\u8981\n// https://info.atcoder.jp/entry/algorithm_lectures/extremum_search\n\
    template <typename T, bool MINIMIZE, typename F>\npair<T, i128> fibonacci_search(F\
    \ f, i128 L, i128 R) {\n  assert(L < R);\n  i128 a = 1, b = 1;\n  while (a + b\
    \ < R - L + 1) tie(a, b) = mp(b, a + b);\n\n  i128 l = i128(L) - 1;\n  i128 m\
    \ = l + a, r = m + b;\n  T fm = f(m);\n\n  while (r - l > 2) {\n    i128 x = l\
    \ + r - m;\n    if (x < R) {\n      T fx = f(x);\n      bool change = (MINIMIZE\
    \ ? fx < fm : fx > fm);\n      if (change) swap(m, x), swap(fm, fx);\n    }\n\
    \    (x < m ? l : r) = x;\n  }\n  return {fm, m};\n}"
  dependsOn: []
  isVerificationFile: false
  path: other/fibonacci_search.hpp
  requiredBy: []
  timestamp: '2026-12-26 02:36:49+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/fibonacci_search.test.cpp
  - test/5_ai_generated_test/fibonacci_search_callback_domain.test.cpp
  - test/3_yukicoder/2276.test.cpp
  - test/3_yukicoder/2627.test.cpp
documentation_of: other/fibonacci_search.hpp
layout: document
redirect_from:
- /library/other/fibonacci_search.hpp
- /library/other/fibonacci_search.hpp.html
title: other/fibonacci_search.hpp
---
