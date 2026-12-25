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
    path: graph/count/count_independent_set.hpp
    title: graph/count/count_independent_set.hpp
  - icon: ':heavy_check_mark:'
    path: graph/path_cycle_decomposition.hpp
    title: graph/path_cycle_decomposition.hpp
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
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_clique.test.cpp
    title: test/1_mytest/count_clique.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://contest.ucup.ac/contest/1358/problem/7514
    - https://github.com/maspypy/library/blob/main/graph/count/count_clique.hpp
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
    , line 401, in update\n    self.update(self._resolve(pathlib.Path(included), included_from=path))\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/graph/count/count_clique.hpp\n\
    #include \"graph/count/count_independent_set.hpp\"\n\n// (n,m)=(1000,1000) \u3067\
    \ 24ms\n// https://contest.ucup.ac/contest/1358/problem/7514\ntemplate <typename\
    \ GT>\nu64 count_clique(GT& G) {\n  static_assert(!GT::is_directed);\n  int N\
    \ = G.N;\n  u64 ANS = 1; // emptyset\n  vc<int> new_idx(N, -1);\n\n  while (N)\
    \ {\n    auto deg = G.deg_array();\n    int p = min_element(all(deg)) - deg.begin();\n\
    \    vc<int> nbd, other;\n    for (auto& e: G[p]) nbd.eb(e.to);\n    FOR(v, N)\
    \ {\n      if (v != p) other.eb(v);\n    }\n\n    // nbd graph \u306E\u88DC\u30B0\
    \u30E9\u30D5\u3092\u4F5C\u3063\u3066\u3001\u72EC\u7ACB\u96C6\u5408\u3092\u6570\
    \u3048\u308B\n    int n = len(nbd);\n    FOR(i, n) { new_idx[nbd[i]] = i; }\n\
    \    vv(int, adj, n, n);\n    for (auto& e: G.edges) {\n      int a = e.frm, b\
    \ = e.to;\n      a = new_idx[a], b = new_idx[b];\n      if (a == -1 || b == -1)\
    \ continue;\n      adj[a][b] = adj[b][a] = 1;\n    }\n    FOR(i, n) { new_idx[nbd[i]]\
    \ = -1; }\n    Graph<int, 0> G1(n);\n    FOR(i, n) FOR(j, i) if (!adj[i][j]) G1.add(i,\
    \ j);\n    G1.build();\n    u64 cnt = count_independent_set(G1);\n    ANS += cnt;\n\
    \    G = G.rearrange(other);\n    assert(G.N == N - 1);\n    --N;\n  }\n  return\
    \ ANS;\n}\n"
  dependsOn:
  - graph/count/count_independent_set.hpp
  - graph/path_cycle_decomposition.hpp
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
  path: graph/count/count_clique.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/count_clique.test.cpp
documentation_of: graph/count/count_clique.hpp
layout: document
redirect_from:
- /library/graph/count/count_clique.hpp
- /library/graph/count/count_clique.hpp.html
title: graph/count/count_clique.hpp
---
