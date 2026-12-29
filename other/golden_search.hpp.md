---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/golden_search_evaluation_budget_and_result.test.cpp
    title: test/5_ai_generated_test/golden_search_evaluation_budget_and_result.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/other/golden_search.hpp
    - https://info.atcoder.jp/entry/algorithm_lectures/extremum_search
  bundledCode: "#line 1 \"other/golden_search.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/other/golden_search.hpp\n\
    \n// return : (fx, x)\n// f \u304C\u8A55\u4FA1\u3055\u308C\u308B\u56DE\u6570\uFF1A\
    1 + iter\n// \u5E45\u304C 1/phi^{iter} \u500D\u306B\u306A\u308B. iter = 44: 1e-9.\n\
    // https://info.atcoder.jp/entry/algorithm_lectures/extremum_search\ntemplate\
    \ <typename Re, bool MINIMIZE, typename F>\npair<Re, Re> golden_search(F f, Re\
    \ lx, Re rx, int iter = 50) {\n  Re l = lx, r = rx;\n  Re t = (3.0 - sqrtl(5))\
    \ / 2;\n  Re m = l + t * (r - l);\n  Re fm = f(m);\n  FOR(iter) {\n    Re x =\
    \ (m - l < r - m ? r - t * (r - l) : l + t * (r - l));\n    Re fx = f(x);\n  \
    \  bool better = (MINIMIZE ? fx < fm : fx > fm);\n    if (better) swap(m, x),\
    \ swap(fm, fx);\n    (x < m ? l : r) = x;\n  }\n  return {fm, m};\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/other/golden_search.hpp\n\
    \n// return : (fx, x)\n// f \u304C\u8A55\u4FA1\u3055\u308C\u308B\u56DE\u6570\uFF1A\
    1 + iter\n// \u5E45\u304C 1/phi^{iter} \u500D\u306B\u306A\u308B. iter = 44: 1e-9.\n\
    // https://info.atcoder.jp/entry/algorithm_lectures/extremum_search\ntemplate\
    \ <typename Re, bool MINIMIZE, typename F>\npair<Re, Re> golden_search(F f, Re\
    \ lx, Re rx, int iter = 50) {\n  Re l = lx, r = rx;\n  Re t = (3.0 - sqrtl(5))\
    \ / 2;\n  Re m = l + t * (r - l);\n  Re fm = f(m);\n  FOR(iter) {\n    Re x =\
    \ (m - l < r - m ? r - t * (r - l) : l + t * (r - l));\n    Re fx = f(x);\n  \
    \  bool better = (MINIMIZE ? fx < fm : fx > fm);\n    if (better) swap(m, x),\
    \ swap(fm, fx);\n    (x < m ? l : r) = x;\n  }\n  return {fm, m};\n}"
  dependsOn: []
  isVerificationFile: false
  path: other/golden_search.hpp
  requiredBy: []
  timestamp: '2026-12-25 19:34:23+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/golden_search_evaluation_budget_and_result.test.cpp
documentation_of: other/golden_search.hpp
layout: document
redirect_from:
- /library/other/golden_search.hpp
- /library/other/golden_search.hpp.html
title: other/golden_search.hpp
---
