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
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/setfunc/division_free_xor_convolution.hpp
    - https://uoj.ac/contest/103/problem/1015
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
  code: "// Source: https://github.com/maspypy/library/blob/main/setfunc/division_free_xor_convolution.hpp\n\
    #include \"poly/convolution.hpp\"\n\n// Source: https://github.com/maspypy/library/blob/main/setfunc/division_free_xor_convolution.hpp\n\
    // https://uoj.ac/contest/103/problem/1015\ntemplate <typename T>\nvc<T> division_free_xor_convolution(vc<T>\
    \ a, vc<T> b) {\n  int K = topbit(len(a));\n  int n = len(a);\n  SHOW(a);\n  SHOW(b);\n\
    \  // y = x + 1\n  // x = y - 1\n  // supseset zeta\n  for (int i = 1; i != n;\
    \ i <<= 1) {\n    for (int j = 0; j != n; j += i << 1) {\n      for (int k = 0;\
    \ k != i; k++) {\n        a[j + k] -= a[i + j + k];\n        b[j + k] -= b[i +\
    \ j + k];\n      }\n    }\n  }\n  SHOW(a);\n  SHOW(b);\n\n  // ranked\n  vv(T,\
    \ A, 1 << K, 0);\n  vv(T, B, 1 << K, 0);\n  FOR(s, n) {\n    int k = popcnt(s);\n\
    \    A[s].resize(k + 1);\n    B[s].resize(k + 1);\n    A[s][k] += a[s];\n    B[s][k]\
    \ += b[s];\n  }\n\n  // subset zeta\n  for (int i = 1; i != n; i <<= 1) {\n  \
    \  for (int j = 0; j != n; j += i << 1) {\n      for (int k = 0; k != i; k++)\
    \ {\n        int m = len(A[j + k]);\n        FOR(d, m) A[i + j + k][d] += A[j\
    \ + k][d];\n        FOR(d, m) B[i + j + k][d] += B[j + k][d];\n      }\n    }\n\
    \  }\n\n  // pointwise convolution\n  FOR(s, n) { A[s] = convolution<T>(A[s],\
    \ B[s]); }\n\n  // subset mobius\n  for (int i = 1; i != n; i <<= 1) {\n    for\
    \ (int j = 0; j != n; j += i << 1) {\n      for (int k = 0; k != i; k++) {\n \
    \       int m = len(A[j + k]);\n        FOR(d, m) { A[i + j + k][d] -= A[j + k][d];\
    \ }\n      }\n    }\n  }\n\n  // unrank. \u3053\u3053\u3092\u4E0A\u624B\u304F\u3084\
    \u308B\n  FOR(s, n) {\n    int m = popcnt(s);\n    T x = 0;\n    FOR_R(i, m, len(A[s]))\
    \ { x = x + x + A[s][i]; }\n    a[s] = x;\n  }\n\n  // y = x + 1\n  for (int i\
    \ = 1; i != n; i <<= 1) {\n    for (int j = 0; j != n; j += i << 1) {\n      for\
    \ (int k = 0; k != i; k++) {\n        a[j + k] += a[i + j + k];\n      }\n   \
    \ }\n  }\n  return a;\n}\n"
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
  path: setfunc/division_free_xor_convolution.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: setfunc/division_free_xor_convolution.hpp
layout: document
redirect_from:
- /library/setfunc/division_free_xor_convolution.hpp
- /library/setfunc/division_free_xor_convolution.hpp.html
title: setfunc/division_free_xor_convolution.hpp
---
