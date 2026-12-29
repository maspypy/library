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
    path: poly/fps_div.hpp
    title: poly/fps_div.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: seq/famous/bernoulli.hpp
    title: seq/famous/bernoulli.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2580.test.cpp
    title: test/3_yukicoder/2580.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/polynomial_prefix_sum_endpoints_cache.test.cpp
    title: test/5_ai_generated_test/polynomial_prefix_sum_endpoints_cache.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/prefix_sum_of_polynomial.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/prefix_sum_of_polynomial.hpp\n\
    #include \"seq/famous/bernoulli.hpp\"\n\n// f: polynomial.\n// sum_{k in [0,n)}f(k)=g(n)\
    \ \u3068\u306A\u308B g \u3092\u8FD4\u3059\ntemplate <typename mint>\nvc<mint>\
    \ prefix_sum_of_polynomial(vc<mint> f, bool include_right_end) {\n  if (!include_right_end)\
    \ {\n    auto F = prefix_sum_of_polynomial(f, true);\n    FOR(i, len(f)) F[i]\
    \ -= f[i];\n    return F;\n  }\n  if (f.empty()) return {0};\n  if (len(f) ==\
    \ 1) return {f[0], f[0]};\n  static vc<mint> B = {1};\n  ll d = len(f) - 1;\n\
    \  if (d >= len(B)) {\n    ll n = max(d, len(B) * 2);\n    B = bernoulli_number<mint>(n);\n\
    \    B[1] = inv<mint>(2);\n  }\n  FOR(i, d + 1) f[i] *= fact<mint>(i);\n  vc<mint>\
    \ b(d + 1);\n  FOR(i, d + 1) b[d - i] = B[i] * fact_inv<mint>(i);\n  vc<mint>\
    \ F = convolution<mint>(f, b);\n  F = {F.begin() + d - 1, F.end()};\n  F[0] =\
    \ f[0];\n  FOR(i, len(F)) F[i] *= fact_inv<mint>(i);\n  return F;\n}"
  dependsOn:
  - seq/famous/bernoulli.hpp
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
  - mod/power_table.hpp
  - nt/prime_table.hpp
  isVerificationFile: false
  path: poly/prefix_sum_of_polynomial.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/2580.test.cpp
  - test/5_ai_generated_test/polynomial_prefix_sum_endpoints_cache.test.cpp
documentation_of: poly/prefix_sum_of_polynomial.hpp
layout: document
redirect_from:
- /library/poly/prefix_sum_of_polynomial.hpp
- /library/poly/prefix_sum_of_polynomial.hpp.html
title: poly/prefix_sum_of_polynomial.hpp
---
