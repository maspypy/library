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
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: poly/2d/convolution2d.hpp
    title: poly/2d/convolution2d.hpp
  - icon: ':heavy_check_mark:'
    path: poly/2d/fps_exp_2d.hpp
    title: poly/2d/fps_exp_2d.hpp
  - icon: ':heavy_check_mark:'
    path: poly/2d/fps_inv_2d.hpp
    title: poly/2d/fps_inv_2d.hpp
  - icon: ':heavy_check_mark:'
    path: poly/2d/fps_log_2d.hpp
    title: poly/2d/fps_log_2d.hpp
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
    path: poly/fps_exp.hpp
    title: poly/fps_exp.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_log.hpp
    title: poly/fps_log.hpp
  - icon: ':heavy_check_mark:'
    path: poly/integrate.hpp
    title: poly/integrate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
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
    \  [Previous line repeated 1 more time]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include \"my_template.hpp\"\
    \n\n#include \"random/base.hpp\"\n#include \"mod/modint.hpp\"\n#include \"poly/2d/fps_exp_2d.hpp\"\
    \n#include \"poly/2d/fps_log_2d.hpp\"\n#include \"poly/2d/convolution2d.hpp\"\n\
    \nusing mint = modint998;\n\nvoid test() {\n  auto gen = [&](ll H, ll W) -> vvc<mint>\
    \ {\n    vv(mint, F, H, W);\n    FOR(i, H) FOR(j, W) F[i][j] = RNG(mint::get_mod());\n\
    \    F[0][0] = mint(0);\n    return F;\n  };\n\n  auto check = [&](ll H, ll W)\
    \ -> void {\n    {\n      auto F = gen(H, W);\n      auto G = fps_exp_2d<mint>(F);\n\
    \      auto L = fps_log_2d<mint>(G);\n      assert(L == F);\n    }\n    {\n  \
    \    auto F = gen(H, W);\n      auto G = fps_exp_2d<mint>(F);\n\n      vv(mint,\
    \ DF, H - 1, W);\n      vv(mint, DG, H - 1, W);\n      FOR(i, H - 1) FOR(j, W)\
    \ {\n        DF[i][j] = F[i + 1][j] * mint(i + 1);\n        DG[i][j] = G[i + 1][j]\
    \ * mint(i + 1);\n      }\n      G.resize(H - 1);\n      auto RHS = convolution2d<mint>(G,\
    \ DF, true);\n      assert(DG == RHS);\n    }\n  };\n\n  FOR(H, 1, 20) FOR(W,\
    \ 1, 20) { FOR(10) check(H, W); }\n\n  FOR(10) {\n    ll H = RNG(1, 500);\n  \
    \  ll W = RNG(1, 500);\n    check(H, W);\n  }\n}\n\nvoid solve() {\n  int a, b;\n\
    \  cin >> a >> b;\n  cout << a + b << \"\\n\";\n}\n\nsigned main() {\n  test();\n\
    \  solve();\n  return 0;\n}"
  dependsOn:
  - my_template.hpp
  - random/base.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - poly/2d/fps_exp_2d.hpp
  - poly/fps_exp.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/integrate.hpp
  - poly/differentiate.hpp
  - poly/count_terms.hpp
  - poly/2d/fps_log_2d.hpp
  - poly/2d/convolution2d.hpp
  - poly/2d/fps_inv_2d.hpp
  - poly/fps_inv.hpp
  - poly/fps_log.hpp
  isVerificationFile: true
  path: test/1_mytest/fps_exp_2d.test.cpp
  requiredBy: []
  timestamp: '2026-12-25 19:46:44+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/1_mytest/fps_exp_2d.test.cpp
layout: document
redirect_from:
- /verify/test/1_mytest/fps_exp_2d.test.cpp
- /verify/test/1_mytest/fps_exp_2d.test.cpp.html
title: test/1_mytest/fps_exp_2d.test.cpp
---
