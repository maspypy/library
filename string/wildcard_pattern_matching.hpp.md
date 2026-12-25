---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: mod/crt3.hpp
    title: mod/crt3.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint.hpp
    title: mod/modint.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint_common.hpp
    title: mod/modint_common.hpp
  - icon: ':heavy_check_mark:'
    path: poly/middle_product.hpp
    title: poly/middle_product.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2231.test.cpp
    title: test/3_yukicoder/2231.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/string/wildcard_pattern_matching.hpp
  bundledCode: "Traceback (most recent call last):\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/documentation/build.py\"\
    , line 71, in _render_source_code_stat\n    bundled_code = language.bundle(stat.path,\
    \ basedir=basedir, options={'include_paths': [basedir]}).decode()\n          \
    \         ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus.py\"\
    , line 187, in bundle\n    bundler.update(path)\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 401, in update\n    self.update(self._resolve(pathlib.Path(included), included_from=path))\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/string/wildcard_pattern_matching.hpp\n\
    #include \"mod/modint.hpp\"\n#include \"poly/ntt.hpp\"\n#include \"poly/middle_product.hpp\"\
    \n#include \"random/base.hpp\"\n\n// S \u304C\u9577\u3044\u65B9\u3067\u3001S \u304B\
    \u3089 T \u3092\u63A2\u3059\nvc<bool> wildcard_pattern_matching(string S, string\
    \ T, char WILD = '?') {\n  assert(WILD == '?');\n  using mint = modint998;\n\n\
    \  ll shift = RNG(0, mint::get_mod());\n\n  int N = len(S), M = len(T);\n  int\
    \ mi = 1024;\n  for (auto&& x: S)\n    if (x != '?') chmin(mi, x);\n  for (auto&&\
    \ x: T)\n    if (x != '?') chmin(mi, x);\n  vc<mint> f1(N), g1(M);\n  FOR(i, N)\
    \ f1[i] = (S[i] == '?' ? 0 : S[i] - mi + 1 + shift);\n  FOR(i, M) g1[i] = (T[i]\
    \ == '?' ? 0 : T[i] - mi + 1 + shift);\n  vc<mint> f2(N), f3(N), g2(M), g3(M);\n\
    \  FOR(i, N) f2[i] = f1[i] * f1[i], f3[i] = f2[i] * f1[i];\n  FOR(i, M) g2[i]\
    \ = g1[i] * g1[i], g3[i] = g2[i] * g1[i];\n  vc<mint> A = middle_product(f1, g3);\n\
    \  vc<mint> B = middle_product(f2, g2);\n  vc<mint> C = middle_product(f3, g1);\n\
    \  FOR(i, len(A)) A[i] = A[i] - B[i] - B[i] + C[i];\n  vc<bool> res(len(A));\n\
    \  FOR(i, len(res)) res[i] = A[i] == mint(0);\n  return res;\n}"
  dependsOn:
  - mod/modint.hpp
  - mod/modint_common.hpp
  - poly/ntt.hpp
  - poly/middle_product.hpp
  - mod/crt3.hpp
  - random/base.hpp
  isVerificationFile: false
  path: string/wildcard_pattern_matching.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/2231.test.cpp
documentation_of: string/wildcard_pattern_matching.hpp
layout: document
redirect_from:
- /library/string/wildcard_pattern_matching.hpp
- /library/string/wildcard_pattern_matching.hpp.html
title: string/wildcard_pattern_matching.hpp
---
