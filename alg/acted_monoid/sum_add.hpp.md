---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/add.hpp
    title: alg/monoid/add.hpp
  _extendedRequiredBy:
  - icon: ':warning:'
    path: test/6_pending_ai_test/wbt_acted_monoid_persistent_wide_size.cpp
    title: test/6_pending_ai_test/wbt_acted_monoid_persistent_wide_size.cpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/ARC30D.test.cpp
    title: test/1_mytest/ARC30D.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/fenwick_raq.test.cpp
    title: test/1_mytest/fenwick_raq.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/rbst_am_2.test.cpp
    title: test/1_mytest/rbst_am_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/splay_am.test.cpp
    title: test/1_mytest/splay_am.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1197.test.cpp
    title: test/3_yukicoder/1197.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/789_2.test.cpp
    title: test/3_yukicoder/789_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/4_aoj/GRL_5_E.test.cpp
    title: test/4_aoj/GRL_5_E.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/dynamic_lazy_persistent_copy_add.test.cpp
    title: test/5_ai_generated_test/dynamic_lazy_persistent_copy_add.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/dynamic_lazy_self_copy_nonidentity.test.cpp
    title: test/5_ai_generated_test/dynamic_lazy_self_copy_nonidentity.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/rollback_lazy_segtree_snapshot.test.cpp
    title: test/5_ai_generated_test/rollback_lazy_segtree_snapshot.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/alg/acted_monoid/sum_add.hpp
  bundledCode: "#line 1 \"alg/acted_monoid/sum_add.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/acted_monoid/sum_add.hpp\n\
    #line 1 \"alg/monoid/add.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/add.hpp\n\
    \ntemplate <typename E>\nstruct Monoid_Add {\n  using X = E;\n  using value_type\
    \ = X;\n  static constexpr X op(const X &x, const X &y) noexcept { return x +\
    \ y; }\n  static constexpr X inverse(const X &x) noexcept { return -x; }\n  static\
    \ constexpr X power(const X &x, ll n) noexcept { return X(n) * x; }\n  static\
    \ constexpr X id() { return X(0); }\n  static constexpr bool commute = true;\n\
    };\n#line 3 \"alg/acted_monoid/sum_add.hpp\"\n\ntemplate <typename E>\nstruct\
    \ ActedMonoid_Sum_Add {\n  using Monoid_X = Monoid_Add<E>;\n  using Monoid_A =\
    \ Monoid_Add<E>;\n  using X = typename Monoid_X::value_type;\n  using A = typename\
    \ Monoid_A::value_type;\n  static constexpr X act(const X &x, const A &a, const\
    \ ll &size) {\n    return x + a * E(size);\n  }\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/alg/acted_monoid/sum_add.hpp\n\
    #include \"alg/monoid/add.hpp\"\n\ntemplate <typename E>\nstruct ActedMonoid_Sum_Add\
    \ {\n  using Monoid_X = Monoid_Add<E>;\n  using Monoid_A = Monoid_Add<E>;\n  using\
    \ X = typename Monoid_X::value_type;\n  using A = typename Monoid_A::value_type;\n\
    \  static constexpr X act(const X &x, const A &a, const ll &size) {\n    return\
    \ x + a * E(size);\n  }\n};\n"
  dependsOn:
  - alg/monoid/add.hpp
  isVerificationFile: false
  path: alg/acted_monoid/sum_add.hpp
  requiredBy:
  - test/6_pending_ai_test/wbt_acted_monoid_persistent_wide_size.cpp
  timestamp: '2026-10-15 19:54:56+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/4_aoj/GRL_5_E.test.cpp
  - test/3_yukicoder/1197.test.cpp
  - test/3_yukicoder/789_2.test.cpp
  - test/1_mytest/rbst_am_2.test.cpp
  - test/1_mytest/ARC30D.test.cpp
  - test/1_mytest/fenwick_raq.test.cpp
  - test/1_mytest/splay_am.test.cpp
  - test/5_ai_generated_test/rollback_lazy_segtree_snapshot.test.cpp
  - test/5_ai_generated_test/dynamic_lazy_persistent_copy_add.test.cpp
  - test/5_ai_generated_test/dynamic_lazy_self_copy_nonidentity.test.cpp
documentation_of: alg/acted_monoid/sum_add.hpp
layout: document
redirect_from:
- /library/alg/acted_monoid/sum_add.hpp
- /library/alg/acted_monoid/sum_add.hpp.html
title: alg/acted_monoid/sum_add.hpp
---
