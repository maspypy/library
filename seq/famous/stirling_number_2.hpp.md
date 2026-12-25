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
    path: poly/fps_pow.hpp
    title: poly/fps_pow.hpp
  - icon: ':heavy_check_mark:'
    path: poly/integrate.hpp
    title: poly/integrate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: seq/famous/surjection.hpp
    title: seq/famous/surjection.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/bell.test.cpp
    title: test/1_mytest/bell.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/enumerative_combinatorics/stirling_number_of_the_second_kind.test.cpp
    title: test/2_library_checker/enumerative_combinatorics/stirling_number_of_the_second_kind.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1321.test.cpp
    title: test/3_yukicoder/1321.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1392.test.cpp
    title: test/3_yukicoder/1392.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/seq/famous/stirling_number_2.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/seq/famous/stirling_number_2.hpp\n\
    #include \"poly/convolution.hpp\"\n#include \"poly/fps_pow.hpp\"\n#include \"\
    mod/power_table.hpp\"\n\n// n \u500B\u306E\u3082\u306E (labeled) \u3092 k \u30B0\
    \u30EB\u30FC\u30D7 (no label) \u306B\u5206\u3051\u308B\u65B9\u6CD5\n// label \u3092\
    \u3064\u3051\u308B\u3053\u3068\u3067\u3001\u5168\u5C04\u306E\u6570\u3048\u4E0A\
    \u3052\u306B\u5229\u7528\u3067\u304D\u308B\ntemplate <typename mint>\nvvc<mint>\
    \ stirling_number_2_2d(int nmax, int kmax) {\n  vv(mint, A, nmax + 1, kmax + 1);\n\
    \  A[0][0] = 1;\n  FOR(i, 1, nmax + 1) {\n    FOR(j, i + 1) {\n      if (j > kmax)\
    \ break;\n      if (j) A[i][j] += A[i - 1][j - 1];\n      if (j < i) A[i][j] +=\
    \ A[i - 1][j] * mint(j);\n    }\n  }\n  return A;\n}\n\n// n \u500B\u306E\u3082\
    \u306E (labeled) \u3092 k \u30B0\u30EB\u30FC\u30D7 (no label) \u306B\u5206\u3051\
    \u308B\u65B9\u6CD5\n// label \u3092\u3064\u3051\u308B\u3053\u3068\u3067\u3001\u5168\
    \u5C04\u306E\u6570\u3048\u4E0A\u3052\u306B\u5229\u7528\u3067\u304D\u308B\n// O(klogk)\n\
    template <typename mint>\nvc<mint> stirling_number_2_n(int n, int k_max) {\n \
    \ vc<mint> a = power_table_2<mint>(n, k_max + 1);\n  FOR(i, k_max + 1) a[i] *=\
    \ fact_inv<mint>(i);\n  vc<mint> b(k_max + 1);\n  FOR(i, k_max + 1) b[i] = fact_inv<mint>(i);\n\
    \  for (int i = 1; i <= k_max; i += 2) b[i] = -b[i];\n  auto f = convolution(a,\
    \ b);\n  f.resize(k_max + 1);\n  return f;\n}\n\n// n \u500B\u306E\u3082\u306E\
    \ (labeled) \u3092 k \u30B0\u30EB\u30FC\u30D7 (no label) \u306B\u5206\u3051\u308B\
    \u65B9\u6CD5\n// label \u3092\u3064\u3051\u308B\u3053\u3068\u3067\u3001\u5168\u5C04\
    \u306E\u6570\u3048\u4E0A\u3052\u306B\u5229\u7528\u3067\u304D\u308B\n// 1/k! (e^x-1)^k\n\
    // O(nlogn)\ntemplate <typename mint>\nvc<mint> stirling_number_2_k(int k, int\
    \ n_max) {\n  if (k > n_max) {\n    return vc<mint>(n_max + 1);\n  }\n  int LIM\
    \ = n_max - k;\n  vc<mint> f(LIM + 1);\n  FOR(i, LIM + 1) f[i] = fact_inv<mint>(i\
    \ + 1);\n  f = fps_pow(f, k);\n  mint cf = fact_inv<mint>(k);\n\n  vc<mint> res(n_max\
    \ + 1);\n  FOR(i, len(f)) res[k + i] = fact<mint>(k + i) * f[i] * cf;\n  return\
    \ res;\n}\n"
  dependsOn:
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/fps_pow.hpp
  - poly/count_terms.hpp
  - poly/fps_exp.hpp
  - poly/integrate.hpp
  - poly/differentiate.hpp
  - poly/fps_log.hpp
  - poly/fps_inv.hpp
  - mod/power_table.hpp
  - nt/prime_table.hpp
  isVerificationFile: false
  path: seq/famous/stirling_number_2.hpp
  requiredBy:
  - seq/famous/surjection.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/1321.test.cpp
  - test/3_yukicoder/1392.test.cpp
  - test/1_mytest/bell.test.cpp
  - test/2_library_checker/enumerative_combinatorics/stirling_number_of_the_second_kind.test.cpp
documentation_of: seq/famous/stirling_number_2.hpp
layout: document
redirect_from:
- /library/seq/famous/stirling_number_2.hpp
- /library/seq/famous/stirling_number_2.hpp.html
title: seq/famous/stirling_number_2.hpp
---
