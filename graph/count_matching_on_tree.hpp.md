---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: graph/base.hpp
    title: graph/base.hpp
  - icon: ':heavy_check_mark:'
    path: graph/ds/static_toptree.hpp
    title: graph/ds/static_toptree.hpp
  - icon: ':heavy_check_mark:'
    path: graph/tree.hpp
    title: graph/tree.hpp
  - icon: ':heavy_check_mark:'
    path: mod/crt3.hpp
    title: mod/crt3.hpp
  - icon: ':heavy_check_mark:'
    path: mod/mod_inv.hpp
    title: mod/mod_inv.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint.hpp
    title: mod/modint.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint_common.hpp
    title: mod/modint_common.hpp
  - icon: ':heavy_check_mark:'
    path: poly/convolution.hpp
    title: poly/convolution.hpp
  - icon: ':heavy_check_mark:'
    path: poly/convolution_karatsuba.hpp
    title: poly/convolution_karatsuba.hpp
  - icon: ':heavy_check_mark:'
    path: poly/convolution_naive.hpp
    title: poly/convolution_naive.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy:
  - icon: ':warning:'
    path: test/6_pending_ai_test/count_matching_on_tree_size_coefficients.cpp
    title: test/6_pending_ai_test/count_matching_on_tree_size_coefficients.cpp
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/graph/count_matching_on_tree.hpp
  bundledCode: "Traceback (most recent call last):\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/documentation/build.py\"\
    , line 71, in _render_source_code_stat\n    bundled_code = language.bundle(stat.path,\
    \ basedir=basedir, options={'include_paths': [basedir]}).decode()\n          \
    \         ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus.py\"\
    , line 187, in bundle\n    bundler.update(path)\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 401, in update\n    self.update(self._resolve(pathlib.Path(included), included_from=path))\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 401, in update\n    self.update(self._resolve(pathlib.Path(included), included_from=path))\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/graph/count_matching_on_tree.hpp\n\
    #include \"graph/ds/static_toptree.hpp\"\n#include \"poly/convolution.hpp\"\n\n\
    // ans[k] := #(matching on G, size=k)\n// \u96A3\u63A5\u884C\u5217\u306E\u7279\
    \u6027\u591A\u9805\u5F0F\u3092\u6C42\u3081\u308B\u3053\u3068\u3068\u7B49\u4FA1\
    \ntemplate <typename mint>\nvc<mint> count_matching_on_tree(Graph<int, 0>& G)\
    \ {\n  using poly = vc<mint>;\n  Tree<Graph<int, 0>> tree(G);\n  Static_TopTree<decltype(tree)>\
    \ STT(tree);\n\n  using Data = array<array<poly, 2>, 2>;\n  auto add = [&](poly&\
    \ f, poly& g, int s) -> void {\n    if (g.empty()) return;\n    if (len(f) < len(g)\
    \ + s) f.resize(len(g) + s);\n    FOR(i, len(g)) f[s + i] += g[i];\n  };\n  auto\
    \ from_vertex = [&](int v) -> Data {\n    Data X;\n    X[0][0] = poly{mint(1)};\n\
    \    return X;\n  };\n  auto add_vertex = [&](Data& X, int v) -> Data { return\
    \ X; };\n  auto add_edge = [&](Data& X, int u, int v) -> Data {\n    Data Y;\n\
    \    FOR(a, 2) {\n      add(Y[0][0], X[a][0], 0);\n      add(Y[1][1], X[a][0],\
    \ 1);\n      add(Y[0][0], X[a][1], 0);\n    }\n    return Y;\n  };\n  auto merge_light\
    \ = [&](Data& X, Data& Y) -> Data {\n    poly &X0 = X[0][0], &X1 = X[1][1];\n\
    \    poly &Y0 = Y[0][0], &Y1 = Y[1][1];\n    poly A = convolution(X0, Y0);\n \
    \   poly B = convolution(X0, Y1);\n    poly C = convolution(X1, Y0);\n    Data\
    \ Z;\n    add(Z[0][0], A, 0), add(Z[1][1], B, 0), add(Z[1][1], C, 0);\n    return\
    \ Z;\n  };\n  auto merge_heavy\n      = [&](Data& X, Data& Y, int va, int vb,\
    \ int vc, int vd) -> Data {\n    Data Z;\n    FOR(a, 2) FOR(d, 2) {\n      poly\
    \ f0 = X[a][0], &f1 = X[a][1];\n      poly g0 = Y[0][d], &g1 = Y[1][d];\n    \
    \  // \u8FBA\u3092\u4F7F\u3046\n      poly f = convolution(f0, g0);\n      int\
    \ x = (va != vb ? a : 1);\n      int y = (vc != vd ? d : 1);\n      add(Z[x][y],\
    \ f, 1);\n      // \u8FBA\u3092\u4F7F\u308F\u306A\u3044\n      add(f0, f1, 0),\
    \ add(g0, g1, 0);\n      f = convolution(f0, g0);\n      add(Z[a][d], f, 0);\n\
    \    }\n    return Z;\n  };\n\n  Data X = STT.tree_dp<Data>(from_vertex, add_vertex,\
    \ add_edge, merge_light,\n                             merge_heavy);\n  vc<mint>\
    \ ANS;\n  FOR(a, 2) FOR(b, 2) { add(ANS, X[a][b], 0); }\n  return ANS;\n}"
  dependsOn:
  - graph/ds/static_toptree.hpp
  - graph/tree.hpp
  - graph/base.hpp
  - ds/hashmap.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: graph/count_matching_on_tree.hpp
  requiredBy:
  - test/6_pending_ai_test/count_matching_on_tree_size_coefficients.cpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: graph/count_matching_on_tree.hpp
layout: document
redirect_from:
- /library/graph/count_matching_on_tree.hpp
- /library/graph/count_matching_on_tree.hpp.html
title: graph/count_matching_on_tree.hpp
---
