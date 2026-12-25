---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: mod/crt3.hpp
    title: mod/crt3.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint.hpp
    title: mod/modint.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint_common.hpp
    title: mod/modint_common.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_convolution.hpp
    title: poly/online/online_convolution.hpp
  _extendedRequiredBy:
  - icon: ':warning:'
    path: poly/online/online_exp_garner.hpp
    title: poly/online/online_exp_garner.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/online_convolution_garner_moduli.test.cpp
    title: test/5_ai_generated_test/online_convolution_garner_moduli.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/online/online_convolution_garner.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/online/online_convolution_garner.hpp\n\
    #include \"mod/crt3.hpp\"\n#include \"poly/online/online_convolution.hpp\"\n\n\
    template <class mint>\nstruct Online_Convolution_Garner {\n  static constexpr\
    \ int p0 = 167772161;\n  static constexpr int p1 = 469762049;\n  static constexpr\
    \ int p2 = 754974721;\n  using mint0 = modint<p0>;\n  using mint1 = modint<p1>;\n\
    \  using mint2 = modint<p2>;\n  Online_Convolution<mint0> OC0;\n  Online_Convolution<mint1>\
    \ OC1;\n  Online_Convolution<mint2> OC2;\n  int p;\n  Online_Convolution_Garner()\
    \ : p(0) {}\n\n  mint query(int i, mint f_i, mint g_i) {\n    assert(i == p);\n\
    \    p++;\n    u64 x0 = OC0.query(i, f_i.val, g_i.val).val;\n    u64 x1 = OC1.query(i,\
    \ f_i.val, g_i.val).val;\n    u64 x2 = OC2.query(i, f_i.val, g_i.val).val;\n \
    \   return CRT3<mint, p0, p1, p2>(x0, x1, x2);\n  }\n};\n"
  dependsOn:
  - mod/crt3.hpp
  - poly/online/online_convolution.hpp
  - poly/ntt.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  isVerificationFile: false
  path: poly/online/online_convolution_garner.hpp
  requiredBy:
  - poly/online/online_exp_garner.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/online_convolution_garner_moduli.test.cpp
documentation_of: poly/online/online_convolution_garner.hpp
layout: document
redirect_from:
- /library/poly/online/online_convolution_garner.hpp
- /library/poly/online/online_convolution_garner.hpp.html
title: poly/online/online_convolution_garner.hpp
---
