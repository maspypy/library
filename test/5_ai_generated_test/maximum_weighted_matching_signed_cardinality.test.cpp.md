---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: graph/maximum_weighted_matching_ai.hpp
    title: graph/maximum_weighted_matching_ai.hpp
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
    , line 312, in update\n    raise BundleErrorAt(path, i + 1, \"#pragma once found\
    \ in a non-first line\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ graph/maximum_weighted_matching_ai.hpp: line 2: #pragma once found in a non-first\
    \ line\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include <cstdlib>\n\
    #include <iostream>\n#include <random>\n\n#include \"graph/maximum_weighted_matching_ai.hpp\"\
    \n\n// \u6700\u5927\u91CD\u307F\u306E1\u70B9\u3060\u3051\u3067\u306F\u306A\u304F\
    \u3001\u8CA0\u306E\u9650\u754C\u5229\u5F97\u3092\u542B\u3080\u5168\u30B5\u30A4\
    \u30BA\u306E\u6700\u9069\u5024\u3092\u78BA\u8A8D\u3002\n// \u672A\u51E6\u7406\u306E\
    \u6700\u5C0F\u9802\u70B9\u3092\u4F7F\u308F\u306A\u3044\u304B\u3001\u63A5\u7D9A\
    \u3059\u308B\u8FBAID\u3092\u4E00\u3064\u9078\u3093\u3067\u5168\u5217\u6319\u3059\
    \u308B\u3002\nusing W = __int128;\nusing E = std::tuple<int, int, long long>;\n\
    using Graph = std::vector<E>;\nint cases = 0, values = 0;\n\nstd::vector<W> oracle(int\
    \ n, const Graph& edges) {\n  const W absent = -(W(1) << 100);\n  std::vector<W>\
    \ expected(n / 2 + 1, absent);\n  std::vector<std::vector<std::pair<int, long\
    \ long>>> adj(n);\n  for (auto [u, v, w] : edges) {\n    if (u > v) std::swap(u,\
    \ v);\n    if (u != v) adj[u].emplace_back(v, w);\n  }\n  auto dfs = [&](auto&&\
    \ self, unsigned todo, int k, W sum) -> void {\n    if (!todo) {\n      expected[k]\
    \ = std::max(expected[k], sum);\n      return;\n    }\n    const int u = __builtin_ctz(todo);\n\
    \    todo ^= 1U << u;\n    self(self, todo, k, sum);\n    for (auto [v, w] : adj[u])\n\
    \      if (todo >> v & 1U) self(self, todo ^ (1U << v), k + 1, sum + w);\n  };\n\
    \  dfs(dfs, (1U << n) - 1, 0, 0);\n  while (expected.back() == absent) expected.pop_back();\n\
    \  return expected;\n}\n\nvoid check(int n, const Graph& edges) {\n  const auto\
    \ expected = oracle(n, edges);\n  const auto actual = maximum_weight_matching_slope(n,\
    \ edges);\n  if (actual != expected) {\n    std::cerr << \"case=\" << cases <<\
    \ \" n=\" << n << \" m=\" << edges.size() << '\\n';\n    for (auto [u, v, w] :\
    \ edges) std::cerr << u << ' ' << v << ' ' << w << '\\n';\n    std::abort();\n\
    \  }\n  ++cases;\n  values += expected.size();\n}\n\nsigned main() {\n  const\
    \ long long lo = std::numeric_limits<long long>::min();\n  const long long hi\
    \ = std::numeric_limits<long long>::max();\n  check(0, {});\n  check(1, {{0, 0,\
    \ hi}});\n  check(2, {{0, 1, -7}});\n  check(4, {{0, 1, 19}, {0, 2, 7}, {1, 3,\
    \ 7}});\n  check(6, {{0, 1, hi}, {2, 3, hi}, {4, 5, lo}});\n  check(6, {{0, 1,\
    \ lo}, {2, 3, lo}, {4, 5, lo}});\n  check(6, {{0, 1, 11}, {1, 2, 11}, {2, 0, 11},\n\
    \            {2, 3, -3}, {1, 4, -5}, {0, 5, -7}, {3, 4, -9},\n            {4,\
    \ 3, -8}, {4, 3, -10}, {2, 2, hi}});\n  // 4\u9802\u70B9\u4EE5\u4E0B\u3001\u8FBA\
    \u3054\u3068\u306B\u4E0D\u5728\u30FB\u8CA0\u30FB\u30BC\u30ED\u30FB\u6B63\u3092\
    \u5168\u5217\u6319\u3002\n  for (int n = 2; n <= 4; ++n) {\n    for (int code\
    \ = 0; code < (1 << (n * (n - 1))); ++code) {\n      Graph es;\n      int x =\
    \ code;\n      for (int u = 0; u < n; ++u) for (int v = u + 1; v < n; ++v) {\n\
    \        if (x % 4) es.emplace_back(u, v, x % 4 - 2);\n        x /= 4;\n     \
    \ }\n      check(n, es);\n    }\n  }\n  // \u8CA0\u8FBA\u3060\u3051\u3001\u540C\
    \u91CD\u307F\u591A\u6570\u3001\u758E\u5BC6\u3001\u5E73\u884C\u8FBA\u3068\u9006\
    \u5411\u304D\u633F\u5165\u3092\u6DF7\u305C\u308B\u3002\n  std::mt19937_64 rng(126);\n\
    \  for (int n = 5; n <= 10; ++n) for (int t = 0; t < 1100; ++t) {\n    Graph es;\n\
    \    for (int u = 0; u < n; ++u) for (int v = u + 1; v < n; ++v) {\n      if (int(rng()\
    \ % 10) >= 2 + t % 9) continue;\n      const long long w = (long long)(rng() %\
    \ (1 + t % 31)) - (t % 3 ? t % 17 : 35);\n      es.emplace_back(u, v, w);\n  \
    \    if (rng() % 13 == 0) es.emplace_back(v, u, w + (long long)(rng() % 7) - 3);\n\
    \    }\n    if (t % 5 == 0) es.emplace_back(0, 0, hi);\n    std::shuffle(es.begin(),\
    \ es.end(), rng);\n    check(n, es);\n  }\n  std::cerr << cases << \" graphs,\
    \ \" << values << \" exact cardinality values\\n\";\n  int a, b;\n  if (std::cin\
    \ >> a >> b) std::cout << a + b << '\\n';\n}\n"
  dependsOn:
  - graph/maximum_weighted_matching_ai.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/maximum_weighted_matching_signed_cardinality.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/maximum_weighted_matching_signed_cardinality.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/maximum_weighted_matching_signed_cardinality.test.cpp
- /verify/test/5_ai_generated_test/maximum_weighted_matching_signed_cardinality.test.cpp.html
title: test/5_ai_generated_test/maximum_weighted_matching_signed_cardinality.test.cpp
---
