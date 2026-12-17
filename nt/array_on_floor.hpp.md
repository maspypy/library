---
data:
  _extendedDependsOn: []
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: nt/mertens.hpp
    title: nt/mertens.hpp
  - icon: ':heavy_check_mark:'
    path: nt/range_rational_count.hpp
    title: nt/range_rational_count.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/number_theory/enumerate_quotients2.test.cpp
    title: test/2_library_checker/number_theory/enumerate_quotients2.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2266.test.cpp
    title: test/3_yukicoder/2266.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/range_rational_count_boundaries.test.cpp
    title: test/5_ai_generated_test/range_rational_count_boundaries.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/nt/array_on_floor.hpp
  bundledCode: "#line 1 \"nt/array_on_floor.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/array_on_floor.hpp\n\
    // N=10 \u3060\u3068 dat = {dp[1], dp[2], dp[3], dp[5], dp[10]} \u307F\u305F\u3044\
    \u306B\u306A\u308B\n// hashmap \u3088\u308A\u6570\u500D\u9AD8\u901F\ntemplate\
    \ <typename T>\nstruct Array_on_Floor {\n  u64 N;\n  u32 t, sq;\n  vc<T> dat;\n\
    \  Array_on_Floor() {}\n  Array_on_Floor(u64 N, T default_value = T{}) : N(N)\
    \ {\n    assert(N <= u64(1) << 50);\n    sq = sqrtl(N);\n    t = (u64(sq) * sq\
    \ + sq <= N ? sq : sq - 1);\n    dat.resize(t + sq, default_value);\n  }\n\n \
    \ u32 size() { return dat.size(); }\n\n  T& operator[](u64 d) {\n    int i = get_index(d);\n\
    \    return dat[i];\n  }\n\n  inline u32 get_index(u64 d) {\n    assert(d > 0);\n\
    \    if (d <= t) return d - 1;\n    return dat.size() - u32(double(N) / d);\n\
    \  }\n\n  // dat[i] \u306B\u5BFE\u5FDC\u3059\u308B floor\n  u64 get_floor(u32\
    \ i) { return (i < t ? 1 + i : double(N) / (t + sq - i)); }\n\n  template <typename\
    \ F>\n  void enumerate_all(F f) {\n    bool end = false;\n    FOR(i, len(dat))\
    \ {\n      f(get_floor(i), dat[i], end);\n      if (end) break;\n    }\n  }\n\
    };\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/nt/array_on_floor.hpp\n\
    // N=10 \u3060\u3068 dat = {dp[1], dp[2], dp[3], dp[5], dp[10]} \u307F\u305F\u3044\
    \u306B\u306A\u308B\n// hashmap \u3088\u308A\u6570\u500D\u9AD8\u901F\ntemplate\
    \ <typename T>\nstruct Array_on_Floor {\n  u64 N;\n  u32 t, sq;\n  vc<T> dat;\n\
    \  Array_on_Floor() {}\n  Array_on_Floor(u64 N, T default_value = T{}) : N(N)\
    \ {\n    assert(N <= u64(1) << 50);\n    sq = sqrtl(N);\n    t = (u64(sq) * sq\
    \ + sq <= N ? sq : sq - 1);\n    dat.resize(t + sq, default_value);\n  }\n\n \
    \ u32 size() { return dat.size(); }\n\n  T& operator[](u64 d) {\n    int i = get_index(d);\n\
    \    return dat[i];\n  }\n\n  inline u32 get_index(u64 d) {\n    assert(d > 0);\n\
    \    if (d <= t) return d - 1;\n    return dat.size() - u32(double(N) / d);\n\
    \  }\n\n  // dat[i] \u306B\u5BFE\u5FDC\u3059\u308B floor\n  u64 get_floor(u32\
    \ i) { return (i < t ? 1 + i : double(N) / (t + sq - i)); }\n\n  template <typename\
    \ F>\n  void enumerate_all(F f) {\n    bool end = false;\n    FOR(i, len(dat))\
    \ {\n      f(get_floor(i), dat[i], end);\n      if (end) break;\n    }\n  }\n\
    };"
  dependsOn: []
  isVerificationFile: false
  path: nt/array_on_floor.hpp
  requiredBy:
  - nt/range_rational_count.hpp
  - nt/mertens.hpp
  timestamp: '2026-11-16 13:22:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/range_rational_count_boundaries.test.cpp
  - test/3_yukicoder/2266.test.cpp
  - test/2_library_checker/number_theory/enumerate_quotients2.test.cpp
documentation_of: nt/array_on_floor.hpp
layout: document
redirect_from:
- /library/nt/array_on_floor.hpp
- /library/nt/array_on_floor.hpp.html
title: nt/array_on_floor.hpp
---
