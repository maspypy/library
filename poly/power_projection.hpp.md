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
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: graph/count/count_labeled_biconnected.hpp
    title: graph/count/count_labeled_biconnected.hpp
  - icon: ':heavy_check_mark:'
    path: graph/count/count_labeled_bridgeless.hpp
    title: graph/count/count_labeled_bridgeless.hpp
  - icon: ':warning:'
    path: poly/2d/compositional_inverse_2d.hpp
    title: poly/2d/compositional_inverse_2d.hpp
  - icon: ':heavy_check_mark:'
    path: poly/compositional_inverse.hpp
    title: poly/compositional_inverse.hpp
  - icon: ':heavy_check_mark:'
    path: poly/schroder.hpp
    title: poly/schroder.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/compositional_inverset.test.cpp
    title: test/1_mytest/compositional_inverset.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_labeled_biconnected.test.cpp
    title: test/1_mytest/count_labeled_biconnected.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_labeled_bridgeless.test.cpp
    title: test/1_mytest/count_labeled_bridgeless.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/power_projection.test.cpp
    title: test/1_mytest/power_projection.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/compositional_inverse.test.cpp
    title: test/2_library_checker/polynomial/compositional_inverse.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/compositional_inverse_dmint.test.cpp
    title: test/2_library_checker/polynomial/compositional_inverse_dmint.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/3619.test.cpp
    title: test/3_yukicoder/3619.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/3621.test.cpp
    title: test/3_yukicoder/3621.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/power_projection.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/power_projection.hpp\n\
    \n#include \"mod/modint.hpp\"\n#include \"poly/convolution.hpp\"\n\ntemplate <typename\
    \ mint>\nvc<mint> power_projection_0_ntt(vc<mint> wt, vc<mint> f, int m) {\n \
    \ assert(len(f) == len(wt) && f[0] == mint(0));\n\n  int n = 1;\n  while (n <\
    \ len(f)) n *= 2;\n\n  for (auto& x : f) x = -x;\n  f.resize(n), wt.resize(n);\n\
    \  reverse(all(wt));\n  vc<mint>&P = wt, &Q = f;\n  P.resize(4 * n), Q.resize(4\
    \ * n);\n\n  vc<mint> W(n);\n  {\n    // bit reverse order\n    vc<int> btr(n);\n\
    \    int log = topbit(n);\n    FOR(i, 1, n) { btr[i] = (btr[i >> 1] >> 1) + ((i\
    \ & 1) << (log - 1)); }\n    int t = mint::ntt_info().fi;\n    mint r = mint::ntt_info().se;\n\
    \    mint dw = r.inverse().pow((1 << t) / (2 * n));\n    mint w = 1;\n    for\
    \ (auto& i : btr) {\n      W[i] = w, w *= dw;\n    }\n  }\n\n  int k = 1;\n  while\
    \ (n > 1) {\n    /*\n    FFT step\n    04.. -> 048c\n    15.. -> 159d\n    ....\
    \ -> 26ae\n    .... -> 37bf\n    */\n\n    auto doubling_y = [&](vc<mint>& A,\
    \ int l, int r) -> void {\n      mint z = W[k / 2].inverse();\n      vc<mint>\
    \ f(k);\n      FOR(i, l, r) {\n        FOR(j, k) f[j] = A[2 * n * j + i];\n  \
    \      ntt(f, 1);\n        mint r = 1;\n        FOR(j, 1, k) r *= z, f[j] *= r;\n\
    \        ntt(f, 0);\n        FOR(j, k) A[2 * n * (k + j) + i] = f[j];\n      }\n\
    \    };\n\n    auto FFT_x = [&](vc<mint>& A, int l, int r) -> void {\n      vc<mint>\
    \ f(2 * n);\n      FOR(j, l, r) {\n        move(A.begin() + 2 * n * j, A.begin()\
    \ + 2 * n * (j + 1), f.begin());\n        ntt(f, 0);\n        move(all(f), A.begin()\
    \ + 2 * n * j);\n      }\n    };\n\n    if (n <= k) {\n      doubling_y(P, 0,\
    \ n), doubling_y(Q, 1, n);\n      FFT_x(P, 0, 2 * k), FFT_x(Q, 0, 2 * k);\n  \
    \  } else {\n      FFT_x(P, 0, k), FFT_x(Q, 0, k);\n      doubling_y(P, 0, 2 *\
    \ n), doubling_y(Q, 0, 2 * n);\n    }\n    FOR(i, 2 * n * k) Q[i] += 1;\n    FOR(i,\
    \ 2 * n * k, 4 * n * k) Q[i] -= 1;\n\n    /*\n    048c -> 0248????\n    159d ->\
    \ ....????\n    26ae\n    37bf\n    */\n    vc<mint> F(2 * n), G(2 * n), f(n),\
    \ g(n);\n    FOR(j, 2 * k) {\n      move(P.begin() + 2 * n * j, P.begin() + 2\
    \ * n * j + 2 * n, F.begin());\n      move(Q.begin() + 2 * n * j, Q.begin() +\
    \ 2 * n * j + 2 * n, G.begin());\n      FOR(i, n) {\n        f[i] = W[i] * (F[2\
    \ * i] * G[2 * i + 1] - F[2 * i + 1] * G[2 * i]);\n        g[i] = G[2 * i] * G[2\
    \ * i + 1];\n      }\n      ntt(f, 1), ntt(g, 1);\n      fill(f.begin() + n /\
    \ 2, f.end(), mint(0));\n      fill(g.begin() + n / 2, g.end(), mint(0));\n  \
    \    move(all(f), P.begin() + n * j);\n      move(all(g), Q.begin() + n * j);\n\
    \    }\n    fill(P.begin() + 2 * n * k, P.end(), mint(0));\n    fill(Q.begin()\
    \ + 2 * n * k, Q.end(), mint(0));\n    FOR(j, 4 * k) Q[n * j] = 0;\n    n /= 2,\
    \ k *= 2;\n  }\n  FOR(i, k) P[i] = P[2 * i];\n  P.resize(k);\n  mint c = mint(1)\
    \ / mint(k);\n  for (auto& x : P) x *= c;\n  ntt(P, 1);\n  reverse(all(P));\n\
    \  P.resize(m + 1);\n  return P;\n}\n\n// \\sum_jwt[j][x^j]f^i \u3092 i=0,1,...,m\n\
    template <typename mint>\nvc<mint> power_projection_0_garner(vc<mint> wt, vc<mint>\
    \ f, int m) {\n  assert(len(f) == len(wt) && f[0] == mint(0));\n  int n = 1;\n\
    \  while (n < len(f)) n *= 2;\n  f.resize(n), wt.resize(n);\n  reverse(all(wt));\n\
    \n  constexpr u32 p[] = {167772161, 469762049, 754974721};\n  using mint0 = modint<p[0]>;\n\
    \  using mint1 = modint<p[1]>;\n  using mint2 = modint<p[2]>;\n  vc<mint0> W0(2\
    \ * n);\n  vc<mint1> W1(2 * n);\n  vc<mint2> W2(2 * n);\n  {\n    // bit reverse\
    \ order\n    vc<int> btr(2 * n);\n    int log = topbit(2 * n);\n    FOR(i, 2 *\
    \ n) { btr[i] = (btr[i >> 1] >> 1) + ((i & 1) << (log - 1)); }\n    {\n      int\
    \ t = mint0::ntt_info().fi;\n      mint0 r = mint0::ntt_info().se;\n      mint0\
    \ dw = r.inverse().pow((1 << t) / (4 * n));\n      mint0 w = 1;\n      for (auto&\
    \ i : btr) {\n        W0[i] = w, w *= dw;\n      }\n    }\n    {\n      int t\
    \ = mint1::ntt_info().fi;\n      mint1 r = mint1::ntt_info().se;\n      mint1\
    \ dw = r.inverse().pow((1 << t) / (4 * n));\n      mint1 w = 1;\n      for (auto&\
    \ i : btr) {\n        W1[i] = w, w *= dw;\n      }\n    }\n    {\n      int t\
    \ = mint2::ntt_info().fi;\n      mint2 r = mint2::ntt_info().se;\n      mint2\
    \ dw = r.inverse().pow((1 << t) / (4 * n));\n      mint2 w = 1;\n      for (auto&\
    \ i : btr) {\n        W2[i] = w, w *= dw;\n      }\n    }\n  }\n\n  int k = 1;\n\
    \  vc<mint> P(2 * n), Q(2 * n);\n  FOR(i, n) P[i] = wt[i], Q[i] = -f[i];\n\n \
    \ while (n > 1) {\n    vc<mint0> P0(4 * n * k), Q0(4 * n * k);\n    vc<mint1>\
    \ P1(4 * n * k), Q1(4 * n * k);\n    vc<mint2> P2(4 * n * k), Q2(4 * n * k);\n\
    \    FOR(i, 2 * n * k) P0[i] = P[i].val, Q0[i] = Q[i].val;\n    FOR(i, 2 * n *\
    \ k) P1[i] = P[i].val, Q1[i] = Q[i].val;\n    FOR(i, 2 * n * k) P2[i] = P[i].val,\
    \ Q2[i] = Q[i].val;\n    Q0[2 * n * k] = 1, Q1[2 * n * k] = 1, Q2[2 * n * k] =\
    \ 1;\n    ntt(P0, 0), ntt(Q0, 0), ntt(P1, 0), ntt(Q1, 0), ntt(P2, 0), ntt(Q2,\
    \ 0);\n    FOR(i, 2 * n * k) {\n      P0[i] = inv<mint0>(2) * W0[i] *\n      \
    \        (P0[2 * i] * Q0[2 * i + 1] - P0[2 * i + 1] * Q0[2 * i]);\n      Q0[i]\
    \ = Q0[2 * i] * Q0[2 * i + 1];\n      P1[i] = inv<mint1>(2) * W1[i] *\n      \
    \        (P1[2 * i] * Q1[2 * i + 1] - P1[2 * i + 1] * Q1[2 * i]);\n      Q1[i]\
    \ = Q1[2 * i] * Q1[2 * i + 1];\n      P2[i] = inv<mint2>(2) * W2[i] *\n      \
    \        (P2[2 * i] * Q2[2 * i + 1] - P2[2 * i + 1] * Q2[2 * i]);\n      Q2[i]\
    \ = Q2[2 * i] * Q2[2 * i + 1];\n    }\n    P0.resize(2 * n * k), Q0.resize(2 *\
    \ n * k);\n    P1.resize(2 * n * k), Q1.resize(2 * n * k);\n    P2.resize(2 *\
    \ n * k), Q2.resize(2 * n * k);\n    ntt(P0, 1), ntt(Q0, 1), ntt(P1, 1), ntt(Q1,\
    \ 1), ntt(P2, 1), ntt(Q2, 1);\n\n    constexpr i128 K = u128(p[0]) * p[1] * p[2];\n\
    \    auto get = [&](mint0 a, mint1 b, mint2 c) -> mint {\n      i128 x = CRT3<u128,\
    \ p[0], p[1], p[2]>(a.val, b.val, c.val);\n      i128 y = K - x;\n      return\
    \ (x < y ? mint(x) : -mint(y));\n    };\n\n    fill(all(P), mint(0));\n    fill(all(Q),\
    \ mint(0));\n    FOR(j, 2 * k) FOR(i, n / 2) {\n      int k = n * j + i;\n   \
    \   P[k] = get(P0[k], P1[k], P2[k]);\n      Q[k] = get(Q0[k], Q1[k], Q2[k]);\n\
    \    }\n    Q[0] = 0;\n    n /= 2, k *= 2;\n  }\n  vc<mint> F(k);\n  FOR(i, k)\
    \ F[i] = P[2 * i];\n  reverse(all(F));\n  F.resize(m + 1);\n  return F;\n}\n\n\
    // \\sum_j[x^j]f^i \u3092 i=0,1,...,m\ntemplate <typename mint>\nvc<mint> power_projection(vc<mint>\
    \ wt, vc<mint> f, int m) {\n  assert(len(f) == len(wt));\n  static_assert(!is_same_v<mint,\
    \ modint<2>>, \"use Bit_Array version for mod 2\");\n  if (f.empty()) {\n    return\
    \ vc<mint>(m + 1, mint(0));\n  }\n  if (f[0] != mint(0)) {\n    mint c = f[0];\n\
    \    f[0] = 0;\n    vc<mint> A = power_projection(wt, f, m);\n    FOR(p, m + 1)\
    \ A[p] *= fact_inv<mint>(p);\n    vc<mint> B(m + 1);\n    mint pow = 1;\n    FOR(q,\
    \ m + 1) B[q] = pow * fact_inv<mint>(q), pow *= c;\n    A = convolution<mint>(A,\
    \ B);\n    A.resize(m + 1);\n    FOR(i, m + 1) A[i] *= fact<mint>(i);\n    return\
    \ A;\n  }\n  if (mint::can_ntt()) {\n    return power_projection_0_ntt(wt, f,\
    \ m);\n  }\n  return power_projection_0_garner(wt, f, m);\n}\n"
  dependsOn:
  - mod/modint.hpp
  - mod/modint_common.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: poly/power_projection.hpp
  requiredBy:
  - graph/count/count_labeled_bridgeless.hpp
  - graph/count/count_labeled_biconnected.hpp
  - poly/2d/compositional_inverse_2d.hpp
  - poly/compositional_inverse.hpp
  - poly/schroder.hpp
  timestamp: '2027-01-02 12:50:00+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/3621.test.cpp
  - test/3_yukicoder/3619.test.cpp
  - test/1_mytest/count_labeled_bridgeless.test.cpp
  - test/1_mytest/power_projection.test.cpp
  - test/1_mytest/count_labeled_biconnected.test.cpp
  - test/1_mytest/compositional_inverset.test.cpp
  - test/2_library_checker/polynomial/compositional_inverse.test.cpp
  - test/2_library_checker/polynomial/compositional_inverse_dmint.test.cpp
documentation_of: poly/power_projection.hpp
layout: document
redirect_from:
- /library/poly/power_projection.hpp
- /library/poly/power_projection.hpp.html
title: poly/power_projection.hpp
---
