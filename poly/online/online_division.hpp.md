---
data:
  _extendedDependsOn:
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
  - icon: ':heavy_check_mark:'
    path: poly/online/online_inv.hpp
    title: poly/online/online_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_log.hpp
    title: poly/online/online_log.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_pow.hpp
    title: poly/online/online_pow.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/online_division.test.cpp
    title: test/1_mytest/online_division.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/online_inv.test.cpp
    title: test/1_mytest/online_inv.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/online_log.test.cpp
    title: test/1_mytest/online_log.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/online_pow.test.cpp
    title: test/1_mytest/online_pow.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/online/online_division.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/online/online_division.hpp\n\
    #include \"poly/online/online_convolution.hpp\"\n\n// query(i)\uFF1Aa[i], b[i]\
    \ \u3092\u4E0E\u3048\u3066 (f/g)[i] \u3092\u5F97\u308B\u3002\n// g[0] == 1 \u3092\
    \u4EEE\u5B9A\u3059\u308B\ntemplate <typename mint>\nstruct Online_Division {\n\
    \  vc<mint> f, g, F;\n  Online_Convolution<mint> X;\n\n  mint query(int i, mint\
    \ f_i, mint g_i) {\n    assert(i == len(f));\n    f.eb(f_i), g.eb(g_i);\n    if\
    \ (i == 0) {\n      assert(g_i == mint(1));\n      F.eb(f_i);\n      return F[0];\n\
    \    }\n    F.eb(f[i] - X.query(i - 1, F[i - 1], g[i]));\n    return F[i];\n \
    \ }\n};"
  dependsOn:
  - poly/online/online_convolution.hpp
  - poly/ntt.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  isVerificationFile: false
  path: poly/online/online_division.hpp
  requiredBy:
  - poly/online/online_pow.hpp
  - poly/online/online_log.hpp
  - poly/online/online_inv.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/online_pow.test.cpp
  - test/1_mytest/online_log.test.cpp
  - test/1_mytest/online_division.test.cpp
  - test/1_mytest/online_inv.test.cpp
documentation_of: poly/online/online_division.hpp
layout: document
redirect_from:
- /library/poly/online/online_division.hpp
- /library/poly/online/online_division.hpp.html
title: poly/online/online_division.hpp
---
