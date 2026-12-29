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
  - icon: ':warning:'
    path: test/2_library_checker/convolution/convolution_huge.test___.cpp
    title: test/2_library_checker/convolution/convolution_huge.test___.cpp
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/convolution_huge.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/convolution_huge.hpp\n\
    #include \"poly/convolution.hpp\"\ntemplate <typename mint>\nvc<mint> convolution_huge(const\
    \ vc<mint>& A, const vc<mint>& B) {\n  int N = len(A), M = len(B);\n  if (N +\
    \ M - 1 <= (1 << 22)) return convolution(A, B);\n  ll L = 22;\n  vv(mint, C, 4,\
    \ 2 << L);\n  vv(mint, D, 4, 2 << L);\n  int mask = (1 << L) - 1;\n  FOR(i, N)\
    \ C[i >> L][i & mask] = A[i];\n  FOR(i, M) D[i >> L][i & mask] = B[i];\n  FOR(i,\
    \ 4) ntt(C[i], false);\n  FOR(i, 4) ntt(D[i], false);\n\n  vc<mint> ANS(8 << L);\n\
    \n  FOR(i, 7) {\n    vc<mint> E(2 << L);\n    FOR(c, 4) FOR(d, 4) if (c + d ==\
    \ i) {\n      FOR(k, 2 << L) E[k] += C[c][k] * D[d][k];\n    }\n    ntt(E, true);\n\
    \    FOR(k, 2 << L) ANS[(i << L) + k] += E[k];\n  }\n  ANS.resize(N + M - 1);\n\
    \  return ANS;\n}\n"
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
  path: poly/convolution_huge.hpp
  requiredBy:
  - test/2_library_checker/convolution/convolution_huge.test___.cpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: poly/convolution_huge.hpp
layout: document
redirect_from:
- /library/poly/convolution_huge.hpp
- /library/poly/convolution_huge.hpp.html
title: poly/convolution_huge.hpp
---
