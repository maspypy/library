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
  - icon: ':heavy_check_mark:'
    path: poly/ntt_doubling.hpp
    title: poly/ntt_doubling.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: graph/tree_walk_generating_function.hpp
    title: graph/tree_walk_generating_function.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/adjugate_matrix.hpp
    title: linalg/adjugate_matrix.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/frobenius.hpp
    title: linalg/frobenius.hpp
  - icon: ':heavy_check_mark:'
    path: poly/multipoint_evaluation_for_prefix_product.hpp
    title: poly/multipoint_evaluation_for_prefix_product.hpp
  - icon: ':heavy_check_mark:'
    path: seq/sum_of_powers.hpp
    title: seq/sum_of_powers.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/convolution_all_1.test.cpp
    title: test/1_mytest/convolution_all_1.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/multipoint_prefix.test.cpp
    title: test/1_mytest/multipoint_prefix.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/poly_root_finding.test.cpp
    title: test/1_mytest/poly_root_finding.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/tree_walk_gf.test.cpp
    title: test/1_mytest/tree_walk_gf.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/linear_algebra/adjugate_matrix.test.cpp
    title: test/2_library_checker/linear_algebra/adjugate_matrix.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/linear_algebra/pow_of_matrix_frobenius.test.cpp
    title: test/2_library_checker/linear_algebra/pow_of_matrix_frobenius.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/product_of_polynomial_sequence.test.cpp
    title: test/2_library_checker/polynomial/product_of_polynomial_sequence.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1145.test.cpp
    title: test/3_yukicoder/1145.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1392.test.cpp
    title: test/3_yukicoder/1392.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1575.test.cpp
    title: test/3_yukicoder/1575.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1857.test.cpp
    title: test/3_yukicoder/1857.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2243.test.cpp
    title: test/3_yukicoder/2243.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2459.test.cpp
    title: test/3_yukicoder/2459.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2587.test.cpp
    title: test/3_yukicoder/2587.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2587_2.test.cpp
    title: test/3_yukicoder/2587_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2747.test.cpp
    title: test/3_yukicoder/2747.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/adjugate_matrix_singular_small_characteristic.test.cpp
    title: test/5_ai_generated_test/adjugate_matrix_singular_small_characteristic.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/convolution_all.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/convolution_all.hpp\n\
    \n#include \"poly/convolution.hpp\"\n#include \"poly/ntt_doubling.hpp\"\n\ntemplate\
    \ <typename T>\nvc<T> convolution_all(vc<vc<T>>& polys) {\n  if (len(polys) ==\
    \ 0) return {T(1)};\n  while (1) {\n    int n = len(polys);\n    if (n == 1) break;\n\
    \    int m = ceil(n, 2);\n    FOR(i, m) {\n      if (2 * i + 1 == n) {\n     \
    \   polys[i] = polys[2 * i];\n      } else {\n        polys[i] = convolution(polys[2\
    \ * i], polys[2 * i + 1]);\n      }\n    }\n    polys.resize(m);\n  }\n  return\
    \ polys[0];\n}\n\n// product of 1-A[i]x\ntemplate <typename mint>\nvc<mint> convolution_all_1(vc<mint>\
    \ A) {\n  if (!mint::can_ntt()) {\n    vvc<mint> polys;\n    for (auto& a: A)\
    \ polys.eb(vc<mint>({mint(1), -a}));\n    return convolution_all(polys);\n  }\n\
    \  int D = 6;\n  using poly = vc<mint>;\n  int n = 1;\n  while (n < len(A)) n\
    \ *= 2;\n  int k = topbit(n);\n  vc<mint> F(n), nxt_F(n);\n  FOR(i, len(A)) F[i]\
    \ = -A[i];\n  FOR(d, k) {\n    int b = 1 << d;\n    if (d < D) {\n      fill(all(nxt_F),\
    \ mint(0));\n      for (int L = 0; L < n; L += 2 * b) {\n        FOR(i, b) FOR(j,\
    \ b) { nxt_F[L + i + j] += F[L + i] * F[L + b + j]; }\n        FOR(i, b) nxt_F[L\
    \ + b + i] += F[L + i] + F[L + b + i];\n      }\n    }\n    elif (d == D) {\n\
    \      for (int L = 0; L < n; L += 2 * b) {\n        poly f1 = {F.begin() + L,\
    \ F.begin() + L + b};\n        poly f2 = {F.begin() + L + b, F.begin() + L + 2\
    \ * b};\n        f1.resize(2 * b), f2.resize(2 * b), ntt(f1, 0), ntt(f2, 0);\n\
    \        FOR(i, b) nxt_F[L + i] = f1[i] * f2[i] + f1[i] + f2[i];\n        FOR(i,\
    \ b, 2 * b) nxt_F[L + i] = f1[i] * f2[i] - f1[i] - f2[i];\n      }\n    }\n  \
    \  else {\n      for (int L = 0; L < n; L += 2 * b) {\n        poly f1 = {F.begin()\
    \ + L, F.begin() + L + b};\n        poly f2 = {F.begin() + L + b, F.begin() +\
    \ L + 2 * b};\n        ntt_doubling(f1), ntt_doubling(f2);\n        FOR(i, b)\
    \ nxt_F[L + i] = f1[i] * f2[i] + f1[i] + f2[i];\n        FOR(i, b, 2 * b) nxt_F[L\
    \ + i] = f1[i] * f2[i] - f1[i] - f2[i];\n      }\n    }\n    swap(F, nxt_F);\n\
    \  }\n  if (k - 1 >= D) ntt(F, 1);\n  F.eb(1), reverse(all(F));\n  F.resize(len(A)\
    \ + 1);\n  return F;\n}"
  dependsOn:
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/ntt_doubling.hpp
  isVerificationFile: false
  path: poly/convolution_all.hpp
  requiredBy:
  - seq/sum_of_powers.hpp
  - linalg/frobenius.hpp
  - linalg/adjugate_matrix.hpp
  - graph/tree_walk_generating_function.hpp
  - poly/multipoint_evaluation_for_prefix_product.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/1575.test.cpp
  - test/3_yukicoder/1392.test.cpp
  - test/3_yukicoder/1857.test.cpp
  - test/3_yukicoder/2747.test.cpp
  - test/3_yukicoder/2243.test.cpp
  - test/3_yukicoder/1145.test.cpp
  - test/3_yukicoder/2587_2.test.cpp
  - test/3_yukicoder/2587.test.cpp
  - test/3_yukicoder/2459.test.cpp
  - test/1_mytest/convolution_all_1.test.cpp
  - test/1_mytest/multipoint_prefix.test.cpp
  - test/1_mytest/poly_root_finding.test.cpp
  - test/1_mytest/tree_walk_gf.test.cpp
  - test/5_ai_generated_test/adjugate_matrix_singular_small_characteristic.test.cpp
  - test/2_library_checker/polynomial/product_of_polynomial_sequence.test.cpp
  - test/2_library_checker/linear_algebra/pow_of_matrix_frobenius.test.cpp
  - test/2_library_checker/linear_algebra/adjugate_matrix.test.cpp
documentation_of: poly/convolution_all.hpp
layout: document
redirect_from:
- /library/poly/convolution_all.hpp
- /library/poly/convolution_all.hpp.html
title: poly/convolution_all.hpp
---
