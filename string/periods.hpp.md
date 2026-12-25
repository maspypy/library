---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: string/z_algorithm.hpp
    title: string/z_algorithm.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/periods_partial_and_divisor.test.cpp
    title: test/5_ai_generated_test/periods_partial_and_divisor.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/string/periods.hpp
  bundledCode: "#line 1 \"string/periods.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/periods.hpp\n\
    #line 1 \"string/z_algorithm.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/z_algorithm.hpp\n\
    \ntemplate <typename STRING>  // string, vector \u3069\u3061\u3089\u3067\u3082\
    \nvector<int> z_algorithm(const STRING& s) {\n  int n = int(s.size());\n  if (n\
    \ == 0) return {};\n  vector<int> z(n + 1);\n  z[0] = 0;\n  for (int i = 1, j\
    \ = 0; i < n; i++) {\n    int& k = z[i];\n    k = (j + z[j] <= i) ? 0 : min(j\
    \ + z[j] - i, z[i - j]);\n    while (i + k < n && s[k] == s[i + k]) k++;\n   \
    \ if (j + z[j] < i + z[i]) j = i;\n  }\n  z[0] = n, z[n] = 0;\n  return z;\n}\n\
    #line 3 \"string/periods.hpp\"\n\ntemplate <typename STRING>\nvc<int> periods(const\
    \ STRING& S, bool is_divisor) {\n  int N = len(S);\n  auto Z = z_algorithm(S);\n\
    \  vc<int> res;\n  FOR(p, 1, N + 1) {\n    if (is_divisor && (N % p != 0)) continue;\n\
    \    if (p == N || Z[p] == N - p) res.eb(p);\n  }\n  return res;\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/string/periods.hpp\n\
    #include \"string/z_algorithm.hpp\"\n\ntemplate <typename STRING>\nvc<int> periods(const\
    \ STRING& S, bool is_divisor) {\n  int N = len(S);\n  auto Z = z_algorithm(S);\n\
    \  vc<int> res;\n  FOR(p, 1, N + 1) {\n    if (is_divisor && (N % p != 0)) continue;\n\
    \    if (p == N || Z[p] == N - p) res.eb(p);\n  }\n  return res;\n}"
  dependsOn:
  - string/z_algorithm.hpp
  isVerificationFile: false
  path: string/periods.hpp
  requiredBy: []
  timestamp: '2026-11-29 04:16:05+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/periods_partial_and_divisor.test.cpp
documentation_of: string/periods.hpp
layout: document
redirect_from:
- /library/string/periods.hpp
- /library/string/periods.hpp.html
title: string/periods.hpp
---
