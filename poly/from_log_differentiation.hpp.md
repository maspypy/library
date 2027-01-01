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
    path: linalg/matrix_mul.hpp
    title: linalg/matrix_mul.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/solve_linear.hpp
    title: linalg/solve_linear.hpp
  - icon: ':heavy_check_mark:'
    path: mod/all_inverse.hpp
    title: mod/all_inverse.hpp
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
    path: poly/lagrange_interpolate_iota.hpp
    title: poly/lagrange_interpolate_iota.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/prefix_product_of_poly.hpp
    title: poly/prefix_product_of_poly.hpp
  - icon: ':heavy_check_mark:'
    path: seq/p_recursive.hpp
    title: seq/p_recursive.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: poly/sparse_exp_of_div.hpp
    title: poly/sparse_exp_of_div.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1080_2.test.cpp
    title: test/3_yukicoder/1080_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2166.test.cpp
    title: test/3_yukicoder/2166.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
    title: test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/from_log_differentiation.hpp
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
    \  [Previous line repeated 2 more times]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/from_log_differentiation.hpp\n\
    \n#include \"seq/p_recursive.hpp\"\n\n// \u5BFE\u6570\u5FAE\u5206 F'/F = a(x)/b(x)\
    \ \u304B\u3089 F \u3092\u5FA9\u5143\u3059\u308B\u3002\n// a, b \u304C sparse \u3067\
    \u3042\u308C\u3070\u3001O(N(K1+K2)) \u6642\u9593\u3067\u3067\u304D\u308B\n// [0,\
    \ N] \u3092\u8A08\u7B97\ntemplate <typename mint>\nvc<mint> from_log_differentiation(int\
    \ N, const vc<mint>& a, const vc<mint>& b) {\n  assert(b[0] == mint(1));\n  using\
    \ P = pair<int, mint>;\n\n  vc<P> dat_a, dat_b;\n  FOR(i, len(a)) if (a[i] !=\
    \ mint(0)) dat_a.eb(i, a[i]);\n  FOR(i, 1, len(b)) if (b[i] != mint(0)) dat_b.eb(i,\
    \ b[i]);\n\n  vc<mint> f(N + 1);\n  vc<mint> df(N);\n  f[0] = mint(1);\n  FOR(n,\
    \ N) {\n    mint v = 0;\n    for (auto&& [i, bi] : dat_b) {\n      if (i > n)\
    \ break;\n      v -= bi * df[n - i];\n    }\n    for (auto&& [i, ai] : dat_a)\
    \ {\n      if (i > n) break;\n      v += ai * f[n - i];\n    }\n    df[n] = v;\n\
    \    f[n + 1] = df[n] * inv<mint>(n + 1);\n  }\n  return f;\n}\n\n// F'/F = a/b\
    \ \u306E\u89E3\u306E\u3001[x^K]F \u3092\u6C42\u3081\u308B\u3002\u53F3\u8FBA\u306F\
    \u4F4E\u6B21\u306E\u6709\u7406\u5F0F\u3002\ntemplate <typename mint>\nmint from_log_differentiation_kth(int\
    \ K, vc<mint>& a, vc<mint>& b) {\n  assert(b[0] == mint(1));\n  int r = max(len(a),\
    \ len(b) - 1);\n  if (r == 0) return mint(K == 0);\n  vvc<mint> c(r + 1);\n  FOR(i,\
    \ r + 1) {\n    mint c0 = 0, c1 = 0;\n    if (i < len(b)) c0 += mint(r - i) *\
    \ b[i];\n    if (i < len(b)) c1 += b[i];\n    if (0 <= i - 1 && i - 1 < len(a))\
    \ c0 -= a[i - 1];\n    c[i] = {c0, c1};\n  }\n  auto f = from_log_differentiation(r\
    \ - 1, a, b);\n  mint ANS = kth_term_of_p_recursive(f, c, K);\n  return ANS;\n\
    }"
  dependsOn:
  - seq/p_recursive.hpp
  - poly/prefix_product_of_poly.hpp
  - linalg/matrix_mul.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - poly/lagrange_interpolate_iota.hpp
  - alg/monoid/mul.hpp
  - ds/sliding_window_aggregation.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - linalg/solve_linear.hpp
  - mod/all_inverse.hpp
  isVerificationFile: false
  path: poly/from_log_differentiation.hpp
  requiredBy:
  - poly/sparse_exp_of_div.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
  - test/3_yukicoder/2166.test.cpp
  - test/3_yukicoder/1080_2.test.cpp
documentation_of: poly/from_log_differentiation.hpp
layout: document
redirect_from:
- /library/poly/from_log_differentiation.hpp
- /library/poly/from_log_differentiation.hpp.html
title: poly/from_log_differentiation.hpp
---
