---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: alg/acted_monoid/sum_mul.hpp
    title: alg/acted_monoid/sum_mul.hpp
  - icon: ':heavy_check_mark:'
    path: ds/power_query.hpp
    title: ds/power_query.hpp
  - icon: ':heavy_check_mark:'
    path: graph/count/count_labeled_bipartite.hpp
    title: graph/count/count_labeled_bipartite.hpp
  - icon: ':heavy_check_mark:'
    path: mod/mod_log.hpp
    title: mod/mod_log.hpp
  - icon: ':heavy_check_mark:'
    path: nt/discrete_log.hpp
    title: nt/discrete_log.hpp
  - icon: ':heavy_check_mark:'
    path: poly/from_log_differentiation.hpp
    title: poly/from_log_differentiation.hpp
  - icon: ':heavy_check_mark:'
    path: poly/lagrange_interpolate_iota.hpp
    title: poly/lagrange_interpolate_iota.hpp
  - icon: ':heavy_check_mark:'
    path: poly/prefix_product_of_poly.hpp
    title: poly/prefix_product_of_poly.hpp
  - icon: ':heavy_check_mark:'
    path: poly/sparse_exp_of_div.hpp
    title: poly/sparse_exp_of_div.hpp
  - icon: ':warning:'
    path: poly/sum_of_C_negative.hpp
    title: poly/sum_of_C_negative.hpp
  - icon: ':heavy_check_mark:'
    path: seq/interpolate_poly_exp_sum.hpp
    title: seq/interpolate_poly_exp_sum.hpp
  - icon: ':heavy_check_mark:'
    path: seq/p_recursive.hpp
    title: seq/p_recursive.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_bipartite.test.cpp
    title: test/1_mytest/count_bipartite.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/factorial_998.test.cpp
    title: test/1_mytest/factorial_998.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/powerquery.test.cpp
    title: test/1_mytest/powerquery.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/enumerative_combinatorics/factorial.test.cpp
    title: test/2_library_checker/enumerative_combinatorics/factorial.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/number_theory/discrete_logarithm_mod.test.cpp
    title: test/2_library_checker/number_theory/discrete_logarithm_mod.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/other/sum_of_exp_times_poly.test.cpp
    title: test/2_library_checker/other/sum_of_exp_times_poly.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/shift_of_sampling_points_of_polynomial.test.cpp
    title: test/2_library_checker/polynomial/shift_of_sampling_points_of_polynomial.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1080_2.test.cpp
    title: test/3_yukicoder/1080_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1339.test.cpp
    title: test/3_yukicoder/1339.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2005.test.cpp
    title: test/3_yukicoder/2005.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2166.test.cpp
    title: test/3_yukicoder/2166.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2747.test.cpp
    title: test/3_yukicoder/2747.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/502_2.test.cpp
    title: test/3_yukicoder/502_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/899.test.cpp
    title: test/3_yukicoder/899.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
    title: test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/alg/monoid/mul.hpp
  bundledCode: "#line 1 \"alg/monoid/mul.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/mul.hpp\n\
    \ntemplate <class T>\nstruct Monoid_Mul {\n  using value_type = T;\n  using X\
    \ = T;\n  static constexpr X op(const X &x, const X &y) noexcept { return x *\
    \ y; }\n  static constexpr X inverse(const X &x) noexcept { return X(1) / x; }\n\
    \  static constexpr X id() { return X(1); }\n  static constexpr bool commute =\
    \ true;\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/alg/monoid/mul.hpp\n\
    \ntemplate <class T>\nstruct Monoid_Mul {\n  using value_type = T;\n  using X\
    \ = T;\n  static constexpr X op(const X &x, const X &y) noexcept { return x *\
    \ y; }\n  static constexpr X inverse(const X &x) noexcept { return X(1) / x; }\n\
    \  static constexpr X id() { return X(1); }\n  static constexpr bool commute =\
    \ true;\n};\n"
  dependsOn: []
  isVerificationFile: false
  path: alg/monoid/mul.hpp
  requiredBy:
  - ds/power_query.hpp
  - mod/mod_log.hpp
  - poly/sparse_exp_of_div.hpp
  - poly/lagrange_interpolate_iota.hpp
  - poly/from_log_differentiation.hpp
  - poly/sum_of_C_negative.hpp
  - poly/prefix_product_of_poly.hpp
  - nt/discrete_log.hpp
  - alg/acted_monoid/sum_mul.hpp
  - graph/count/count_labeled_bipartite.hpp
  - seq/interpolate_poly_exp_sum.hpp
  - seq/p_recursive.hpp
  timestamp: '2026-10-15 19:54:56+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/502_2.test.cpp
  - test/3_yukicoder/1339.test.cpp
  - test/3_yukicoder/1080_2.test.cpp
  - test/3_yukicoder/2005.test.cpp
  - test/3_yukicoder/2166.test.cpp
  - test/3_yukicoder/899.test.cpp
  - test/3_yukicoder/2747.test.cpp
  - test/1_mytest/powerquery.test.cpp
  - test/1_mytest/factorial_998.test.cpp
  - test/1_mytest/count_bipartite.test.cpp
  - test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
  - test/2_library_checker/enumerative_combinatorics/factorial.test.cpp
  - test/2_library_checker/other/sum_of_exp_times_poly.test.cpp
  - test/2_library_checker/number_theory/discrete_logarithm_mod.test.cpp
  - test/2_library_checker/polynomial/shift_of_sampling_points_of_polynomial.test.cpp
documentation_of: alg/monoid/mul.hpp
layout: document
redirect_from:
- /library/alg/monoid/mul.hpp
- /library/alg/monoid/mul.hpp.html
title: alg/monoid/mul.hpp
---
