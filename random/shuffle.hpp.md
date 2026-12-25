---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: geo/closest_pair.hpp
    title: geo/closest_pair.hpp
  - icon: ':warning:'
    path: geo/delaunay_triangulation_of_convex_polygon.hpp
    title: geo/delaunay_triangulation_of_convex_polygon.hpp
  - icon: ':warning:'
    path: geo/minimum_enclosing_circle.hpp
    title: geo/minimum_enclosing_circle.hpp
  - icon: ':warning:'
    path: random/random_bracket.hpp
    title: random/random_bracket.hpp
  - icon: ':heavy_check_mark:'
    path: random/random_graph.hpp
    title: random/random_graph.hpp
  - icon: ':warning:'
    path: setfunc/boolean_range_add_point_get.hpp
    title: setfunc/boolean_range_add_point_get.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/ancestor_closed_set_knapsack.test.cpp
    title: test/1_mytest/ancestor_closed_set_knapsack.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/connected_set_knapsack.test.cpp
    title: test/1_mytest/connected_set_knapsack.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_K4.test.cpp
    title: test/1_mytest/count_K4.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_P3P4P5.test.cpp
    title: test/1_mytest/count_P3P4P5.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_clique.test.cpp
    title: test/1_mytest/count_clique.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_indep_set.test.cpp
    title: test/1_mytest/count_indep_set.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/decremental_fastset.test.cpp
    title: test/1_mytest/decremental_fastset.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/extended_lichao.test.cpp
    title: test/1_mytest/extended_lichao.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/extended_lichao_2.test.cpp
    title: test/1_mytest/extended_lichao_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/find_C4.test.cpp
    title: test/1_mytest/find_C4.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/find_cycle_minimum.test.cpp
    title: test/1_mytest/find_cycle_minimum.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/find_even_cycle.test.cpp
    title: test/1_mytest/find_even_cycle.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/find_odd_cycle.test.cpp
    title: test/1_mytest/find_odd_cycle.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/incremental_scc.test.cpp
    title: test/1_mytest/incremental_scc.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/independent_set_knapsack.test.cpp
    title: test/1_mytest/independent_set_knapsack.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/matching_line_graph.test.cpp
    title: test/1_mytest/matching_line_graph.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/matching_ve.test.cpp
    title: test/1_mytest/matching_ve.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/nth_element_from_sorted_lists.test.cpp
    title: test/1_mytest/nth_element_from_sorted_lists.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/nth_element_from_sorted_matrix.test.cpp
    title: test/1_mytest/nth_element_from_sorted_matrix.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/outer_planar.test.cpp
    title: test/1_mytest/outer_planar.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/remove_one_edge.test.cpp
    title: test/1_mytest/remove_one_edge.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/remove_one_vertex.test.cpp
    title: test/1_mytest/remove_one_vertex.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/rolling_hash_on_tree.test.cpp
    title: test/1_mytest/rolling_hash_on_tree.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/slope_super.test.cpp
    title: test/1_mytest/slope_super.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/tree_walk_gf.test.cpp
    title: test/1_mytest/tree_walk_gf.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/geometry/closest_pair.test.cpp
    title: test/2_library_checker/geometry/closest_pair.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/geometry/closest_pair_dc.test.cpp
    title: test/2_library_checker/geometry/closest_pair_dc.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/4_aoj/CGL_5_A.test.cpp
    title: test/4_aoj/CGL_5_A.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/random/shuffle.hpp
  bundledCode: "#line 1 \"random/shuffle.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/shuffle.hpp\n\
    #line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 3 \"\
    random/shuffle.hpp\"\n\ntemplate <typename T>\nvoid shuffle(vc<T>& A) {\n  FOR(i,\
    \ len(A)) {\n    int j = RNG(0, i + 1);\n    if (i != j) swap(A[i], A[j]);\n \
    \ }\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/random/shuffle.hpp\n\
    #include \"random/base.hpp\"\n\ntemplate <typename T>\nvoid shuffle(vc<T>& A)\
    \ {\n  FOR(i, len(A)) {\n    int j = RNG(0, i + 1);\n    if (i != j) swap(A[i],\
    \ A[j]);\n  }\n}"
  dependsOn:
  - random/base.hpp
  isVerificationFile: false
  path: random/shuffle.hpp
  requiredBy:
  - random/random_bracket.hpp
  - random/random_graph.hpp
  - setfunc/boolean_range_add_point_get.hpp
  - geo/delaunay_triangulation_of_convex_polygon.hpp
  - geo/minimum_enclosing_circle.hpp
  - geo/closest_pair.hpp
  timestamp: '2026-12-15 21:09:18+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/matching_ve.test.cpp
  - test/1_mytest/extended_lichao_2.test.cpp
  - test/1_mytest/independent_set_knapsack.test.cpp
  - test/1_mytest/rolling_hash_on_tree.test.cpp
  - test/1_mytest/nth_element_from_sorted_matrix.test.cpp
  - test/1_mytest/matching_line_graph.test.cpp
  - test/1_mytest/remove_one_vertex.test.cpp
  - test/1_mytest/incremental_scc.test.cpp
  - test/1_mytest/tree_walk_gf.test.cpp
  - test/1_mytest/count_P3P4P5.test.cpp
  - test/1_mytest/decremental_fastset.test.cpp
  - test/1_mytest/find_even_cycle.test.cpp
  - test/1_mytest/outer_planar.test.cpp
  - test/1_mytest/remove_one_edge.test.cpp
  - test/1_mytest/nth_element_from_sorted_lists.test.cpp
  - test/1_mytest/count_indep_set.test.cpp
  - test/1_mytest/ancestor_closed_set_knapsack.test.cpp
  - test/1_mytest/find_C4.test.cpp
  - test/1_mytest/extended_lichao.test.cpp
  - test/1_mytest/count_K4.test.cpp
  - test/1_mytest/connected_set_knapsack.test.cpp
  - test/1_mytest/find_odd_cycle.test.cpp
  - test/1_mytest/find_cycle_minimum.test.cpp
  - test/1_mytest/count_clique.test.cpp
  - test/1_mytest/slope_super.test.cpp
  - test/4_aoj/CGL_5_A.test.cpp
  - test/2_library_checker/geometry/closest_pair.test.cpp
  - test/2_library_checker/geometry/closest_pair_dc.test.cpp
documentation_of: random/shuffle.hpp
layout: document
redirect_from:
- /library/random/shuffle.hpp
- /library/random/shuffle.hpp.html
title: random/shuffle.hpp
---
