---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':warning:'
    path: ds/segtree/range_add_make_decreasing.hpp
    title: ds/segtree/range_add_make_decreasing.hpp
  - icon: ':warning:'
    path: ds/segtree/range_add_make_increasing.hpp
    title: ds/segtree/range_add_make_increasing.hpp
  - icon: ':heavy_check_mark:'
    path: geo/range_closest_pair_query.hpp
    title: geo/range_closest_pair_query.hpp
  - icon: ':heavy_check_mark:'
    path: graph/ds/dual_tree_monoid.hpp
    title: graph/ds/dual_tree_monoid.hpp
  - icon: ':heavy_check_mark:'
    path: graph/minimum_spanning_tree.hpp
    title: graph/minimum_spanning_tree.hpp
  - icon: ':warning:'
    path: test/6_pending_ai_test/range_add_make_increasing_overlapping_right_boundary.cpp
    title: test/6_pending_ai_test/range_add_make_increasing_overlapping_right_boundary.cpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/range_closest_pair.test.cpp
    title: test/1_mytest/range_closest_pair.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/data_structure/range_affine_point_add.test.cpp
    title: test/2_library_checker/data_structure/range_affine_point_add.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/tree/mst.test.cpp
    title: test/2_library_checker/tree/mst.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1524.test.cpp
    title: test/3_yukicoder/1524.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2498.test.cpp
    title: test/3_yukicoder/2498.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/913.test.cpp
    title: test/3_yukicoder/913.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/4_aoj/DSL_2_D.test.cpp
    title: test/4_aoj/DSL_2_D.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/4_aoj/GRL_2_A.test.cpp
    title: test/4_aoj/GRL_2_A.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/range_closest_pair_wide_coordinates.test.cpp
    title: test/5_ai_generated_test/range_closest_pair_wide_coordinates.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/ds/segtree/dual_segtree.hpp
  bundledCode: "#line 1 \"ds/segtree/dual_segtree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/dual_segtree.hpp\n\
    \ntemplate <typename Monoid>\nstruct Dual_SegTree {\n  using MA = Monoid;\n  using\
    \ A = typename MA::value_type;\n  int n, log, size;\n  vc<A> laz;\n  vc<bool>\
    \ has_laz;\n\n  Dual_SegTree() : Dual_SegTree(0) {}\n  Dual_SegTree(int n) {\n\
    \    build(n, [&](int i) -> A { return MA::id(); });\n  }\n  template <typename\
    \ F>\n  Dual_SegTree(int n, F f) {\n    build(n, f);\n  }\n\n  template <typename\
    \ F>\n  void build(int m, F f) {\n    n = m;\n    log = 0;\n    while ((1 << log)\
    \ < n) ++log;\n    size = 1 << log;\n    laz.assign(size << 1, MA::id());\n  \
    \  FOR(i, n) laz[size + i] = f(i);\n    has_laz.assign(size, false);\n  }\n  void\
    \ build(int n) {\n    build(n, [&](int i) -> A { return MA::id(); });\n  }\n\n\
    \  A get(int p) {\n    assert(0 <= p && p < n);\n    p += size;\n    for (int\
    \ i = log; i >= 1; i--) push(p >> i);\n    return laz[p];\n  }\n\n  vc<A> get_all()\
    \ {\n    FOR(i, size) push(i);\n    return {laz.begin() + size, laz.begin() +\
    \ size + n};\n  }\n\n  void set(int p, A x) {\n    get(p);\n    laz[p + size]\
    \ = x;\n  }\n\n  void apply(int l, int r, const A& a) {\n    assert(0 <= l &&\
    \ l <= r && r <= n);\n    if (l == r) return;\n    l += size, r += size;\n   \
    \ if (!MA::commute) {\n      for (int i = log; i >= 1; i--) {\n        if (((l\
    \ >> i) << i) != l) push(l >> i);\n        if (((r >> i) << i) != r) push((r -\
    \ 1) >> i);\n      }\n    }\n    while (l < r) {\n      if (l & 1) all_apply(l++,\
    \ a);\n      if (r & 1) all_apply(--r, a);\n      l >>= 1, r >>= 1;\n    }\n \
    \ }\n\n private:\n  void push(int k) {\n    if (!has_laz[k]) return;\n    has_laz[k]\
    \ = false;\n    all_apply(2 * k, laz[k]), all_apply(2 * k + 1, laz[k]);\n    laz[k]\
    \ = MA::id();\n  }\n  void all_apply(int k, A a) {\n    laz[k] = MA::op(laz[k],\
    \ a);\n    if (k < size) has_laz[k] = true;\n  }\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/ds/segtree/dual_segtree.hpp\n\
    \ntemplate <typename Monoid>\nstruct Dual_SegTree {\n  using MA = Monoid;\n  using\
    \ A = typename MA::value_type;\n  int n, log, size;\n  vc<A> laz;\n  vc<bool>\
    \ has_laz;\n\n  Dual_SegTree() : Dual_SegTree(0) {}\n  Dual_SegTree(int n) {\n\
    \    build(n, [&](int i) -> A { return MA::id(); });\n  }\n  template <typename\
    \ F>\n  Dual_SegTree(int n, F f) {\n    build(n, f);\n  }\n\n  template <typename\
    \ F>\n  void build(int m, F f) {\n    n = m;\n    log = 0;\n    while ((1 << log)\
    \ < n) ++log;\n    size = 1 << log;\n    laz.assign(size << 1, MA::id());\n  \
    \  FOR(i, n) laz[size + i] = f(i);\n    has_laz.assign(size, false);\n  }\n  void\
    \ build(int n) {\n    build(n, [&](int i) -> A { return MA::id(); });\n  }\n\n\
    \  A get(int p) {\n    assert(0 <= p && p < n);\n    p += size;\n    for (int\
    \ i = log; i >= 1; i--) push(p >> i);\n    return laz[p];\n  }\n\n  vc<A> get_all()\
    \ {\n    FOR(i, size) push(i);\n    return {laz.begin() + size, laz.begin() +\
    \ size + n};\n  }\n\n  void set(int p, A x) {\n    get(p);\n    laz[p + size]\
    \ = x;\n  }\n\n  void apply(int l, int r, const A& a) {\n    assert(0 <= l &&\
    \ l <= r && r <= n);\n    if (l == r) return;\n    l += size, r += size;\n   \
    \ if (!MA::commute) {\n      for (int i = log; i >= 1; i--) {\n        if (((l\
    \ >> i) << i) != l) push(l >> i);\n        if (((r >> i) << i) != r) push((r -\
    \ 1) >> i);\n      }\n    }\n    while (l < r) {\n      if (l & 1) all_apply(l++,\
    \ a);\n      if (r & 1) all_apply(--r, a);\n      l >>= 1, r >>= 1;\n    }\n \
    \ }\n\n private:\n  void push(int k) {\n    if (!has_laz[k]) return;\n    has_laz[k]\
    \ = false;\n    all_apply(2 * k, laz[k]), all_apply(2 * k + 1, laz[k]);\n    laz[k]\
    \ = MA::id();\n  }\n  void all_apply(int k, A a) {\n    laz[k] = MA::op(laz[k],\
    \ a);\n    if (k < size) has_laz[k] = true;\n  }\n};\n"
  dependsOn: []
  isVerificationFile: false
  path: ds/segtree/dual_segtree.hpp
  requiredBy:
  - ds/segtree/range_add_make_decreasing.hpp
  - ds/segtree/range_add_make_increasing.hpp
  - geo/range_closest_pair_query.hpp
  - test/6_pending_ai_test/range_add_make_increasing_overlapping_right_boundary.cpp
  - graph/ds/dual_tree_monoid.hpp
  - graph/minimum_spanning_tree.hpp
  timestamp: '2026-10-15 19:54:56+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/913.test.cpp
  - test/3_yukicoder/2498.test.cpp
  - test/3_yukicoder/1524.test.cpp
  - test/1_mytest/range_closest_pair.test.cpp
  - test/5_ai_generated_test/range_closest_pair_wide_coordinates.test.cpp
  - test/4_aoj/GRL_2_A.test.cpp
  - test/4_aoj/DSL_2_D.test.cpp
  - test/2_library_checker/tree/mst.test.cpp
  - test/2_library_checker/data_structure/range_affine_point_add.test.cpp
documentation_of: ds/segtree/dual_segtree.hpp
layout: document
redirect_from:
- /library/ds/segtree/dual_segtree.hpp
- /library/ds/segtree/dual_segtree.hpp.html
title: ds/segtree/dual_segtree.hpp
---
