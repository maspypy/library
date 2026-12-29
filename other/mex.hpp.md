---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: game/number_and_star.hpp
    title: game/number_and_star.hpp
  - icon: ':heavy_check_mark:'
    path: game/solve_partizan_game.hpp
    title: game/solve_partizan_game.hpp
  - icon: ':heavy_check_mark:'
    path: string/inverse_manacher.hpp
    title: string/inverse_manacher.hpp
  - icon: ':warning:'
    path: test/6_pending_ai_test/inverse_z_algorithm_feasibility_lexicographic.cpp
    title: test/6_pending_ai_test/inverse_z_algorithm_feasibility_lexicographic.cpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/partizan.test.cpp
    title: test/1_mytest/partizan.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/inverse_manacher_lexicographic_feasibility.test.cpp
    title: test/5_ai_generated_test/inverse_manacher_lexicographic_feasibility.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/other/mex.hpp
  bundledCode: "#line 1 \"other/mex.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/other/mex.hpp\n\
    int mex(const vc<int>& A) {\n  int n = len(A);\n  vc<bool> aru(n + 1);\n  for\
    \ (auto& x: A)\n    if (x < n) aru[x] = 1;\n  int mex = 0;\n  while (aru[mex])\
    \ ++mex;\n  return mex;\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/other/mex.hpp\nint\
    \ mex(const vc<int>& A) {\n  int n = len(A);\n  vc<bool> aru(n + 1);\n  for (auto&\
    \ x: A)\n    if (x < n) aru[x] = 1;\n  int mex = 0;\n  while (aru[mex]) ++mex;\n\
    \  return mex;\n}\n"
  dependsOn: []
  isVerificationFile: false
  path: other/mex.hpp
  requiredBy:
  - game/number_and_star.hpp
  - game/solve_partizan_game.hpp
  - test/6_pending_ai_test/inverse_z_algorithm_feasibility_lexicographic.cpp
  - string/inverse_manacher.hpp
  timestamp: '2026-10-15 19:54:56+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/partizan.test.cpp
  - test/5_ai_generated_test/inverse_manacher_lexicographic_feasibility.test.cpp
documentation_of: other/mex.hpp
layout: document
redirect_from:
- /library/other/mex.hpp
- /library/other/mex.hpp.html
title: other/mex.hpp
---
