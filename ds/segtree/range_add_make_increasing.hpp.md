---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/add.hpp
    title: alg/monoid/add.hpp
  - icon: ':heavy_check_mark:'
    path: ds/fastset.hpp
    title: ds/fastset.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/dual_segtree.hpp
    title: ds/segtree/dual_segtree.hpp
  _extendedRequiredBy:
  - icon: ':warning:'
    path: test/6_pending_ai_test/range_add_make_increasing_overlapping_right_boundary.cpp
    title: test/6_pending_ai_test/range_add_make_increasing_overlapping_right_boundary.cpp
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://atcoder.jp/contests/joisc2019/tasks/joisc2019_e
    - https://atcoder.jp/contests/joisp2024/tasks/joisp2024_i
    - https://github.com/maspypy/library/blob/main/ds/segtree/range_add_make_increasing.hpp
  bundledCode: "#line 1 \"ds/segtree/range_add_make_increasing.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/range_add_make_increasing.hpp\n\
    \n#line 1 \"ds/segtree/dual_segtree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/dual_segtree.hpp\n\
    \ntemplate <typename Monoid>\nstruct Dual_SegTree {\n  using MA = Monoid;\n  using\
    \ A = typename MA::value_type;\n  int n, log, size;\n  vc<A> laz;\n  vc<bool>\
    \ has_laz;\n\n  Dual_SegTree() : Dual_SegTree(0) {}\n  Dual_SegTree(int n) {\n\
    \    build(n, [&](int i) -> A { return MA::id(); });\n  }\n  template <typename\
    \ F>\n  Dual_SegTree(int n, F f) {\n    build(n, f);\n  }\n\n  template <typename\
    \ F>\n  void build(int m, F f) {\n    n = m;\n    log = 0;\n    while ((1 << log)\
    \ < n) ++log;\n    size = 1 << log;\n    laz.assign(size << 1, MA::id());\n  \
    \  FOR(i, n) laz[size + i] = f(i);\n    has_laz.assign(size, false);\n  }\n  void\
    \ build(int n) {\n    build(n, [&](int i) -> A { return MA::id(); });\n  }\n\n\
    \  A get(int p) {\n    assert(0 <= p && p < n);\n    p += size;\n    for (int\
    \ i = log; i >= 1; i--) push(p >> i);\n    return laz[p];\n  }\n\n  vc<A> get_all()\
    \ {\n    FOR(i, size) push(i);\n    return {laz.begin() + size, laz.begin() +\
    \ size + n};\n  }\n\n  void set(int p, A x) {\n    get(p);\n    laz[p + size]\
    \ = x;\n  }\n\n  void apply(int l, int r, const A& a) {\n    assert(0 <= l &&\
    \ l <= r && r <= n);\n    if (l == r) return;\n    l += size, r += size;\n   \
    \ if (!MA::commute) {\n      for (int i = log; i >= 1; i--) {\n        if (((l\
    \ >> i) << i) != l) push(l >> i);\n        if (((r >> i) << i) != r) push((r -\
    \ 1) >> i);\n      }\n    }\n    while (l < r) {\n      if (l & 1) all_apply(l++,\
    \ a);\n      if (r & 1) all_apply(--r, a);\n      l >>= 1, r >>= 1;\n    }\n \
    \ }\n\n private:\n  void push(int k) {\n    if (!has_laz[k]) return;\n    has_laz[k]\
    \ = false;\n    all_apply(2 * k, laz[k]), all_apply(2 * k + 1, laz[k]);\n    laz[k]\
    \ = MA::id();\n  }\n  void all_apply(int k, A a) {\n    laz[k] = MA::op(laz[k],\
    \ a);\n    if (k < size) has_laz[k] = true;\n  }\n};\n#line 1 \"alg/monoid/add.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/add.hpp\n\
    \ntemplate <typename E>\nstruct Monoid_Add {\n  using X = E;\n  using value_type\
    \ = X;\n  static constexpr X op(const X &x, const X &y) noexcept { return x +\
    \ y; }\n  static constexpr X inverse(const X &x) noexcept { return -x; }\n  static\
    \ constexpr X power(const X &x, ll n) noexcept { return X(n) * x; }\n  static\
    \ constexpr X id() { return X(0); }\n  static constexpr bool commute = true;\n\
    };\n#line 1 \"ds/fastset.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/fastset.hpp\n\
    // 64-ary tree\n// space: (N/63) * u64\nstruct FastSet {\n  static constexpr u32\
    \ B = 64;\n  int n = 0, log = 0;\n  vvc<u64> seg;\n\n  FastSet() {}\n  FastSet(int\
    \ n) { build(n); }\n\n  int size() { return n; }\n\n  void fill_one() {\n    int\
    \ cur = n;\n    for (auto& vs : seg) {\n      int p = cur / B, q = cur % B;\n\
    \      FOR(i, p) vs[i] = -1ull;\n      if (q) vs[p] = full_mask(q);\n      cur\
    \ = (cur + B - 1) / B;\n    }\n  }\n\n  template <typename F>\n  FastSet(int n,\
    \ F f) {\n    build(n, f);\n  }\n\n  void build(int m) {\n    seg.clear();\n \
    \   n = m;\n    do {\n      seg.push_back(vc<u64>((m + B - 1) / B));\n      m\
    \ = (m + B - 1) / B;\n    } while (m > 1);\n    log = len(seg);\n  }\n  template\
    \ <typename F>\n  void build(int n, F f) {\n    build(n);\n    FOR(i, n) { seg[0][i\
    \ / B] |= u64(bool(f(i))) << (i % B); }\n    FOR(h, log - 1) {\n      FOR(i, len(seg[h]))\
    \ {\n        seg[h + 1][i / B] |= u64(bool(seg[h][i])) << (i % B);\n      }\n\
    \    }\n  }\n\n  bool operator[](int i) const {\n    assert(0 <= i && i < n);\n\
    \    return seg[0][i / B] >> (i % B) & 1;\n  }\n  void insert(int i) {\n    assert(0\
    \ <= i && i < n);\n    for (int h = 0; h < log; h++) {\n      u64& x = seg[h][i\
    \ / B];\n      u64 mask = u64(1) << (i % B);\n      if (x & mask) return;\n  \
    \    x |= mask;\n      i /= B;\n    }\n  }\n  void add(int i) { insert(i); }\n\
    \  void erase(int i) {\n    assert(0 <= i && i < n);\n    for (int h = 0; h <\
    \ log; h++) {\n      u64& x = seg[h][i / B];\n      u64 mask = u64(1) << (i %\
    \ B);\n      if (!(x & mask)) return;\n      x ^= mask;\n      if (x) return;\n\
    \      i /= B;\n    }\n  }\n  void remove(int i) { erase(i); }\n\n  // min[x,n)\
    \ or n\n  int next(int i) {\n    assert(i <= n);\n    chmax(i, 0);\n    for (int\
    \ h = 0; h < log; h++) {\n      if (i / B == seg[h].size()) break;\n      u64\
    \ d = seg[h][i / B] >> (i % B);\n      if (!d) {\n        i = i / B + 1;\n   \
    \     continue;\n      }\n      i += lowbit(d);\n      for (int g = h - 1; g >=\
    \ 0; g--) {\n        i *= B;\n        i += lowbit(seg[g][i / B]);\n      }\n \
    \     return i;\n    }\n    return n;\n  }\n\n  // max [0,x], or -1\n  int prev(int\
    \ i) {\n    assert(i >= -1);\n    if (i >= n) i = n - 1;\n    for (int h = 0;\
    \ h < log; h++) {\n      if (i == -1) break;\n      u64 d = seg[h][i / B] << (63\
    \ - i % B);\n      if (!d) {\n        i = i / B - 1;\n        continue;\n    \
    \  }\n      i -= __builtin_clzll(d);\n      for (int g = h - 1; g >= 0; g--) {\n\
    \        i *= B;\n        i += topbit(seg[g][i / B]);\n      }\n      return i;\n\
    \    }\n    return -1;\n  }\n\n  bool any(int l, int r) {\n    assert(0 <= l &&\
    \ l <= r && r <= n);\n    return next(l) < r;\n  }\n\n  // [l, r). erase=true\
    \ \u306E\u3068\u304D\u3001callback \u5185\u304B\u3089 this \u3092\u5909\u66F4\u3057\
    \u3066\u306F\u3044\u3051\u306A\u3044\u3002\n  template <typename F>\n  void enumerate(int\
    \ l, int r, F f, bool erase = false) {\n    bool end = false;\n    assert(0 <=\
    \ l && l <= r && r <= n);\n    if (!erase) {\n      for (int x = next(l); x <\
    \ r; x = next(x + 1)) {\n        f(x, end);\n        if (end) return;\n      }\n\
    \      return;\n    }\n    for (int x = next(l); x < r;) {\n      int w = x /\
    \ B;\n      int lo = max(l, w * int(B)) - w * int(B);\n      int hi = min(r, (w\
    \ + 1) * int(B)) - w * int(B);\n      u64 erase_bits = seg[0][w] & (full_mask(hi)\
    \ & ~full_mask(lo));\n      u64 bits = erase_bits;\n      while (bits) {\n   \
    \     int k = lowbit(bits);\n        f(w * int(B) + k, end);\n        bits ^=\
    \ u64(1) << k;\n        assert(!end);  // \u672A\u5BFE\u5FDC\n      }\n      seg[0][w]\
    \ ^= erase_bits;\n      if (!seg[0][w]) propagate_empty_word(w);\n      x = next(min(r,\
    \ (w + 1) * int(B)));\n    }\n  }\n\n  void reset() {\n    int x = next(0);\n\
    \    while (x < n) {\n      int w = x / B;\n      seg[0][w] = 0;\n      propagate_empty_word(w);\n\
    \      x = next(min(n, (w + 1) * int(B)));\n    }\n  }\n\n  string to_string()\
    \ {\n    string s(n, '?');\n    for (int i = 0; i < n; ++i) s[i] = ((*this)[i]\
    \ ? '1' : '0');\n    return s;\n  }\n\n private:\n  // seg[0][w] \u304C 0 \u306B\
    \u306A\u3063\u305F\u5F8C\u306B\u547C\u3076\u3002\n  void propagate_empty_word(int\
    \ i) {\n    for (int h = 1; h < log; ++h) {\n      u64& y = seg[h][i / B];\n \
    \     u64 mask = u64(1) << (i % B);\n      y ^= mask;\n      if (y) break;\n \
    \     i /= B;\n    }\n  }\n};\n#line 6 \"ds/segtree/range_add_make_increasing.hpp\"\
    \n\n// \u533A\u9593\u52A0\u7B97 / \u3042\u308B\u7BC4\u56F2\u3092 prefix \u5074\
    \u304B\u3089\u5358\u8ABF(\u5897\u52A0/\u6E1B\u5C11)\u306B\u306A\u308B\u3088\u3046\
    \u306B\u4FEE\u6B63\n// \u6307\u5B9A\u3057\u306A\u304B\u3063\u305F\u5834\u5408\
    \ 0 \u57CB\u3081\u3067\u521D\u671F\u5316\u3055\u308C\u308B\n// https://atcoder.jp/contests/joisc2019/tasks/joisc2019_e\n\
    // https://atcoder.jp/contests/joisp2024/tasks/joisp2024_i\nstruct Range_Add_Make_Monotonic_Increasing\
    \ {\n  // \u4EE3\u8868\u70B9\u306E\u96C6\u5408\u3092\u6301\u3064. \u4EE3\u8868\
    \u70B9\u306B\u5BFE\u3059\u308B\u5024\u3092\u53CC\u5BFE\u30BB\u30B0\u6728\u3067\
    \u6301\u3064.\n  // A[i-1]>A[i] \u3068\u306A\u3063\u3066\u3044\u308B i \u5168\u4F53\
    \u3082\u6301\u3064.\n  int n;\n  FastSet S, DEC;\n  Dual_SegTree<Monoid_Add<ll>>\
    \ seg;\n\n  Range_Add_Make_Monotonic_Increasing() {}\n  Range_Add_Make_Monotonic_Increasing(int\
    \ n) { build(n); }\n  template <typename F>\n  Range_Add_Make_Monotonic_Increasing(int\
    \ n, F f) {\n    build(n, f);\n  }\n  Range_Add_Make_Monotonic_Increasing(const\
    \ vi& v) { build(v); }\n\n  void build(int m) {\n    build(m, [](int i) -> ll\
    \ { return 0; });\n  }\n  template <typename F>\n  void build(int m, F f) {\n\
    \    vi v(m);\n    FOR(i, m) v[i] = f(i);\n    build(v);\n  }\n  void build(const\
    \ vi& v) {\n    n = len(v);\n    seg.build(n, [&](int i) -> ll { return v[i];\
    \ }), S.build(n),\n        DEC.build(n + 1);\n    FOR(i, n) S.insert(i);\n   \
    \ FOR(i, 1, n) if (v[i - 1] > v[i]) DEC.insert(i);\n  }\n\n  ll get(int i) { return\
    \ seg.get(S.prev(i)); }\n  vi get_all() {\n    auto A = seg.get_all();\n    int\
    \ p = 0;\n    FOR(i, n) {\n      if (S[i]) p = i;\n      A[i] = A[p];\n    }\n\
    \    return A;\n  }\n  void set(int i, ll x) {\n    split(i), split(i + 1);\n\
    \    seg.set(i, x);\n    DEC.insert(i), DEC.insert(i + 1);\n  }\n  void range_add(int\
    \ L, int R, ll x) {\n    split(L), split(R);\n    if (x < 0) DEC.insert(L);\n\
    \    if (x > 0) DEC.insert(R);\n    seg.apply(L, R, x);\n  }\n  void range_assign(int\
    \ L, int R, ll x) {\n    split(L), split(R);\n    DEC.insert(L), DEC.insert(R);\n\
    \    S.enumerate(L, R, [&](int i) -> void {}, true);\n    S.insert(L);\n    seg.set(L,\
    \ x);\n  }\n  void make_increasing(int L, int R) {\n    split(L), split(R);\n\
    \    DEC.enumerate(L + 1, R, [&](int i) -> void {\n      ll mx = get(i - 1);\n\
    \      while (i < R) {\n        DEC.erase(i);\n        ll now = get(i);\n    \
    \    if (mx < now) break;\n        S.erase(i);\n        i = S.next(i);\n     \
    \ }\n    });\n  }\n\n private:\n  void split(int p) {\n    if (p == 0 || p ==\
    \ n || S[p]) return;\n    seg.set(p, get(p));\n    S.insert(p);\n  }\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/ds/segtree/range_add_make_increasing.hpp\n\
    \n#include \"ds/segtree/dual_segtree.hpp\"\n#include \"alg/monoid/add.hpp\"\n\
    #include \"ds/fastset.hpp\"\n\n// \u533A\u9593\u52A0\u7B97 / \u3042\u308B\u7BC4\
    \u56F2\u3092 prefix \u5074\u304B\u3089\u5358\u8ABF(\u5897\u52A0/\u6E1B\u5C11)\u306B\
    \u306A\u308B\u3088\u3046\u306B\u4FEE\u6B63\n// \u6307\u5B9A\u3057\u306A\u304B\u3063\
    \u305F\u5834\u5408 0 \u57CB\u3081\u3067\u521D\u671F\u5316\u3055\u308C\u308B\n\
    // https://atcoder.jp/contests/joisc2019/tasks/joisc2019_e\n// https://atcoder.jp/contests/joisp2024/tasks/joisp2024_i\n\
    struct Range_Add_Make_Monotonic_Increasing {\n  // \u4EE3\u8868\u70B9\u306E\u96C6\
    \u5408\u3092\u6301\u3064. \u4EE3\u8868\u70B9\u306B\u5BFE\u3059\u308B\u5024\u3092\
    \u53CC\u5BFE\u30BB\u30B0\u6728\u3067\u6301\u3064.\n  // A[i-1]>A[i] \u3068\u306A\
    \u3063\u3066\u3044\u308B i \u5168\u4F53\u3082\u6301\u3064.\n  int n;\n  FastSet\
    \ S, DEC;\n  Dual_SegTree<Monoid_Add<ll>> seg;\n\n  Range_Add_Make_Monotonic_Increasing()\
    \ {}\n  Range_Add_Make_Monotonic_Increasing(int n) { build(n); }\n  template <typename\
    \ F>\n  Range_Add_Make_Monotonic_Increasing(int n, F f) {\n    build(n, f);\n\
    \  }\n  Range_Add_Make_Monotonic_Increasing(const vi& v) { build(v); }\n\n  void\
    \ build(int m) {\n    build(m, [](int i) -> ll { return 0; });\n  }\n  template\
    \ <typename F>\n  void build(int m, F f) {\n    vi v(m);\n    FOR(i, m) v[i] =\
    \ f(i);\n    build(v);\n  }\n  void build(const vi& v) {\n    n = len(v);\n  \
    \  seg.build(n, [&](int i) -> ll { return v[i]; }), S.build(n),\n        DEC.build(n\
    \ + 1);\n    FOR(i, n) S.insert(i);\n    FOR(i, 1, n) if (v[i - 1] > v[i]) DEC.insert(i);\n\
    \  }\n\n  ll get(int i) { return seg.get(S.prev(i)); }\n  vi get_all() {\n   \
    \ auto A = seg.get_all();\n    int p = 0;\n    FOR(i, n) {\n      if (S[i]) p\
    \ = i;\n      A[i] = A[p];\n    }\n    return A;\n  }\n  void set(int i, ll x)\
    \ {\n    split(i), split(i + 1);\n    seg.set(i, x);\n    DEC.insert(i), DEC.insert(i\
    \ + 1);\n  }\n  void range_add(int L, int R, ll x) {\n    split(L), split(R);\n\
    \    if (x < 0) DEC.insert(L);\n    if (x > 0) DEC.insert(R);\n    seg.apply(L,\
    \ R, x);\n  }\n  void range_assign(int L, int R, ll x) {\n    split(L), split(R);\n\
    \    DEC.insert(L), DEC.insert(R);\n    S.enumerate(L, R, [&](int i) -> void {},\
    \ true);\n    S.insert(L);\n    seg.set(L, x);\n  }\n  void make_increasing(int\
    \ L, int R) {\n    split(L), split(R);\n    DEC.enumerate(L + 1, R, [&](int i)\
    \ -> void {\n      ll mx = get(i - 1);\n      while (i < R) {\n        DEC.erase(i);\n\
    \        ll now = get(i);\n        if (mx < now) break;\n        S.erase(i);\n\
    \        i = S.next(i);\n      }\n    });\n  }\n\n private:\n  void split(int\
    \ p) {\n    if (p == 0 || p == n || S[p]) return;\n    seg.set(p, get(p));\n \
    \   S.insert(p);\n  }\n};\n"
  dependsOn:
  - ds/segtree/dual_segtree.hpp
  - alg/monoid/add.hpp
  - ds/fastset.hpp
  isVerificationFile: false
  path: ds/segtree/range_add_make_increasing.hpp
  requiredBy:
  - test/6_pending_ai_test/range_add_make_increasing_overlapping_right_boundary.cpp
  timestamp: '2026-11-16 16:23:07+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: ds/segtree/range_add_make_increasing.hpp
layout: document
redirect_from:
- /library/ds/segtree/range_add_make_increasing.hpp
- /library/ds/segtree/range_add_make_increasing.hpp.html
title: ds/segtree/range_add_make_increasing.hpp
---
