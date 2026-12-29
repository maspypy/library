---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: graph/count/count_labeled_connected.hpp
    title: graph/count/count_labeled_connected.hpp
  - icon: ':heavy_check_mark:'
    path: graph/count/count_labeled_undirected.hpp
    title: graph/count/count_labeled_undirected.hpp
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
    path: poly/composition.hpp
    title: poly/composition.hpp
  - icon: ':heavy_check_mark:'
    path: poly/compositional_inverse.hpp
    title: poly/compositional_inverse.hpp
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
    path: poly/poly_taylor_shift.hpp
    title: poly/poly_taylor_shift.hpp
  - icon: ':heavy_check_mark:'
    path: poly/power_projection.hpp
    title: poly/power_projection.hpp
  - icon: ':heavy_check_mark:'
    path: poly/transposed_ntt.hpp
    title: poly/transposed_ntt.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_labeled_bridgeless.test.cpp
    title: test/1_mytest/count_labeled_bridgeless.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://atcoder.jp/contests/ttpc2023/tasks/ttpc2023_p
    - https://github.com/maspypy/library/blob/main/graph/count/count_labeled_bridgeless.hpp
    - https://oeis.org/A095983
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
    \  [Previous line repeated 2 more times]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/graph/count/count_labeled_bridgeless.hpp\n\
    #include \"graph/count/count_labeled_connected.hpp\"\n#include \"poly/compositional_inverse.hpp\"\
    \n#include \"poly/composition.hpp\"\n#include \"poly/fps_exp.hpp\"\n#include \"\
    poly/fps_pow.hpp\"\n\n// \u6A4B\u306E\u306A\u3044\u9023\u7D50\u30B0\u30E9\u30D5\
    \n// https://oeis.org/A095983\n// N=1: 1\n// O(Nlog^2N)\n// https://atcoder.jp/contests/ttpc2023/tasks/ttpc2023_p\n\
    template <typename mint>\nvc<mint> count_labeled_bridgeless(int N) {\n  vc<mint>\
    \ C = count_labeled_connected<mint>(N);\n  FOR(i, N + 1) C[i] *= fact_inv<mint>(i);\n\
    \n  vc<mint> D(N + 1);\n  FOR(i, N + 1) D[i] = mint(i) * C[i];\n\n  vc<mint> E\
    \ = fps_exp(D);\n  E.insert(E.begin(), mint(0));\n  E.pop_back();\n\n  // D(x)=B(E(x))\n\
    \  vc<mint> IE = compositional_inverse(E);\n  vc<mint> B = composition(D, IE);\n\
    \n  vc<mint> A(N + 1);\n  FOR(i, 1, N + 1) A[i] = B[i] * inv<mint>(i);\n\n  FOR(i,\
    \ 1, N + 1) A[i] *= fact<mint>(i);\n  return A;\n}\n\n// https://oeis.org/A095983\n\
    // N \u3067\u306E\u5024\u306E\u307F, O(NlogN)\ntemplate <typename mint>\nmint\
    \ count_labeled_bridgeless_single(int N) {\n  if (N == 0) return 0;\n  vc<mint>\
    \ C = count_labeled_connected<mint>(N);\n  FOR(i, N + 1) C[i] *= fact_inv<mint>(i);\n\
    \n  vc<mint> D(N + 1);\n  FOR(i, N + 1) D[i] = mint(i) * C[i];\n\n  vc<mint> E\
    \ = fps_exp(D);\n  E.insert(E.begin(), mint(0));\n  E.pop_back();\n\n  // D(x)=B(E(x))\n\
    \  // [x^N]B(x) \u3092\u6C42\u3081\u305F\u3044\n  // Lagrange Inversion\n  //\
    \ N[x^N]D(IE(x))=[x^{-1}]D'(x)E(x)^{-N}\n  // =[x^{N-1}]D'(x)(E(x)/x)^{-N}\n\n\
    \  E.erase(E.begin());\n  E = fps_pow_1<mint>(E, -N);\n  D = differentiate(D);\n\
    \  mint ANS = 0;\n  FOR(i, N) ANS += D[i] * E[N - 1 - i];\n  ANS *= inv<mint>(N);\n\
    \n  // [x^N]B(x) \u304C\u51FA\u305F\n  ANS *= inv<mint>(N);\n  ANS *= fact<mint>(N);\n\
    \  return ANS;\n}"
  dependsOn:
  - graph/count/count_labeled_connected.hpp
  - graph/count/count_labeled_undirected.hpp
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
  - poly/compositional_inverse.hpp
  - poly/differentiate.hpp
  - poly/fps_div.hpp
  - poly/fps_pow.hpp
  - poly/fps_exp.hpp
  - poly/integrate.hpp
  - poly/power_projection.hpp
  - poly/composition.hpp
  - poly/poly_taylor_shift.hpp
  - mod/power_table.hpp
  - nt/prime_table.hpp
  - poly/transposed_ntt.hpp
  isVerificationFile: false
  path: graph/count/count_labeled_bridgeless.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/count_labeled_bridgeless.test.cpp
documentation_of: graph/count/count_labeled_bridgeless.hpp
layout: document
redirect_from:
- /library/graph/count/count_labeled_bridgeless.hpp
- /library/graph/count/count_labeled_bridgeless.hpp.html
title: graph/count/count_labeled_bridgeless.hpp
---
