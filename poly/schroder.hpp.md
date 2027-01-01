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
    - https://github.com/maspypy/library/blob/main/poly/schroder.hpp
    - https://yukicoder.me/problems/no/3621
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
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/schroder.hpp\n\
    #include \"poly/composition.hpp\"\n#include \"poly/compositional_inverse.hpp\"\
    \n#include \"poly/fps_div.hpp\"\n\n// 0=[x^0]F, a=[x^1]F\n// [2,N) \u3067 a^i\
    \ != a\n// \u3053\u306E\u3068\u304D G, H \u306F\u4E92\u3044\u306B\u5408\u6210\u9006\
    \u3067\n// G(F(x))=aG(x), F(H(x))=H(ax)\n// https://yukicoder.me/problems/no/3621\n\
    template <typename mint>\nstruct Schroder {\n  int N;\n  vc<mint> F, G, H;\n \
    \ mint a;\n  vc<mint> pw;\n  Schroder(vc<mint> &F) : F(F) {\n    N = len(F);\n\
    \    a = (N <= 1 ? 1 : F[1]);\n    pw.resize(N + 1, 1);\n    FOR(i, N) pw[i +\
    \ 1] = pw[i] * a;\n    H.resize(2);\n    H[1] = 1;\n    while (len(H) < N) {\n\
    \      int m = len(H);\n      int M = min<int>(2 * m - 1, N);\n      H.resize(M);\n\
    \      vc<mint> f(M);\n      FOR(i, M) f[i] = F[i];\n      vc<mint> E = composition(f,\
    \ H);\n      E = {E.begin() + m, E.begin() + M};\n      vc<mint> den(M - m);\n\
    \      FOR(i, M - m) den[i] = H[i + 1] * pw[i] * (i + 1);\n      E = fps_div<mint>(E,\
    \ den);\n      FOR(i, M - m) E[i] /= pw[m + i] - a;\n      vc<mint> DH(M - m);\n\
    \      FOR(i, M - m) { DH[i] = H[i + 1] * (i + 1); }\n      E = convolution<mint>(E,\
    \ DH);\n      E.resize(M - m);\n      FOR(i, M - m) H[m + i] = E[i];\n    }\n\
    \    SHOW(H);\n    H.resize(N);\n    G = compositional_inverse(H);\n  }\n\n  //\
    \ F \u306E K \u56DE\u5408\u6210\n  vc<mint> iterated_composition(ll K) {\n   \
    \ mint c = a.pow(K);\n    vc<mint> g(N);\n    FOR(i, N) g[i] = G[i] * c;\n   \
    \ return composition(H, g);\n  }\n};"
  dependsOn:
  - poly/composition.hpp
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
  - poly/compositional_inverse.hpp
  - poly/differentiate.hpp
  - poly/fps_div.hpp
  - poly/count_terms.hpp
  - poly/fps_inv.hpp
  - poly/fps_pow.hpp
  - poly/fps_exp.hpp
  - poly/integrate.hpp
  - poly/fps_log.hpp
  - poly/power_projection.hpp
  isVerificationFile: false
  path: poly/schroder.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/3621.test.cpp
  - test/3_yukicoder/3619.test.cpp
documentation_of: poly/schroder.hpp
layout: document
redirect_from:
- /library/poly/schroder.hpp
- /library/poly/schroder.hpp.html
title: poly/schroder.hpp
---
