---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/monoid_for_floor_sum.hpp
    title: alg/monoid/monoid_for_floor_sum.hpp
  - icon: ':heavy_check_mark:'
    path: alg/monoid/monoid_for_floor_sum_pq.hpp
    title: alg/monoid/monoid_for_floor_sum_pq.hpp
  - icon: ':heavy_check_mark:'
    path: alg/monoid_pow.hpp
    title: alg/monoid_pow.hpp
  - icon: ':heavy_check_mark:'
    path: convex/lattice_point_sum_polynomial.hpp
    title: convex/lattice_point_sum_polynomial.hpp
  - icon: ':heavy_check_mark:'
    path: convex/lattice_point_sum_polynomial_pq.hpp
    title: convex/lattice_point_sum_polynomial_pq.hpp
  - icon: ':heavy_check_mark:'
    path: convex/line_min_function.hpp
    title: convex/line_min_function.hpp
  - icon: ':heavy_check_mark:'
    path: geo/base.hpp
    title: geo/base.hpp
  - icon: ':heavy_check_mark:'
    path: geo/convex_hull.hpp
    title: geo/convex_hull.hpp
  - icon: ':heavy_check_mark:'
    path: mod/crt3.hpp
    title: mod/crt3.hpp
  - icon: ':heavy_check_mark:'
    path: mod/floor_monoid_product.hpp
    title: mod/floor_monoid_product.hpp
  - icon: ':heavy_check_mark:'
    path: mod/floor_sum_of_linear_polynomial.hpp
    title: mod/floor_sum_of_linear_polynomial.hpp
  - icon: ':heavy_check_mark:'
    path: mod/floor_sum_of_linear_polynomial_pq.hpp
    title: mod/floor_sum_of_linear_polynomial_pq.hpp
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
    path: my_template.hpp
    title: my_template.hpp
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
    path: poly/count_terms.hpp
    title: poly/count_terms.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_div.hpp
    title: poly/fps_div.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  - icon: ':heavy_check_mark:'
    path: seq/famous/bernoulli.hpp
    title: seq/famous/bernoulli.hpp
  - icon: ':heavy_check_mark:'
    path: seq/famous/faulhaber.hpp
    title: seq/famous/faulhaber.hpp
  - icon: ':heavy_check_mark:'
    path: seq/geometric_sequence_sum_formula.hpp
    title: seq/geometric_sequence_sum_formula.hpp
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
    \  [Previous line repeated 2 more times]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n\n#include \"\
    my_template.hpp\"\n\n#include \"random/base.hpp\"\n#include \"convex/lattice_point_sum_polynomial_pq.hpp\"\
    \n#include \"mod/modint.hpp\"\n\nusing mint = modint998;\n\ntemplate <int K1,\
    \ int K2>\nvoid test(mint p, mint q) {\n  ll N = RNG(0, 7);\n  vc<tuple<ll, ll,\
    \ ll>> LINE;\n\n  FOR(N) {\n    while (1) {\n      ll a = RNG(-3, 4);\n      ll\
    \ b = RNG(-3, 4);\n      if (a == 0 && b == 0) continue;\n      ll c = RNG(-30,\
    \ 31);\n      LINE.eb(a, b, c);\n      break;\n    }\n  }\n\n  array<array<mint,\
    \ K2 + 1>, K1 + 1> god{};\n  auto add_point = [&](ll x, ll y) -> void {\n    FOR(i,\
    \ K1 + 1) FOR(j, K2 + 1) {\n      god[i][j] += p.pow(x) * q.pow(y) * mint(x).pow(i)\
    \ * mint(y).pow(j);\n    }\n  };\n\n  ll K = 200;\n  FOR(x, -2 * K, 2 * K + 1)\
    \ {\n    ll mi = -infty<ll>, ma = infty<ll>;\n    for (auto& [a, b, c] : LINE)\
    \ {\n      if (b == 0) {\n        // ax>=c\n        if (a * x <= c) continue;\n\
    \        mi = infty<ll> + 1;\n        break;\n      }\n      if (b > 0) {\n  \
    \      chmin(ma, floor<ll>(c - a * x, b));\n      }\n      if (b < 0) {\n    \
    \    chmax(mi, ceil<ll>(a * x - c, -b));\n      }\n    }\n\n    if (mi > ma) continue;\n\
    \    if (abs(x) >= K || mi == -infty<ll> || ma == infty<ll>) {\n      FOR(i, K1\
    \ + 1) FOR(j, K2 + 1) god[i][j] = 0;\n      break;\n    }\n    FOR(y, mi, ma +\
    \ 1) add_point(x, y);\n  }\n\n  auto ANS = lattice_point_sum_polynomial_pq<mint,\
    \ K1, K2>(p, q, LINE);\n  assert(god == ANS);\n}\n\nvoid solve() {\n  int a, b;\n\
    \  cin >> a >> b;\n  cout << a + b << \"\\n\";\n}\n\nsigned main() {\n  FOR(100)\
    \ {\n    FOR(p, 1, 4) FOR(q, 1, 4) {\n      test<0, 0>(p, q);\n      test<0, 1>(p,\
    \ q);\n      test<0, 2>(p, q);\n      test<1, 0>(p, q);\n      test<1, 1>(p, q);\n\
    \      test<1, 2>(p, q);\n      test<2, 0>(p, q);\n      test<2, 1>(p, q);\n \
    \     test<2, 2>(p, q);\n      test<3, 3>(p, q);\n    }\n  }\n\n  solve();\n\n\
    \  return 0;\n}"
  dependsOn:
  - my_template.hpp
  - random/base.hpp
  - convex/lattice_point_sum_polynomial_pq.hpp
  - seq/geometric_sequence_sum_formula.hpp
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
  - convex/line_min_function.hpp
  - geo/convex_hull.hpp
  - geo/base.hpp
  - convex/lattice_point_sum_polynomial.hpp
  - mod/floor_sum_of_linear_polynomial.hpp
  - mod/floor_monoid_product.hpp
  - alg/monoid_pow.hpp
  - alg/monoid/monoid_for_floor_sum.hpp
  - seq/famous/faulhaber.hpp
  - seq/famous/bernoulli.hpp
  - poly/fps_div.hpp
  - mod/power_table.hpp
  - nt/prime_table.hpp
  - mod/floor_sum_of_linear_polynomial_pq.hpp
  - alg/monoid/monoid_for_floor_sum_pq.hpp
  isVerificationFile: true
  path: test/1_mytest/lattice_point_sum_polynomial_pq.test.cpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/1_mytest/lattice_point_sum_polynomial_pq.test.cpp
layout: document
redirect_from:
- /verify/test/1_mytest/lattice_point_sum_polynomial_pq.test.cpp
- /verify/test/1_mytest/lattice_point_sum_polynomial_pq.test.cpp.html
title: test/1_mytest/lattice_point_sum_polynomial_pq.test.cpp
---
