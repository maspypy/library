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
    path: seq/famous/bernoulli.hpp
    title: seq/famous/bernoulli.hpp
  - icon: ':heavy_check_mark:'
    path: seq/famous/faulhaber.hpp
    title: seq/famous/faulhaber.hpp
  - icon: ':heavy_check_mark:'
    path: seq/geometric_sequence_sum_formula.hpp
    title: seq/geometric_sequence_sum_formula.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/lattice_point_sum_polynomial_pq.test.cpp
    title: test/1_mytest/lattice_point_sum_polynomial_pq.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/convex/lattice_point_sum_polynomial_pq.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/convex/lattice_point_sum_polynomial_pq.hpp\n\
    \n#include \"seq/geometric_sequence_sum_formula.hpp\"\n#include \"convex/line_min_function.hpp\"\
    \n#include \"convex/lattice_point_sum_polynomial.hpp\"\n#include \"mod/floor_sum_of_linear_polynomial.hpp\"\
    \n#include \"mod/floor_sum_of_linear_polynomial_pq.hpp\"\n\n// \u683C\u5B50\u70B9\
    \ (x,y) \u306B\u5BFE\u3057\u3066 p^xq^yx^iy^j \u306E sum. i<=K, j<=L\ntemplate\
    \ <typename mint, int K1, int K2>\narray<array<mint, K2 + 1>, K1 + 1> lattice_point_sum_polynomial_pq(mint\
    \ p, mint q, vc<tuple<ll, ll, ll>> LINE) {\n  assert(p != 0 && q != 0);\n  if\
    \ (p == 1 && q == 1) return lattice_point_sum_polynomial<mint, K1, K2>(LINE);\n\
    \  if (q == 1) {\n    for (auto& [a, b, c]: LINE) { swap(a, b); }\n    auto tmp\
    \ = lattice_point_sum_polynomial_pq<mint, K2, K1>(q, p, LINE);\n    array<array<mint,\
    \ K2 + 1>, K1 + 1> ANS{};\n    FOR(i, K1 + 1) FOR(j, K2 + 1) ANS[i][j] = tmp[j][i];\n\
    \    return ANS;\n  }\n  assert(q != 1);\n  ll L = -infty<ll>, R = infty<ll>;\n\
    \  vc<tuple<ll, ll, ll>> LINE1, LINE2;\n  for (auto& [a, b, c]: LINE) {\n    if\
    \ (b == 0) {\n      assert(a != 0);\n      if (a > 0) { chmin(R, floor<ll>(c,\
    \ a) + 1); }\n      elif (a < 0) { chmax(L, ceil<ll>(-c, -a)); }\n    } else {\n\
    \      if (b > 0) { LINE2.eb(-a, c, b); }\n      if (b < 0) { LINE1.eb(a, -c,\
    \ -b); }\n    }\n  }\n  if (L >= R) { return {}; }\n  if (LINE1.empty() || LINE2.empty())\
    \ return {};\n\n  auto LOWER = line_max_function_rational(LINE1, L, R);\n  auto\
    \ UPPER = line_min_function_rational(LINE2, L, R);\n\n  array<array<mint, K2 +\
    \ 1>, K1 + 1> S{};\n  array<mint, K1 + 1> T{};\n\n  bool bad = 0;\n  auto wk =\
    \ [&](ll L, ll R, ll a1, ll b1, ll c1, ll a2, ll b2, ll c2) -> void {\n    if\
    \ (bad) return;\n    // \u4EA4\u70B9 t/s\n    i128 s = i128(a2) * c1 - i128(a1)\
    \ * c2;\n    i128 t = i128(b1) * c2 - i128(b2) * c1;\n    if (s == 0) {\n    \
    \  if (t > 0) return;\n    }\n    if (s > 0) { chmax(L, ceil<i128>(t, s)); }\n\
    \    if (s < 0) { chmin(R, floor<i128>(-t, -s) + 1); }\n    if (L >= R) return;\n\
    \    if (L == -infty<ll> || R == infty<ll>) {\n      bad = 1;\n      return;\n\
    \    }\n    b2 = b2 + c2, b1 = b1 - 1 + c1;\n    auto ADD_S = floor_sum_of_linear_polynomial_pq<mint,\
    \ K1, K2, ll>(p, q, L, R, a2, b2, c2);\n    auto SUB_S = floor_sum_of_linear_polynomial_pq<mint,\
    \ K1, K2, ll>(p, q, L, R, a1, b1, c1);\n    auto ADD_T = floor_sum_of_linear_polynomial_pq<mint,\
    \ K1, 0, ll>(p, 1, L, R, a2, b2, c2);\n    auto SUB_T = floor_sum_of_linear_polynomial_pq<mint,\
    \ K1, 0, ll>(p, 1, L, R, a1, b1, c1);\n    FOR(i, K1 + 1) FOR(j, K2 + 1) S[i][j]\
    \ += ADD_S[i][j] - SUB_S[i][j];\n    FOR(i, K1 + 1) T[i] += ADD_T[i][0] - SUB_T[i][0];\n\
    \  };\n\n  merge_58(LOWER, UPPER, wk);\n  array<array<mint, K2 + 1>, K1 + 1> ANS{};\n\
    \  if (bad) return ANS;\n\n  FOR(k, K2 + 1) {\n    auto [c, f] = geometric_sequence_sum_formula(q,\
    \ k);\n    FOR(i, K1 + 1) {\n      ANS[i][k] += c * T[i];\n      FOR(j, k + 1)\
    \ { ANS[i][k] += f[j] * S[i][j]; }\n    }\n  }\n\n  return ANS;\n}\n"
  dependsOn:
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
  isVerificationFile: false
  path: convex/lattice_point_sum_polynomial_pq.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/lattice_point_sum_polynomial_pq.test.cpp
documentation_of: convex/lattice_point_sum_polynomial_pq.hpp
layout: document
redirect_from:
- /library/convex/lattice_point_sum_polynomial_pq.hpp
- /library/convex/lattice_point_sum_polynomial_pq.hpp.html
title: convex/lattice_point_sum_polynomial_pq.hpp
---
