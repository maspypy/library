---
data:
  _extendedDependsOn:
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
    path: poly/middle_product.hpp
    title: poly/middle_product.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: poly/multipoint_evaluation_for_prefix_product.hpp
    title: poly/multipoint_evaluation_for_prefix_product.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/multipoint_prefix.test.cpp
    title: test/1_mytest/multipoint_prefix.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/typical_dc.test.cpp
    title: test/1_mytest/typical_dc.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/typical_divide_conquer.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/typical_divide_conquer.hpp\n\
    #include \"poly/convolution.hpp\"\n#include \"poly/middle_product.hpp\"\n\n//\
    \ given polynomial L_i, R_i, f.\n// For each i, calculate [x^n]f(x)L(x)R(x)\n\
    // L(x) = prod_{j<i}L_j(x)\n// R(x) = prod_{i<j}R_j(x)\n// set \u3057\u306A\u304B\
    \u3063\u305F L_i, R_i \u306B\u306F 1 \u304C\u5165\u308B\ntemplate <typename mint>\n\
    struct Typical_Divide_Conquer {\n  int N;\n  using poly = vc<mint>;\n  vc<poly>\
    \ A;\n  vc<poly> B;\n\n  Typical_Divide_Conquer(int N) : N(N), A(N), B(N) {}\n\
    \n  void set_L(int i, poly f) {\n    assert(0 <= i && i < N - 1);\n    A[i] =\
    \ f;\n  }\n  void set_R(int i, poly f) {\n    assert(1 <= i && i < N);\n    B[i]\
    \ = f;\n  }\n\n  // [x^K]  prod_{i<=j}R_j(x) f(x) prod_{j<i}L_j(x)\n  vc<mint>\
    \ calc(int K, poly f) {\n    if (N == 0) return {};\n    f.resize(K + 1);\n  \
    \  // \u6E96\u5099\n    vc<int> lch(N, -1), rch(N, -1);\n    vc<int> deg(N);\n\
    \    FOR(i, N) {\n      if (A[i].empty()) A[i] = {1};\n      if (B[i].empty())\
    \ B[i] = {1};\n      deg[i] = max(len(A[i]) - 1, len(B[i]) - 1);\n      A[i].resize(deg[i]\
    \ + 1);\n      B[i].resize(deg[i] + 1);\n    }\n    {\n      auto dfs = [&](auto&\
    \ dfs, int L, int R) -> int {\n        if (R == L + 1) return L;\n        int\
    \ M = (L + R) / 2;\n        int a = dfs(dfs, L, M), b = dfs(dfs, M, R);\n    \
    \    int v = len(lch);\n        lch.eb(a), rch.eb(b);\n        A.eb(convolution(A[a],\
    \ A[b]));\n        B.eb(convolution(B[a], B[b]));\n        deg.eb(len(A.back())\
    \ - 1);\n        return v;\n      };\n      dfs(dfs, 0, N);\n    }\n    int root\
    \ = len(lch) - 1;\n    int d = deg[root];\n    if (K < d) {\n      int add = d\
    \ - K;\n      vc<mint> g(len(f) + add);\n      FOR(i, len(f)) g[add + i] = f[i];\n\
    \      swap(f, g);\n      K = d;\n    }\n    assert(len(f) == K + 1);\n    if\
    \ (K > d) {\n      int rm = K - d;\n      f = {f.begin() + rm, f.end()};\n   \
    \   K = d;\n    }\n    reverse(all(f));\n    assert(len(f) == d + 1);\n    vc<mint>\
    \ ANS(N);\n    {\n      auto dfs = [&](auto& dfs, int k, poly& g) -> void {\n\
    \        assert(len(g) - 1 == deg[k]);\n        if (k < N) {\n          ANS[k]\
    \ = g[0];\n          return;\n        }\n        poly g1 = middle_product(g, B[rch[k]]);\n\
    \        poly g2 = middle_product(g, A[lch[k]]);\n        dfs(dfs, lch[k], g1),\
    \ dfs(dfs, rch[k], g2);\n      };\n      dfs(dfs, root, f);\n    }\n    return\
    \ ANS;\n  }\n};"
  dependsOn:
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/middle_product.hpp
  isVerificationFile: false
  path: poly/typical_divide_conquer.hpp
  requiredBy:
  - poly/multipoint_evaluation_for_prefix_product.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/typical_dc.test.cpp
  - test/1_mytest/multipoint_prefix.test.cpp
documentation_of: poly/typical_divide_conquer.hpp
layout: document
redirect_from:
- /library/poly/typical_divide_conquer.hpp
- /library/poly/typical_divide_conquer.hpp.html
title: poly/typical_divide_conquer.hpp
---
