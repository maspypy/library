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
    path: test/2_library_checker/convolution/mul_mod2n_convolution.test.cpp
    title: test/2_library_checker/convolution/mul_mod2n_convolution.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/mod/multiplicative_convolution_mod_2n.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/mod/multiplicative_convolution_mod_2n.hpp\n\
    #include \"poly/convolution.hpp\"\n\ntemplate <typename mint>\nvc<mint> multiplicative_convolution_mod_2n(vc<mint>\
    \ &A, vc<mint> &B) {\n  int N = 0;\n  while ((1 << N) < len(A)) ++N;\n  assert((1\
    \ << N) == len(A) && (1 << N) == len(B));\n\n  vc<vc<vc<mint>>> AA(N + 1);\n \
    \ vc<vc<vc<mint>>> BB(N + 1);\n  vc<vc<vc<mint>>> CC(N + 1);\n\n  auto shape =\
    \ [&](int n) -> pair<int, int> {\n    int H = (N - n >= 2 ? 2 : 1);\n    int W\
    \ = 1 << max(N - n - 2, 0);\n    return {H, W};\n  };\n\n  FOR(n, N + 1) {\n \
    \   // 2 \u3067 n \u56DE\u5272\u308C\u308B\u3068\u3053\u308D\n    auto [H, W]\
    \ = shape(n);\n    AA[n].assign(H, vc<mint>(W));\n    BB[n].assign(H, vc<mint>(W));\n\
    \    CC[n].assign(H, vc<mint>(W));\n    int x = (1 << n) & full_mask(N);\n   \
    \ auto &a = AA[n], &b = BB[n];\n    FOR(j, W) {\n      a[0][j] = A[x];\n     \
    \ b[0][j] = B[x];\n      if (H == 2) {\n        a[1][j] = A[(1 << N) - x];\n \
    \       b[1][j] = B[(1 << N) - x];\n      }\n      x = (5 * x) & full_mask(N);\n\
    \    }\n  }\n  // n \u3092\u56FA\u5B9A\u3057\u3066\u5404\u8EF8\u65B9\u5411\u306B\
    \ fft\u3002\u5408\u8A08 O(N2^N)\n  FOR(n, N + 1) {\n    auto &a = AA[n], &b =\
    \ BB[n];\n    auto [H, W] = shape(n);\n    FOR(i, H) {\n      ntt(a[i], false);\n\
    \      ntt(b[i], false);\n    }\n    if (H == 2) {\n      FOR(j, W) {\n      \
    \  tie(a[0][j], a[1][j]) = mp(a[0][j] + a[1][j], a[0][j] - a[1][j]);\n       \
    \ tie(b[0][j], b[1][j]) = mp(b[0][j] + b[1][j], b[0][j] - b[1][j]);\n      }\n\
    \    }\n  }\n  FOR(n1, N + 1) FOR(n2, N + 1) {\n    // \u5FC5\u8981\u306A\u9577\
    \u3055\u306E fft \u5404\u70B9\u7A4D\u3092\u5FC5\u8981\u306A\u5834\u6240\u306B\u8DB3\
    \u3057\u3053\u3080\u3002\u5408\u8A08 O(2^N)\n    int n3 = min(N, int(n1 + n2));\n\
    \    auto [H, W] = shape(n3);\n    FOR(i, H) FOR(j, W) CC[n3][i][j] += AA[n1][i][j]\
    \ * BB[n2][i][j];\n  }\n\n  FOR(n, N + 1) {\n    // inverse fft\n    auto &c =\
    \ CC[n];\n    auto [H, W] = shape(n);\n    FOR(i, H) ntt(c[i], true);\n    if\
    \ (H == 2) {\n      FOR(j, W) {\n        tie(c[0][j], c[1][j]) = mp(c[0][j] +\
    \ c[1][j], c[0][j] - c[1][j]);\n      }\n    }\n    mint coef = mint(1) / mint(H);\n\
    \    FOR(i, H) FOR(j, W) c[i][j] *= coef;\n  }\n\n  vc<mint> C(1 << N);\n  FOR(n,\
    \ N + 1) {\n    auto [H, W] = shape(n);\n    int x = (1 << n) & full_mask(N);\n\
    \    auto &c = CC[n];\n    FOR(j, W) {\n      C[x] = c[0][j];\n      if (H ==\
    \ 2) {\n        C[(1 << N) - x] = c[1][j];\n      }\n      x = (5 * x) & full_mask(N);\n\
    \    }\n  }\n  return C;\n}"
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
  path: mod/multiplicative_convolution_mod_2n.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/2_library_checker/convolution/mul_mod2n_convolution.test.cpp
documentation_of: mod/multiplicative_convolution_mod_2n.hpp
layout: document
redirect_from:
- /library/mod/multiplicative_convolution_mod_2n.hpp
- /library/mod/multiplicative_convolution_mod_2n.hpp.html
title: mod/multiplicative_convolution_mod_2n.hpp
---
