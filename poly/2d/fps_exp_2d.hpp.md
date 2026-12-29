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
    path: poly/2d/convolution2d.hpp
    title: poly/2d/convolution2d.hpp
  - icon: ':heavy_check_mark:'
    path: poly/2d/fps_inv_2d.hpp
    title: poly/2d/fps_inv_2d.hpp
  - icon: ':heavy_check_mark:'
    path: poly/2d/fps_log_2d.hpp
    title: poly/2d/fps_log_2d.hpp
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
    path: poly/count_terms.hpp
    title: poly/count_terms.hpp
  - icon: ':heavy_check_mark:'
    path: poly/differentiate.hpp
    title: poly/differentiate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_exp.hpp
    title: poly/fps_exp.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_log.hpp
    title: poly/fps_log.hpp
  - icon: ':heavy_check_mark:'
    path: poly/integrate.hpp
    title: poly/integrate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/fps_exp_2d.test.cpp
    title: test/1_mytest/fps_exp_2d.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/2d/fps_exp_2d.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/2d/fps_exp_2d.hpp\n\
    \n#include \"poly/fps_exp.hpp\"\n#include \"poly/2d/fps_log_2d.hpp\"\n#include\
    \ \"poly/2d/convolution2d.hpp\"\n\n// \u6CE8\u610F (H+W)^2log(H+W) \u6642\u9593\
    \u306B\u306A\u3063\u3066\u3044\u308B\u306E\u3067\u6B63\u65B9\u5F62\u3058\u3083\
    \u306A\u3044\u3068\u30C0\u30E1\u306A\u3055\u307C\u308A\u5B9F\u88C5\n// template\
    \ <typename mint>\n// vvc<mint> fps_exp_2d(vvc<mint> F) {\n//   int N = len(F)\
    \ - 1, M = len(F[0]) - 1;\n//   int L = 1;\n//   while (L < N + M + 1) L *= 2;\n\
    \n//   vv(mint, F1, L, N + M + 1);\n//   FOR(i, N + 1) FOR(j, M + 1) F1[i][i +\
    \ j] = F[i][j];\n\n//   FOR(j, N + M + 1) {\n//     vc<mint> f(L);\n//     FOR(i,\
    \ L) f[i] = F1[i][j];\n//     ntt(f, false);\n//     FOR(i, L) F1[i][j] = f[i];\n\
    //   }\n//   FOR(i, L) { F1[i] = fps_exp<mint>(F1[i]); }\n//   FOR(j, N + M +\
    \ 1) {\n//     vc<mint> f(L);\n//     FOR(i, L) f[i] = F1[i][j];\n//     ntt(f,\
    \ true);\n//     FOR(i, L) F1[i][j] = f[i];\n//   }\n//   FOR(i, N + 1) FOR(j,\
    \ M + 1) F[i][j] = F1[i][i + j];\n//   return F;\n// }\n\ntemplate <typename mint>\n\
    vvc<mint> fps_exp_2d(vvc<mint> F) {\n  int N = len(F), M = len(F[0]);\n  assert(F[0][0]\
    \ == mint(0));\n\n  vv(mint, G, N, M);\n  G[0] = fps_exp<mint>(F[0]);\n\n  int\
    \ H = 1;\n  while (H < N) {\n    int H2 = min(2 * H, N);\n\n    vv(mint, f, H2,\
    \ M);\n    vv(mint, g, H2, M);\n    FOR(i, H2) FOR(j, M) f[i][j] = F[i][j];\n\
    \    FOR(i, H) FOR(j, M) g[i][j] = G[i][j];\n\n    auto lg = fps_log_2d<mint>(g);\n\
    \n    // e = 1 + f - log(g)\n    vv(mint, e, H2, M);\n    FOR(i, H2) FOR(j, M)\
    \ e[i][j] = f[i][j] - lg[i][j];\n    e[0][0] += mint(1);\n\n    g = convolution2d<mint>(g,\
    \ e, true);\n    FOR(i, H, H2) FOR(j, M) G[i][j] = g[i][j];\n    H *= 2;\n  }\n\
    \  return G;\n}\n"
  dependsOn:
  - poly/fps_exp.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/integrate.hpp
  - poly/differentiate.hpp
  - poly/count_terms.hpp
  - poly/2d/fps_log_2d.hpp
  - poly/2d/convolution2d.hpp
  - poly/2d/fps_inv_2d.hpp
  - poly/fps_inv.hpp
  - poly/fps_log.hpp
  isVerificationFile: false
  path: poly/2d/fps_exp_2d.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/fps_exp_2d.test.cpp
documentation_of: poly/2d/fps_exp_2d.hpp
layout: document
redirect_from:
- /library/poly/2d/fps_exp_2d.hpp
- /library/poly/2d/fps_exp_2d.hpp.html
title: poly/2d/fps_exp_2d.hpp
---
