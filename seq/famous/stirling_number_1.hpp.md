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
    path: poly/fps_div.hpp
    title: poly/fps_div.hpp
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
  - icon: ':heavy_check_mark:'
    path: poly/poly_taylor_shift.hpp
    title: poly/poly_taylor_shift.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: poly/composition_f_log_1_minus_x.hpp
    title: poly/composition_f_log_1_minus_x.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/composition_log_1_minus_x.test.cpp
    title: test/1_mytest/composition_log_1_minus_x.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/stirling_1_suffix.test.cpp
    title: test/1_mytest/stirling_1_suffix.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/enumerative_combinatorics/stirling_number_of_the_first_kind.test.cpp
    title: test/2_library_checker/enumerative_combinatorics/stirling_number_of_the_first_kind.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/enumerative_combinatorics/stirling_number_of_the_first_kind_fixed_k.test.cpp
    title: test/2_library_checker/enumerative_combinatorics/stirling_number_of_the_first_kind_fixed_k.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/seq/famous/stirling_number_1.hpp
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
    \  [Previous line repeated 1 more time]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/seq/famous/stirling_number_1.hpp\n\
    #include \"poly/fps_div.hpp\"\n#include \"poly/fps_pow.hpp\"\n#include \"poly/poly_taylor_shift.hpp\"\
    \n\ntemplate <typename mint>\nvvc<mint> stirling_number_1_2d(int nmax, int kmax,\
    \ bool sgn = false) {\n  vv(mint, A, nmax + 1, kmax + 1);\n  A[0][0] = 1;\n  for\
    \ (int i = 1; i <= nmax; ++i) {\n    for (int j = 0; j < i + 1; ++j) {\n     \
    \ if (j > kmax) break;\n      mint &x = A[i][j];\n      if (j) x += A[i - 1][j\
    \ - 1];\n      x -= A[i - 1][j] * mint(i - 1);\n    }\n  }\n  if (!sgn) {\n  \
    \  FOR(n, nmax + 1) FOR(i, n + 1) {\n      if (i > kmax) break;\n      if ((n\
    \ + i) % 2 == 1) A[n][i] = -A[n][i];\n    }\n  }\n  return A;\n}\n\n// x(x+1)...(x+n-1)\
    \ \u306E\u4FC2\u6570 c(n, k)\n// signed=true: \u4E0B\u964D\u3079\u304D x(x-1)...(x-n+1)\n\
    // [n] \u306E\u9806\u5217\u306E\u3046\u3061\u3001k \u500B\u306E\u30B5\u30A4\u30AF\
    \u30EB\u306B\u5206\u304B\u308C\u308B\u3082\u306E\u306E\u500B\u6570\u3002\n// n\
    \ \u3092\u56FA\u5B9A\u3057\u305F\u3068\u304D\u306E\u5217\u6319\u3092 O(n log n)\
    \ \u3067\u884C\u3046\u3002\ntemplate <typename mint>\nvc<mint> stirling_number_1_n(int\
    \ n, bool sgn = false) {\n  auto dfs = [&](auto self, int n) -> vc<mint> {\n \
    \   if (n == 0) return {1};\n    if (n == 1) return {0, 1};\n    auto f = self(self,\
    \ n / 2);\n    auto g = poly_taylor_shift(f, mint(n / 2));\n    f = convolution(f,\
    \ g);\n    if (n & 1) {\n      g = {(n - 1), 1};\n      f = convolution(f, g);\n\
    \    }\n    return f;\n  };\n  auto f = dfs(dfs, n);\n  if (sgn) {\n    FOR(i,\
    \ n + 1) if ((n + i) % 2 == 1) f[i] = -f[i];\n  }\n  return f;\n}\n\n// k \u3092\
    \u56FA\u5B9A\u3057\u305F\u3068\u304D\u306E c(n, k) \u306E\u5217\u6319\u3002\n\
    template <typename mint>\nvc<mint> stirling_number_1_k(int k, int n_max, bool\
    \ sgn = false) {\n  if (n_max < k) {\n    vc<mint> f(n_max + 1);\n    return f;\n\
    \  }\n  int LIM = n_max - k;\n  vc<mint> f(LIM + 1);\n  FOR(i, LIM + 1) f[i] =\
    \ inv<mint>(i + 1);\n  f = fps_pow(f, k);\n  if (sgn) {\n    FOR(i, LIM + 1) if\
    \ (i % 2 == 1) f[i] = -f[i];\n  }\n\n  mint cf = fact_inv<mint>(k);\n  vc<mint>\
    \ res(n_max + 1);\n  FOR(i, len(f)) res[k + i] = cf * f[i] * fact<mint>(k + i);\n\
    \n  return res;\n}\n\n// s(n,i) \u3092\u9006\u9806\u306B\u4E26\u3079\u305F\u3082\
    \u306E\n// (1+0x)(1+1x)(1+2x)...(1+(N-1)x) \u3092 [x^K] \u307E\u3067\ntemplate\
    \ <typename mint>\nvc<mint> stirling_number_1_suffix(ll N, ll K) {\n  // \u307E\
    \u305A\u306F e^{Nx}-1 / e^x-1 \u3092 [x^K] \u307E\u3067\n  vc<mint> num(K + 1),\
    \ den(K + 1);\n  mint powN = 1;\n  FOR(k, K + 1) {\n    powN *= N;\n    num[k]\
    \ = fact_inv<mint>(k + 1) * powN;\n    den[k] = fact_inv<mint>(k + 1);\n  }\n\
    \  vc<mint> S = fps_div<mint>(num, den);\n  FOR(i, K + 1) S[i] *= fact<mint>(i);\n\
    \  vc<mint> LOG_F(K + 1);\n  FOR(i, 1, K + 1) LOG_F[i] = S[i] * inv<mint>(i) *\
    \ (2 * (i & 1) - 1);\n  return fps_exp(LOG_F);\n}\n"
  dependsOn:
  - poly/fps_div.hpp
  - poly/count_terms.hpp
  - poly/fps_inv.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/fps_pow.hpp
  - poly/fps_exp.hpp
  - poly/integrate.hpp
  - poly/differentiate.hpp
  - poly/fps_log.hpp
  - poly/poly_taylor_shift.hpp
  - mod/power_table.hpp
  - nt/prime_table.hpp
  isVerificationFile: false
  path: seq/famous/stirling_number_1.hpp
  requiredBy:
  - poly/composition_f_log_1_minus_x.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/stirling_1_suffix.test.cpp
  - test/1_mytest/composition_log_1_minus_x.test.cpp
  - test/2_library_checker/enumerative_combinatorics/stirling_number_of_the_first_kind.test.cpp
  - test/2_library_checker/enumerative_combinatorics/stirling_number_of_the_first_kind_fixed_k.test.cpp
documentation_of: seq/famous/stirling_number_1.hpp
layout: document
redirect_from:
- /library/seq/famous/stirling_number_1.hpp
- /library/seq/famous/stirling_number_1.hpp.html
title: seq/famous/stirling_number_1.hpp
---
