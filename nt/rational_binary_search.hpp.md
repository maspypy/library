---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/number_theory/rational_approximation.test.cpp
    title: test/2_library_checker/number_theory/rational_approximation.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/rational_binary_search_asymmetric_bounds.test.cpp
    title: test/5_ai_generated_test/rational_binary_search_asymmetric_bounds.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/nt/rational_binary_search.hpp
  bundledCode: "#line 1 \"nt/rational_binary_search.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/rational_binary_search.hpp\n\
    // 0/1 OK, 1/0 NG. unsigned OK.\n// 1 <= NUM_LIM, DEN_LIM <= numeric_limits<T>::max().\n\
    // return : (a,b,c,d) such that a/b OK, c/d NG.\ntemplate <typename T, typename\
    \ F>\ntuple<T, T, T, T> rational_binary_search(F check, T NUM_LIM, T DEN_LIM)\
    \ {\n  assert(NUM_LIM >= 1 && DEN_LIM >= 1);\n  assert(check(0, 1) && !check(1,\
    \ 0));\n\n  auto fits = [&](T a, T b, T c, T d) -> bool {\n    return c <= NUM_LIM\
    \ - a && d <= DEN_LIM - b;\n  };\n\n  auto dfs = [&](auto& dfs, bool side, T&\
    \ a, T& b, T c, T d) -> void {\n    if (!fits(a, b, c, d) || check(a + c, b +\
    \ d) != side) return;\n    a += c, b += d;\n    if (c <= (NUM_LIM - a) / 2 &&\
    \ d <= (DEN_LIM - b) / 2)\n      dfs(dfs, side, a, b, c + c, d + d);\n    if (fits(a,\
    \ b, c, d) && check(a + c, b + d) == side) a += c, b += d;\n  };\n\n  T a = 0,\
    \ b = 1, c = 1, d = 0;\n  while (fits(a, b, c, d)) {\n    dfs(dfs, true, a, b,\
    \ c, d), dfs(dfs, false, c, d, a, b);\n  }\n  return {a, b, c, d};\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/nt/rational_binary_search.hpp\n\
    // 0/1 OK, 1/0 NG. unsigned OK.\n// 1 <= NUM_LIM, DEN_LIM <= numeric_limits<T>::max().\n\
    // return : (a,b,c,d) such that a/b OK, c/d NG.\ntemplate <typename T, typename\
    \ F>\ntuple<T, T, T, T> rational_binary_search(F check, T NUM_LIM, T DEN_LIM)\
    \ {\n  assert(NUM_LIM >= 1 && DEN_LIM >= 1);\n  assert(check(0, 1) && !check(1,\
    \ 0));\n\n  auto fits = [&](T a, T b, T c, T d) -> bool {\n    return c <= NUM_LIM\
    \ - a && d <= DEN_LIM - b;\n  };\n\n  auto dfs = [&](auto& dfs, bool side, T&\
    \ a, T& b, T c, T d) -> void {\n    if (!fits(a, b, c, d) || check(a + c, b +\
    \ d) != side) return;\n    a += c, b += d;\n    if (c <= (NUM_LIM - a) / 2 &&\
    \ d <= (DEN_LIM - b) / 2)\n      dfs(dfs, side, a, b, c + c, d + d);\n    if (fits(a,\
    \ b, c, d) && check(a + c, b + d) == side) a += c, b += d;\n  };\n\n  T a = 0,\
    \ b = 1, c = 1, d = 0;\n  while (fits(a, b, c, d)) {\n    dfs(dfs, true, a, b,\
    \ c, d), dfs(dfs, false, c, d, a, b);\n  }\n  return {a, b, c, d};\n}"
  dependsOn: []
  isVerificationFile: false
  path: nt/rational_binary_search.hpp
  requiredBy: []
  timestamp: '2026-12-18 12:27:11+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/rational_binary_search_asymmetric_bounds.test.cpp
  - test/2_library_checker/number_theory/rational_approximation.test.cpp
documentation_of: nt/rational_binary_search.hpp
layout: document
redirect_from:
- /library/nt/rational_binary_search.hpp
- /library/nt/rational_binary_search.hpp.html
title: nt/rational_binary_search.hpp
---
