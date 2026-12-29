---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/enumerate_triangulation_witness_and_early_stop.test.cpp
    title: test/5_ai_generated_test/enumerate_triangulation_witness_and_early_stop.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/enumerate/triangulation.hpp
  bundledCode: "#line 1 \"enumerate/triangulation.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/enumerate/triangulation.hpp\n\
    // f(vc<array<int,3>> tris, bool& end)\ntemplate <typename F>\nvoid enumerate_triangulation(int\
    \ N, F f) {\n  assert(N >= 3);\n  bool end = false;\n  vector<array<int, 3>> tris;\n\
    \  vector<pair<int, int>> todo;\n  tris.reserve(N - 2);\n  todo.reserve(N);\n\
    \  todo.emplace_back(0, N - 1);\n\n  auto dfs = [&](auto& dfs) -> void {\n   \
    \ if (todo.empty()) {\n      f(tris, end);\n      return;\n    }\n    auto [l,\
    \ r] = todo.back();\n    todo.pop_back();\n\n    for (int m = l + 1; m < r; ++m)\
    \ {\n      tris.push_back({l, m, r});\n      if (m - l >= 2) todo.emplace_back(l,\
    \ m);\n      if (r - m >= 2) todo.emplace_back(m, r);\n\n      dfs(dfs);\n   \
    \   if (end) return;\n\n      if (r - m >= 2) todo.pop_back();\n      if (m -\
    \ l >= 2) todo.pop_back();\n      tris.pop_back();\n    }\n    todo.emplace_back(l,\
    \ r);\n  };\n  dfs(dfs);\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/enumerate/triangulation.hpp\n\
    // f(vc<array<int,3>> tris, bool& end)\ntemplate <typename F>\nvoid enumerate_triangulation(int\
    \ N, F f) {\n  assert(N >= 3);\n  bool end = false;\n  vector<array<int, 3>> tris;\n\
    \  vector<pair<int, int>> todo;\n  tris.reserve(N - 2);\n  todo.reserve(N);\n\
    \  todo.emplace_back(0, N - 1);\n\n  auto dfs = [&](auto& dfs) -> void {\n   \
    \ if (todo.empty()) {\n      f(tris, end);\n      return;\n    }\n    auto [l,\
    \ r] = todo.back();\n    todo.pop_back();\n\n    for (int m = l + 1; m < r; ++m)\
    \ {\n      tris.push_back({l, m, r});\n      if (m - l >= 2) todo.emplace_back(l,\
    \ m);\n      if (r - m >= 2) todo.emplace_back(m, r);\n\n      dfs(dfs);\n   \
    \   if (end) return;\n\n      if (r - m >= 2) todo.pop_back();\n      if (m -\
    \ l >= 2) todo.pop_back();\n      tris.pop_back();\n    }\n    todo.emplace_back(l,\
    \ r);\n  };\n  dfs(dfs);\n}"
  dependsOn: []
  isVerificationFile: false
  path: enumerate/triangulation.hpp
  requiredBy: []
  timestamp: '2026-12-26 01:51:22+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/enumerate_triangulation_witness_and_early_stop.test.cpp
documentation_of: enumerate/triangulation.hpp
layout: document
redirect_from:
- /library/enumerate/triangulation.hpp
- /library/enumerate/triangulation.hpp.html
title: enumerate/triangulation.hpp
---
