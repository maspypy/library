---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: seq/interpolate_periodic_sequence.hpp
    title: seq/interpolate_periodic_sequence.hpp
  - icon: ':heavy_check_mark:'
    path: string/find_runs.hpp
    title: string/find_runs.hpp
  - icon: ':heavy_check_mark:'
    path: string/is_substring.hpp
    title: string/is_substring.hpp
  - icon: ':warning:'
    path: string/non_dominated_suffix.hpp
    title: string/non_dominated_suffix.hpp
  - icon: ':heavy_check_mark:'
    path: string/periods.hpp
    title: string/periods.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/is_substring.test.cpp
    title: test/1_mytest/is_substring.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/string/run_enumerate.test.cpp
    title: test/2_library_checker/string/run_enumerate.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/string/run_enumerate_vec.test.cpp
    title: test/2_library_checker/string/run_enumerate_vec.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/string/zalgorithm.test.cpp
    title: test/2_library_checker/string/zalgorithm.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1848.test.cpp
    title: test/3_yukicoder/1848.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2626_2.test.cpp
    title: test/3_yukicoder/2626_2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2858.test.cpp
    title: test/3_yukicoder/2858.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/periods_partial_and_divisor.test.cpp
    title: test/5_ai_generated_test/periods_partial_and_divisor.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/z_algorithm_return_shape.test.cpp
    title: test/5_ai_generated_test/z_algorithm_return_shape.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/string/z_algorithm.hpp
  bundledCode: "#line 1 \"string/z_algorithm.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/z_algorithm.hpp\n\
    \ntemplate <typename STRING>  // string, vector \u3069\u3061\u3089\u3067\u3082\
    \nvector<int> z_algorithm(const STRING& s) {\n  int n = int(s.size());\n  if (n\
    \ == 0) return {};\n  vector<int> z(n + 1);\n  z[0] = 0;\n  for (int i = 1, j\
    \ = 0; i < n; i++) {\n    int& k = z[i];\n    k = (j + z[j] <= i) ? 0 : min(j\
    \ + z[j] - i, z[i - j]);\n    while (i + k < n && s[k] == s[i + k]) k++;\n   \
    \ if (j + z[j] < i + z[i]) j = i;\n  }\n  z[0] = n, z[n] = 0;\n  return z;\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/string/z_algorithm.hpp\n\
    \ntemplate <typename STRING>  // string, vector \u3069\u3061\u3089\u3067\u3082\
    \nvector<int> z_algorithm(const STRING& s) {\n  int n = int(s.size());\n  if (n\
    \ == 0) return {};\n  vector<int> z(n + 1);\n  z[0] = 0;\n  for (int i = 1, j\
    \ = 0; i < n; i++) {\n    int& k = z[i];\n    k = (j + z[j] <= i) ? 0 : min(j\
    \ + z[j] - i, z[i - j]);\n    while (i + k < n && s[k] == s[i + k]) k++;\n   \
    \ if (j + z[j] < i + z[i]) j = i;\n  }\n  z[0] = n, z[n] = 0;\n  return z;\n}\n"
  dependsOn: []
  isVerificationFile: false
  path: string/z_algorithm.hpp
  requiredBy:
  - seq/interpolate_periodic_sequence.hpp
  - string/is_substring.hpp
  - string/periods.hpp
  - string/non_dominated_suffix.hpp
  - string/find_runs.hpp
  timestamp: '2026-11-29 04:16:05+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/z_algorithm_return_shape.test.cpp
  - test/5_ai_generated_test/periods_partial_and_divisor.test.cpp
  - test/1_mytest/is_substring.test.cpp
  - test/3_yukicoder/1848.test.cpp
  - test/3_yukicoder/2858.test.cpp
  - test/3_yukicoder/2626_2.test.cpp
  - test/2_library_checker/string/zalgorithm.test.cpp
  - test/2_library_checker/string/run_enumerate.test.cpp
  - test/2_library_checker/string/run_enumerate_vec.test.cpp
documentation_of: string/z_algorithm.hpp
layout: document
redirect_from:
- /library/string/z_algorithm.hpp
- /library/string/z_algorithm.hpp.html
title: string/z_algorithm.hpp
---
