---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: geo/convex_polygon.hpp
    title: geo/convex_polygon.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/convex_polygon_side.test.cpp
    title: test/1_mytest/convex_polygon_side.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/convex_polygon_visible_range.test.cpp
    title: test/1_mytest/convex_polygon_visible_range.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/max_dot.test.cpp
    title: test/1_mytest/max_dot.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/convex_polygon_boundary_cross_line_records.test.cpp
    title: test/5_ai_generated_test/convex_polygon_boundary_cross_line_records.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/convex_polygon_integer_translation_containment.test.cpp
    title: test/5_ai_generated_test/convex_polygon_integer_translation_containment.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/convex_polygon_visible_range_edges.test.cpp
    title: test/5_ai_generated_test/convex_polygon_visible_range_edges.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/other/periodic_extremum_search.hpp
    - https://info.atcoder.jp/entry/algorithm_lectures/extremum_search
  bundledCode: "#line 1 \"other/periodic_extremum_search.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/other/periodic_extremum_search.hpp\n\
    // https://info.atcoder.jp/entry/algorithm_lectures/extremum_search\n// N >= 1.\
    \ f, comp \u306B\u6E21\u3059\u6DFB\u5B57\u306F [0,N). \u5358\u5CF0\u6027\u306F\
    \u4E0D\u8981\u3002\n\n// return: {f(x), x}\ntemplate <typename T, bool MINIMIZE\
    \ = true, typename F>\npair<T, int> periodic_extremum(ll N, F f) {\n  assert(N\
    \ >= 1);\n  ll a = 1, b = 1;\n  while (a < N) tie(a, b) = mp(b, a + b);\n  ll\
    \ l = N - a, m = N, r = N + b;\n  T fm = f(0);\n  while (r - l > 2) {\n    ll\
    \ x = l + r - m;\n    if (0 < x && x < 2 * N) {\n      T fx = f(int(x < N ? x\
    \ : x - N));\n      if (MINIMIZE ? fx < fm : fm < fx) {\n        swap(m, x), swap(fm,\
    \ fx);\n      }\n    }\n    (x < m ? l : r) = x;\n  }\n  return {fm, int(m < N\
    \ ? m : m - N)};\n}\n\n// \u533A\u9593\u534A\u6E1B\u6CD5\n// comp(i,j): f(i)<f(j)\n\
    // return: \u6975\u5C0F\u70B9\ntemplate <typename F>\nint periodic_extremum_comp(ll\
    \ N, F comp) {\n  assert(N >= 1);\n  ll l = 0, m = N, r = 2 * N;\n  auto idx =\
    \ [&](ll i) -> int { return i < N ? i : i - N; };\n  while (r - l > 2) {\n   \
    \ ll a = (l + m) / 2, b = (m + r + 1) / 2;\n    if (l < a && comp(idx(a), idx(m)))\n\
    \      r = m, m = a;\n    else if (b < r && comp(idx(b), idx(m)))\n      l = m,\
    \ m = b;\n    else\n      l = a, r = b;\n  }\n  return idx(m);\n}\n\n// \u4E8C\
    \u5206\u63A2\u7D22\n// comp(i,j): f(i)<f(j)\n// return: {\u6975\u5C0F\u70B9, \u6975\
    \u5927\u70B9}\ntemplate <typename F>\npair<int, int> periodic_extremum_both_comp(int\
    \ N, F comp) {\n  assert(N >= 1);\n  if (N == 1) return {0, 0};\n  bool rev =\
    \ comp(1, 0);\n  auto lt = [&](int i, int j) -> bool {\n    if (j == N) j = 0;\n\
    \    return rev ? comp(j, i) : comp(i, j);\n  };\n\n  // \u5927\u5C0F\u95A2\u4FC2\
    \u306E\u53CD\u8EE2\u5F8C\u3001f(l) <= f(l+1) >= f(r) <= f(r+1)\n  int l = 0, r\
    \ = N, m;\n  while (1) {\n    m = l + (r - l) / 2;\n    if (!lt(m, m + 1)) break;\n\
    \    (lt(m, l + 1) ? r : l) = m;\n  }\n\n  // [l,m] \u3067\u6975\u5927\u70B9\u3001\
    [m,r] \u3067\u6975\u5C0F\u70B9\u3092\u63A2\u3059\n  auto search = [&](int a, int\
    \ b, bool find_max) {\n    while (b - a > 1) {\n      int x = a + (b - a) / 2;\n\
    \      (lt(x, x + 1) == find_max ? a : b) = x;\n    }\n    return b == N ? 0 :\
    \ b;\n  };\n  int a = search(m, r, false), b = search(l, m, true);\n  if (rev)\
    \ swap(a, b);\n  return {a, b};\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/other/periodic_extremum_search.hpp\n\
    // https://info.atcoder.jp/entry/algorithm_lectures/extremum_search\n// N >= 1.\
    \ f, comp \u306B\u6E21\u3059\u6DFB\u5B57\u306F [0,N). \u5358\u5CF0\u6027\u306F\
    \u4E0D\u8981\u3002\n\n// return: {f(x), x}\ntemplate <typename T, bool MINIMIZE\
    \ = true, typename F>\npair<T, int> periodic_extremum(ll N, F f) {\n  assert(N\
    \ >= 1);\n  ll a = 1, b = 1;\n  while (a < N) tie(a, b) = mp(b, a + b);\n  ll\
    \ l = N - a, m = N, r = N + b;\n  T fm = f(0);\n  while (r - l > 2) {\n    ll\
    \ x = l + r - m;\n    if (0 < x && x < 2 * N) {\n      T fx = f(int(x < N ? x\
    \ : x - N));\n      if (MINIMIZE ? fx < fm : fm < fx) {\n        swap(m, x), swap(fm,\
    \ fx);\n      }\n    }\n    (x < m ? l : r) = x;\n  }\n  return {fm, int(m < N\
    \ ? m : m - N)};\n}\n\n// \u533A\u9593\u534A\u6E1B\u6CD5\n// comp(i,j): f(i)<f(j)\n\
    // return: \u6975\u5C0F\u70B9\ntemplate <typename F>\nint periodic_extremum_comp(ll\
    \ N, F comp) {\n  assert(N >= 1);\n  ll l = 0, m = N, r = 2 * N;\n  auto idx =\
    \ [&](ll i) -> int { return i < N ? i : i - N; };\n  while (r - l > 2) {\n   \
    \ ll a = (l + m) / 2, b = (m + r + 1) / 2;\n    if (l < a && comp(idx(a), idx(m)))\n\
    \      r = m, m = a;\n    else if (b < r && comp(idx(b), idx(m)))\n      l = m,\
    \ m = b;\n    else\n      l = a, r = b;\n  }\n  return idx(m);\n}\n\n// \u4E8C\
    \u5206\u63A2\u7D22\n// comp(i,j): f(i)<f(j)\n// return: {\u6975\u5C0F\u70B9, \u6975\
    \u5927\u70B9}\ntemplate <typename F>\npair<int, int> periodic_extremum_both_comp(int\
    \ N, F comp) {\n  assert(N >= 1);\n  if (N == 1) return {0, 0};\n  bool rev =\
    \ comp(1, 0);\n  auto lt = [&](int i, int j) -> bool {\n    if (j == N) j = 0;\n\
    \    return rev ? comp(j, i) : comp(i, j);\n  };\n\n  // \u5927\u5C0F\u95A2\u4FC2\
    \u306E\u53CD\u8EE2\u5F8C\u3001f(l) <= f(l+1) >= f(r) <= f(r+1)\n  int l = 0, r\
    \ = N, m;\n  while (1) {\n    m = l + (r - l) / 2;\n    if (!lt(m, m + 1)) break;\n\
    \    (lt(m, l + 1) ? r : l) = m;\n  }\n\n  // [l,m] \u3067\u6975\u5927\u70B9\u3001\
    [m,r] \u3067\u6975\u5C0F\u70B9\u3092\u63A2\u3059\n  auto search = [&](int a, int\
    \ b, bool find_max) {\n    while (b - a > 1) {\n      int x = a + (b - a) / 2;\n\
    \      (lt(x, x + 1) == find_max ? a : b) = x;\n    }\n    return b == N ? 0 :\
    \ b;\n  };\n  int a = search(m, r, false), b = search(l, m, true);\n  if (rev)\
    \ swap(a, b);\n  return {a, b};\n}"
  dependsOn: []
  isVerificationFile: false
  path: other/periodic_extremum_search.hpp
  requiredBy:
  - geo/convex_polygon.hpp
  timestamp: '2026-12-26 01:51:22+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/convex_polygon_side.test.cpp
  - test/1_mytest/convex_polygon_visible_range.test.cpp
  - test/1_mytest/max_dot.test.cpp
  - test/5_ai_generated_test/convex_polygon_integer_translation_containment.test.cpp
  - test/5_ai_generated_test/convex_polygon_visible_range_edges.test.cpp
  - test/5_ai_generated_test/convex_polygon_boundary_cross_line_records.test.cpp
documentation_of: other/periodic_extremum_search.hpp
layout: document
redirect_from:
- /library/other/periodic_extremum_search.hpp
- /library/other/periodic_extremum_search.hpp.html
title: other/periodic_extremum_search.hpp
---
