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
    path: poly/differentiate.hpp
    title: poly/differentiate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_div.hpp
    title: poly/fps_div.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_exp.hpp
    title: poly/fps_exp.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_log.hpp
    title: poly/fps_log.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_pow.hpp
    title: poly/fps_pow.hpp
  - icon: ':heavy_check_mark:'
    path: poly/integrate.hpp
    title: poly/integrate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/power_projection.hpp
    title: poly/power_projection.hpp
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
    - https://github.com/maspypy/library/blob/main/poly/compositional_inverse.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/compositional_inverse.hpp\n\
    #include \"poly/differentiate.hpp\"\n// #include \"poly/composition.hpp\"\n#include\
    \ \"poly/fps_div.hpp\"\n#include \"poly/fps_pow.hpp\"\n#include \"poly/power_projection.hpp\"\
    \n\n// O(N^2)\n// template <typename mint>\n// vc<mint> compositional_inverse_old(const\
    \ vc<mint>& F) {\n//   const int N = len(F);\n//   if (N == 0) return {};\n//\
    \   assert(F[0] == mint(0));\n//   if (N == 1) return F;\n//   assert(F[0] ==\
    \ mint(0) && F[1] != mint(0));\n//   vc<mint> DF = differentiate(F);\n\n//   vc<mint>\
    \ G(2);\n//   G[1] = mint(1) / F[1];\n//   while (len(G) < N) {\n//     // G:=\
    \ G(x)-(F(G(x))-x)/DF(G(x))\n//     int n = len(G);\n//     vc<mint> G1, G2;\n\
    //     {\n//       vc<mint> FF(2 * n), GG(2 * n), DFF(n);\n//       FOR(i, min<int>(len(F),\
    \ 2 * n)) FF[i] = F[i];\n//       FOR(i, min<int>(len(DF), n)) DFF[i] = DF[i];\n\
    //       FOR(i, n) GG[i] = G[i];\n//       G1 = composition(FF, GG);\n//     \
    \  G2 = composition(DFF, G);\n//     }\n//     G1 = {G1.begin() + n, G1.end()};\n\
    //     G1 = fps_div(G1, G2);\n//     G.resize(2 * n);\n//     FOR(i, n) G[n +\
    \ i] -= G1[i];\n//   }\n//   G.resize(N);\n//   return G;\n// }\n\ntemplate <typename\
    \ mint>\nvc<mint> compositional_inverse(vc<mint> f) {\n  const int n = len(f)\
    \ - 1;\n  if (n == -1) return {};\n  assert(f[0] == mint(0));\n  if (n == 0) return\
    \ f;\n  assert(f[1] != mint(0));\n  mint c = f[1];\n  mint ic = c.inverse();\n\
    \  for (auto& x : f) x *= ic;\n  vc<mint> wt(n + 1);\n  wt[n] = 1;\n\n  vc<mint>\
    \ A = power_projection<mint>(wt, f, n);\n  vc<mint> g(n);\n  FOR(i, 1, n + 1)\
    \ g[n - i] = mint(n) * A[i] * inv<mint>(i);\n  g = fps_pow_1<mint>(g, -inv<mint>(n));\n\
    \  g.insert(g.begin(), 0);\n\n  mint pow = 1;\n  FOR(i, len(g)) g[i] *= pow, pow\
    \ *= ic;\n  return g;\n}\n\n// G->F(G), G->DF(G) \u3092\u4E0E\u3048\u308B\n//\
    \ len(G) \u307E\u3067\u6C42\u3081\u308B. len(F) \u307E\u3067\u6C42\u3081\u3066\
    \u3082\u3044\u3044\u3088.\n// \u8A08\u7B97\u91CF\u306F\u5408\u6210\u3068\u3060\
    \u3044\u305F\u3044\u540C\u7B49\ntemplate <typename mint, typename F1, typename\
    \ F2>\nvc<mint> compositional_inverse(const vc<mint>& F, F1 comp_F, F2 comp_DF)\
    \ {\n  const int N = len(F);\n  assert(N <= 0 || F[0] == mint(0));\n  assert(N\
    \ <= 1 || F[1] != mint(0));\n\n  vc<mint> G(2);\n  G[1] = mint(1) / F[1];\n  while\
    \ (len(G) < N) {\n    int n = len(G);\n    // G:= G(x)-(F(G(x))-x)/DF(G(x))\n\
    \    vc<mint> G2 = comp_DF(G);\n    G.resize(2 * n);\n    vc<mint> G1 = comp_F(G);\n\
    \    G1 = {G1.begin() + n, G1.end()};\n    G1 = fps_div(G1, G2);\n    FOR(i, n)\
    \ G[n + i] -= G1[i];\n  }\n  G.resize(N);\n  return G;\n}\n"
  dependsOn:
  - poly/differentiate.hpp
  - poly/fps_div.hpp
  - poly/count_terms.hpp
  - poly/fps_inv.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/fps_pow.hpp
  - poly/fps_exp.hpp
  - poly/integrate.hpp
  - poly/fps_log.hpp
  - poly/power_projection.hpp
  isVerificationFile: false
  path: poly/compositional_inverse.hpp
  requiredBy:
  - poly/schroder.hpp
  - poly/2d/compositional_inverse_2d.hpp
  - graph/count/count_labeled_bridgeless.hpp
  - graph/count/count_labeled_biconnected.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/3619.test.cpp
  - test/3_yukicoder/3621.test.cpp
  - test/1_mytest/count_labeled_biconnected.test.cpp
  - test/1_mytest/count_labeled_bridgeless.test.cpp
  - test/1_mytest/compositional_inverset.test.cpp
  - test/2_library_checker/polynomial/compositional_inverse.test.cpp
  - test/2_library_checker/polynomial/compositional_inverse_dmint.test.cpp
documentation_of: poly/compositional_inverse.hpp
layout: document
redirect_from:
- /library/poly/compositional_inverse.hpp
- /library/poly/compositional_inverse.hpp.html
title: poly/compositional_inverse.hpp
---
