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
    path: poly/convolution_all.hpp
    title: poly/convolution_all.hpp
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
    path: poly/fps_log.hpp
    title: poly/fps_log.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt_doubling.hpp
    title: poly/ntt_doubling.hpp
  - icon: ':heavy_check_mark:'
    path: poly/sum_of_rationals.hpp
    title: poly/sum_of_rationals.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1145.test.cpp
    title: test/3_yukicoder/1145.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1575.test.cpp
    title: test/3_yukicoder/1575.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2459.test.cpp
    title: test/3_yukicoder/2459.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2747.test.cpp
    title: test/3_yukicoder/2747.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/seq/sum_of_powers.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/seq/sum_of_powers.hpp\n\
    #include \"poly/convolution_all.hpp\"\n#include \"poly/fps_log.hpp\"\n#include\
    \ \"poly/fps_div.hpp\"\n#include \"poly/sum_of_rationals.hpp\"\n\n// sum_{a in\
    \ A} a^n \u3092\u3001n = 0, 1, ..., N \u3067\u5217\u6319\ntemplate <typename T>\n\
    vc<T> sum_of_powers(const vc<T>& A, ll N) {\n  auto f = convolution_all_1<T>(A);\n\
    \  f.resize(N + 1);\n  f = fps_log(f);\n  FOR(i, len(f)) f[i] = -f[i] * T(i);\n\
    \  f[0] = len(A);\n  return f;\n}\n\n// sum_{i in [L, R)} i^n \u3092\u3001n =\
    \ 0, 1, ..., N \u3067\u5217\u6319\ntemplate <typename T>\nvc<T> sum_of_powers_iota(ll\
    \ L, ll R, ll N) {\n  vc<T> F(N + 1), G(N + 1);\n  T powL = 1, powR = 1;\n  FOR(i,\
    \ 1, N + 2) {\n    powL *= T(L), powR *= T(R);\n    F[i - 1] = (powR - powL) *\
    \ fact_inv<T>(i);\n    G[i - 1] = fact_inv<T>(i);\n  }\n  F = fps_div(F, G);\n\
    \  FOR(i, N + 1) F[i] *= fact<T>(i);\n  return F;\n}\n\n// sum ca^n \u3092 n=0,1,...,N\
    \ \u3067\u5217\u6319\ntemplate <typename T>\nvc<T> sum_of_powers_with_coef(const\
    \ vc<T>& A, const vc<T>& C, int N) {\n  auto [num, den] = sum_of_rationals_1(A,\
    \ C);\n  num.resize(N + 1);\n  den.resize(N + 1);\n  auto f = fps_inv(den);\n\
    \  f = convolution(f, num);\n  f.resize(N + 1);\n  return f;\n}"
  dependsOn:
  - poly/convolution_all.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/ntt_doubling.hpp
  - poly/fps_log.hpp
  - poly/fps_inv.hpp
  - poly/count_terms.hpp
  - poly/fps_div.hpp
  - poly/sum_of_rationals.hpp
  isVerificationFile: false
  path: seq/sum_of_powers.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/2459.test.cpp
  - test/3_yukicoder/1575.test.cpp
  - test/3_yukicoder/2747.test.cpp
  - test/3_yukicoder/1145.test.cpp
documentation_of: seq/sum_of_powers.hpp
layout: document
redirect_from:
- /library/seq/sum_of_powers.hpp
- /library/seq/sum_of_powers.hpp.html
title: seq/sum_of_powers.hpp
---
