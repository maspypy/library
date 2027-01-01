---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: linalg/characteristic_poly.hpp
    title: linalg/characteristic_poly.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/matrix_inv.hpp
    title: linalg/matrix_inv.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/matrix_mul.hpp
    title: linalg/matrix_mul.hpp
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
  - icon: ':heavy_check_mark:'
    path: poly/poly_taylor_shift.hpp
    title: poly/poly_taylor_shift.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1303.test.cpp
    title: test/3_yukicoder/1303.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1907.test.cpp
    title: test/3_yukicoder/1907.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/linalg/det_A_plus_xB.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/linalg/det_A_plus_xB.hpp\n\
    #include \"random/base.hpp\"\n#include \"linalg/matrix_mul.hpp\"\n#include \"\
    linalg/matrix_inv.hpp\"\n#include \"linalg/characteristic_poly.hpp\"\n#include\
    \ \"poly/poly_taylor_shift.hpp\"\n\n// O(N^3) time\n// det(A + xB) = f(x) \u3068\
    \u306A\u308B N \u6B21\u591A\u9805\u5F0F f \u3092\u8FD4\u3059\n// \u78BA\u7387\
    \ N / mod \u3067\u6B63\u3057\u304F\u89E3\u3051\u308B\n// QOJ59. \u81EA\u5206\u306E\
    \u5B9F\u88C5\u304C\u9045\u3044\u304B\u3082.\ntemplate <typename mint>\nvc<mint>\
    \ det_A_plus_xB(vvc<mint> A, vvc<mint> B) {\n  int N = len(A);\n  vc<mint> f(N\
    \ + 1);\n  mint a = RNG(mint::get_mod());\n  FOR(i, N) FOR(j, N) A[i][j] += a\
    \ * B[i][j];\n  auto [det_A, inv_A] = matrix_inv(A);\n  if (det_A == 0) { return\
    \ f; }\n  B = matrix_mul(B, inv_A);\n  FOR(i, N) FOR(j, N) B[i][j] = -B[i][j];\n\
    \  f = characteristic_poly(B);\n  reverse(all(f));\n  for (auto&& x: f) x *= det_A;\n\
    \  f = poly_taylor_shift(f, -a);\n  return f;\n}"
  dependsOn:
  - random/base.hpp
  - linalg/matrix_mul.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - linalg/matrix_inv.hpp
  - linalg/characteristic_poly.hpp
  - poly/poly_taylor_shift.hpp
  - mod/power_table.hpp
  - nt/prime_table.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: linalg/det_A_plus_xB.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/1303.test.cpp
  - test/3_yukicoder/1907.test.cpp
documentation_of: linalg/det_A_plus_xB.hpp
layout: document
redirect_from:
- /library/linalg/det_A_plus_xB.hpp
- /library/linalg/det_A_plus_xB.hpp.html
title: linalg/det_A_plus_xB.hpp
---
