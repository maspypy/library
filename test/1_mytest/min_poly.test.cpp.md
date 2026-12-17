---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: linalg/blackbox/min_poly.hpp
    title: linalg/blackbox/min_poly.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/matrix_mul.hpp
    title: linalg/matrix_mul.hpp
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
    path: my_template.hpp
    title: my_template.hpp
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
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/poly_divmod.hpp
    title: poly/poly_divmod.hpp
  - icon: ':heavy_check_mark:'
    path: poly/poly_gcd.hpp
    title: poly/poly_gcd.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  - icon: ':heavy_check_mark:'
    path: seq/find_linear_rec.hpp
    title: seq/find_linear_rec.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/aplusb
    links:
    - https://judge.yosupo.jp/problem/aplusb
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
    \  [Previous line repeated 4 more times]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include \"my_template.hpp\"\
    \n\n#include \"mod/modint.hpp\"\n#include \"linalg/blackbox/min_poly.hpp\"\n#include\
    \ \"linalg/matrix_mul.hpp\"\n\nusing mint = modint998;\n\nvoid test() {\n  vc<tuple<int,\
    \ int, mint>> A;\n  A.eb(0, 0, 1);\n  A.eb(0, 1, 2);\n  A.eb(1, 0, 3);\n  A.eb(1,\
    \ 1, 4);\n  vc<mint> f = blackbox_min_poly<mint>(2, [&](vc<mint> f) -> vc<mint>\
    \ {\n    vc<mint> g(2);\n    for (auto& [a, b, c]: A) g[b] += f[a] * c;\n    return\
    \ g;\n  });\n  assert(f == vc<mint>({mint(-2), mint(-5), mint(1)}));\n\n  A.clear();\n\
    \  A.eb(0, 1, 1);\n  f = blackbox_min_poly<mint>(2, [&](vc<mint> f) -> vc<mint>\
    \ {\n    vc<mint> g(2);\n    for (auto& [a, b, c]: A) g[b] += f[a] * c;\n    return\
    \ g;\n  });\n  assert(f == vc<mint>({mint(0), mint(0), mint(1)}));\n\n  A.clear();\n\
    \  f = blackbox_min_poly<mint>(2, [&](vc<mint> f) -> vc<mint> {\n    vc<mint>\
    \ g(2);\n    for (auto& [a, b, c]: A) g[b] += f[a] * c;\n    return g;\n  });\n\
    \  assert(f == vc<mint>({mint(0), mint(1)}));\n\n  A.clear();\n  f = blackbox_min_poly<mint>(0,\
    \ [&](vc<mint> f) -> vc<mint> {\n    vc<mint> g(0);\n    for (auto& [a, b, c]:\
    \ A) g[b] += f[a] * c;\n    return g;\n  });\n  assert(f == vc<mint>({mint(1)}));\n\
    \n  A.clear();\n  A.eb(0, 1, 1);\n  A.eb(0, 2, 1);\n  A.eb(1, 2, 1);\n  f = blackbox_min_poly<mint>(3,\
    \ [&](vc<mint> f) -> vc<mint> {\n    vc<mint> g(3);\n    for (auto& [a, b, c]:\
    \ A) g[b] += f[a] * c;\n    return g;\n  });\n  assert(f == vc<mint>({mint(0),\
    \ mint(0), mint(0), mint(1)}));\n\n  A.clear();\n  f = blackbox_min_poly<mint>(3,\
    \ [&](vc<mint> a) -> vc<mint> {\n    vc<mint> b(3);\n    for (auto&& [i, j, x]:\
    \ A) b[j] += a[i] * x;\n    return b;\n  });\n  assert(f == vc<mint>({mint(0),\
    \ mint(1)}));\n\n  // random matrix\n  FOR(N, 1, 20) {\n    vv(mint, mat, N, N);\n\
    \    FOR(i, N) FOR(j, N) mat[i][j] = RNG(0, 998244353);\n    A.clear();\n    FOR(i,\
    \ N) FOR(j, N) A.eb(i, j, mat[i][j]);\n    f = blackbox_min_poly<mint>(N, [&](vc<mint>\
    \ a) -> vc<mint> {\n      vc<mint> b(N);\n      for (auto&& [i, j, x]: A) b[j]\
    \ += a[i] * x;\n      return b;\n    });\n    vv(mint, B, N, N);\n    FOR(i, N)\
    \ B[i][i] = 1;\n    vv(mint, C, N, N);\n    FOR(d, len(f)) {\n      FOR(i, N)\
    \ FOR(j, N) C[i][j] += f[d] * B[i][j];\n      B = matrix_mul(mat, B);\n    }\n\
    \    FOR(i, N) FOR(j, N) assert(C[i][j] == mint(0));\n  }\n}\n\nvoid solve() {\n\
    \  int a, b;\n  cin >> a >> b;\n  cout << a + b << \"\\n\";\n}\n\nsigned main()\
    \ {\n  test();\n  solve();\n  return 0;\n}"
  dependsOn:
  - my_template.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - linalg/blackbox/min_poly.hpp
  - seq/find_linear_rec.hpp
  - poly/poly_gcd.hpp
  - poly/poly_divmod.hpp
  - poly/fps_inv.hpp
  - poly/count_terms.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - random/base.hpp
  - linalg/matrix_mul.hpp
  isVerificationFile: true
  path: test/1_mytest/min_poly.test.cpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/1_mytest/min_poly.test.cpp
layout: document
redirect_from:
- /verify/test/1_mytest/min_poly.test.cpp
- /verify/test/1_mytest/min_poly.test.cpp.html
title: test/1_mytest/min_poly.test.cpp
---
