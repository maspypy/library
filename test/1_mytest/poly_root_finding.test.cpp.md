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
    path: poly/convolution.hpp
    title: poly/convolution.hpp
  - icon: ':heavy_check_mark:'
    path: poly/convolution_all.hpp
    title: poly/convolution_all.hpp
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
    path: poly/find_roots_of_polynomial.hpp
    title: poly/find_roots_of_polynomial.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt_doubling.hpp
    title: poly/ntt_doubling.hpp
  - icon: ':heavy_check_mark:'
    path: poly/poly_divmod.hpp
    title: poly/poly_divmod.hpp
  - icon: ':heavy_check_mark:'
    path: poly/poly_gcd.hpp
    title: poly/poly_gcd.hpp
  - icon: ':heavy_check_mark:'
    path: poly/poly_mod_pow.hpp
    title: poly/poly_mod_pow.hpp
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
    \  [Previous line repeated 3 more times]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include \"my_template.hpp\"\
    \n\n#include \"poly/find_roots_of_polynomial.hpp\"\n#include \"poly/convolution_all.hpp\"\
    \n\n// \u76F8\u7570\u306A\u308B 1 \u6B21\u5F0F\u306E\u7A4D\u3001\u91CD\u8907\u5EA6\
    \u307E\u3042\u307E\u3042\u3042\u308B\u304B\u3082\nvoid test_1() {\n  using mint\
    \ = modint998;\n  using poly = vc<mint>;\n  int p = mint::get_mod();\n  FOR(N,\
    \ 50) {\n    FOR(10) {\n      vc<mint> S;\n      FOR(10) S.eb(RNG(0, p));\n  \
    \    vc<poly> polys;\n      vc<mint> roots;\n      FOR(N) {\n        mint a =\
    \ S[RNG(0, 10)];\n        roots.eb(a);\n        polys.eb(poly({-mint(a), mint(1)}));\n\
    \      }\n      UNIQUE(roots);\n      poly f = convolution_all(polys);\n     \
    \ auto ANS = find_roots_of_polynomial(f);\n      sort(all(ANS));\n      assert(roots\
    \ == ANS);\n    }\n  }\n}\n\n// test_1 \u306B\u3082\u3046\u3072\u3068\u3064 N\
    \ \u6B21\u5F0F\u3092\u304B\u3051\u308B\nvoid test_2() {\n  using mint = modint998;\n\
    \  using poly = vc<mint>;\n  int p = mint::get_mod();\n  FOR(N, 50) {\n    FOR(10)\
    \ {\n      vc<mint> S;\n      FOR(10) S.eb(RNG(0, p));\n      vc<poly> polys;\n\
    \      vc<mint> roots;\n      FOR(N) {\n        mint a = S[RNG(0, 10)];\n    \
    \    roots.eb(a);\n        polys.eb(poly({-mint(a), mint(1)}));\n      }\n   \
    \   UNIQUE(roots);\n      poly f = convolution_all(polys);\n      vc<mint> g(N\
    \ + 1);\n      FOR(i, N + 1) g[i] = RNG(0, p);\n      f = convolution(f, g);\n\
    \      auto ANS = find_roots_of_polynomial(f);\n      for (auto& r : roots) {\n\
    \        assert(binary_search(all(ANS), r));\n      }\n    }\n  }\n}\n\nvoid solve()\
    \ {\n  int a, b;\n  cin >> a >> b;\n  cout << a + b << \"\\n\";\n}\n\nsigned main()\
    \ {\n  test_1();\n  test_2();\n  solve();\n  return 0;\n}"
  dependsOn:
  - my_template.hpp
  - poly/find_roots_of_polynomial.hpp
  - poly/poly_mod_pow.hpp
  - poly/poly_divmod.hpp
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
  - poly/poly_gcd.hpp
  - random/base.hpp
  - poly/convolution_all.hpp
  - poly/ntt_doubling.hpp
  isVerificationFile: true
  path: test/1_mytest/poly_root_finding.test.cpp
  requiredBy: []
  timestamp: '2026-12-25 19:46:44+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/1_mytest/poly_root_finding.test.cpp
layout: document
redirect_from:
- /verify/test/1_mytest/poly_root_finding.test.cpp
- /verify/test/1_mytest/poly_root_finding.test.cpp.html
title: test/1_mytest/poly_root_finding.test.cpp
---
