---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/min.hpp
    title: alg/monoid/min.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: ds/range_mex_change.hpp
    title: ds/range_mex_change.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/range_max.hpp
    title: ds/segtree/range_max.hpp
  - icon: ':heavy_check_mark:'
    path: graph/ds/fundamental_cut.hpp
    title: graph/ds/fundamental_cut.hpp
  - icon: ':warning:'
    path: string/basic_substring_structure.hpp
    title: string/basic_substring_structure.hpp
  - icon: ':heavy_check_mark:'
    path: string/lex_max_suffix_for_all_prefix.hpp
    title: string/lex_max_suffix_for_all_prefix.hpp
  - icon: ':heavy_check_mark:'
    path: string/longest_common_substring.hpp
    title: string/longest_common_substring.hpp
  - icon: ':warning:'
    path: string/many_string_compare.hpp
    title: string/many_string_compare.hpp
  - icon: ':warning:'
    path: string/sort_substrings.hpp
    title: string/sort_substrings.hpp
  - icon: ':heavy_check_mark:'
    path: string/substring_shortest_border.hpp
    title: string/substring_shortest_border.hpp
  - icon: ':heavy_check_mark:'
    path: string/suffix_array.hpp
    title: string/suffix_array.hpp
  - icon: ':heavy_check_mark:'
    path: string/suffix_lcp_change.hpp
    title: string/suffix_lcp_change.hpp
  - icon: ':heavy_check_mark:'
    path: string/suffix_tree.hpp
    title: string/suffix_tree.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/lex_minmax_suffix.test.cpp
    title: test/1_mytest/lex_minmax_suffix.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/longest_common_substr.test.cpp
    title: test/1_mytest/longest_common_substr.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/suffix_lcp_change.test.cpp
    title: test/1_mytest/suffix_lcp_change.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/data_structure/staticrmq_simd.test.cpp
    title: test/2_library_checker/data_structure/staticrmq_simd.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/string/longest_common_substring.test.cpp
    title: test/2_library_checker/string/longest_common_substring.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/string/number_of_substrings.test.cpp
    title: test/2_library_checker/string/number_of_substrings.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/string/suffix_array.test.cpp
    title: test/2_library_checker/string/suffix_array.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/string/suffix_array_vec.test.cpp
    title: test/2_library_checker/string/suffix_array_vec.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2361.test.cpp
    title: test/3_yukicoder/2361.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/fundamental_cut_initial_activation.test.cpp
    title: test/5_ai_generated_test/fundamental_cut_initial_activation.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/range_extremum_indices.test.cpp
    title: test/5_ai_generated_test/range_extremum_indices.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/range_mex_change_callbacks.test.cpp
    title: test/5_ai_generated_test/range_mex_change_callbacks.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/substring_shortest_border_threshold_neighbors.test.cpp
    title: test/5_ai_generated_test/substring_shortest_border_threshold_neighbors.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/suffix_array_lcp_ranges.test.cpp
    title: test/5_ai_generated_test/suffix_array_lcp_ranges.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/suffix_tree_terminal_positions_and_next.test.cpp
    title: test/5_ai_generated_test/suffix_tree_terminal_positions_and_next.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/ds/segtree/range_min.hpp
  bundledCode: "#line 1 \"ds/segtree/range_min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/range_min.hpp\n\
    \n#line 1 \"alg/monoid/min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/min.hpp\n\
    // require: all values x satisfy x < infty<E>\ntemplate <typename E>\nstruct Monoid_Min\
    \ {\n  using X = E;\n  using value_type = X;\n  static constexpr X op(const X\
    \ &x, const X &y) noexcept { return min(x, y); }\n  static constexpr X id() {\
    \ return infty<E>; }\n  static constexpr bool commute = true;\n};\n#line 4 \"\
    ds/segtree/range_min.hpp\"\n\n// 2026/11/04 AI generated.\n\n#if defined(__x86_64__)\
    \ && (defined(__GNUC__) || defined(__clang__))\n#include <immintrin.h>\n#define\
    \ RANGE_MIN_AVX2 1\n#else\n#define RANGE_MIN_AVX2 0\n#endif\n\ntemplate <typename\
    \ T>\nstruct Range_Min {\n  static_assert(is_same_v<T, int> || is_same_v<T, ll>);\n\
    \  using value_type = T;\n  using MX = Monoid_Min<T>;\n\n  static constexpr T\
    \ INF = infty<T>;\n  static constexpr int B = 64 / sizeof(T);\n\n  struct alignas(64)\
    \ Block {\n    T a[B];\n  };\n  static_assert(sizeof(Block) == 64);\n\n  int n\
    \ = 0;\n\n private:\n  vc<vc<Block>> dat;\n  bool use_avx2 = false;\n\n  static\
    \ T reduce_scalar(const T* p) {\n    T x = INF;\n    for (int j = 0; j < B; ++j)\
    \ x = min(x, p[j]);\n    return x;\n  }\n\n  static T range_scalar(const T* p,\
    \ int l, int r) {\n    T x = INF;\n    for (int j = l; j < r; ++j) x = min(x,\
    \ p[j]);\n    return x;\n  }\n\n  template <bool tie_is_left>\n  static int find_equal_scalar(const\
    \ T* p, int l, int r, T x) {\n    if constexpr (tie_is_left) {\n      for (int\
    \ j = l; j < r; ++j) {\n        if (p[j] == x) return j;\n      }\n    } else\
    \ {\n      for (int j = r - 1; j >= l; --j) {\n        if (p[j] == x) return j;\n\
    \      }\n    }\n    assert(false);\n    return -1;\n  }\n\n#if RANGE_MIN_AVX2\n\
    \  __attribute__((target(\"avx2\"))) static __m256i min64(__m256i a, __m256i b)\
    \ {\n    return _mm256_blendv_epi8(a, b, _mm256_cmpgt_epi64(a, b));\n  }\n\n \
    \ __attribute__((target(\"avx2\"))) static T reduce_avx2(const T* p) {\n    if\
    \ constexpr (is_same_v<T, int>) {\n      __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 8));\n\
    \      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a, _mm256_permute2x128_si256(a,\
    \ a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0x4e));\n   \
    \   a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n      return _mm256_extract_epi32(a,\
    \ 0);\n    } else {\n      __m256i a = _mm256_loadu_si256((const __m256i*)p);\n\
    \      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 4));\n      a = min64(a,\
    \ b);\n      a = min64(a, _mm256_permute4x64_epi64(a, 0x4e));\n      a = min64(a,\
    \ _mm256_permute4x64_epi64(a, 0xb1));\n      return (T)_mm256_extract_epi64(a,\
    \ 0);\n    }\n  }\n\n  __attribute__((target(\"avx2\"))) static T range_avx2(\n\
    \      const T* p, int l, int r) {\n    if constexpr (is_same_v<T, int>) {\n \
    \     __m256i lo = _mm256_set1_epi32(l - 1);\n      __m256i hi = _mm256_set1_epi32(r);\n\
    \      __m256i x = _mm256_setr_epi32(0, 1, 2, 3, 4, 5, 6, 7);\n      __m256i y\
    \ = _mm256_setr_epi32(8, 9, 10, 11, 12, 13, 14, 15);\n      __m256i mx = _mm256_and_si256(\n\
    \          _mm256_cmpgt_epi32(x, lo), _mm256_cmpgt_epi32(hi, x));\n      __m256i\
    \ my = _mm256_and_si256(\n          _mm256_cmpgt_epi32(y, lo), _mm256_cmpgt_epi32(hi,\
    \ y));\n      __m256i inf = _mm256_set1_epi32(INF);\n      __m256i a =\n     \
    \     _mm256_blendv_epi8(inf, _mm256_loadu_si256((const __m256i*)p), mx);\n  \
    \    __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 8)), my);\n      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a,\
    \ _mm256_permute2x128_si256(a, a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a,\
    \ 0x4e));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n   \
    \   return _mm256_extract_epi32(a, 0);\n    } else {\n      __m256i lo = _mm256_set1_epi64x(l\
    \ - 1);\n      __m256i hi = _mm256_set1_epi64x(r);\n      __m256i x = _mm256_setr_epi64x(0,\
    \ 1, 2, 3);\n      __m256i y = _mm256_setr_epi64x(4, 5, 6, 7);\n      __m256i\
    \ mx = _mm256_and_si256(\n          _mm256_cmpgt_epi64(x, lo), _mm256_cmpgt_epi64(hi,\
    \ x));\n      __m256i my = _mm256_and_si256(\n          _mm256_cmpgt_epi64(y,\
    \ lo), _mm256_cmpgt_epi64(hi, y));\n      __m256i inf = _mm256_set1_epi64x(INF);\n\
    \      __m256i a =\n          _mm256_blendv_epi8(inf, _mm256_loadu_si256((const\
    \ __m256i*)p), mx);\n      __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 4)), my);\n      a = min64(a, b);\n      a = min64(a, _mm256_permute4x64_epi64(a,\
    \ 0x4e));\n      a = min64(a, _mm256_permute4x64_epi64(a, 0xb1));\n      return\
    \ (T)_mm256_extract_epi64(a, 0);\n    }\n  }\n\n  template <bool tie_is_left>\n\
    \  __attribute__((target(\"avx2\"))) static int find_equal_avx2(\n      const\
    \ T* p, int l, int r, T x) {\n    if (r - l == 1) return l;\n    __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n    __m256i b = _mm256_loadu_si256((const __m256i*)(p + B / 2));\n\
    \    unsigned mask;\n    if constexpr (is_same_v<T, int>) {\n      __m256i v =\
    \ _mm256_set1_epi32(x);\n      mask = _mm256_movemask_ps(_mm256_castsi256_ps(_mm256_cmpeq_epi32(a,\
    \ v)));\n      mask |= unsigned(_mm256_movemask_ps(\n                  _mm256_castsi256_ps(_mm256_cmpeq_epi32(b,\
    \ v))))\n              << 8;\n    } else {\n      __m256i v = _mm256_set1_epi64x(x);\n\
    \      mask = _mm256_movemask_pd(_mm256_castsi256_pd(_mm256_cmpeq_epi64(a, v)));\n\
    \      mask |= unsigned(_mm256_movemask_pd(\n                  _mm256_castsi256_pd(_mm256_cmpeq_epi64(b,\
    \ v))))\n              << 4;\n    }\n    mask &= (1u << r) - (1u << l);\n    assert(mask);\n\
    \    if constexpr (tie_is_left) return __builtin_ctz(mask);\n    return 31 - __builtin_clz(mask);\n\
    \  }\n#endif\n\n  // min \u56FA\u6709\u306E\u66F4\u65B0\u6700\u9069\u5316\n  template\
    \ <typename F>\n  void set_by(int i, T x, F reduce) {\n    T& a = dat[0][i / B].a[i\
    \ % B];\n    T old = a;\n    if (old == x) return;\n    a = x;\n\n    for (int\
    \ k = 0; k + 1 < (int)dat.size(); ++k) {\n      int b = i / B;\n      T& p = dat[k\
    \ + 1][b / B].a[b % B];\n      T old_p = p;\n      T new_p;\n\n      if (x < old)\
    \ {\n        new_p = min(old_p, x);\n      } else {\n        if (old > old_p)\
    \ break;\n        new_p = reduce(dat[k][b].a);\n      }\n\n      if (new_p ==\
    \ old_p) break;\n      p = new_p;\n      old = old_p;\n      x = new_p;\n    \
    \  i = b;\n    }\n  }\n\n  template <typename F>\n  T prod_by(int l, int r, F\
    \ reduce) const {\n    T ans = INF;\n    for (const auto& level : dat) {\n   \
    \   if (l >= r) break;\n      int a = l / B, b = (r - 1) / B;\n      if (a ==\
    \ b) {\n        return min(ans, reduce(level[a].a, l % B, (r - 1) % B + 1));\n\
    \      }\n      if (l % B) {\n        ans = min(ans, reduce(level[a].a, l % B,\
    \ B));\n        l = (a + 1) * B;\n      }\n      if (r % B) {\n        ans = min(ans,\
    \ reduce(level[b].a, 0, r % B));\n        r = b * B;\n      }\n      l /= B;\n\
    \      r /= B;\n    }\n    return ans;\n  }\n\n  template <bool tie_is_left, typename\
    \ F, typename G>\n  pair<T, int> min_idx_by(int l, int r, F reduce, G find_equal)\
    \ const {\n    if (l == r) return {INF, -1};\n    if (r - l == 1) return {get(l),\
    \ l};\n\n    struct Candidate {\n      T x;\n      int k, b, l, r;\n    };\n \
    \   Candidate a{INF, -1, 0, 0, 0}, b = a;\n\n    // Left chunks arrive left-to-right,\
    \ right chunks right-to-left.\n    auto add = [&](Candidate& c, int k, int b,\
    \ int l, int r, bool replace_tie) {\n      T x = reduce(dat[k][b].a, l, r);\n\
    \      if (c.k == -1 || x < c.x || (replace_tie && x == c.x)) {\n        c = {x,\
    \ k, b, l, r};\n      }\n    };\n\n    for (int k = 0; k < (int)dat.size() &&\
    \ l < r; ++k) {\n      int p = l / B, q = (r - 1) / B;\n      if (p == q) {\n\
    \        add(a, k, p, l % B, (r - 1) % B + 1, !tie_is_left);\n        break;\n\
    \      }\n      if (l % B) {\n        add(a, k, p, l % B, B, !tie_is_left);\n\
    \        l = (p + 1) * B;\n      }\n      if (r % B) {\n        add(b, k, q, 0,\
    \ r % B, tie_is_left);\n        r = q * B;\n      }\n      l /= B;\n      r /=\
    \ B;\n    }\n\n    // Every left candidate precedes every right candidate.\n \
    \   const Candidate& c =\n        (b.k == -1 || (a.k != -1 && (a.x < b.x || (tie_is_left\
    \ && a.x == b.x))))\n            ? a\n            : b;\n    assert(c.k >= 0);\n\
    \    int i = B * c.b + find_equal(dat[c.k][c.b].a, c.l, c.r, c.x);\n    for (int\
    \ k = c.k - 1; k >= 0; --k) {\n      i = B * i + find_equal(dat[k][i].a, 0, B,\
    \ c.x);\n    }\n    return {c.x, i};\n  }\n\n#if RANGE_MIN_AVX2\n  __attribute__((target(\"\
    avx2\"))) void set_avx2(int i, T x) {\n    set_by(i, x, reduce_avx2);\n  }\n\n\
    \  __attribute__((target(\"avx2\"))) T prod_avx2(int l, int r) const {\n    return\
    \ prod_by(l, r, range_avx2);\n  }\n\n  template <bool tie_is_left>\n  __attribute__((target(\"\
    avx2\"))) pair<T, int> min_idx_avx2(\n      int l, int r) const {\n    return\
    \ min_idx_by<tie_is_left>(\n        l, r, range_avx2, find_equal_avx2<tie_is_left>);\n\
    \  }\n#endif\n\n  // k \u6BB5\u76EE\u306E\u5931\u6557\u3057\u305F\u8981\u7D20\u304B\
    \u3089\u8449\u3078\u964D\u308A\u308B\n  template <typename F>\n  int descend_right(int\
    \ k, int i, T sm, F& check) const {\n    for (--k; k >= 0; --k) {\n      const\
    \ auto& v = dat[k][i].a;\n      for (int j = 0; j < B; ++j) {\n        T y = min(sm,\
    \ v[j]);\n        if (!check(y)) {\n          i = B * i + j;\n          break;\n\
    \        }\n        sm = y;\n      }\n    }\n    return min(i, n);\n  }\n\n  template\
    \ <typename F>\n  int descend_left(int k, int i, T sm, F& check) const {\n   \
    \ for (--k; k >= 0; --k) {\n      const auto& v = dat[k][i].a;\n      for (int\
    \ j = B - 1; j >= 0; --j) {\n        T y = min(v[j], sm);\n        if (!check(y))\
    \ {\n          i = B * i + j;\n          break;\n        }\n        sm = y;\n\
    \      }\n    }\n    return min(i + 1, n);\n  }\n\n public:\n  Range_Min() { build(0);\
    \ }\n  Range_Min(int m) { build(m); }\n  Range_Min(const vc<T>& a) { build(a);\
    \ }\n\n  template <typename F>\n  Range_Min(int m, F f) {\n    build(m, f);\n\
    \  }\n\n  void build(int m) {\n    build(m, [](int) -> T { return INF; });\n \
    \ }\n\n  void build(const vc<T>& a) {\n    build((int)a.size(), [&](int i) ->\
    \ T { return a[i]; });\n  }\n\n  template <typename F>\n  void build(int m, F\
    \ f) {\n    assert(m >= 0);\n    n = m;\n    vc<T> cur(max(m, 1));\n    for (int\
    \ i = 0; i < m; ++i) cur[i] = f(i);\n    if (!m) cur[0] = INF;\n\n    dat.clear();\n\
    \    while (true) {\n      int sz = ((int)cur.size() + B - 1) / B;\n      dat.emplace_back(sz);\n\
    \      vc<T> nxt(sz);\n\n      for (int b = 0; b < sz; ++b) {\n        T* p =\
    \ dat.back()[b].a;\n        fill(p, p + B, INF);\n        for (int j = 0; j <\
    \ B && b * B + j < (int)cur.size(); ++j) {\n          p[j] = cur[b * B + j];\n\
    \        }\n        nxt[b] = reduce_scalar(p);\n      }\n      if (cur.size()\
    \ == 1) break;\n      cur.swap(nxt);\n    }\n\n    use_avx2 = false;\n#if RANGE_MIN_AVX2\n\
    \    __builtin_cpu_init();\n    use_avx2 = __builtin_cpu_supports(\"avx2\");\n\
    #endif\n  }\n\n  T get(int i) const {\n    assert(0 <= i && i < n);\n    return\
    \ dat[0][i / B].a[i % B];\n  }\n\n  vc<T> get_all() const {\n    vc<T> a(n);\n\
    \    for (int i = 0; i < n; ++i) {\n      a[i] = dat[0][i / B].a[i % B];\n   \
    \ }\n    return a;\n  }\n\n  void set(int i, const T& x) {\n    assert(0 <= i\
    \ && i < n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return set_avx2(i, x);\n#endif\n\
    \    set_by(i, x, reduce_scalar);\n  }\n\n  void multiply(int i, const T& x) {\
    \ set(i, min(get(i), x)); }\n\n  T prod(int l, int r) const {\n    assert(0 <=\
    \ l && l <= r && r <= n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return prod_avx2(l,\
    \ r);\n#endif\n    return prod_by(l, r, range_scalar);\n  }\n\n  // {minimum,\
    \ index}; empty interval returns {INF, -1}.\n  // tie_is_left = false selects\
    \ the rightmost minimum.\n  template <bool tie_is_left = true>\n  pair<T, int>\
    \ min_idx(int l, int r) const {\n    assert(0 <= l && l <= r && r <= n);\n#if\
    \ RANGE_MIN_AVX2\n    if (use_avx2) return min_idx_avx2<tie_is_left>(l, r);\n\
    #endif\n    return min_idx_by<tie_is_left>(\n        l, r, range_scalar, find_equal_scalar<tie_is_left>);\n\
    \  }\n\n  T prod_all() const { return dat.back()[0].a[0]; }\n\n  template <typename\
    \ F>\n  int max_right(F check, int L) const {\n    assert(0 <= L && L <= n &&\
    \ check(INF));\n    if (L == n) return n;\n    T sm = INF;\n    int i = L;\n\n\
    \    for (int k = 0; k < (int)dat.size(); ++k) {\n      if (i % B || k + 1 ==\
    \ (int)dat.size()) {\n        int b = i / B;\n        for (int j = i % B; j <\
    \ B; ++j) {\n          T y = min(sm, dat[k][b].a[j]);\n          if (!check(y))\
    \ {\n            return descend_right(k, b * B + j, sm, check);\n          }\n\
    \          sm = y;\n        }\n        i = b + 1;\n      } else {\n        i /=\
    \ B;\n      }\n    }\n    return n;\n  }\n\n  template <typename F>\n  int min_left(F\
    \ check, int R) const {\n    assert(0 <= R && R <= n && check(INF));\n    if (R\
    \ == 0) return 0;\n    T sm = INF;\n    int i = R;\n\n    for (int k = 0; k <\
    \ (int)dat.size(); ++k) {\n      if (i % B || k + 1 == (int)dat.size()) {\n  \
    \      if (i == 0) return 0;\n        int b = (i - 1) / B;\n        for (int j\
    \ = (i - 1) % B; j >= 0; --j) {\n          T y = min(dat[k][b].a[j], sm);\n  \
    \        if (!check(y)) {\n            return descend_left(k, b * B + j, sm, check);\n\
    \          }\n          sm = y;\n        }\n        i = b;\n      } else {\n \
    \       i /= B;\n      }\n    }\n    return 0;\n  }\n};\n\n#undef RANGE_MIN_AVX2\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/ds/segtree/range_min.hpp\n\
    \n#include \"alg/monoid/min.hpp\"\n\n// 2026/11/04 AI generated.\n\n#if defined(__x86_64__)\
    \ && (defined(__GNUC__) || defined(__clang__))\n#include <immintrin.h>\n#define\
    \ RANGE_MIN_AVX2 1\n#else\n#define RANGE_MIN_AVX2 0\n#endif\n\ntemplate <typename\
    \ T>\nstruct Range_Min {\n  static_assert(is_same_v<T, int> || is_same_v<T, ll>);\n\
    \  using value_type = T;\n  using MX = Monoid_Min<T>;\n\n  static constexpr T\
    \ INF = infty<T>;\n  static constexpr int B = 64 / sizeof(T);\n\n  struct alignas(64)\
    \ Block {\n    T a[B];\n  };\n  static_assert(sizeof(Block) == 64);\n\n  int n\
    \ = 0;\n\n private:\n  vc<vc<Block>> dat;\n  bool use_avx2 = false;\n\n  static\
    \ T reduce_scalar(const T* p) {\n    T x = INF;\n    for (int j = 0; j < B; ++j)\
    \ x = min(x, p[j]);\n    return x;\n  }\n\n  static T range_scalar(const T* p,\
    \ int l, int r) {\n    T x = INF;\n    for (int j = l; j < r; ++j) x = min(x,\
    \ p[j]);\n    return x;\n  }\n\n  template <bool tie_is_left>\n  static int find_equal_scalar(const\
    \ T* p, int l, int r, T x) {\n    if constexpr (tie_is_left) {\n      for (int\
    \ j = l; j < r; ++j) {\n        if (p[j] == x) return j;\n      }\n    } else\
    \ {\n      for (int j = r - 1; j >= l; --j) {\n        if (p[j] == x) return j;\n\
    \      }\n    }\n    assert(false);\n    return -1;\n  }\n\n#if RANGE_MIN_AVX2\n\
    \  __attribute__((target(\"avx2\"))) static __m256i min64(__m256i a, __m256i b)\
    \ {\n    return _mm256_blendv_epi8(a, b, _mm256_cmpgt_epi64(a, b));\n  }\n\n \
    \ __attribute__((target(\"avx2\"))) static T reduce_avx2(const T* p) {\n    if\
    \ constexpr (is_same_v<T, int>) {\n      __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 8));\n\
    \      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a, _mm256_permute2x128_si256(a,\
    \ a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0x4e));\n   \
    \   a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n      return _mm256_extract_epi32(a,\
    \ 0);\n    } else {\n      __m256i a = _mm256_loadu_si256((const __m256i*)p);\n\
    \      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 4));\n      a = min64(a,\
    \ b);\n      a = min64(a, _mm256_permute4x64_epi64(a, 0x4e));\n      a = min64(a,\
    \ _mm256_permute4x64_epi64(a, 0xb1));\n      return (T)_mm256_extract_epi64(a,\
    \ 0);\n    }\n  }\n\n  __attribute__((target(\"avx2\"))) static T range_avx2(\n\
    \      const T* p, int l, int r) {\n    if constexpr (is_same_v<T, int>) {\n \
    \     __m256i lo = _mm256_set1_epi32(l - 1);\n      __m256i hi = _mm256_set1_epi32(r);\n\
    \      __m256i x = _mm256_setr_epi32(0, 1, 2, 3, 4, 5, 6, 7);\n      __m256i y\
    \ = _mm256_setr_epi32(8, 9, 10, 11, 12, 13, 14, 15);\n      __m256i mx = _mm256_and_si256(\n\
    \          _mm256_cmpgt_epi32(x, lo), _mm256_cmpgt_epi32(hi, x));\n      __m256i\
    \ my = _mm256_and_si256(\n          _mm256_cmpgt_epi32(y, lo), _mm256_cmpgt_epi32(hi,\
    \ y));\n      __m256i inf = _mm256_set1_epi32(INF);\n      __m256i a =\n     \
    \     _mm256_blendv_epi8(inf, _mm256_loadu_si256((const __m256i*)p), mx);\n  \
    \    __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 8)), my);\n      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a,\
    \ _mm256_permute2x128_si256(a, a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a,\
    \ 0x4e));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n   \
    \   return _mm256_extract_epi32(a, 0);\n    } else {\n      __m256i lo = _mm256_set1_epi64x(l\
    \ - 1);\n      __m256i hi = _mm256_set1_epi64x(r);\n      __m256i x = _mm256_setr_epi64x(0,\
    \ 1, 2, 3);\n      __m256i y = _mm256_setr_epi64x(4, 5, 6, 7);\n      __m256i\
    \ mx = _mm256_and_si256(\n          _mm256_cmpgt_epi64(x, lo), _mm256_cmpgt_epi64(hi,\
    \ x));\n      __m256i my = _mm256_and_si256(\n          _mm256_cmpgt_epi64(y,\
    \ lo), _mm256_cmpgt_epi64(hi, y));\n      __m256i inf = _mm256_set1_epi64x(INF);\n\
    \      __m256i a =\n          _mm256_blendv_epi8(inf, _mm256_loadu_si256((const\
    \ __m256i*)p), mx);\n      __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 4)), my);\n      a = min64(a, b);\n      a = min64(a, _mm256_permute4x64_epi64(a,\
    \ 0x4e));\n      a = min64(a, _mm256_permute4x64_epi64(a, 0xb1));\n      return\
    \ (T)_mm256_extract_epi64(a, 0);\n    }\n  }\n\n  template <bool tie_is_left>\n\
    \  __attribute__((target(\"avx2\"))) static int find_equal_avx2(\n      const\
    \ T* p, int l, int r, T x) {\n    if (r - l == 1) return l;\n    __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n    __m256i b = _mm256_loadu_si256((const __m256i*)(p + B / 2));\n\
    \    unsigned mask;\n    if constexpr (is_same_v<T, int>) {\n      __m256i v =\
    \ _mm256_set1_epi32(x);\n      mask = _mm256_movemask_ps(_mm256_castsi256_ps(_mm256_cmpeq_epi32(a,\
    \ v)));\n      mask |= unsigned(_mm256_movemask_ps(\n                  _mm256_castsi256_ps(_mm256_cmpeq_epi32(b,\
    \ v))))\n              << 8;\n    } else {\n      __m256i v = _mm256_set1_epi64x(x);\n\
    \      mask = _mm256_movemask_pd(_mm256_castsi256_pd(_mm256_cmpeq_epi64(a, v)));\n\
    \      mask |= unsigned(_mm256_movemask_pd(\n                  _mm256_castsi256_pd(_mm256_cmpeq_epi64(b,\
    \ v))))\n              << 4;\n    }\n    mask &= (1u << r) - (1u << l);\n    assert(mask);\n\
    \    if constexpr (tie_is_left) return __builtin_ctz(mask);\n    return 31 - __builtin_clz(mask);\n\
    \  }\n#endif\n\n  // min \u56FA\u6709\u306E\u66F4\u65B0\u6700\u9069\u5316\n  template\
    \ <typename F>\n  void set_by(int i, T x, F reduce) {\n    T& a = dat[0][i / B].a[i\
    \ % B];\n    T old = a;\n    if (old == x) return;\n    a = x;\n\n    for (int\
    \ k = 0; k + 1 < (int)dat.size(); ++k) {\n      int b = i / B;\n      T& p = dat[k\
    \ + 1][b / B].a[b % B];\n      T old_p = p;\n      T new_p;\n\n      if (x < old)\
    \ {\n        new_p = min(old_p, x);\n      } else {\n        if (old > old_p)\
    \ break;\n        new_p = reduce(dat[k][b].a);\n      }\n\n      if (new_p ==\
    \ old_p) break;\n      p = new_p;\n      old = old_p;\n      x = new_p;\n    \
    \  i = b;\n    }\n  }\n\n  template <typename F>\n  T prod_by(int l, int r, F\
    \ reduce) const {\n    T ans = INF;\n    for (const auto& level : dat) {\n   \
    \   if (l >= r) break;\n      int a = l / B, b = (r - 1) / B;\n      if (a ==\
    \ b) {\n        return min(ans, reduce(level[a].a, l % B, (r - 1) % B + 1));\n\
    \      }\n      if (l % B) {\n        ans = min(ans, reduce(level[a].a, l % B,\
    \ B));\n        l = (a + 1) * B;\n      }\n      if (r % B) {\n        ans = min(ans,\
    \ reduce(level[b].a, 0, r % B));\n        r = b * B;\n      }\n      l /= B;\n\
    \      r /= B;\n    }\n    return ans;\n  }\n\n  template <bool tie_is_left, typename\
    \ F, typename G>\n  pair<T, int> min_idx_by(int l, int r, F reduce, G find_equal)\
    \ const {\n    if (l == r) return {INF, -1};\n    if (r - l == 1) return {get(l),\
    \ l};\n\n    struct Candidate {\n      T x;\n      int k, b, l, r;\n    };\n \
    \   Candidate a{INF, -1, 0, 0, 0}, b = a;\n\n    // Left chunks arrive left-to-right,\
    \ right chunks right-to-left.\n    auto add = [&](Candidate& c, int k, int b,\
    \ int l, int r, bool replace_tie) {\n      T x = reduce(dat[k][b].a, l, r);\n\
    \      if (c.k == -1 || x < c.x || (replace_tie && x == c.x)) {\n        c = {x,\
    \ k, b, l, r};\n      }\n    };\n\n    for (int k = 0; k < (int)dat.size() &&\
    \ l < r; ++k) {\n      int p = l / B, q = (r - 1) / B;\n      if (p == q) {\n\
    \        add(a, k, p, l % B, (r - 1) % B + 1, !tie_is_left);\n        break;\n\
    \      }\n      if (l % B) {\n        add(a, k, p, l % B, B, !tie_is_left);\n\
    \        l = (p + 1) * B;\n      }\n      if (r % B) {\n        add(b, k, q, 0,\
    \ r % B, tie_is_left);\n        r = q * B;\n      }\n      l /= B;\n      r /=\
    \ B;\n    }\n\n    // Every left candidate precedes every right candidate.\n \
    \   const Candidate& c =\n        (b.k == -1 || (a.k != -1 && (a.x < b.x || (tie_is_left\
    \ && a.x == b.x))))\n            ? a\n            : b;\n    assert(c.k >= 0);\n\
    \    int i = B * c.b + find_equal(dat[c.k][c.b].a, c.l, c.r, c.x);\n    for (int\
    \ k = c.k - 1; k >= 0; --k) {\n      i = B * i + find_equal(dat[k][i].a, 0, B,\
    \ c.x);\n    }\n    return {c.x, i};\n  }\n\n#if RANGE_MIN_AVX2\n  __attribute__((target(\"\
    avx2\"))) void set_avx2(int i, T x) {\n    set_by(i, x, reduce_avx2);\n  }\n\n\
    \  __attribute__((target(\"avx2\"))) T prod_avx2(int l, int r) const {\n    return\
    \ prod_by(l, r, range_avx2);\n  }\n\n  template <bool tie_is_left>\n  __attribute__((target(\"\
    avx2\"))) pair<T, int> min_idx_avx2(\n      int l, int r) const {\n    return\
    \ min_idx_by<tie_is_left>(\n        l, r, range_avx2, find_equal_avx2<tie_is_left>);\n\
    \  }\n#endif\n\n  // k \u6BB5\u76EE\u306E\u5931\u6557\u3057\u305F\u8981\u7D20\u304B\
    \u3089\u8449\u3078\u964D\u308A\u308B\n  template <typename F>\n  int descend_right(int\
    \ k, int i, T sm, F& check) const {\n    for (--k; k >= 0; --k) {\n      const\
    \ auto& v = dat[k][i].a;\n      for (int j = 0; j < B; ++j) {\n        T y = min(sm,\
    \ v[j]);\n        if (!check(y)) {\n          i = B * i + j;\n          break;\n\
    \        }\n        sm = y;\n      }\n    }\n    return min(i, n);\n  }\n\n  template\
    \ <typename F>\n  int descend_left(int k, int i, T sm, F& check) const {\n   \
    \ for (--k; k >= 0; --k) {\n      const auto& v = dat[k][i].a;\n      for (int\
    \ j = B - 1; j >= 0; --j) {\n        T y = min(v[j], sm);\n        if (!check(y))\
    \ {\n          i = B * i + j;\n          break;\n        }\n        sm = y;\n\
    \      }\n    }\n    return min(i + 1, n);\n  }\n\n public:\n  Range_Min() { build(0);\
    \ }\n  Range_Min(int m) { build(m); }\n  Range_Min(const vc<T>& a) { build(a);\
    \ }\n\n  template <typename F>\n  Range_Min(int m, F f) {\n    build(m, f);\n\
    \  }\n\n  void build(int m) {\n    build(m, [](int) -> T { return INF; });\n \
    \ }\n\n  void build(const vc<T>& a) {\n    build((int)a.size(), [&](int i) ->\
    \ T { return a[i]; });\n  }\n\n  template <typename F>\n  void build(int m, F\
    \ f) {\n    assert(m >= 0);\n    n = m;\n    vc<T> cur(max(m, 1));\n    for (int\
    \ i = 0; i < m; ++i) cur[i] = f(i);\n    if (!m) cur[0] = INF;\n\n    dat.clear();\n\
    \    while (true) {\n      int sz = ((int)cur.size() + B - 1) / B;\n      dat.emplace_back(sz);\n\
    \      vc<T> nxt(sz);\n\n      for (int b = 0; b < sz; ++b) {\n        T* p =\
    \ dat.back()[b].a;\n        fill(p, p + B, INF);\n        for (int j = 0; j <\
    \ B && b * B + j < (int)cur.size(); ++j) {\n          p[j] = cur[b * B + j];\n\
    \        }\n        nxt[b] = reduce_scalar(p);\n      }\n      if (cur.size()\
    \ == 1) break;\n      cur.swap(nxt);\n    }\n\n    use_avx2 = false;\n#if RANGE_MIN_AVX2\n\
    \    __builtin_cpu_init();\n    use_avx2 = __builtin_cpu_supports(\"avx2\");\n\
    #endif\n  }\n\n  T get(int i) const {\n    assert(0 <= i && i < n);\n    return\
    \ dat[0][i / B].a[i % B];\n  }\n\n  vc<T> get_all() const {\n    vc<T> a(n);\n\
    \    for (int i = 0; i < n; ++i) {\n      a[i] = dat[0][i / B].a[i % B];\n   \
    \ }\n    return a;\n  }\n\n  void set(int i, const T& x) {\n    assert(0 <= i\
    \ && i < n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return set_avx2(i, x);\n#endif\n\
    \    set_by(i, x, reduce_scalar);\n  }\n\n  void multiply(int i, const T& x) {\
    \ set(i, min(get(i), x)); }\n\n  T prod(int l, int r) const {\n    assert(0 <=\
    \ l && l <= r && r <= n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return prod_avx2(l,\
    \ r);\n#endif\n    return prod_by(l, r, range_scalar);\n  }\n\n  // {minimum,\
    \ index}; empty interval returns {INF, -1}.\n  // tie_is_left = false selects\
    \ the rightmost minimum.\n  template <bool tie_is_left = true>\n  pair<T, int>\
    \ min_idx(int l, int r) const {\n    assert(0 <= l && l <= r && r <= n);\n#if\
    \ RANGE_MIN_AVX2\n    if (use_avx2) return min_idx_avx2<tie_is_left>(l, r);\n\
    #endif\n    return min_idx_by<tie_is_left>(\n        l, r, range_scalar, find_equal_scalar<tie_is_left>);\n\
    \  }\n\n  T prod_all() const { return dat.back()[0].a[0]; }\n\n  template <typename\
    \ F>\n  int max_right(F check, int L) const {\n    assert(0 <= L && L <= n &&\
    \ check(INF));\n    if (L == n) return n;\n    T sm = INF;\n    int i = L;\n\n\
    \    for (int k = 0; k < (int)dat.size(); ++k) {\n      if (i % B || k + 1 ==\
    \ (int)dat.size()) {\n        int b = i / B;\n        for (int j = i % B; j <\
    \ B; ++j) {\n          T y = min(sm, dat[k][b].a[j]);\n          if (!check(y))\
    \ {\n            return descend_right(k, b * B + j, sm, check);\n          }\n\
    \          sm = y;\n        }\n        i = b + 1;\n      } else {\n        i /=\
    \ B;\n      }\n    }\n    return n;\n  }\n\n  template <typename F>\n  int min_left(F\
    \ check, int R) const {\n    assert(0 <= R && R <= n && check(INF));\n    if (R\
    \ == 0) return 0;\n    T sm = INF;\n    int i = R;\n\n    for (int k = 0; k <\
    \ (int)dat.size(); ++k) {\n      if (i % B || k + 1 == (int)dat.size()) {\n  \
    \      if (i == 0) return 0;\n        int b = (i - 1) / B;\n        for (int j\
    \ = (i - 1) % B; j >= 0; --j) {\n          T y = min(dat[k][b].a[j], sm);\n  \
    \        if (!check(y)) {\n            return descend_left(k, b * B + j, sm, check);\n\
    \          }\n          sm = y;\n        }\n        i = b;\n      } else {\n \
    \       i /= B;\n      }\n    }\n    return 0;\n  }\n};\n\n#undef RANGE_MIN_AVX2\n"
  dependsOn:
  - alg/monoid/min.hpp
  isVerificationFile: false
  path: ds/segtree/range_min.hpp
  requiredBy:
  - graph/ds/fundamental_cut.hpp
  - string/substring_shortest_border.hpp
  - string/many_string_compare.hpp
  - string/basic_substring_structure.hpp
  - string/sort_substrings.hpp
  - string/longest_common_substring.hpp
  - string/suffix_array.hpp
  - string/suffix_tree.hpp
  - string/lex_max_suffix_for_all_prefix.hpp
  - string/suffix_lcp_change.hpp
  - ds/range_mex_change.hpp
  - ds/segtree/range_max.hpp
  timestamp: '2026-11-30 13:11:39+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/lex_minmax_suffix.test.cpp
  - test/1_mytest/longest_common_substr.test.cpp
  - test/1_mytest/suffix_lcp_change.test.cpp
  - test/2_library_checker/string/suffix_array_vec.test.cpp
  - test/2_library_checker/string/suffix_array.test.cpp
  - test/2_library_checker/string/number_of_substrings.test.cpp
  - test/2_library_checker/string/longest_common_substring.test.cpp
  - test/2_library_checker/data_structure/staticrmq_simd.test.cpp
  - test/5_ai_generated_test/substring_shortest_border_threshold_neighbors.test.cpp
  - test/5_ai_generated_test/fundamental_cut_initial_activation.test.cpp
  - test/5_ai_generated_test/suffix_array_lcp_ranges.test.cpp
  - test/5_ai_generated_test/range_mex_change_callbacks.test.cpp
  - test/5_ai_generated_test/suffix_tree_terminal_positions_and_next.test.cpp
  - test/5_ai_generated_test/range_extremum_indices.test.cpp
  - test/3_yukicoder/2361.test.cpp
documentation_of: ds/segtree/range_min.hpp
layout: document
redirect_from:
- /library/ds/segtree/range_min.hpp
- /library/ds/segtree/range_min.hpp.html
title: ds/segtree/range_min.hpp
---
