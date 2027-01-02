---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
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
    path: test/1_mytest/factorial_998.test.cpp
    title: test/1_mytest/factorial_998.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/data_structure/deque_operate_all_compsite.test.cpp
    title: test/2_library_checker/data_structure/deque_operate_all_compsite.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/data_structure/queue_operate_all_composite.test.cpp
    title: test/2_library_checker/data_structure/queue_operate_all_composite.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/enumerative_combinatorics/factorial.test.cpp
    title: test/2_library_checker/enumerative_combinatorics/factorial.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/other/sum_of_exp_times_poly.test.cpp
    title: test/2_library_checker/other/sum_of_exp_times_poly.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/shift_of_sampling_points_of_polynomial.test.cpp
    title: test/2_library_checker/polynomial/shift_of_sampling_points_of_polynomial.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1036_3.test.cpp
    title: test/3_yukicoder/1036_3.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1080_2.test.cpp
    title: test/3_yukicoder/1080_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1117.test.cpp
    title: test/3_yukicoder/1117.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1435_2.test.cpp
    title: test/3_yukicoder/1435_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2026.test.cpp
    title: test/3_yukicoder/2026.test.cpp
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
    path: test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
    title: test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/sliding_window_aggregation.test.cpp
    title: test/5_ai_generated_test/sliding_window_aggregation.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/ds/sliding_window_aggregation.hpp
  bundledCode: "#line 1 \"ds/sliding_window_aggregation.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/sliding_window_aggregation.hpp\n\
    template <class Monoid>\nstruct Sliding_Window_Aggregation {\n  using X = typename\
    \ Monoid::value_type;\n  using value_type = X;\n  int sz = 0;\n  vc<X> dat;\n\
    \  vc<X> cum_l;\n  X cum_r;\n\n  Sliding_Window_Aggregation()\n      : cum_l({Monoid::id()}),\
    \ cum_r(Monoid::id()) {}\n\n  int size() { return sz; }\n\n  void push(X x) {\n\
    \    ++sz;\n    cum_r = Monoid::op(cum_r, x);\n    dat.eb(x);\n  }\n\n  void pop()\
    \ {\n    --sz;\n    cum_l.pop_back();\n    if (len(cum_l) == 0) {\n      cum_l\
    \ = {Monoid::id()};\n      cum_r = Monoid::id();\n      while (len(dat) > 1) {\n\
    \        cum_l.eb(Monoid::op(dat.back(), cum_l.back()));\n        dat.pop_back();\n\
    \      }\n      dat.pop_back();\n    }\n  }\n\n  X lprod() { return cum_l.back();\
    \ }\n  X rprod() { return cum_r; }\n\n  X prod() { return Monoid::op(cum_l.back(),\
    \ cum_r); }\n};\n\n// \u5B9A\u6570\u500D\u306F\u76EE\u306B\u898B\u3048\u3066\u9045\
    \u304F\u306A\u308B\u306E\u3067\u3001queue \u3067\u3088\u3044\u3068\u304D\u306F\
    \u4F7F\u308F\u306A\u3044\ntemplate <class Monoid>\nstruct Sliding_Window_Aggregation_Deque\
    \ {\n  using X = typename Monoid::value_type;\n  using value_type = X;\n  int\
    \ sz;\n  vc<X> dat_l, dat_r;\n  vc<X> cum_l, cum_r;\n\n  Sliding_Window_Aggregation_Deque()\n\
    \      : sz(0), cum_l({Monoid::id()}), cum_r({Monoid::id()}) {}\n\n  int size()\
    \ { return sz; }\n\n  void push_back(X x) {\n    ++sz;\n    dat_r.eb(x);\n   \
    \ cum_r.eb(Monoid::op(cum_r.back(), x));\n  }\n\n  void push_front(X x) {\n  \
    \  ++sz;\n    dat_l.eb(x);\n    cum_l.eb(Monoid::op(x, cum_l.back()));\n  }\n\n\
    \  void push(X x) { push_back(x); }\n\n  void clear() {\n    sz = 0;\n    dat_l.clear(),\
    \ dat_r.clear();\n    cum_l = {Monoid::id()}, cum_r = {Monoid::id()};\n  }\n\n\
    \  void pop_front() {\n    if (sz == 1) return clear();\n    if (dat_l.empty())\
    \ rebuild();\n    --sz;\n    dat_l.pop_back();\n    cum_l.pop_back();\n  }\n\n\
    \  void pop_back() {\n    if (sz == 1) return clear();\n    if (dat_r.empty())\
    \ rebuild();\n    --sz;\n    dat_r.pop_back();\n    cum_r.pop_back();\n  }\n\n\
    \  void pop() { pop_front(); }\n\n  X front() {\n    if (len(dat_l)) return dat_l.back();\n\
    \    return dat_r[0];\n  }\n\n  X lprod() { return cum_l.back(); }\n  X rprod()\
    \ { return cum_r.back(); }\n  X prod() { return Monoid::op(cum_l.back(), cum_r.back());\
    \ }\n  X prod_all() { return prod(); }\n\n private:\n  void rebuild() {\n    vc<X>\
    \ X;\n    reverse(all(dat_l));\n    concat(X, dat_l, dat_r);\n    clear();\n \
    \   int m = len(X) / 2;\n    FOR_R(i, m) push_front(X[i]);\n    FOR(i, m, len(X))\
    \ push_back(X[i]);\n    assert(sz == len(X));\n  }\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/ds/sliding_window_aggregation.hpp\n\
    template <class Monoid>\nstruct Sliding_Window_Aggregation {\n  using X = typename\
    \ Monoid::value_type;\n  using value_type = X;\n  int sz = 0;\n  vc<X> dat;\n\
    \  vc<X> cum_l;\n  X cum_r;\n\n  Sliding_Window_Aggregation()\n      : cum_l({Monoid::id()}),\
    \ cum_r(Monoid::id()) {}\n\n  int size() { return sz; }\n\n  void push(X x) {\n\
    \    ++sz;\n    cum_r = Monoid::op(cum_r, x);\n    dat.eb(x);\n  }\n\n  void pop()\
    \ {\n    --sz;\n    cum_l.pop_back();\n    if (len(cum_l) == 0) {\n      cum_l\
    \ = {Monoid::id()};\n      cum_r = Monoid::id();\n      while (len(dat) > 1) {\n\
    \        cum_l.eb(Monoid::op(dat.back(), cum_l.back()));\n        dat.pop_back();\n\
    \      }\n      dat.pop_back();\n    }\n  }\n\n  X lprod() { return cum_l.back();\
    \ }\n  X rprod() { return cum_r; }\n\n  X prod() { return Monoid::op(cum_l.back(),\
    \ cum_r); }\n};\n\n// \u5B9A\u6570\u500D\u306F\u76EE\u306B\u898B\u3048\u3066\u9045\
    \u304F\u306A\u308B\u306E\u3067\u3001queue \u3067\u3088\u3044\u3068\u304D\u306F\
    \u4F7F\u308F\u306A\u3044\ntemplate <class Monoid>\nstruct Sliding_Window_Aggregation_Deque\
    \ {\n  using X = typename Monoid::value_type;\n  using value_type = X;\n  int\
    \ sz;\n  vc<X> dat_l, dat_r;\n  vc<X> cum_l, cum_r;\n\n  Sliding_Window_Aggregation_Deque()\n\
    \      : sz(0), cum_l({Monoid::id()}), cum_r({Monoid::id()}) {}\n\n  int size()\
    \ { return sz; }\n\n  void push_back(X x) {\n    ++sz;\n    dat_r.eb(x);\n   \
    \ cum_r.eb(Monoid::op(cum_r.back(), x));\n  }\n\n  void push_front(X x) {\n  \
    \  ++sz;\n    dat_l.eb(x);\n    cum_l.eb(Monoid::op(x, cum_l.back()));\n  }\n\n\
    \  void push(X x) { push_back(x); }\n\n  void clear() {\n    sz = 0;\n    dat_l.clear(),\
    \ dat_r.clear();\n    cum_l = {Monoid::id()}, cum_r = {Monoid::id()};\n  }\n\n\
    \  void pop_front() {\n    if (sz == 1) return clear();\n    if (dat_l.empty())\
    \ rebuild();\n    --sz;\n    dat_l.pop_back();\n    cum_l.pop_back();\n  }\n\n\
    \  void pop_back() {\n    if (sz == 1) return clear();\n    if (dat_r.empty())\
    \ rebuild();\n    --sz;\n    dat_r.pop_back();\n    cum_r.pop_back();\n  }\n\n\
    \  void pop() { pop_front(); }\n\n  X front() {\n    if (len(dat_l)) return dat_l.back();\n\
    \    return dat_r[0];\n  }\n\n  X lprod() { return cum_l.back(); }\n  X rprod()\
    \ { return cum_r.back(); }\n  X prod() { return Monoid::op(cum_l.back(), cum_r.back());\
    \ }\n  X prod_all() { return prod(); }\n\n private:\n  void rebuild() {\n    vc<X>\
    \ X;\n    reverse(all(dat_l));\n    concat(X, dat_l, dat_r);\n    clear();\n \
    \   int m = len(X) / 2;\n    FOR_R(i, m) push_front(X[i]);\n    FOR(i, m, len(X))\
    \ push_back(X[i]);\n    assert(sz == len(X));\n  }\n};\n"
  dependsOn: []
  isVerificationFile: false
  path: ds/sliding_window_aggregation.hpp
  requiredBy:
  - seq/interpolate_poly_exp_sum.hpp
  - seq/p_recursive.hpp
  - poly/sparse_exp_of_div.hpp
  - poly/prefix_product_of_poly.hpp
  - poly/lagrange_interpolate_iota.hpp
  - poly/sum_of_C_negative.hpp
  - poly/from_log_differentiation.hpp
  timestamp: '2026-10-15 19:54:56+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/1080_2.test.cpp
  - test/3_yukicoder/1435_2.test.cpp
  - test/3_yukicoder/2747.test.cpp
  - test/3_yukicoder/2026.test.cpp
  - test/3_yukicoder/1117.test.cpp
  - test/3_yukicoder/2166.test.cpp
  - test/3_yukicoder/1036_3.test.cpp
  - test/3_yukicoder/502_2.test.cpp
  - test/1_mytest/factorial_998.test.cpp
  - test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
  - test/5_ai_generated_test/sliding_window_aggregation.test.cpp
  - test/2_library_checker/polynomial/shift_of_sampling_points_of_polynomial.test.cpp
  - test/2_library_checker/enumerative_combinatorics/factorial.test.cpp
  - test/2_library_checker/other/sum_of_exp_times_poly.test.cpp
  - test/2_library_checker/data_structure/queue_operate_all_composite.test.cpp
  - test/2_library_checker/data_structure/deque_operate_all_compsite.test.cpp
documentation_of: ds/sliding_window_aggregation.hpp
layout: document
redirect_from:
- /library/ds/sliding_window_aggregation.hpp
- /library/ds/sliding_window_aggregation.hpp.html
title: ds/sliding_window_aggregation.hpp
---
