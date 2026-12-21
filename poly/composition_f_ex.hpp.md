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
    path: poly/count_terms.hpp
    title: poly/count_terms.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt_doubling.hpp
    title: poly/ntt_doubling.hpp
  - icon: ':heavy_check_mark:'
    path: poly/sum_of_exp_bx.hpp
    title: poly/sum_of_exp_bx.hpp
  - icon: ':heavy_check_mark:'
    path: poly/sum_of_rationals.hpp
    title: poly/sum_of_rationals.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: poly/composition_f_1_minus_ex.hpp
    title: poly/composition_f_1_minus_ex.hpp
  - icon: ':heavy_check_mark:'
    path: poly/composition_f_ex_minus_1.hpp
    title: poly/composition_f_ex_minus_1.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/composition_1_minus_ex.test.cpp
    title: test/1_mytest/composition_1_minus_ex.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/composition_ex_minus_1.test.cpp
    title: test/1_mytest/composition_ex_minus_1.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1875.test.cpp
    title: test/3_yukicoder/1875.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/composition_f_ex.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/composition_f_ex.hpp\n\
    #include \"poly/sum_of_exp_bx.hpp\"\n\n// N \u6B21\u591A\u9805\u5F0F f \u306B\u5BFE\
    \u3057\u3066\u3001f(e^x) \u3092 [0,N] \u6B21\u307E\u3067\u3002O(Nlog^2N)\n// f\
    \ \u304C N \u3088\u308A\u9577\u304F\u3066\u6B32\u3057\u3044\u3082\u306E\u304C\
    \ [0,N] \u3068\u3044\u3046\u5834\u5408\u3082 f \u3092 resize(N+1)\n// \u3059\u308B\
    \u3068\u7B54\u304C\u5909\u308F\u308B\u306E\u3067\u6CE8\u610F\ntemplate <typename\
    \ mint>\nvc<mint> composition_f_ex(vc<mint> f) {\n  int N = len(f) - 1;\n  vc<mint>\
    \ A, B;\n  FOR(k, len(f)) A.eb(f[k]), B.eb(mint(k));\n  return sum_of_exp_bx(N,\
    \ A, B);\n}\n"
  dependsOn:
  - poly/sum_of_exp_bx.hpp
  - poly/sum_of_rationals.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/ntt_doubling.hpp
  - poly/fps_inv.hpp
  - poly/count_terms.hpp
  isVerificationFile: false
  path: poly/composition_f_ex.hpp
  requiredBy:
  - poly/composition_f_1_minus_ex.hpp
  - poly/composition_f_ex_minus_1.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/1875.test.cpp
  - test/1_mytest/composition_ex_minus_1.test.cpp
  - test/1_mytest/composition_1_minus_ex.test.cpp
documentation_of: poly/composition_f_ex.hpp
layout: document
redirect_from:
- /library/poly/composition_f_ex.hpp
- /library/poly/composition_f_ex.hpp.html
title: poly/composition_f_ex.hpp
---
