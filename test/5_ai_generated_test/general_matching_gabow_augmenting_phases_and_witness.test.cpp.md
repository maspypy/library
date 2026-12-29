---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: graph/maximum_matching_ai.hpp
    title: graph/maximum_matching_ai.hpp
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
    \ graph/maximum_matching_ai.hpp: line 2: #pragma once found in a non-first line\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include <cstdlib>\n\
    #include <iostream>\n#include <random>\n#include <set>\n#include \"graph/maximum_matching_ai.hpp\"\
    \n\nusing Edge = std::pair<int, int>;\nusing Edges = std::vector<Edge>;\nint cases\
    \ = 0, pairs = 0;\n\n// \u6B8B\u308A\u9802\u70B9\u306E\u96C6\u5408\u3092\u72B6\
    \u614B\u3068\u3057\u3001\u6700\u5C0F\u9802\u70B9\u3092\u6368\u3066\u308B\u304B\
    \u96A3\u63A51\u9802\u70B9\u3068\u7D44\u307E\u305B\u308B\u3002\nint subset_optimum(int\
    \ n, const Edges& es) {\n  std::vector<unsigned> adj(n);\n  for (auto [u, v] :\
    \ es) if (u != v) {\n    adj[u] |= 1U << v;\n    adj[v] |= 1U << u;\n  }\n  std::vector<int>\
    \ dp(1U << n);\n  for (unsigned s = 1; s < dp.size(); ++s) {\n    int u = __builtin_ctz(s);\n\
    \    unsigned t = s ^ (1U << u);\n    dp[s] = dp[t];\n    for (unsigned b = adj[u]\
    \ & t; b; b &= b - 1)\n      dp[s] = std::max(dp[s], 1 + dp[t ^ (b & -b)]);\n\
    \  }\n  return dp.back();\n}\n\nvoid check(int n, const Edges& es, int want) {\n\
    \  const auto mate = general_matching_gabow(n, es);\n  auto fail = [&](const char*\
    \ reason) {\n    std::cerr << reason << \": case=\" << cases << \" n=\" << n <<\
    \ \" m=\" << es.size()\n              << \" optimum=\" << want << '\\n';\n   \
    \ if (es.size() <= 100)\n      for (auto [u, v] : es) std::cerr << u << ' ' <<\
    \ v << '\\n';\n    std::abort();\n  };\n  if ((int)mate.size() != n) fail(\"bad\
    \ result size\");\n  std::set<Edge> valid;\n  for (auto [u, v] : es) if (u !=\
    \ v)\n    valid.emplace(std::min(u, v), std::max(u, v));\n  int used = 0;\n  for\
    \ (int u = 0; u < n; ++u) if (mate[u] != -1) {\n    int v = mate[u];\n    if (v\
    \ < 0 || v >= n || u == v || mate[v] != u ||\n        !valid.count({std::min(u,\
    \ v), std::max(u, v)}))\n      fail(\"invalid mate pair\");\n    ++used;\n  }\n\
    \  if (used != 2 * want) fail(\"not maximum\");\n  ++cases;\n  pairs += used /\
    \ 2;\n}\n\nsigned main() {\n  std::mt19937 rng(127);\n  // \u5076\u6570\u30D1\u30B9\
    \u3054\u3068\u306B\u5185\u90E8\u8FBA\u3092\u5148\u306B\u4E26\u3079\u308B\u3068\
    \u3001\u8CAA\u6B32\u521D\u671F\u89E3\u306E\u5897\u52A0\u8DEF\u9577\u304C\u6210\
    \u5206\u3054\u3068\u306B\u7570\u306A\u308B\u3002\n  // \u5404\u6210\u5206\u306F\
    \u5B8C\u5168\u30DE\u30C3\u30C1\u30F3\u30B0\u3092\u6301\u3064\u3002\u5B64\u7ACB\
    \u70B9\u30FB\u30EB\u30FC\u30D7\u3067\u3082\u5143\u306E\u6DFB\u5B57\u306B\u5FA9\
    \u5143\u3059\u308B\u3002\n  Edges paths;\n  int npaths = 0;\n  for (int k = 1;\
    \ k <= 36; ++k) {\n    for (int i = 1; i + 1 < 2 * k; i += 2) paths.emplace_back(npaths+i,npaths+i+1);\n\
    \    for (int i = 0; i + 1 < 2 * k; i += 2) paths.emplace_back(npaths+i,npaths+i+1);\n\
    \    npaths += 2 * k;\n  }\n  check(npaths + 3, paths, npaths / 2);\n  paths.emplace_back(npaths\
    \ + 1, npaths + 1);\n  std::shuffle(paths.begin(), paths.end(), rng);\n  check(npaths\
    \ + 3, paths, npaths / 2);\n  for (int n = 0; n <= 6; ++n) {\n    for (unsigned\
    \ mask = 0; mask < (1U << (n * (n - 1) / 2)); ++mask) {\n      Edges es;\n   \
    \   unsigned i = 0;\n      for (int u = 0; u < n; ++u) for (int v = u+1; v < n;\
    \ ++v)\n        if (mask >> i++ & 1U) es.emplace_back(u, v);\n      check(n, es,\
    \ subset_optimum(n, es));\n    }\n  }\n  for (int n = 5; n <= 12; ++n) for (int\
    \ t = 0; t < 1300; ++t) {\n    Edges es;\n    for (int i = 0; i < t % 61; ++i)\
    \ {\n      int u = rng() % n;\n      int v = rng() % n;\n      es.emplace_back(u,\
    \ v);\n      if (i % 11 == 0) es.emplace_back(v, u);\n    }\n    const int want\
    \ = subset_optimum(n, es);\n    check(n, es, want);\n    std::shuffle(es.begin(),\
    \ es.end(), rng);\n    check(n, es, want);\n  }\n  std::cerr << cases << \" checks,\
    \ \" << pairs << \" returned pairs\\n\";\n  int a, b;\n  if (std::cin >> a >>\
    \ b) std::cout << a + b << '\\n';\n}\n"
  dependsOn:
  - graph/maximum_matching_ai.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/general_matching_gabow_augmenting_phases_and_witness.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/general_matching_gabow_augmenting_phases_and_witness.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/general_matching_gabow_augmenting_phases_and_witness.test.cpp
- /verify/test/5_ai_generated_test/general_matching_gabow_augmenting_phases_and_witness.test.cpp.html
title: test/5_ai_generated_test/general_matching_gabow_augmenting_phases_and_witness.test.cpp
---
