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
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: poly/from_log_differentiation.hpp
    title: poly/from_log_differentiation.hpp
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
    - https://github.com/maspypy/library/blob/main/seq/p_recursive.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/seq/p_recursive.hpp\n\
    \n#include \"poly/prefix_product_of_poly.hpp\"\n#include \"linalg/solve_linear.hpp\"\
    \n#include \"mod/all_inverse.hpp\"\n\n/*\nreturn: polynomial sequence F[0](x),...,F[m](x)\n\
    F[0](n)A[n+m]+...+F[m](n)A[n]=0\n\u4F55\u304B\u304C\u5931\u6557\u3057\u305F\u3089\
    \ return empty\n*/\ntemplate <typename mint>\nvvc<mint> find_p_recursive(vc<mint>\
    \ A, int max_m, int max_deg) {\n  int N = (1 + max_m) * (1 + max_deg);\n  auto\
    \ idx = [&](int i, int d) -> int { return (1 + max_deg) * i + d; };\n\n  assert(len(A)\
    \ >= N + max_m);\n  vv(mint, mat, N, N);\n  FOR(row, N) {\n    FOR(i, max_m +\
    \ 1) {\n      mint pw = 1;\n      FOR(j, max_deg + 1) {\n        mat[row][idx(i,\
    \ j)] = A[row + max_m - i] * pw, pw *= row;\n      }\n    }\n  }\n  auto Xs =\
    \ solve_linear<mint>(mat, vc<mint>(N, mint(0)));\n  Xs.erase(Xs.begin());\n  if\
    \ (Xs.empty()) return {};\n  vvc<mint> F(max_m + 1);\n  FOR(i, max_m + 1) {\n\
    \    vc<mint> f(max_deg + 1);\n    FOR(j, max_deg + 1) f[j] = Xs[0][idx(i, j)];\n\
    \    while (len(f) && f.back() == mint(0)) POP(f);\n    F[i] = f;\n  }\n  while\
    \ (F[0].empty()) F.erase(F.begin());\n  int m = len(F) - 1;\n  auto poly_eval\
    \ = [&](vc<mint>& f, mint x) -> mint {\n    mint pw = 1, ans = 0;\n    FOR(i,\
    \ len(f)) ans += f[i] * pw, pw *= x;\n    return ans;\n  };\n\n  FOR(n, len(A)\
    \ - m) {\n    mint sm = 0;\n    FOR(i, m + 1) sm += poly_eval(F[i], n) * A[n +\
    \ m - i];\n    if (sm != 0) return {};\n  }\n  return F;\n}\n\n// A[0], ..., A[N]\n\
    template <typename mint>\nvc<mint> extend_p_recursive(vc<mint> A, vvc<mint> F,\
    \ int N) {\n  auto poly_eval = [&](vc<mint>& f, mint x) -> mint {\n    mint pw\
    \ = 1, ans = 0;\n    FOR(i, len(f)) ans += f[i] * pw, pw *= x;\n    return ans;\n\
    \  };\n  int M = len(F) - 1;\n  if (len(A) >= N + 1) return {A.begin(), A.begin()\
    \ + N + 1};\n  A.resize(N + 1);\n  vc<mint> S(N - M + 1);\n  FOR(n, N - M + 1)\
    \ S[n] = poly_eval(F[0], n);\n  S = all_inverse<mint>(S);\n  FOR(n, N - M + 1)\
    \ {\n    mint ans = 0;\n    FOR(i, 1, M + 1) ans += A[n + M - i] * poly_eval(F[i],\
    \ n);\n    A[n + M] = (-ans) * S[n];\n  }\n  return A;\n}\n\n// a0, ..., a_{r-1}\
    \ \u304A\u3088\u3073 f_0, ..., f_r \u3092\u4E0E\u3048\u308B\n// a_r f_0(0) + a_{r-1}f_1(0)\
    \ + ... = 0\n// a_{r+1} f_0(1) + a_{r}f_1(1) + ... = 0\ntemplate <typename T>\n\
    T kth_term_of_p_recursive(vc<T> a, vc<vc<T>>& fs, ll k) {\n  if (k < len(a)) return\
    \ a[k];\n  int r = len(fs) - 1;\n  assert(len(a) >= r);\n  a.resize(r);\n  assert(len(fs)\
    \ == r + 1);\n\n  vc<vc<vc<T>>> A;\n  A.resize(r);\n  FOR(i, r) A[i].resize(r);\n\
    \  FOR(i, r) {\n    // A[0][i] = -fs[i + 1];\n    for (auto&& x : fs[i + 1]) A[0][i].eb(-x);\n\
    \  }\n  FOR3(i, 1, r) A[i][i - 1] = fs[0];\n  vc<T> den = fs[0];\n  auto res =\
    \ prefix_product_of_poly_matrix(A, k - r + 1);\n  reverse(all(a));\n  T ANS =\
    \ 0;\n  FOR(j, r) ANS += res[0][j] * a[j];\n  ANS /= prefix_product_of_poly(den,\
    \ k - r + 1);\n  return ANS;\n}\n\ntemplate <typename mint>\nmint interpolate_p_recursive(vc<mint>\
    \ a, int max_m, int max_deg, int k) {\n  auto fs = find_p_recursive<mint>(a, max_m,\
    \ max_deg);\n  return kth_term_of_p_recursive<mint>(a, fs, k);\n}\n"
  dependsOn:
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
  path: seq/p_recursive.hpp
  requiredBy:
  - poly/sparse_exp_of_div.hpp
  - poly/from_log_differentiation.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/502_2.test.cpp
  - test/3_yukicoder/1080_2.test.cpp
  - test/3_yukicoder/2166.test.cpp
  - test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
documentation_of: seq/p_recursive.hpp
layout: document
redirect_from:
- /library/seq/p_recursive.hpp
- /library/seq/p_recursive.hpp.html
title: seq/p_recursive.hpp
---
