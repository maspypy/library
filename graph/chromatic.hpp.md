---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: graph/base.hpp
    title: graph/base.hpp
  - icon: ':heavy_check_mark:'
    path: mod/all_inverse.hpp
    title: mod/all_inverse.hpp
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
    path: mod/montgomery_modint.hpp
    title: mod/montgomery_modint.hpp
  - icon: ':heavy_check_mark:'
    path: nt/is_prime.hpp
    title: nt/is_prime.hpp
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
    path: poly/middle_product.hpp
    title: poly/middle_product.hpp
  - icon: ':heavy_check_mark:'
    path: poly/multipoint.hpp
    title: poly/multipoint.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt_doubling.hpp
    title: poly/ntt_doubling.hpp
  - icon: ':heavy_check_mark:'
    path: poly/transposed_ntt.hpp
    title: poly/transposed_ntt.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  - icon: ':heavy_check_mark:'
    path: setfunc/bitwise_transform.hpp
    title: setfunc/bitwise_transform.hpp
  - icon: ':heavy_check_mark:'
    path: setfunc/power_projection_of_sps.hpp
    title: setfunc/power_projection_of_sps.hpp
  - icon: ':heavy_check_mark:'
    path: setfunc/ranked_zeta.hpp
    title: setfunc/ranked_zeta.hpp
  - icon: ':heavy_check_mark:'
    path: setfunc/subset_convolution.hpp
    title: setfunc/subset_convolution.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/graph/chromatic_number.test.cpp
    title: test/2_library_checker/graph/chromatic_number.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/graph/chromatic_polynomial.test.cpp
    title: test/2_library_checker/graph/chromatic_polynomial.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://codeforces.com/contest/908/problem/H
    - https://github.com/maspypy/library/blob/main/graph/chromatic.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/graph/chromatic.hpp\n\
    #include \"graph/base.hpp\"\n#include \"random/base.hpp\"\n#include \"nt/is_prime.hpp\"\
    \n#include \"poly/multipoint.hpp\"\n#include \"setfunc/power_projection_of_sps.hpp\"\
    \n\n// O(N2^N)\n// N=23: https://codeforces.com/contest/908/problem/H\n// \u4E0A\
    \u306E\u554F\u984C\u3067\u306F\u4E71\u629E\u304C\u3081\u3061\u3083\u9AD8\u901F\
    \ntemplate <typename Graph, int TRIAL = 0>\nint chromatic_number(Graph& G) {\n\
    \  assert(G.is_prepared());\n\n  int N = G.N;\n  vc<int> nbd(N);\n  FOR(v, N)\
    \ for (auto&& e : G[v]) nbd[v] |= 1 << e.to;\n\n  // s \u306E subset \u3067\u3042\
    \u308B\u3088\u3046\u306A\u72EC\u7ACB\u96C6\u5408\u306E\u6570\u3048\u4E0A\u3052\
    \n  vc<int> dp(1 << N);\n  dp[0] = 1;\n  FOR(v, N) FOR(s, 1 << v) { dp[s | 1 <<\
    \ v] = dp[s] + dp[s & (~nbd[v])]; }\n\n  vi pow(1 << N);\n  auto solve_p = [&](int\
    \ p) -> int {\n    FOR(s, 1 << N) pow[s] = ((N - popcnt(s)) & 1 ? 1 : -1);\n \
    \   FOR(k, 1, N) {\n      ll sum = 0;\n      FOR(s, 1 << N) {\n        pow[s]\
    \ = pow[s] * dp[s];\n        if (p) pow[s] %= p;\n        sum += pow[s];\n   \
    \   }\n      if (p) sum %= p;\n      if (sum != 0) {\n        return k;\n    \
    \  }\n    }\n    return N;\n  };\n\n  int ANS = 0;\n  chmax(ANS, solve_p(0));\n\
    \n  FOR(TRIAL) {\n    int p;\n    while (1) {\n      p = RNG(1LL << 30, 1LL <<\
    \ 31);\n      if (is_prime(p)) break;\n    }\n    chmax(ANS, solve_p(p));\n  }\n\
    \  return ANS;\n}\n\n// O(N^22^N)\ntemplate <typename mint, int MAX_N>\nvc<mint>\
    \ chromatic_polynomial(Graph<int, 0> G) {\n  int N = G.N;\n  assert(N <= MAX_N);\n\
    \  vc<int> ng(1 << N);\n  for (auto& e : G.edges) {\n    int i = e.frm, j = e.to;\n\
    \    ng[(1 << i) | (1 << j)] = 1;\n  }\n  FOR(s, 1 << N) {\n    if (ng[s]) {\n\
    \      FOR(i, N) { ng[s | 1 << i] = 1; }\n    }\n  }\n  vc<mint> f(1 << N);\n\
    \  FOR(s, 1 << N) {\n    if (!ng[s]) f[s] = 1;\n  }\n  vc<mint> wt(1 << N);\n\
    \  wt.back() = 1;\n  vc<mint> Y = power_projection_of_sps<mint, MAX_N>(wt, f,\
    \ N + 1);\n  vc<mint> X(N + 1);\n  FOR(i, N + 1) X[i] = i;\n  return multipoint_interpolate<mint>(X,\
    \ Y);\n}\n"
  dependsOn:
  - graph/base.hpp
  - ds/hashmap.hpp
  - random/base.hpp
  - nt/is_prime.hpp
  - mod/montgomery_modint.hpp
  - poly/multipoint.hpp
  - poly/middle_product.hpp
  - poly/ntt.hpp
  - mod/crt3.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/all_inverse.hpp
  - poly/fps_div.hpp
  - poly/count_terms.hpp
  - poly/fps_inv.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt_doubling.hpp
  - poly/transposed_ntt.hpp
  - setfunc/power_projection_of_sps.hpp
  - setfunc/subset_convolution.hpp
  - setfunc/ranked_zeta.hpp
  - setfunc/bitwise_transform.hpp
  isVerificationFile: false
  path: graph/chromatic.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/2_library_checker/graph/chromatic_number.test.cpp
  - test/2_library_checker/graph/chromatic_polynomial.test.cpp
documentation_of: graph/chromatic.hpp
layout: document
redirect_from:
- /library/graph/chromatic.hpp
- /library/graph/chromatic.hpp.html
title: graph/chromatic.hpp
---
