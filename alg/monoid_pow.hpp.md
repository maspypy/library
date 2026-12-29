---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: convex/lattice_point_sum_polynomial.hpp
    title: convex/lattice_point_sum_polynomial.hpp
  - icon: ':heavy_check_mark:'
    path: convex/lattice_point_sum_polynomial_pq.hpp
    title: convex/lattice_point_sum_polynomial_pq.hpp
  - icon: ':warning:'
    path: ds/segtree/greedy_subtract_segtree.hpp
    title: ds/segtree/greedy_subtract_segtree.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/range_assignment_segtree.hpp
    title: ds/segtree/range_assignment_segtree.hpp
  - icon: ':heavy_check_mark:'
    path: graph/functional_graph.hpp
    title: graph/functional_graph.hpp
  - icon: ':heavy_check_mark:'
    path: mod/floor_monoid_product.hpp
    title: mod/floor_monoid_product.hpp
  - icon: ':heavy_check_mark:'
    path: mod/floor_sum_of_linear_polynomial.hpp
    title: mod/floor_sum_of_linear_polynomial.hpp
  - icon: ':heavy_check_mark:'
    path: mod/floor_sum_of_linear_polynomial_pq.hpp
    title: mod/floor_sum_of_linear_polynomial_pq.hpp
  - icon: ':warning:'
    path: test/6_pending_ai_test/functional_graph_max_jump_partial_cycle.cpp
    title: test/6_pending_ai_test/functional_graph_max_jump_partial_cycle.cpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/floor_sum_of_polynomial.test.cpp
    title: test/1_mytest/floor_sum_of_polynomial.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/floor_sum_of_polynomial_pq.test.cpp
    title: test/1_mytest/floor_sum_of_polynomial_pq.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/lattice_point_sum_polynomial.test.cpp
    title: test/1_mytest/lattice_point_sum_polynomial.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/lattice_point_sum_polynomial_pq.test.cpp
    title: test/1_mytest/lattice_point_sum_polynomial_pq.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/range_assign.test.cpp
    title: test/1_mytest/range_assign.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/data_structure/range_set_range_composite.test.cpp
    title: test/2_library_checker/data_structure/range_set_range_composite.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/number_theory/sum_of_floor_of_linear_2.test.cpp
    title: test/2_library_checker/number_theory/sum_of_floor_of_linear_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1211.test.cpp
    title: test/3_yukicoder/1211.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1242.test.cpp
    title: test/3_yukicoder/1242.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2122.test.cpp
    title: test/3_yukicoder/2122.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2362.test.cpp
    title: test/3_yukicoder/2362.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/functional_graph_jump_noncommutative_cycle.test.cpp
    title: test/5_ai_generated_test/functional_graph_jump_noncommutative_cycle.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/alg/monoid_pow.hpp
  bundledCode: "#line 1 \"alg/monoid_pow.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid_pow.hpp\n\
    \n// chat gpt\ntemplate <typename U, typename Arg1, typename Arg2>\nstruct has_power_method\
    \ {\n private:\n  // \u30D8\u30EB\u30D1\u30FC\u95A2\u6570\u306E\u5B9F\u88C5\n\
    \  template <typename V, typename A1, typename A2>\n  static auto check(int)\n\
    \      -> decltype(std::declval<V>().power(std::declval<A1>(),\n             \
    \                             std::declval<A2>()),\n                  std::true_type{});\n\
    \  template <typename, typename, typename>\n  static auto check(...) -> std::false_type;\n\
    \n public:\n  // \u30E1\u30BD\u30C3\u30C9\u306E\u6709\u7121\u3092\u8868\u3059\u578B\
    \n  static constexpr bool value = decltype(check<U, Arg1, Arg2>(0))::value;\n\
    };\n\ntemplate <typename Monoid>\ntypename Monoid::X monoid_pow(typename Monoid::X\
    \ x, ll exp) {\n  using X = typename Monoid::X;\n  if constexpr (has_power_method<Monoid,\
    \ X, ll>::value) {\n    return Monoid::power(x, exp);\n  } else {\n    assert(exp\
    \ >= 0);\n    if (exp == 0) return Monoid::id();\n    if (exp == 1) return x;\n\
    \    X res = Monoid::id();\n    while (exp) {\n      if (exp & 1) res = Monoid::op(res,\
    \ x);\n      x = Monoid::op(x, x);\n      exp >>= 1;\n    }\n    return res;\n\
    \  }\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/alg/monoid_pow.hpp\n\
    \n// chat gpt\ntemplate <typename U, typename Arg1, typename Arg2>\nstruct has_power_method\
    \ {\n private:\n  // \u30D8\u30EB\u30D1\u30FC\u95A2\u6570\u306E\u5B9F\u88C5\n\
    \  template <typename V, typename A1, typename A2>\n  static auto check(int)\n\
    \      -> decltype(std::declval<V>().power(std::declval<A1>(),\n             \
    \                             std::declval<A2>()),\n                  std::true_type{});\n\
    \  template <typename, typename, typename>\n  static auto check(...) -> std::false_type;\n\
    \n public:\n  // \u30E1\u30BD\u30C3\u30C9\u306E\u6709\u7121\u3092\u8868\u3059\u578B\
    \n  static constexpr bool value = decltype(check<U, Arg1, Arg2>(0))::value;\n\
    };\n\ntemplate <typename Monoid>\ntypename Monoid::X monoid_pow(typename Monoid::X\
    \ x, ll exp) {\n  using X = typename Monoid::X;\n  if constexpr (has_power_method<Monoid,\
    \ X, ll>::value) {\n    return Monoid::power(x, exp);\n  } else {\n    assert(exp\
    \ >= 0);\n    if (exp == 0) return Monoid::id();\n    if (exp == 1) return x;\n\
    \    X res = Monoid::id();\n    while (exp) {\n      if (exp & 1) res = Monoid::op(res,\
    \ x);\n      x = Monoid::op(x, x);\n      exp >>= 1;\n    }\n    return res;\n\
    \  }\n}"
  dependsOn: []
  isVerificationFile: false
  path: alg/monoid_pow.hpp
  requiredBy:
  - ds/segtree/range_assignment_segtree.hpp
  - ds/segtree/greedy_subtract_segtree.hpp
  - mod/floor_sum_of_linear_polynomial_pq.hpp
  - mod/floor_monoid_product.hpp
  - mod/floor_sum_of_linear_polynomial.hpp
  - test/6_pending_ai_test/functional_graph_max_jump_partial_cycle.cpp
  - graph/functional_graph.hpp
  - convex/lattice_point_sum_polynomial_pq.hpp
  - convex/lattice_point_sum_polynomial.hpp
  timestamp: '2026-10-15 19:54:56+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/1242.test.cpp
  - test/3_yukicoder/2122.test.cpp
  - test/3_yukicoder/1211.test.cpp
  - test/3_yukicoder/2362.test.cpp
  - test/1_mytest/lattice_point_sum_polynomial_pq.test.cpp
  - test/1_mytest/lattice_point_sum_polynomial.test.cpp
  - test/1_mytest/range_assign.test.cpp
  - test/1_mytest/floor_sum_of_polynomial_pq.test.cpp
  - test/1_mytest/floor_sum_of_polynomial.test.cpp
  - test/5_ai_generated_test/functional_graph_jump_noncommutative_cycle.test.cpp
  - test/2_library_checker/number_theory/sum_of_floor_of_linear_2.test.cpp
  - test/2_library_checker/data_structure/range_set_range_composite.test.cpp
documentation_of: alg/monoid_pow.hpp
layout: document
redirect_from:
- /library/alg/monoid_pow.hpp
- /library/alg/monoid_pow.hpp.html
title: alg/monoid_pow.hpp
---
