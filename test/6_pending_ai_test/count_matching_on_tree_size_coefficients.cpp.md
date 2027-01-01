---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: graph/base.hpp
    title: graph/base.hpp
  - icon: ':warning:'
    path: graph/count_matching_on_tree.hpp
    title: graph/count_matching_on_tree.hpp
  - icon: ':heavy_check_mark:'
    path: graph/ds/static_toptree.hpp
    title: graph/ds/static_toptree.hpp
  - icon: ':heavy_check_mark:'
    path: graph/tree.hpp
    title: graph/tree.hpp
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
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':warning:'
  attributes:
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
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include \"my_template.hpp\"\
    \n#include \"graph/count_matching_on_tree.hpp\"\n#include <random>\n\nusing Test_Edge\
    \ = pair<int, int>;\nconstexpr int MOD = 998244353;\nint cases = 0, coefficients\
    \ = 0;\n\nvoid check(int n, const vc<Test_Edge>& edges, const vc<int>& expected)\
    \ {\n  Graph<int, 0> g(n);\n  for (auto [u, v] : edges) g.add(u, v);\n  g.build();\n\
    \  auto got = count_matching_on_tree<modint998>(g);\n  int m = max((int)got.size(),\
    \ (int)expected.size());\n  for (int i = 0; i < m; ++i) {\n    int a = i < (int)got.size()\
    \ ? got[i].val : 0;\n    int b = i < (int)expected.size() ? expected[i] : 0;\n\
    \    if (a != b) {\n      cerr << \"n=\" << n << \" case=\" << cases << \" k=\"\
    \ << i << \" got=\" << a\n           << \" expected=\" << b << '\\n';\n      abort();\n\
    \    }\n    ++coefficients;\n  }\n  ++cases;\n}\n\n// \u5C0F\u3055\u306A\u6728\
    \u3067\u306F\u8FBA\u96C6\u5408\u3092\u5168\u5217\u6319\u3057\u3001\u7AEF\u70B9\
    \u304C\u91CD\u8907\u3057\u306A\u3044\u96C6\u5408\u3060\u3051\u3092\u6570\u3048\
    \u308B\u3002\nvc<int> brute(int n, const vc<Test_Edge>& es) {\n  vc<int> res(n\
    \ / 2 + 1);\n  for (unsigned mask = 0; mask < (1U << es.size()); ++mask) {\n \
    \   unsigned used = 0;\n    bool ok = true;\n    for (unsigned rem = mask; rem;\
    \ rem &= rem - 1) {\n      auto [u, v] = es[__builtin_ctz(rem)];\n      unsigned\
    \ uv = (1U << u) | (1U << v);\n      if (used & uv) { ok = false; break; }\n \
    \     used |= uv;\n    }\n    if (ok) ++res[__builtin_popcount(mask)];\n  }\n\
    \  return res;\n}\n\nsigned main() {\n  std::mt19937 rng(130);\n  check(1, {},\
    \ {1});\n  check(2, {{0, 1}}, {1, 1});\n  check(4, {{0, 1}, {1, 2}, {2, 3}}, {1,\
    \ 3, 1});\n  for (int n = 2; n <= 8; ++n) {\n    int lim = 1;\n    for (int i\
    \ = 1; i < n; ++i) lim *= i;\n    for (int code = 0; code < lim; ++code) {\n \
    \     vc<int> label(n);\n      iota(label.begin(), label.end(), 0);\n      shuffle(label.begin(),\
    \ label.end(), rng);\n      vc<Test_Edge> es;\n      for (int v = 1, x = code;\
    \ v < n; ++v) {\n        es.emplace_back(label[v], label[x % v]);\n        x /=\
    \ v;\n      }\n      shuffle(es.begin(), es.end(), rng);\n      check(n, es, brute(n,\
    \ es));\n    }\n  }\n  // \u30D1\u30B9\u306Ek\u8FBA\u9078\u629E\u306F C(n-k,k)\u3001\
    \u661F\u306F1\u8FBA\u307E\u3067\u3002\u591A\u9805\u5F0F\u306E\u9577\u3055\u3082\
    \u5909\u308F\u308B\u3002\n  const int top = 1025;\n  vvc<int> binom(top + 1, vc<int>(top\
    \ / 2 + 1));\n  binom[0][0] = 1;\n  for (int n = 1; n <= top; ++n) {\n    binom[n][0]\
    \ = 1;\n    for (int k = 1; k <= min(n, top / 2); ++k)\n      binom[n][k] = (binom[n\
    \ - 1][k] + binom[n - 1][k - 1]) % MOD;\n  }\n  for (int n : {63, 64, 65, 255,\
    \ 256, 257, 1025}) {\n    vc<Test_Edge> path, star;\n    for (int v = 1; v < n;\
    \ ++v) path.emplace_back(v - 1, v), star.emplace_back(v - 1, n - 1);\n    vc<int>\
    \ exp(n / 2 + 1);\n    for (int k = 0; k <= n / 2; ++k) exp[k] = binom[n - k][k];\n\
    \    check(n, path, exp);\n    check(n, star, {1, n - 1});\n  }\n  cerr << cases\
    \ << \" trees, \" << coefficients << \" coefficients\\n\";\n  int a, b;\n  if\
    \ (cin >> a >> b) cout << a + b << '\\n';\n}\n"
  dependsOn:
  - my_template.hpp
  - graph/count_matching_on_tree.hpp
  - graph/ds/static_toptree.hpp
  - graph/tree.hpp
  - graph/base.hpp
  - ds/hashmap.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/count_matching_on_tree_size_coefficients.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/count_matching_on_tree_size_coefficients.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/count_matching_on_tree_size_coefficients.cpp
- /library/test/6_pending_ai_test/count_matching_on_tree_size_coefficients.cpp.html
title: test/6_pending_ai_test/count_matching_on_tree_size_coefficients.cpp
---
