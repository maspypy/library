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
    path: mod/power_table.hpp
    title: mod/power_table.hpp
  - icon: ':heavy_check_mark:'
    path: nt/prime_table.hpp
    title: nt/prime_table.hpp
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
    path: test/1_mytest/eulerian_number.test.cpp
    title: test/1_mytest/eulerian_number.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1821.test.cpp
    title: test/3_yukicoder/1821.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2005.test.cpp
    title: test/3_yukicoder/2005.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/seq/famous/eulerian_number.hpp
    - https://oeis.org/A123125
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
  code: "// Source: https://github.com/maspypy/library/blob/main/seq/famous/eulerian_number.hpp\n\
    #include \"mod/power_table.hpp\"\n#include \"poly/convolution.hpp\"\n\n// Eulerian\
    \ number, https://oeis.org/A123125\n// sum n^dx^n = A_d(x) / (1-x)^{d+1} \u3068\
    \u306A\u308B d \u6B21\u591A\u9805\u5F0F\u306E\u4FC2\u6570\u5217\n// ascent \u306E\
    \u500B\u6570\u3054\u3068\u306B\u9806\u5217\u3092\u6570\u3048\u305F\u3082\u306E\
    \n// 1/n!, (1-y)/(1-y*exp((1-y)x))\ntemplate <typename mint>\nvvc<mint> eulerian_number_2d(int\
    \ N, int K) {\n  vv(mint, A, N + 1, K + 1);\n  A[0][0] = mint(1);\n  FOR(d, N)\
    \ FOR(k, 1, K + 1) {\n    A[d + 1][k] = mint(k) * A[d][k] + mint(d - k + 2) *\
    \ A[d][k - 1];\n  }\n  return A;\n}\n\ntemplate <typename mint>\nvc<mint> eulerian_number_n(int\
    \ n) {\n  vc<mint> f = power_table_2<mint>(n, n);\n  vc<mint> g(n + 1);\n  FOR(k,\
    \ n + 1) g[k] = C<mint>(n + 1, k);\n  for (int k = 1; k <= n; k += 2) g[k] = -g[k];\n\
    \  f = convolution(f, g);\n  f.resize(n + 1);\n  return f;\n}"
  dependsOn:
  - mod/power_table.hpp
  - nt/prime_table.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: seq/famous/eulerian_number.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/1821.test.cpp
  - test/3_yukicoder/2005.test.cpp
  - test/1_mytest/eulerian_number.test.cpp
documentation_of: seq/famous/eulerian_number.hpp
layout: document
redirect_from:
- /library/seq/famous/eulerian_number.hpp
- /library/seq/famous/eulerian_number.hpp.html
title: seq/famous/eulerian_number.hpp
---
