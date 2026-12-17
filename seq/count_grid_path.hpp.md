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
    path: poly/middle_product.hpp
    title: poly/middle_product.hpp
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
    - https://github.com/maspypy/library/blob/main/seq/count_grid_path.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/seq/count_grid_path.hpp\n\
    #include \"poly/convolution.hpp\"\n#include \"poly/middle_product.hpp\"\n\n//\
    \ i \u884C\u76EE\u306B A[i] \u500B\u306E\u30BB\u30EB\u304C\u3042\u308B. cell(0,0)\
    \ -> cell(n-1,m-1) \u306E\u30D1\u30B9\u3092\u6570\u3048\u308B\n// 0<=x[i]<A[i]\u304B\
    \u3064x[N-1]=A[N-1] \u3068\u306A\u308B\u5358\u8ABF\u5897\u52A0\u5217\u3068\u3044\
    \u3063\u3066\u3082\u3088\u3044\n// O((n+m)log^2(n+m))\ntemplate <typename mint>\n\
    mint count_grid_path(vc<int> A) {\n  int N = len(A);\n  assert(N >= 1);\n  FOR(i,\
    \ N - 1) assert(A[i] <= A[i + 1]);\n\n  string S;\n  FOR(i, N) {\n    ll pre =\
    \ (i == 0 ? 0 : A[i - 1]);\n    FOR(A[i] - pre) S += 'Y';\n    S += 'X';\n  }\n\
    \n  using poly = vc<mint>;\n\n  auto calc_rect = [&](poly FX, poly FY) -> pair<poly,\
    \ poly> {\n    if (len(FX) == 0 || len(FY) == 0) return {FX, FY};\n    int NX\
    \ = len(FX), NY = len(FY);\n    vc<mint> GX(NX), GY(NY);\n    {\n      vc<mint>\
    \ f(NX);\n      FOR(i, NX) f[i] = C<mint>(NY - 1 + i, i);\n      f = convolution(f,\
    \ FX);\n      FOR(i, NX) GX[i] += f[i];\n    }\n    {\n      vc<mint> f(NY);\n\
    \      FOR(i, NY) f[i] = C<mint>(NX - 1 + i, i);\n      f = convolution(f, FY);\n\
    \      FOR(i, NY) GY[i] += f[i];\n    }\n    {\n      reverse(all(FX));\n    \
    \  FOR(i, NX) FX[i] *= fact_inv<mint>(i);\n      vc<mint> f(NX + NY - 1);\n  \
    \    FOR(i, NX + NY - 1) f[i] = fact<mint>(i);\n      f = middle_product(f, FX);\n\
    \      FOR(j, NY) GY[j] += f[j] * fact_inv<mint>(j);\n    }\n    {\n      reverse(all(FY));\n\
    \      FOR(i, NY) FY[i] *= fact_inv<mint>(i);\n      vc<mint> f(NX + NY - 1);\n\
    \      FOR(i, NX + NY - 1) f[i] = fact<mint>(i);\n      f = middle_product(f,\
    \ FY);\n      FOR(j, NX) GX[j] += f[j] * fact_inv<mint>(j);\n    }\n    return\
    \ {GX, GY};\n  };\n\n  auto dfs = [&](auto& dfs, string S, poly FX, poly FY) ->\
    \ pair<poly, poly> {\n    if (len(S) == 1) return {FX, FY};\n    int n = len(S);\n\
    \    string S1 = {S.begin(), S.begin() + n / 2};\n    string S2 = {S.begin() +\
    \ n / 2, S.end()};\n    int x1 = count(all(S1), 'X');\n    int y1 = count(all(S1),\
    \ 'Y');\n    int x2 = count(all(S2), 'X');\n    int y2 = count(all(S2), 'Y');\n\
    \    assert(len(FX) == x1 + x2 && len(FY) == y1 + y2);\n    vc<mint> FX1 = {FX.begin(),\
    \ FX.begin() + x1};\n    vc<mint> FX2 = {FX.begin() + x1, FX.end()};\n    vc<mint>\
    \ FY1 = {FY.begin(), FY.begin() + y1};\n    vc<mint> FY2 = {FY.begin() + y1, FY.end()};\n\
    \    tie(FX1, FY1) = dfs(dfs, S1, FX1, FY1);\n    tie(FX2, FY1) = calc_rect(FX2,\
    \ FY1);\n    tie(FX2, FY2) = dfs(dfs, S2, FX2, FY2);\n    FX1.insert(FX1.end(),\
    \ all(FX2));\n    FY1.insert(FY1.end(), all(FY2));\n    return {FX1, FY1};\n \
    \ };\n\n  poly FX(count(all(S), 'X'));\n  poly FY(count(all(S), 'Y'));\n  FY[0]\
    \ = 1;\n  tie(FX, FY) = dfs(dfs, S, FX, FY);\n  return FY.back();\n}\n"
  dependsOn:
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/middle_product.hpp
  isVerificationFile: false
  path: seq/count_grid_path.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: seq/count_grid_path.hpp
layout: document
redirect_from:
- /library/seq/count_grid_path.hpp
- /library/seq/count_grid_path.hpp.html
title: seq/count_grid_path.hpp
---
