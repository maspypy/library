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
    path: poly/count_terms.hpp
    title: poly/count_terms.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: poly/2d/fps_exp_2d.hpp
    title: poly/2d/fps_exp_2d.hpp
  - icon: ':heavy_check_mark:'
    path: poly/2d/fps_log_2d.hpp
    title: poly/2d/fps_log_2d.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/fps_exp_2d.test.cpp
    title: test/1_mytest/fps_exp_2d.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/fps_inv_2d.test.cpp
    title: test/1_mytest/fps_inv_2d.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/2d/fps_inv_2d.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/2d/fps_inv_2d.hpp\n\
    \n#include \"poly/fps_inv.hpp\"\n\ntemplate <typename mint>\nvvc<mint> fps_inv_2d(vvc<mint>\
    \ F) {\n  int n = len(F), m = len(F[0]);\n  assert(F[0][0] != mint(0));\n\n  auto\
    \ ntt_x = [&](vvc<mint>& F, bool inverse) -> void {\n    FOR(j, len(F[0])) {\n\
    \      vc<mint> f(len(F));\n      FOR(i, len(F)) f[i] = F[i][j];\n      ntt(f,\
    \ inverse);\n      FOR(i, len(F)) F[i][j] = f[i];\n    }\n  };\n\n  int W = 1;\n\
    \  while (W < 2 * len(F[0])) W *= 2;\n\n  FOR(i, n) F[i].resize(W);\n  vv(mint,\
    \ G, n, W);\n\n  G[0] = fps_inv(F[0]);\n  G[0].resize(W);\n  FOR(j, m, W) G[0][j]\
    \ = 0;\n\n  FOR(i, n) ntt(F[i], false);\n  ntt(G[0], false);\n\n  int H = 1;\n\
    \  while (H < n) {\n    vv(mint, f, 2 * H, W);\n    vv(mint, g, 2 * H, W);\n \
    \   FOR(i, min(n, 2 * H)) FOR(j, W) f[i][j] = F[i][j];\n    FOR(i, H) FOR(j, W)\
    \ g[i][j] = G[i][j];\n\n    ntt_x(f, false), ntt_x(g, false);\n    FOR(i, 2 *\
    \ H) FOR(j, W) f[i][j] *= g[i][j];\n    ntt_x(f, true);\n\n    FOR(i, H, 2 * H)\
    \ ntt(f[i], true);\n    FOR(i, H) FOR(j, W) f[i][j] = 0;\n    FOR(i, H, 2 * H)\
    \ FOR(j, m, W) f[i][j] = 0;\n    FOR(i, H, 2 * H) ntt(f[i], false);\n\n    ntt_x(f,\
    \ false);\n    FOR(i, 2 * H) FOR(j, W) f[i][j] *= g[i][j];\n    ntt_x(f, true);\n\
    \n    FOR(i, H, min(n, 2 * H)) {\n      ntt(f[i], true);\n      FOR(j, m, W) f[i][j]\
    \ = 0;\n      ntt(f[i], false);\n      FOR(j, W) G[i][j] -= f[i][j];\n    }\n\
    \    H *= 2;\n  }\n\n  FOR(i, n) ntt(G[i], true);\n  FOR(i, n) G[i].resize(m);\n\
    \  return G;\n}"
  dependsOn:
  - poly/fps_inv.hpp
  - poly/count_terms.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: poly/2d/fps_inv_2d.hpp
  requiredBy:
  - poly/2d/fps_log_2d.hpp
  - poly/2d/fps_exp_2d.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/fps_inv_2d.test.cpp
  - test/1_mytest/fps_exp_2d.test.cpp
documentation_of: poly/2d/fps_inv_2d.hpp
layout: document
redirect_from:
- /library/poly/2d/fps_inv_2d.hpp
- /library/poly/2d/fps_inv_2d.hpp.html
title: poly/2d/fps_inv_2d.hpp
---
