---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/mul.hpp
    title: alg/monoid/mul.hpp
  - icon: ':heavy_check_mark:'
    path: ds/sliding_window_aggregation.hpp
    title: ds/sliding_window_aggregation.hpp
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
    path: poly/from_log_differentiation.hpp
    title: poly/from_log_differentiation.hpp
  - icon: ':heavy_check_mark:'
    path: poly/prefix_product_of_poly.hpp
    title: poly/prefix_product_of_poly.hpp
  - icon: ':heavy_check_mark:'
    path: poly/sparse_exp_of_div.hpp
    title: poly/sparse_exp_of_div.hpp
  - icon: ':heavy_check_mark:'
    path: seq/interpolate_poly_exp_sum.hpp
    title: seq/interpolate_poly_exp_sum.hpp
  - icon: ':heavy_check_mark:'
    path: seq/p_recursive.hpp
    title: seq/p_recursive.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/factorial_998.test.cpp
    title: test/1_mytest/factorial_998.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/enumerative_combinatorics/factorial.test.cpp
    title: test/2_library_checker/enumerative_combinatorics/factorial.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/other/sum_of_exp_times_poly.test.cpp
    title: test/2_library_checker/other/sum_of_exp_times_poly.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/shift_of_sampling_points_of_polynomial.test.cpp
    title: test/2_library_checker/polynomial/shift_of_sampling_points_of_polynomial.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1080_2.test.cpp
    title: test/3_yukicoder/1080_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2166.test.cpp
    title: test/3_yukicoder/2166.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2747.test.cpp
    title: test/3_yukicoder/2747.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/502_2.test.cpp
    title: test/3_yukicoder/502_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
    title: test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/lagrange_interpolate_iota.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/lagrange_interpolate_iota.hpp\n\
    #include \"alg/monoid/mul.hpp\"\n#include \"ds/sliding_window_aggregation.hpp\"\
    \n#include \"poly/convolution.hpp\"\n\n// Input: f(0), ..., f(n-1) and c. Return:\
    \ f(c)\ntemplate <typename T, typename enable_if<has_mod<T>::value>::type * =\
    \ nullptr>\nT lagrange_interpolate_iota(vc<T> &f, T c) {\n  int n = len(f);\n\
    \  if (int(c.val) < n) return f[c.val];\n  auto a = f;\n  FOR(i, n) {\n    a[i]\
    \ = a[i] * fact_inv<T>(i) * fact_inv<T>(n - 1 - i);\n    if ((n - 1 - i) & 1)\
    \ a[i] = -a[i];\n  }\n  vc<T> lp(n + 1), rp(n + 1);\n  lp[0] = rp[n] = 1;\n  FOR(i,\
    \ n) lp[i + 1] = lp[i] * (c - i);\n  FOR_R(i, n) rp[i] = rp[i + 1] * (c - i);\n\
    \  T ANS = 0;\n  FOR(i, n) ANS += a[i] * lp[i] * rp[i + 1];\n  return ANS;\n}\n\
    \n// mod \u3058\u3083\u306A\u3044\u5834\u5408\u3002\u304B\u306A\u308A\u4F4E\u6B21\
    \u306E\u591A\u9805\u5F0F\u3092\u60F3\u5B9A\u3057\u3066\u3044\u308B\u3002O(n^2)\n\
    // Input: f(0), ..., f(n-1) and c. Return: f(c)\ntemplate <typename T, typename\
    \ enable_if<!has_mod<T>::value>::type * = nullptr>\nT lagrange_interpolate_iota(vc<T>\
    \ &f, T c) {\n  const int LIM = 10;\n  int n = len(f);\n  assert(n < LIM);\n\n\
    \  // (-1)^{i-j} binom(i,j)\n  static vvc<int> C;\n  if (C.empty()) {\n    C.assign(LIM,\
    \ vc<int>(LIM));\n    C[0][0] = 1;\n    FOR(n, 1, LIM) FOR(k, n + 1) {\n     \
    \ C[n][k] += C[n - 1][k];\n      if (k) C[n][k] += C[n - 1][k - 1];\n    }\n \
    \   FOR(n, LIM) FOR(k, n + 1) if ((n + k) % 2) C[n][k] = -C[n][k];\n  }\n  //\
    \ f(x) = sum a_i binom(x,i)\n  vc<T> a(n);\n  FOR(i, n) FOR(j, i + 1) { a[i] +=\
    \ f[j] * C[i][j]; }\n\n  T res = 0;\n  T b = 1;\n  FOR(i, n) {\n    res += a[i]\
    \ * b;\n    b = b * (c - i) / (1 + i);\n  }\n  return res;\n}\n\n// Input: f(0),\
    \ ..., f(n-1) and c, m\n// Return: f(c), f(c+1), ..., f(c+m-1)\n// Complexity:\
    \ M(n, n + m)\ntemplate <typename mint>\nvc<mint> lagrange_interpolate_iota(vc<mint>\
    \ &f, mint c, int m) {\n  if (m <= 60) {\n    vc<mint> ANS(m);\n    FOR(i, m)\
    \ ANS[i] = lagrange_interpolate_iota(f, c + mint(i));\n    return ANS;\n  }\n\
    \  ll n = len(f);\n  auto a = f;\n  FOR(i, n) {\n    a[i] = a[i] * fact_inv<mint>(i)\
    \ * fact_inv<mint>(n - 1 - i);\n    if ((n - 1 - i) & 1) a[i] = -a[i];\n  }\n\
    \  // x = c, c+1, ... \u306B\u5BFE\u3057\u3066 a0/x + a1/(x-1) + ... \u3092\u6C42\
    \u3081\u3066\u304A\u304F\n  vc<mint> b(n + m - 1);\n  FOR(i, n + m - 1) {\n  \
    \  mint x = c + mint(i - n + 1);\n    b[i] = (x == mint(0) ? mint(0) : x.inverse());\n\
    \  }\n  a = convolution(a, b);\n\n  Sliding_Window_Aggregation<Monoid_Mul<mint>>\
    \ swag;\n  vc<mint> ANS(m);\n  ll L = 0, R = 0;\n  FOR(i, m) {\n    while (L <\
    \ i) {\n      swag.pop(), ++L;\n    }\n    while (R - L < n) {\n      swag.push(c\
    \ + mint((R++) - n + 1));\n    }\n    auto coef = swag.prod();\n    if (coef ==\
    \ 0) {\n      ANS[i] = f[(c + i).val];\n    } else {\n      ANS[i] = a[i + n -\
    \ 1] * coef;\n    }\n  }\n  return ANS;\n}\n"
  dependsOn:
  - alg/monoid/mul.hpp
  - ds/sliding_window_aggregation.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: poly/lagrange_interpolate_iota.hpp
  requiredBy:
  - poly/sparse_exp_of_div.hpp
  - poly/from_log_differentiation.hpp
  - poly/prefix_product_of_poly.hpp
  - seq/interpolate_poly_exp_sum.hpp
  - seq/p_recursive.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/502_2.test.cpp
  - test/3_yukicoder/1080_2.test.cpp
  - test/3_yukicoder/2166.test.cpp
  - test/3_yukicoder/2747.test.cpp
  - test/1_mytest/factorial_998.test.cpp
  - test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
  - test/2_library_checker/enumerative_combinatorics/factorial.test.cpp
  - test/2_library_checker/other/sum_of_exp_times_poly.test.cpp
  - test/2_library_checker/polynomial/shift_of_sampling_points_of_polynomial.test.cpp
documentation_of: poly/lagrange_interpolate_iota.hpp
layout: document
redirect_from:
- /library/poly/lagrange_interpolate_iota.hpp
- /library/poly/lagrange_interpolate_iota.hpp.html
title: poly/lagrange_interpolate_iota.hpp
---
