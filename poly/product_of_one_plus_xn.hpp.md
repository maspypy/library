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
    path: poly/differentiate.hpp
    title: poly/differentiate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_exp.hpp
    title: poly/fps_exp.hpp
  - icon: ':heavy_check_mark:'
    path: poly/integrate.hpp
    title: poly/integrate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/product_of_one_pm_xn.test.cpp
    title: test/1_mytest/product_of_one_pm_xn.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/enumerative_combinatorics/sharp_p_subset_sum.test.cpp
    title: test/2_library_checker/enumerative_combinatorics/sharp_p_subset_sum.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2062.test.cpp
    title: test/3_yukicoder/2062.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/product_of_one_plus_xn.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/product_of_one_plus_xn.hpp\n\
    #include \"poly/fps_exp.hpp\"\n\n// prod (1 + x^a) \u3092 x^{LIM} \u307E\u3067\
    \u6C42\u3081\u308B\ntemplate <typename mint, typename INT>\nvc<mint> product_of_one_plus_xn(vc<INT>\
    \ A, int LIM) {\n  vc<int> CNT(LIM + 1);\n  for (auto&& x: A) {\n    if (x <=\
    \ LIM) CNT[x]++;\n  }\n\n  vc<mint> logf(LIM + 1);\n  FOR3(x, 1, LIM + 1) {\n\
    \    FOR3(d, 1, LIM / x + 1) {\n      if (d & 1)\n        logf[d * x] += mint(CNT[x])\
    \ * inv<mint>(d);\n      else\n        logf[d * x] -= mint(CNT[x]) * inv<mint>(d);\n\
    \    }\n  }\n  auto f = fps_exp(logf);\n  mint c = mint(2).pow(CNT[0]);\n  for\
    \ (auto&& x: f) x *= c;\n  return f;\n}"
  dependsOn:
  - poly/fps_exp.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/integrate.hpp
  - poly/differentiate.hpp
  - poly/count_terms.hpp
  isVerificationFile: false
  path: poly/product_of_one_plus_xn.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/product_of_one_pm_xn.test.cpp
  - test/3_yukicoder/2062.test.cpp
  - test/2_library_checker/enumerative_combinatorics/sharp_p_subset_sum.test.cpp
documentation_of: poly/product_of_one_plus_xn.hpp
layout: document
redirect_from:
- /library/poly/product_of_one_plus_xn.hpp
- /library/poly/product_of_one_plus_xn.hpp.html
title: poly/product_of_one_plus_xn.hpp
---
