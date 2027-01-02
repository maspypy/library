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
  - icon: ':heavy_check_mark:'
    path: poly/poly_taylor_shift.hpp
    title: poly/poly_taylor_shift.hpp
  - icon: ':heavy_check_mark:'
    path: poly/transposed_ntt.hpp
    title: poly/transposed_ntt.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: graph/count/count_labeled_biconnected.hpp
    title: graph/count/count_labeled_biconnected.hpp
  - icon: ':heavy_check_mark:'
    path: graph/count/count_labeled_bridgeless.hpp
    title: graph/count/count_labeled_bridgeless.hpp
  - icon: ':warning:'
    path: poly/composition_sparse_f.hpp
    title: poly/composition_sparse_f.hpp
  - icon: ':heavy_check_mark:'
    path: poly/schroder.hpp
    title: poly/schroder.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/composition_1_minus_ex.test.cpp
    title: test/1_mytest/composition_1_minus_ex.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/composition_ex_minus_1.test.cpp
    title: test/1_mytest/composition_ex_minus_1.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/composition_log_1_minus_x.test.cpp
    title: test/1_mytest/composition_log_1_minus_x.test.cpp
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
    path: test/2_library_checker/polynomial/composition_dmint.test.cpp
    title: test/2_library_checker/polynomial/composition_dmint.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/composition_of_fps.test.cpp
    title: test/2_library_checker/polynomial/composition_of_fps.test.cpp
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
    - https://github.com/maspypy/library/blob/main/poly/composition.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/composition.hpp\n\
    \n#include \"poly/convolution.hpp\"\n#include \"poly/poly_taylor_shift.hpp\"\n\
    #include \"poly/transposed_ntt.hpp\"\n\ntemplate <typename mint>\nvc<mint> composition_old(vc<mint>&\
    \ Q, vc<mint>& P) {\n  int n = len(P);\n  assert(len(P) == len(Q));\n  int k =\
    \ 1;\n  while (k * k < n) ++k;\n  // compute powers of P\n  vv(mint, pow1, k +\
    \ 1);\n  pow1[0] = {1};\n  pow1[1] = P;\n  FOR3(i, 2, k + 1) {\n    pow1[i] =\
    \ convolution(pow1[i - 1], pow1[1]);\n    pow1[i].resize(n);\n  }\n  vv(mint,\
    \ pow2, k + 1);\n  pow2[0] = {1};\n  pow2[1] = pow1[k];\n  FOR3(i, 2, k + 1) {\n\
    \    pow2[i] = convolution(pow2[i - 1], pow2[1]);\n    pow2[i].resize(n);\n  }\n\
    \  vc<mint> ANS(n);\n  FOR(i, k + 1) {\n    vc<mint> f(n);\n    FOR(j, k) {\n\
    \      if (k * i + j < len(Q)) {\n        mint coef = Q[k * i + j];\n        FOR(d,\
    \ len(pow1[j])) f[d] += pow1[j][d] * coef;\n      }\n    }\n    f = convolution(f,\
    \ pow2[i]);\n    f.resize(n);\n    FOR(d, n) ANS[d] += f[d];\n  }\n  return ANS;\n\
    }\n\n// f(g(x)), O(Nlog^2N)\ntemplate <typename mint>\nvc<mint> composition_0_ntt(vc<mint>\
    \ f, vc<mint> g) {\n  assert(len(f) == len(g));\n  if (f.empty()) return {};\n\
    \  if (len(f) == 1) return f;\n\n  int n0 = len(f);\n  int n = 1;\n  while (n\
    \ < len(f)) n *= 2;\n  f.resize(n), g.resize(n);\n\n  vc<mint> W(n);\n  {\n  \
    \  // bit reverse order\n    vc<int> btr(n);\n    int log = topbit(n);\n    FOR(i,\
    \ n) { btr[i] = (btr[i >> 1] >> 1) + ((i & 1) << (log - 1)); }\n    int t = mint::ntt_info().fi;\n\
    \    mint r = mint::ntt_info().se;\n    mint dw = r.inverse().pow((1 << t) / (2\
    \ * n));\n    mint w = 1;\n    for (auto& i : btr) {\n      W[i] = w, w *= dw;\n\
    \    }\n  }\n\n  auto rec = [&](auto& rec, int n, int k, vc<mint>& Q) -> vc<mint>\
    \ {\n    if (n == 1) {\n      reverse(all(f));\n      transposed_ntt(f, 1);\n\
    \      mint c = mint(1) / mint(k);\n      for (auto& x : f) x *= c;\n      vc<mint>\
    \ p(4 * k);\n      FOR(i, k) p[2 * i] = f[i];\n      return p;\n    }\n    auto\
    \ doubling_y = [&](vc<mint>& A, int l, int r, bool t) -> void {\n      mint z\
    \ = W[k / 2].inverse();\n      vc<mint> f(k);\n      if (!t) {\n        FOR(i,\
    \ l, r) {\n          FOR(j, k) f[j] = A[2 * n * j + i];\n          ntt(f, 1);\n\
    \          mint r = 1;\n          FOR(j, 1, k) r *= z, f[j] *= r;\n          ntt(f,\
    \ 0);\n          FOR(j, k) A[2 * n * (k + j) + i] = f[j];\n        }\n      }\
    \ else {\n        FOR(i, l, r) {\n          FOR(j, k) f[j] = A[2 * n * (k + j)\
    \ + i];\n          transposed_ntt(f, 0);\n          mint r = 1;\n          FOR(j,\
    \ 1, k) r *= z, f[j] *= r;\n          transposed_ntt(f, 1);\n          FOR(j,\
    \ k) A[2 * n * j + i] += f[j];\n        }\n      }\n    };\n\n    auto FFT_x =\
    \ [&](vc<mint>& A, int l, int r, bool t) -> void {\n      vc<mint> f(2 * n);\n\
    \      if (!t) {\n        FOR(j, l, r) {\n          move(A.begin() + 2 * n * j,\
    \ A.begin() + 2 * n * (j + 1), f.begin());\n          ntt(f, 0);\n          move(all(f),\
    \ A.begin() + 2 * n * j);\n        }\n      } else {\n        FOR(j, l, r) {\n\
    \          move(A.begin() + 2 * n * j, A.begin() + 2 * n * (j + 1), f.begin());\n\
    \          transposed_ntt(f, 0);\n          move(all(f), A.begin() + 2 * n * j);\n\
    \        }\n      }\n    };\n\n    if (n <= k) doubling_y(Q, 1, n, 0), FFT_x(Q,\
    \ 0, 2 * k, 0);\n    if (n > k) FFT_x(Q, 0, k, 0), doubling_y(Q, 0, 2 * n, 0);\n\
    \n    FOR(i, 2 * n * k) Q[i] += 1;\n    FOR(i, 2 * n * k, 4 * n * k) Q[i] -= 1;\n\
    \n    vc<mint> nxt_Q(4 * n * k);\n    vc<mint> F(2 * n), G(2 * n), f(n), g(n);\n\
    \    FOR(j, 2 * k) {\n      move(Q.begin() + 2 * n * j, Q.begin() + 2 * n * j\
    \ + 2 * n, G.begin());\n      FOR(i, n) { g[i] = G[2 * i] * G[2 * i + 1]; }\n\
    \      ntt(g, 1);\n      move(g.begin(), g.begin() + n / 2, nxt_Q.begin() + n\
    \ * j);\n    }\n    FOR(j, 4 * k) nxt_Q[n * j] = 0;\n\n    vc<mint> p = rec(rec,\
    \ n / 2, k * 2, nxt_Q);\n    FOR_R(j, 2 * k) {\n      move(p.begin() + n * j,\
    \ p.begin() + n * j + n / 2, f.begin());\n      move(Q.begin() + 2 * n * j, Q.begin()\
    \ + 2 * n * j + 2 * n, G.begin());\n      fill(f.begin() + n / 2, f.end(), mint(0));\n\
    \      transposed_ntt(f, 1);\n      FOR(i, n) {\n        f[i] *= W[i];\n     \
    \   F[2 * i] = G[2 * i + 1] * f[i], F[2 * i + 1] = -G[2 * i] * f[i];\n      }\n\
    \      move(F.begin(), F.end(), p.begin() + 2 * n * j);\n    }\n    if (n <= k)\
    \ FFT_x(p, 0, 2 * k, 1), doubling_y(p, 0, n, 1);\n    if (n > k) doubling_y(p,\
    \ 0, 2 * n, 1), FFT_x(p, 0, k, 1);\n    return p;\n  };\n\n  vc<mint> Q(4 * n);\n\
    \  FOR(i, n) Q[i] = -g[i];\n\n  vc<mint> p = rec(rec, n, 1, Q);\n  p.resize(n);\n\
    \  reverse(all(p));\n  p.resize(n0);\n  return p;\n}\n\ntemplate <typename mint>\n\
    vc<mint> composition_0_garner(vc<mint> f, vc<mint> g) {\n  constexpr u32 ps[]\
    \ = {167772161, 469762049, 754974721};\n  using mint0 = modint<ps[0]>;\n  using\
    \ mint1 = modint<ps[1]>;\n  using mint2 = modint<ps[2]>;\n\n  auto rec = [&](auto&\
    \ rec, int n, int k, vc<mint> Q) -> vc<mint> {\n    if (n == 1) {\n      vc<mint>\
    \ p(2 * k);\n      reverse(all(f));\n      FOR(i, k) p[2 * i] = f[i];\n      return\
    \ p;\n    }\n    vc<mint0> Q0(4 * n * k), R0(4 * n * k), p0(4 * n * k);\n    vc<mint1>\
    \ Q1(4 * n * k), R1(4 * n * k), p1(4 * n * k);\n    vc<mint2> Q2(4 * n * k), R2(4\
    \ * n * k), p2(4 * n * k);\n    FOR(i, 2 * n * k) {\n      Q0[i] = Q[i].val, R0[i]\
    \ = (i % 2 == 0 ? Q[i].val : (-Q[i]).val);\n      Q1[i] = Q[i].val, R1[i] = (i\
    \ % 2 == 0 ? Q[i].val : (-Q[i]).val);\n      Q2[i] = Q[i].val, R2[i] = (i % 2\
    \ == 0 ? Q[i].val : (-Q[i]).val);\n    }\n    ntt(Q0, 0), ntt(Q1, 0), ntt(Q2,\
    \ 0), ntt(R0, 0), ntt(R1, 0), ntt(R2, 0);\n    FOR(i, 4 * n * k) Q0[i] *= R0[i],\
    \ Q1[i] *= R1[i], Q2[i] *= R2[i];\n    ntt(Q0, 1), ntt(Q1, 1), ntt(Q2, 1);\n \
    \   vc<mint> QQ(4 * n * k);\n    FOR(i, 4 * n * k) {\n      QQ[i] = CRT3<mint,\
    \ ps[0], ps[1], ps[2]>(Q0[i].val, Q1[i].val, Q2[i].val);\n    }\n    for (int\
    \ i = 0; i < 2 * n * k; i += 2) QQ[2 * n * k + i] += Q[i] + Q[i];\n    vc<mint>\
    \ nxt_Q(2 * n * k);\n    FOR(j, 2 * k) FOR(i, n / 2) {\n      nxt_Q[n * j + i]\
    \ = QQ[(2 * n) * j + (2 * i + 0)];\n    }\n\n    vc<mint> nxt_p = rec(rec, n /\
    \ 2, k * 2, nxt_Q);\n    vc<mint> pq(4 * n * k);\n    FOR(j, 2 * k) FOR(i, n /\
    \ 2) {\n      pq[(2 * n) * j + (2 * i + 1)] += nxt_p[n * j + i];\n    }\n\n  \
    \  vc<mint> p(2 * n * k);\n    FOR(i, 2 * n * k) { p[i] += pq[2 * n * k + i];\
    \ }\n    FOR(i, 4 * n * k) {\n      p0[i] += pq[i].val, p1[i] += pq[i].val, p2[i]\
    \ += pq[i].val;\n    }\n    transposed_ntt(p0, 1), transposed_ntt(p1, 1), transposed_ntt(p2,\
    \ 1);\n    FOR(i, 4 * n * k) p0[i] *= R0[i], p1[i] *= R1[i], p2[i] *= R2[i];\n\
    \    transposed_ntt(p0, 0), transposed_ntt(p1, 0), transposed_ntt(p2, 0);\n  \
    \  FOR(i, 2 * n * k) {\n      p[i] += CRT3<mint, ps[0], ps[1], ps[2]>(p0[i].val,\
    \ p1[i].val, p2[i].val);\n    }\n    return p;\n  };\n  assert(len(f) == len(g));\n\
    \  int n = 1;\n  while (n < len(f)) n *= 2;\n  int out_len = len(f);\n  f.resize(n),\
    \ g.resize(n);\n  int k = 1;\n  vc<mint> Q(2 * n);\n  FOR(i, n) Q[i] = -g[i];\n\
    \  vc<mint> p = rec(rec, n, k, Q);\n\n  vc<mint> output(n);\n  FOR(i, n) output[i]\
    \ = p[i];\n  reverse(all(output));\n  output.resize(out_len);\n  return output;\n\
    }\n\ntemplate <typename mint>\nvc<mint> composition(vc<mint> f, vc<mint> g) {\n\
    \  assert(len(f) == len(g));\n  if (f.empty()) return {};\n  if (len(f) == 1)\
    \ return f;\n  // [x^0]g=0 \u306B\u5E30\u7740\u3057\u3066\u304A\u304F\n  if (g[0]\
    \ != mint(0)) {\n    f = poly_taylor_shift<mint>(f, g[0]);\n    g[0] = 0;\n  }\n\
    \  if (mint::can_ntt()) {\n    return composition_0_ntt(f, g);\n  }\n  return\
    \ composition_0_garner(f, g);\n}\n"
  dependsOn:
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/poly_taylor_shift.hpp
  - mod/power_table.hpp
  - nt/prime_table.hpp
  - poly/transposed_ntt.hpp
  isVerificationFile: false
  path: poly/composition.hpp
  requiredBy:
  - graph/count/count_labeled_bridgeless.hpp
  - graph/count/count_labeled_biconnected.hpp
  - poly/schroder.hpp
  - poly/composition_sparse_f.hpp
  timestamp: '2027-01-02 12:50:00+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/3621.test.cpp
  - test/3_yukicoder/3619.test.cpp
  - test/1_mytest/composition_log_1_minus_x.test.cpp
  - test/1_mytest/count_labeled_bridgeless.test.cpp
  - test/1_mytest/composition_ex_minus_1.test.cpp
  - test/1_mytest/composition_1_minus_ex.test.cpp
  - test/1_mytest/count_labeled_biconnected.test.cpp
  - test/1_mytest/compositional_inverset.test.cpp
  - test/2_library_checker/polynomial/composition_of_fps.test.cpp
  - test/2_library_checker/polynomial/composition_dmint.test.cpp
documentation_of: poly/composition.hpp
layout: document
redirect_from:
- /library/poly/composition.hpp
- /library/poly/composition.hpp.html
title: poly/composition.hpp
---
