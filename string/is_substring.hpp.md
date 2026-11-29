---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: string/z_algorithm.hpp
    title: string/z_algorithm.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/is_substring.test.cpp
    title: test/1_mytest/is_substring.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/string/is_substring.hpp
  bundledCode: "#line 1 \"string/is_substring.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/is_substring.hpp\n\
    #line 1 \"string/z_algorithm.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/z_algorithm.hpp\n\
    \ntemplate <typename STRING>  // string, vector \u3069\u3061\u3089\u3067\u3082\
    \nvector<int> z_algorithm(const STRING& s) {\n  int n = int(s.size());\n  if (n\
    \ == 0) return {};\n  vector<int> z(n + 1);\n  z[0] = 0;\n  for (int i = 1, j\
    \ = 0; i < n; i++) {\n    int& k = z[i];\n    k = (j + z[j] <= i) ? 0 : min(j\
    \ + z[j] - i, z[i - j]);\n    while (i + k < n && s[k] == s[i + k]) k++;\n   \
    \ if (j + z[j] < i + z[i]) j = i;\n  }\n  z[0] = n, z[n] = 0;\n  return z;\n}\n\
    #line 3 \"string/is_substring.hpp\"\n\n// \u9023\u7D9A\u90E8\u5206\u5217\u306B\
    \u542B\u3080\u304B\u3069\u3046\u304B\u3002z-algo \u3067\u7DDA\u5F62\u6642\u9593\
    \ntemplate <typename STRING>\nbool is_substring(const STRING& S, const STRING&\
    \ T) {\n  int n = int(S.size()), m = int(T.size());\n  STRING ST;\n  for (auto&&\
    \ x : S) ST.push_back(x);\n  for (auto&& x : T) ST.push_back(x);\n  auto Z = z_algorithm(ST);\n\
    \  for (int i = n; i < n + m; ++i) {\n    if (Z[i] >= n) return true;\n  }\n \
    \ return false;\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/string/is_substring.hpp\n\
    #include \"string/z_algorithm.hpp\"\n\n// \u9023\u7D9A\u90E8\u5206\u5217\u306B\
    \u542B\u3080\u304B\u3069\u3046\u304B\u3002z-algo \u3067\u7DDA\u5F62\u6642\u9593\
    \ntemplate <typename STRING>\nbool is_substring(const STRING& S, const STRING&\
    \ T) {\n  int n = int(S.size()), m = int(T.size());\n  STRING ST;\n  for (auto&&\
    \ x : S) ST.push_back(x);\n  for (auto&& x : T) ST.push_back(x);\n  auto Z = z_algorithm(ST);\n\
    \  for (int i = n; i < n + m; ++i) {\n    if (Z[i] >= n) return true;\n  }\n \
    \ return false;\n}\n"
  dependsOn:
  - string/z_algorithm.hpp
  isVerificationFile: false
  path: string/is_substring.hpp
  requiredBy: []
  timestamp: '2026-11-29 04:16:05+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/is_substring.test.cpp
documentation_of: string/is_substring.hpp
layout: document
redirect_from:
- /library/string/is_substring.hpp
- /library/string/is_substring.hpp.html
title: string/is_substring.hpp
---
