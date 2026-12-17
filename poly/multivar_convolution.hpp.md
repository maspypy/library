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
    path: test/2_library_checker/convolution/multivariate_convolution.test.cpp
    title: test/2_library_checker/convolution/multivariate_convolution.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/set_power_series/subset_convolution_multivar.test.cpp
    title: test/2_library_checker/set_power_series/subset_convolution_multivar.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1783.test.cpp
    title: test/3_yukicoder/1783.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/multivar_convolution.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/multivar_convolution.hpp\n\
    #include \"poly/convolution.hpp\"\n\n/*\n(n0, n1, n2, ...) \u9032\u6CD5\u3067\u306E\
    \u7E70\u308A\u4E0A\u304C\u308A\u306E\u306A\u3044\u8DB3\u3057\u7B97\u306B\u95A2\
    \u3059\u308B\u7573\u307F\u8FBC\u307F\n\nexample : ns = (2, 3) \u2192 1 \u306E\u4F4D\
    \u304B\u3089\u9806\u306B 2, 3 \u9032\u6CD5\n[a0, a1, a2, a3, a4, a5] = [a(0,0),\
    \ a(1,0), a(0,1), a(1,1), a(0,2), a(1,2)]\n[b0, b1, b2, b3, b4, b5] = [b(0,0),\
    \ b(1,0), b(0,1), b(1,1), b(0,2), b(1,2)]\nc(0,2) = a(0,0)b(0,2) + a(0,1)b(0,1)\
    \ + a(0,2)b(1,1)\nc4 = a0b4 + a2b2 + a4b0\n\nexample : ns = (2, 2, ..., 2, 2)\
    \ \u2192 subset convolution\n*/\ntemplate <typename mint>\nvc<mint> multivar_convolution(vc<int>\
    \ ns, vc<mint>& f, vc<mint>& g) {\n  int K = len(ns);\n  int N = 1;\n  FOR(k,\
    \ K) N *= ns[k];\n  assert(len(f) == N && len(g) == N);\n  if (N == 1) return\
    \ {f[0] * g[0]};\n\n  auto chi = [&](ll i) -> ll {\n    int x = 0;\n    for (auto&&\
    \ n: ns) {\n      i /= n;\n      x += i;\n    }\n    return x % K;\n  };\n\n \
    \ int sz = 1;\n  while (sz < N + N) sz *= 2;\n  vv(mint, ff, K, sz);\n  vv(mint,\
    \ gg, K, sz);\n\n  FOR(i, N) {\n    auto k = chi(i);\n    ff[k][i] = f[i];\n \
    \   gg[k][i] = g[i];\n  }\n\n  FOR(k, K) {\n    ntt(ff[k], false);\n    ntt(gg[k],\
    \ false);\n  }\n\n  vv(mint, hh, K, sz);\n  FOR(a, K) FOR(b, K) FOR(i, sz) { hh[(a\
    \ + b) % K][i] += ff[a][i] * gg[b][i]; }\n  FOR(k, K) ntt(hh[k], true);\n\n  vc<mint>\
    \ h(N);\n  FOR(i, N) h[i] = hh[chi(i)][i];\n  return h;\n}\n\ntemplate <typename\
    \ mint>\nvc<vc<mint>> multivar_convolution_2d(vc<vc<mint>>& f, vc<vc<mint>>& g)\
    \ {\n  int H = len(f);\n  int W = len(f[0]);\n  assert(len(g) == H);\n  assert(len(g[0])\
    \ == W);\n  vc<mint> F(H * W), G(H * W);\n  FOR(x, H) FOR(y, W) F[x + H * y] =\
    \ f[x][y];\n  FOR(x, H) FOR(y, W) G[x + H * y] = g[x][y];\n  F = multivar_convolution(vc<int>({H,\
    \ W}), F, G);\n  vv(mint, h, H, W);\n  FOR(x, H) FOR(y, W) h[x][y] = F[x + H *\
    \ y];\n  return h;\n}\n"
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
  path: poly/multivar_convolution.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/1783.test.cpp
  - test/2_library_checker/set_power_series/subset_convolution_multivar.test.cpp
  - test/2_library_checker/convolution/multivariate_convolution.test.cpp
documentation_of: poly/multivar_convolution.hpp
layout: document
redirect_from:
- /library/poly/multivar_convolution.hpp
- /library/poly/multivar_convolution.hpp.html
title: poly/multivar_convolution.hpp
---
