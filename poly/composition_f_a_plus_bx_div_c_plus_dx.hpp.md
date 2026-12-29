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
    path: poly/composition_f_a_plus_bx.hpp
    title: poly/composition_f_a_plus_bx.hpp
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
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2583.test.cpp
    title: test/3_yukicoder/2583.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/composition_f_a_plus_bx_div_c_plus_dx.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/composition_f_a_plus_bx_div_c_plus_dx.hpp\n\
    #include \"poly/composition_f_a_plus_bx.hpp\"\n#include \"poly/fps_pow.hpp\"\n\
    \n// f((a+bx)/(c+dx))\n// only_numerator = true\n//    -> (c+dx)^N f((a+bx)/(c+dx))\
    \ = sum f[i](a+bx)^i(c+dx)^{N-i}\ntemplate <typename mint, bool only_numerator>\n\
    vc<mint> composition_f_a_plus_bx_div_c_plus_dx(vc<mint> f, mint a, mint b, mint\
    \ c, mint d) {\n  int N = len(f) - 1;\n\n  if constexpr (!only_numerator) {\n\
    \    assert(c != mint(0));\n    vc<mint> F = composition_f_a_plus_bx_div_c_plus_dx<mint,\
    \ true>(f, a, b, c, d);\n    d /= c;\n    c = c.inverse().pow(N);\n    // c(1+dx)^{-N}\n\
    \    vc<mint> g = {1, d};\n    g.resize(N + 1);\n    g = fps_pow_1_sparse<mint>(g,\
    \ -N);\n    F = convolution(F, g);\n    F.resize(N + 1);\n    FOR(i, N + 1) F[i]\
    \ *= c;\n    return F;\n  }\n\n  if (mint(d) == 0) {\n    mint pow_c = 1;\n  \
    \  FOR_R(i, N + 1) f[i] *= pow_c, pow_c *= c;\n    return composition_f_a_plus_bx<mint>(f,\
    \ a, b);\n  }\n  // t = c+dx\n  a = (a * d - b * c) / d, b = b / d;\n  // sum\
    \ f[i] (a+bt)^i t^{N-i}\n  f = composition_f_a_plus_bx(f, b, a);\n  reverse(all(f));\n\
    \  return composition_f_a_plus_bx(f, c, d);\n}"
  dependsOn:
  - poly/composition_f_a_plus_bx.hpp
  - poly/poly_taylor_shift.hpp
  - mod/power_table.hpp
  - nt/prime_table.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/fps_pow.hpp
  - poly/count_terms.hpp
  - poly/fps_exp.hpp
  - poly/integrate.hpp
  - poly/differentiate.hpp
  - poly/fps_log.hpp
  - poly/fps_inv.hpp
  isVerificationFile: false
  path: poly/composition_f_a_plus_bx_div_c_plus_dx.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/2583.test.cpp
documentation_of: poly/composition_f_a_plus_bx_div_c_plus_dx.hpp
layout: document
redirect_from:
- /library/poly/composition_f_a_plus_bx_div_c_plus_dx.hpp
- /library/poly/composition_f_a_plus_bx_div_c_plus_dx.hpp.html
title: poly/composition_f_a_plus_bx_div_c_plus_dx.hpp
---
