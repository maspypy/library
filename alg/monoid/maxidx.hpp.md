---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: alg/acted_monoid/maxidx_add.hpp
    title: alg/acted_monoid/maxidx_add.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/maxidx_add.test.cpp
    title: test/1_mytest/maxidx_add.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/529.test.cpp
    title: test/3_yukicoder/529.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/fundamental_cut_initial_activation.test.cpp
    title: test/5_ai_generated_test/fundamental_cut_initial_activation.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/alg/monoid/maxidx.hpp
  bundledCode: "#line 1 \"alg/monoid/maxidx.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/maxidx.hpp\n\
    \ntemplate <typename T, bool tie_is_left = true>\nstruct Monoid_MaxIdx {\n  using\
    \ value_type = pair<T, int>;\n  using X = value_type;\n  static X op(X x, X y)\
    \ {\n    if (x.fi > y.fi) return x;\n    if (x.fi < y.fi) return y;\n    if (x.se\
    \ > y.se) swap(x, y);\n    return (tie_is_left ? x : y);\n  }\n  static constexpr\
    \ X id() { return {-infty<T>, -1}; }\n  static constexpr bool commute = true;\n\
    };\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/alg/monoid/maxidx.hpp\n\
    \ntemplate <typename T, bool tie_is_left = true>\nstruct Monoid_MaxIdx {\n  using\
    \ value_type = pair<T, int>;\n  using X = value_type;\n  static X op(X x, X y)\
    \ {\n    if (x.fi > y.fi) return x;\n    if (x.fi < y.fi) return y;\n    if (x.se\
    \ > y.se) swap(x, y);\n    return (tie_is_left ? x : y);\n  }\n  static constexpr\
    \ X id() { return {-infty<T>, -1}; }\n  static constexpr bool commute = true;\n\
    };\n"
  dependsOn: []
  isVerificationFile: false
  path: alg/monoid/maxidx.hpp
  requiredBy:
  - alg/acted_monoid/maxidx_add.hpp
  timestamp: '2026-10-15 19:54:56+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/maxidx_add.test.cpp
  - test/5_ai_generated_test/fundamental_cut_initial_activation.test.cpp
  - test/3_yukicoder/529.test.cpp
documentation_of: alg/monoid/maxidx.hpp
layout: document
redirect_from:
- /library/alg/monoid/maxidx.hpp
- /library/alg/monoid/maxidx.hpp.html
title: alg/monoid/maxidx.hpp
---
