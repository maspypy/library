---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: graph/shortest_path/top2_dijkstra.hpp
    title: graph/shortest_path/top2_dijkstra.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/top2_dijkstra_distinct_sources_and_ties.test.cpp
    title: test/5_ai_generated_test/top2_dijkstra_distinct_sources_and_ties.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/alg/monoid/min2.hpp
  bundledCode: "#line 1 \"alg/monoid/min2.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/min2.hpp\n\
    \ntemplate <typename T, typename KEY>\nstruct Monoid_Min2 {\n  struct Data {\n\
    \    T min1, min2;\n    KEY key1, key2;\n    bool add_element(KEY key, T x) {\n\
    \      if (key1 == key) {\n        return chmin(min1, x);\n      }\n      if (key2\
    \ == key) {\n        bool upd = chmin(min2, x);\n        if (min1 > min2) swap(min1,\
    \ min2), swap(key1, key2);\n        return upd;\n      }\n      if (min1 > x)\
    \ {\n        min2 = min1, key2 = key1, min1 = x, key1 = key;\n        return 1;\n\
    \      }\n      elif (min2 > x) {\n        min2 = x, key2 = key;\n        return\
    \ 1;\n      }\n      return 0;\n    }\n  };\n  using value_type = Data;\n  using\
    \ X = value_type;\n\n  static X op(X x, X y) {\n    x.add_element(y.key1, y.min1);\n\
    \    x.add_element(y.key2, y.min2);\n    return x;\n  }\n  static constexpr X\
    \ id() { return {infty<T>, infty<T>, -1, -2}; }\n  static constexpr bool commute\
    \ = true;\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/alg/monoid/min2.hpp\n\
    \ntemplate <typename T, typename KEY>\nstruct Monoid_Min2 {\n  struct Data {\n\
    \    T min1, min2;\n    KEY key1, key2;\n    bool add_element(KEY key, T x) {\n\
    \      if (key1 == key) {\n        return chmin(min1, x);\n      }\n      if (key2\
    \ == key) {\n        bool upd = chmin(min2, x);\n        if (min1 > min2) swap(min1,\
    \ min2), swap(key1, key2);\n        return upd;\n      }\n      if (min1 > x)\
    \ {\n        min2 = min1, key2 = key1, min1 = x, key1 = key;\n        return 1;\n\
    \      }\n      elif (min2 > x) {\n        min2 = x, key2 = key;\n        return\
    \ 1;\n      }\n      return 0;\n    }\n  };\n  using value_type = Data;\n  using\
    \ X = value_type;\n\n  static X op(X x, X y) {\n    x.add_element(y.key1, y.min1);\n\
    \    x.add_element(y.key2, y.min2);\n    return x;\n  }\n  static constexpr X\
    \ id() { return {infty<T>, infty<T>, -1, -2}; }\n  static constexpr bool commute\
    \ = true;\n};"
  dependsOn: []
  isVerificationFile: false
  path: alg/monoid/min2.hpp
  requiredBy:
  - graph/shortest_path/top2_dijkstra.hpp
  timestamp: '2026-12-07 01:23:10+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/top2_dijkstra_distinct_sources_and_ties.test.cpp
documentation_of: alg/monoid/min2.hpp
layout: document
redirect_from:
- /library/alg/monoid/min2.hpp
- /library/alg/monoid/min2.hpp.html
title: alg/monoid/min2.hpp
---
