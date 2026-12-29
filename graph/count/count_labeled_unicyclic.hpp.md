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
    path: poly/fps_log.hpp
    title: poly/fps_log.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/graph_count.test.cpp
    title: test/1_mytest/graph_count.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/graph/count/count_labeled_unicyclic.hpp
    - https://oeis.org/A057500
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
  code: "// Source: https://github.com/maspypy/library/blob/main/graph/count/count_labeled_unicyclic.hpp\n\
    #include \"poly/fps_log.hpp\"\n\n// https://oeis.org/A057500\ntemplate <typename\
    \ mint>\nvc<mint> count_labeled_unicyclic(ll nmax) {\n  // \u30B5\u30A4\u30AF\u30EB\
    \u306E\u5927\u304D\u3055\u304C k \u3067\u3042\u308B\u3082\u306E\uFF1A\u9577\u3055\
    \ k \u306E\u6839\u4ED8\u304D\u6728\u306E\u5217\u3092 (2k) \u3067\u5272\u308B\n\
    \  // sum f^{k} / (2k) \u306E\u5F62\u306B\u306A\u308B\u306E\u3067\u3001log \u3067\
    \u6570\u3048\u3089\u308C\u308B\n  vc<mint> f(nmax + 1);\n  FOR(n, 1, nmax) {\n\
    \    f[n] = mint(n).pow(n - 1) * fact_inv<mint>(n); // rooted\n  }\n  vc<mint>\
    \ F(nmax + 1);\n  F[0] = 1;\n  FOR(i, 1, nmax + 1) F[i] = -f[i];\n  F = fps_log(F);\n\
    \  FOR(i, nmax + 1) F[i] = -F[i];\n  // k = 1\n  FOR(i, nmax + 1) F[i] -= f[i];\n\
    \  // k = 2\n  f = convolution(f, f);\n  FOR(i, nmax + 1) F[i] -= f[i] * inv<mint>(2);\n\
    \  FOR(i, nmax + 1) F[i] *= fact<mint>(i) * inv<mint>(2);\n  return F;\n}\n"
  dependsOn:
  - poly/fps_log.hpp
  - poly/fps_inv.hpp
  - poly/count_terms.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: graph/count/count_labeled_unicyclic.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/graph_count.test.cpp
documentation_of: graph/count/count_labeled_unicyclic.hpp
layout: document
redirect_from:
- /library/graph/count/count_labeled_unicyclic.hpp
- /library/graph/count/count_labeled_unicyclic.hpp.html
title: graph/count/count_labeled_unicyclic.hpp
---
