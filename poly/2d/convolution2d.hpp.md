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
    path: test/1_mytest/conv2d.test.cpp
    title: test/1_mytest/conv2d.test.cpp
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
    - https://github.com/maspypy/library/blob/main/poly/2d/convolution2d.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/2d/convolution2d.hpp\n\
    \n#include \"poly/convolution.hpp\"\n\ntemplate <typename T>\nvc<vc<T>> convolution2d(vc<vc<T>>&\
    \ f, vc<vc<T>>& g, bool truncate = false) {\n  auto shape = [&](vc<vc<T>>& f)\
    \ -> pi {\n    ll H = len(f);\n    ll W = (H == 0 ? 0 : len(f[0]));\n    return\
    \ {H, W};\n  };\n  auto [H1, W1] = shape(f);\n  auto [H2, W2] = shape(g);\n  ll\
    \ H = H1 + H2 - 1;\n  ll W = W1 + W2 - 1;\n\n  vc<T> ff(H1 * W);\n  vc<T> gg(H2\
    \ * W);\n  FOR(x, H1) FOR(y, W1) ff[W * x + y] = f[x][y];\n  FOR(x, H2) FOR(y,\
    \ W2) gg[W * x + y] = g[x][y];\n  auto hh = convolution(ff, gg);\n  int N = H,\
    \ M = W;\n  if (truncate) {\n    assert(H1 == H2 && W1 == W2);\n    N = H1, M\
    \ = W1;\n  }\n  vc<vc<T>> h(N, vc<T>(M));\n  FOR(x, N) FOR(y, M) h[x][y] = hh[W\
    \ * x + y];\n  return h;\n}\n"
  dependsOn:
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: poly/2d/convolution2d.hpp
  requiredBy:
  - poly/2d/fps_log_2d.hpp
  - poly/2d/fps_exp_2d.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/conv2d.test.cpp
  - test/1_mytest/fps_inv_2d.test.cpp
  - test/1_mytest/fps_exp_2d.test.cpp
documentation_of: poly/2d/convolution2d.hpp
layout: document
redirect_from:
- /library/poly/2d/convolution2d.hpp
- /library/poly/2d/convolution2d.hpp.html
title: poly/2d/convolution2d.hpp
---
