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
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/conv_leq.test.cpp
    title: test/1_mytest/conv_leq.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/convolution_leq.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/convolution_leq.hpp\n\
    #include \"poly/convolution.hpp\"\n\n// h[k] = sum_{i+j=k and i<=j} f_ig_j\n//\
    \ if strict: i < j\ntemplate <typename T>\nvc<T> convolution_leq(vc<T> f, vc<T>\
    \ g, bool strict) {\n  vc<T> h(len(f) + len(g) - 1);\n  ll THRESH = 60;\n\n  ll\
    \ N = max(len(f), len(g));\n  vc<pair<int, int>> que;\n  que.eb(0, N);\n  while\
    \ (!que.empty()) {\n    auto [L, R] = que.back();\n    que.pop_back();\n    if\
    \ (R - L <= THRESH) {\n      FOR3(i, L, min<int>(R, len(f))) FOR3(j, i + 1, min<int>(R,\
    \ len(g))) {\n        h[i + j] += f[i] * g[j];\n      }\n      continue;\n   \
    \ }\n    ll M = (L + R) / 2;\n    que.eb(L, M), que.eb(M, R);\n    if (len(f)\
    \ <= L || len(g) <= M) continue;\n    auto p = convolution<T>({f.begin() + L,\
    \ f.begin() + min<int>(M, len(f))},\n                            {g.begin() +\
    \ M, g.begin() + min<int>(R, len(g))});\n    FOR(i, len(p)) h[L + M + i] += p[i];\n\
    \  }\n  if (!strict) { FOR(i, min(len(f), len(g))) h[i + i] += f[i] * g[i]; }\n\
    \  return h;\n}"
  dependsOn:
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: poly/convolution_leq.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/conv_leq.test.cpp
documentation_of: poly/convolution_leq.hpp
layout: document
redirect_from:
- /library/poly/convolution_leq.hpp
- /library/poly/convolution_leq.hpp.html
title: poly/convolution_leq.hpp
---
