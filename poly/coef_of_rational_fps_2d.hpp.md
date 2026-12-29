---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: linalg/transpose.hpp
    title: linalg/transpose.hpp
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
    path: poly/fps_div.hpp
    title: poly/fps_div.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy:
  - icon: ':warning:'
    path: test/6_pending_ai_test/coef_of_rational_fps_2d_general_denominator.cpp
    title: test/6_pending_ai_test/coef_of_rational_fps_2d_general_denominator.cpp
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://atcoder.jp/contests/agc058/tasks/agc058_d
    - https://atcoder.jp/contests/nadafes2022_day2/tasks/nadafes2022_day2_p
    - https://github.com/maspypy/library/blob/main/poly/coef_of_rational_fps_2d.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/coef_of_rational_fps_2d.hpp\n\
    #include \"poly/convolution.hpp\"\n#include \"poly/fps_div.hpp\"\n#include \"\
    linalg/transpose.hpp\"\n\n// P, Q \u304C x \u306B\u3064\u3044\u3066 O(1) \u6B21\
    \u3067\u3042\u308B\u3068\u3059\u308B\n// ANS(x) = [y^N]P/Q \u3092 M \u6B21\u307E\
    \u3067\n// https://atcoder.jp/contests/nadafes2022_day2/tasks/nadafes2022_day2_p\n\
    // (2^n,2^m) \u6B21\u304C\u305F\u304F\u3055\u3093\u51FA\u3066\u304D\u3066\u3044\
    \u308B\u3068\u5B9A\u6570\u500D\u304C\u3072\u3069\u304F\u306A\u3063\u3066\u3057\
    \u307E\u3046\ntemplate <typename mint>\nvc<mint> coef_of_rational_fps_2d(vvc<mint>\
    \ P, vvc<mint> Q, int N, int M) {\n  int m = max(len(P[0]) - 1, len(Q[0]) - 1);\n\
    \  chmin(m, N);\n  FOR(i, len(P)) P[i].resize(m + 1);\n  FOR(i, len(Q)) Q[i].resize(m\
    \ + 1);\n  if (len(P) > M + 1) P.resize(M + 1);\n  if (len(Q) > M + 1) Q.resize(M\
    \ + 1);\n  while (len(P) < len(Q)) P.eb(vc<mint>(m + 1));\n  while (len(Q) < len(P))\
    \ Q.eb(vc<mint>(m + 1));\n\n  // P(y)Q(-y) \u306E\u7279\u5B9A\u306E parity, Q(y)Q(-y)\
    \ \u306E\u5076\u6570\u6B21\u3092\u53D6\u308A\u51FA\u3059\n  while (N > 0) {\n\
    \    if (len(P[0]) > N + 1) FOR(i, len(P)) P[i].resize(N + 1);\n    if (len(Q[0])\
    \ > N + 1) FOR(i, len(Q)) Q[i].resize(N + 1);\n    if (len(P) > M + 1) P.resize(M\
    \ + 1);\n    if (len(Q) > M + 1) Q.resize(M + 1);\n\n    int H = len(P), W = len(P[0]);\n\
    \    assert(len(Q) == H && len(Q[0]) == W);\n    // (H,W) and (H,W)\n    // (i,j)\
    \ -> 2Wi + j\n    ll L = 1;\n    while (L < 4 * H * W) L *= 2;\n    vc<mint> F(L),\
    \ G(L);\n    FOR(i, H) FOR(j, W) F[2 * W * i + j] = P[i][j];\n    FOR(i, H) FOR(j,\
    \ W) G[2 * W * i + j] = Q[i][j];\n\n    int parity = N & 1;\n\n    ntt(F, false);\n\
    \    ntt(G, false);\n    FOR(i, L / 2) F[2 * i + 0] *= G[2 * i + 1], F[2 * i +\
    \ 1] *= G[2 * i + 0];\n    FOR(i, L / 2) G[i] = G[2 * i + 0] * G[2 * i + 1];\n\
    \    G.resize(L / 2);\n    ntt(F, true); // \u3055\u307C\u308A\n    ntt(G, true);\n\
    \n    vv(mint, nxtP, 2 * H - 1, W);\n    vv(mint, nxtQ, 2 * H - 1, W);\n    FOR(i,\
    \ 2 * H - 1) FOR(j, W) { nxtP[i][j] = F[2 * W * i + (2 * j + parity)]; }\n   \
    \ FOR(i, 2 * H - 1) FOR(j, W) { nxtQ[i][j] = G[W * i + j]; }\n    swap(P, nxtP),\
    \ swap(Q, nxtQ);\n    N /= 2;\n  }\n  vc<mint> f(M + 1), g(M + 1);\n  FOR(i, M\
    \ + 1) if (i < len(P)) f[i] = P[i][0];\n  FOR(i, M + 1) if (i < len(Q)) g[i] =\
    \ Q[i][0];\n  return fps_div<mint>(f, g);\n}\n\n/*\n[y^N] F(x,y)/G(x,y) \u3092\
    \ [x^M] \u307E\u3067\u3002\n[y^0] G = 1 \u3092\u4EEE\u5B9A\u3057\u3066\u3044\u308B\
    \u3002\ndeg G = (3, 1) \u306E (N,M)=(3\xD710^6,10^6) \u3067 400 ms \u306E\u5B9F\
    \u7E3E\u304C\u3042\u308B\u304C\u3001\u304B\u306A\u308A\u758E\u3060\u304B\u3089\
    \u304B\u3082\u3002\nhttps://atcoder.jp/contests/agc058/tasks/agc058_d\n*/\ntemplate\
    \ <typename mint>\nvc<mint> coef_of_rational_fps_2d_old(vector<vector<mint>> F,\
    \ vector<vector<mint>> G, int N, int M) {\n  using poly = vc<mint>;\n  assert(G[0][0]\
    \ == mint(1));\n  F = transpose(F), G = transpose(G);\n  FOR(j, 1, len(G[0]))\
    \ assert(G[0][j] == mint(0));\n\n  // x^N mod reverse(G) \u3092\u8A08\u7B97\u3059\
    \u308B\n  int m = len(G) - 1;\n\n  auto add_at = [&](poly& f, int i, mint x) ->\
    \ void {\n    if (len(f) <= i) f.resize(i + 1);\n    f[i] += x;\n  };\n\n  auto\
    \ simplify = [&](poly& f) -> void {\n    if (len(f) >= M + 1) f.resize(M + 1);\n\
    \    while (len(f) && f.back() == mint(0)) f.pop_back();\n  };\n\n  auto dfs =\
    \ [&](auto& dfs, int n) -> vc<poly> {\n    if (n == 0) { return {poly({mint(1)})};\
    \ }\n    vc<poly> f = dfs(dfs, n / 2);\n    // 2 \u4E57\u3057\u305F\u3044\n  \
    \  int nf = 0;\n    FOR(i, len(f)) chmax(nf, len(f[i]));\n    int K = 1;\n   \
    \ while (K < 2 * nf) K *= 2;\n    FOR(i, len(f)) {\n      f[i].resize(K);\n  \
    \    ntt(f[i], 0);\n    }\n    vc<poly> g(2 * len(f) - 1);\n    FOR(i, 2 * len(f)\
    \ - 1) g[i].resize(K);\n    FOR(i, len(f)) FOR(j, len(f)) { FOR(k, K) g[i + j][k]\
    \ += f[i][k] * f[j][k]; }\n    FOR(i, len(g)) ntt(g[i], 1);\n    swap(f, g);\n\
    \n    if (n % 2 == 1) { f.insert(f.begin(), poly({})); }\n    FOR_R(i, m, len(f))\
    \ {\n      FOR(j, 1, m + 1) {\n        FOR(ny, len(G[j])) {\n          mint cf\
    \ = -G[j][ny];\n          if (cf == mint(0)) continue;\n          FOR(k, len(f[i]))\
    \ {\n            mint& x = f[i][k];\n            if (x == mint(0)) continue;\n\
    \            add_at(f[i - j], k + ny, cf * x);\n          }\n        }\n     \
    \ }\n    }\n    f.resize(m);\n    FOR(i, m) simplify(f[i]);\n    return f;\n \
    \ };\n\n  vc<poly> h = dfs(dfs, N);\n  // \u7DDA\u5F62\u6F38\u5316\u5F0F\u306E\
    \u6700\u521D\u306E\u65B9\u3092\u6C42\u3081\u308B\n  vc<poly> A(m);\n  FOR(i, m)\
    \ {\n    A[i] = (i < len(F) ? F[i] : poly());\n    FOR(j, 1, i + 1) {\n      int\
    \ k = i - j;\n      poly tmp = convolution(A[k], G[j]);\n      FOR(t, len(tmp))\
    \ { add_at(A[i], t, -tmp[t]); }\n    }\n  }\n\n  vc<mint> res(M + 1);\n  FOR(i,\
    \ m) {\n    vc<mint> f = convolution(h[i], A[i]);\n    f.resize(M + 1);\n    FOR(i,\
    \ len(f)) add_at(res, i, f[i]);\n  }\n  return res;\n}"
  dependsOn:
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/fps_div.hpp
  - poly/count_terms.hpp
  - poly/fps_inv.hpp
  - linalg/transpose.hpp
  isVerificationFile: false
  path: poly/coef_of_rational_fps_2d.hpp
  requiredBy:
  - test/6_pending_ai_test/coef_of_rational_fps_2d_general_denominator.cpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: poly/coef_of_rational_fps_2d.hpp
layout: document
redirect_from:
- /library/poly/coef_of_rational_fps_2d.hpp
- /library/poly/coef_of_rational_fps_2d.hpp.html
title: poly/coef_of_rational_fps_2d.hpp
---
