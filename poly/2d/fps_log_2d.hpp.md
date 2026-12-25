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
    path: poly/fps_log.hpp
    title: poly/fps_log.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: poly/2d/fps_exp_2d.hpp
    title: poly/2d/fps_exp_2d.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/fps_exp_2d.test.cpp
    title: test/1_mytest/fps_exp_2d.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/2d/fps_log_2d.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/2d/fps_log_2d.hpp\n\
    \n#include \"poly/2d/convolution2d.hpp\"\n#include \"poly/2d/fps_inv_2d.hpp\"\n\
    #include \"poly/fps_log.hpp\"\n\ntemplate <typename T>\nvvc<T> fps_log_2d(vvc<T>\
    \ F) {\n  assert(F[0][0] == 1);\n  // G = log F, G'=F'/F.\n  int N = len(F), M\
    \ = len(F[0]);\n  vvc<T> DF(N, vc<T>(M));\n  FOR(i, N - 1) FOR(j, M) DF[i][j]\
    \ = F[i + 1][j] * (i + 1);\n  auto IF = fps_inv_2d(F);\n  vvc<T> DG = convolution2d(DF,\
    \ IF, true);\n  vv(T, G, N, M);\n  FOR(i, 1, N) FOR(j, M) G[i][j] = DG[i - 1][j]\
    \ / i;\n  G[0] = fps_log<T>(F[0]);\n  return G;\n}\n"
  dependsOn:
  - poly/2d/convolution2d.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/2d/fps_inv_2d.hpp
  - poly/fps_inv.hpp
  - poly/count_terms.hpp
  - poly/fps_log.hpp
  isVerificationFile: false
  path: poly/2d/fps_log_2d.hpp
  requiredBy:
  - poly/2d/fps_exp_2d.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/fps_exp_2d.test.cpp
documentation_of: poly/2d/fps_log_2d.hpp
layout: document
redirect_from:
- /library/poly/2d/fps_log_2d.hpp
- /library/poly/2d/fps_log_2d.hpp.html
title: poly/2d/fps_log_2d.hpp
---
