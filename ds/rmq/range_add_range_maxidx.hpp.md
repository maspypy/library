---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/segtree/segtree.hpp
    title: ds/segtree/segtree.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/range_add_range_maxidx_mixed_updates.test.cpp
    title: test/5_ai_generated_test/range_add_range_maxidx_mixed_updates.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/ds/rmq/range_add_range_maxidx.hpp
  bundledCode: "#line 1 \"ds/rmq/range_add_range_maxidx.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/rmq/range_add_range_maxidx.hpp\n\
    #line 1 \"ds/segtree/segtree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/segtree.hpp\n\
    \ntemplate <class Monoid>\nstruct SegTree {\n  using MX = Monoid;\n  using X =\
    \ typename MX::value_type;\n  using value_type = X;\n  vc<X> dat;\n  int n, log,\
    \ size;\n\n  SegTree() {}\n  SegTree(int n) { build(n); }\n  template <typename\
    \ F>\n  SegTree(int n, F f) {\n    build(n, f);\n  }\n  SegTree(const vc<X>& v)\
    \ { build(v); }\n\n  void build(int m) {\n    build(m, [](int i) -> X { return\
    \ MX::id(); });\n  }\n  void build(const vc<X>& v) {\n    build(len(v), [&](int\
    \ i) -> X { return v[i]; });\n  }\n  template <typename F>\n  void build(int m,\
    \ F f) {\n    n = m, log = 0;\n    while ((1 << log) < n) ++log;\n    size = 1\
    \ << log;\n    dat.assign(size << 1, MX::id());\n    FOR(i, n) dat[size + i] =\
    \ f(i);\n    FOR_R(i, 1, size) update(i);\n  }\n\n  X get(int i) const { return\
    \ dat[size + i]; }\n  vc<X> get_all() const { return {dat.begin() + size, dat.begin()\
    \ + size + n}; }\n\n  void update(int i) { dat[i] = Monoid::op(dat[2 * i], dat[2\
    \ * i + 1]); }\n  void set(int i, const X& x) {\n    assert(0 <= i && i < n);\n\
    \    dat[i += size] = x;\n    while (i >>= 1) update(i);\n  }\n\n  void multiply(int\
    \ i, const X& x) {\n    assert(0 <= i && i < n);\n    i += size;\n    dat[i] =\
    \ Monoid::op(dat[i], x);\n    while (i >>= 1) update(i);\n  }\n\n  X prod(int\
    \ L, int R) const {\n    assert(0 <= L && L <= R && R <= n);\n    X vl = Monoid::id(),\
    \ vr = Monoid::id();\n    L += size, R += size;\n    while (L < R) {\n      if\
    \ (L & 1) vl = Monoid::op(vl, dat[L++]);\n      if (R & 1) vr = Monoid::op(dat[--R],\
    \ vr);\n      L >>= 1, R >>= 1;\n    }\n    return Monoid::op(vl, vr);\n  }\n\n\
    \  vc<int> prod_ids(int L, int R) const {\n    assert(0 <= L && L <= R && R <=\
    \ n);\n    vc<int> I, J;\n    L += size, R += size;\n    while (L < R) {\n   \
    \   if (L & 1) I.eb(L++);\n      if (R & 1) J.eb(--R);\n      L >>= 1, R >>= 1;\n\
    \    }\n    reverse(all(J));\n    concat(I, J);\n    return I;\n  }\n\n  X prod_all()\
    \ const { return dat[1]; }\n\n  template <class F>\n  int max_right(F check, int\
    \ L) const {\n    assert(0 <= L && L <= n && check(Monoid::id()));\n    if (L\
    \ == n) return n;\n    L += size;\n    X sm = Monoid::id();\n    do {\n      while\
    \ (L % 2 == 0) L >>= 1;\n      if (!check(Monoid::op(sm, dat[L]))) {\n       \
    \ while (L < size) {\n          L = 2 * L;\n          if (check(Monoid::op(sm,\
    \ dat[L]))) {\n            sm = Monoid::op(sm, dat[L++]);\n          }\n     \
    \   }\n        return L - size;\n      }\n      sm = Monoid::op(sm, dat[L++]);\n\
    \    } while ((L & -L) != L);\n    return n;\n  }\n\n  template <class F>\n  int\
    \ min_left(F check, int R) const {\n    assert(0 <= R && R <= n && check(Monoid::id()));\n\
    \    if (R == 0) return 0;\n    R += size;\n    X sm = Monoid::id();\n    do {\n\
    \      --R;\n      while (R > 1 && (R % 2)) R >>= 1;\n      if (!check(Monoid::op(dat[R],\
    \ sm))) {\n        while (R < size) {\n          R = 2 * R + 1;\n          if\
    \ (check(Monoid::op(dat[R], sm))) {\n            sm = Monoid::op(dat[R--], sm);\n\
    \          }\n        }\n        return R + 1 - size;\n      }\n      sm = Monoid::op(dat[R],\
    \ sm);\n    } while ((R & -R) != R);\n    return 0;\n  }\n\n  // prod_{l<=i<r}\
    \ A[i xor x]\n  X xor_prod(int l, int r, int xor_val) const {\n    static_assert(Monoid::commute);\n\
    \    X x = Monoid::id();\n    for (int k = 0; k < log + 1; ++k) {\n      if (l\
    \ >= r) break;\n      if (l & 1) {\n        x = Monoid::op(x, dat[(size >> k)\
    \ + ((l++) ^ xor_val)]);\n      }\n      if (r & 1) {\n        x = Monoid::op(x,\
    \ dat[(size >> k) + ((--r) ^ xor_val)]);\n      }\n      l /= 2, r /= 2, xor_val\
    \ /= 2;\n    }\n    return x;\n  }\n\n  // f(i), i in I\n  // \u8FD1\u3044\u30A4\
    \u30F3\u30C7\u30C3\u30AF\u30B9\u3092\u5927\u91CF\u306B\u540C\u6642\u66F4\u65B0\
    \u3057\u305F\u3044\u3068\u304D\u306B\u52B9\u7387\u304C\u826F\u304F\u306A\u308B\
    \u3068\u3044\u3046\u72D9\u3044\n  template <typename F>\n  void set_many_sorted(vc<int>\
    \ I, F f) {\n    if (I.empty()) return;\n\n    FOR(k, len(I)) {\n      assert(0\
    \ <= I[k] && I[k] < n);\n      if (k) assert(I[k - 1] < I[k]);\n    }\n\n    FOR(k,\
    \ len(I)) {\n      int i = I[k];\n      dat[size + i] = f(i);\n      I[k] += size;\n\
    \    }\n\n    int m = len(I);\n    while (I[0] > 1) {\n      int nxt = 0;\n  \
    \    int last = -1;\n      FOR(k, m) {\n        int p = I[k] >> 1;\n        if\
    \ (p == last) continue;\n        update(p);\n        I[nxt++] = p;\n        last\
    \ = p;\n      }\n      m = nxt;\n    }\n  }\n};\n#line 3 \"ds/rmq/range_add_range_maxidx.hpp\"\
    \n\n// INF+x==INF \u307F\u305F\u3044\u306A\u51E6\u7406\u306F\u5165\u308C\u3066\
    \u3044\u306A\u3044\n// N=Q=10^6 \u3067 lazysegtree \u3088\u308A 40% \u7A0B\u5EA6\
    \u9AD8\u901F\ntemplate <typename T>\nstruct Range_Add_Range_MaxIdx {\n  struct\
    \ Data {\n    T sum, max;\n    int idx;\n  };\n\n  struct Mono {\n    using value_type\
    \ = Data;\n    using X = value_type;\n    static X op(X L, X R) {\n      if (L.max\
    \ >= L.sum + R.max) {\n        return {L.sum + R.sum, L.max, L.idx};\n      }\n\
    \      return {L.sum + R.sum, L.sum + R.max, R.idx};\n    }\n    static constexpr\
    \ X id() { return {0, -2 * infty<T>, -1}; }\n    static constexpr bool commute\
    \ = false;\n  };\n  int n;\n  T lazy;\n  SegTree<Mono> seg;\n\n  Range_Add_Range_MaxIdx()\
    \ {}\n  // (n) \u3060\u3051\u3060\u3068 0 \u57CB\u3081\u3067\u521D\u671F\u5316\
    \u3057\u307E\u3059\n  Range_Add_Range_MaxIdx(int n) { build(n); }\n  template\
    \ <typename F>\n  Range_Add_Range_MaxIdx(int n, F f) {\n    build(n, f);\n  }\n\
    \  Range_Add_Range_MaxIdx(const vc<T>& v) { build(v); }\n\n  void build(int m)\
    \ {\n    build(m, [](int i) -> T { return 0; });\n  }\n  void build(const vc<T>&\
    \ v) {\n    build(len(v), [&](int i) -> T { return v[i]; });\n  }\n  template\
    \ <typename F>\n  void build(int m, F f) {\n    lazy = 0;\n    n = m;\n    T pre\
    \ = 0;\n    seg.build(n, [&](int i) -> Data {\n      T t = f(i) - pre;\n     \
    \ pre += t;\n      return Data{t, t, i};\n    });\n  }\n\n  pair<T, int> prod(int\
    \ L, int R) {\n    if (L == R) return {-infty<T>, -1};\n    Data x = seg.prod(L,\
    \ R);\n    T ans = x.max;\n    L += seg.size;\n    for (; L > 0; L /= 2) {\n \
    \     if (L & 1) ans += seg.dat[--L].sum;\n    }\n    return {ans + lazy, x.idx};\n\
    \  }\n\n  pair<T, int> prod_all() { return prod(0, n); }\n\n  // \u57FA\u672C\u30C7\
    \u30D0\u30C3\u30B0\u7528\u3068\u3044\u3046\u3064\u3082\u308A\u3067\u3055\u307C\
    \u308A O(NlogN) \u306B\u306A\u3063\u3066\u3044\u308B\n  vc<T> get_all() {\n  \
    \  vc<T> ANS(n);\n    FOR(i, n) ANS[i] = prod(i, i + 1).fi;\n    return ANS;\n\
    \  }\n\n  void apply(int L, int R, T x) { apply_suffix(L, x), apply_suffix(R,\
    \ -x); }\n\n  // [0,i)\n  void apply_prefix(int i, T x) {\n    lazy += x;\n  \
    \  apply_suffix(i, -x);\n  }\n\n  // [i,n)\n  void apply_suffix(int i, T x) {\n\
    \    if (i == n) return;\n    T t = seg.get(i).max + x;\n    seg.set(i, {t, t,\
    \ i});\n  }\n  void apply_all(T x) { lazy += x; }\n\n  void set(int i, T x) {\n\
    \    T now = prod(i, i + 1).fi;\n    apply(i, i + 1, x - now);\n  }\n\n  void\
    \ multiply(int i, T x) {\n    T now = prod(i, i + 1).fi;\n    if (now < x) apply(i,\
    \ i + 1, x - now);\n  }\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/ds/rmq/range_add_range_maxidx.hpp\n\
    #include \"ds/segtree/segtree.hpp\"\n\n// INF+x==INF \u307F\u305F\u3044\u306A\u51E6\
    \u7406\u306F\u5165\u308C\u3066\u3044\u306A\u3044\n// N=Q=10^6 \u3067 lazysegtree\
    \ \u3088\u308A 40% \u7A0B\u5EA6\u9AD8\u901F\ntemplate <typename T>\nstruct Range_Add_Range_MaxIdx\
    \ {\n  struct Data {\n    T sum, max;\n    int idx;\n  };\n\n  struct Mono {\n\
    \    using value_type = Data;\n    using X = value_type;\n    static X op(X L,\
    \ X R) {\n      if (L.max >= L.sum + R.max) {\n        return {L.sum + R.sum,\
    \ L.max, L.idx};\n      }\n      return {L.sum + R.sum, L.sum + R.max, R.idx};\n\
    \    }\n    static constexpr X id() { return {0, -2 * infty<T>, -1}; }\n    static\
    \ constexpr bool commute = false;\n  };\n  int n;\n  T lazy;\n  SegTree<Mono>\
    \ seg;\n\n  Range_Add_Range_MaxIdx() {}\n  // (n) \u3060\u3051\u3060\u3068 0 \u57CB\
    \u3081\u3067\u521D\u671F\u5316\u3057\u307E\u3059\n  Range_Add_Range_MaxIdx(int\
    \ n) { build(n); }\n  template <typename F>\n  Range_Add_Range_MaxIdx(int n, F\
    \ f) {\n    build(n, f);\n  }\n  Range_Add_Range_MaxIdx(const vc<T>& v) { build(v);\
    \ }\n\n  void build(int m) {\n    build(m, [](int i) -> T { return 0; });\n  }\n\
    \  void build(const vc<T>& v) {\n    build(len(v), [&](int i) -> T { return v[i];\
    \ });\n  }\n  template <typename F>\n  void build(int m, F f) {\n    lazy = 0;\n\
    \    n = m;\n    T pre = 0;\n    seg.build(n, [&](int i) -> Data {\n      T t\
    \ = f(i) - pre;\n      pre += t;\n      return Data{t, t, i};\n    });\n  }\n\n\
    \  pair<T, int> prod(int L, int R) {\n    if (L == R) return {-infty<T>, -1};\n\
    \    Data x = seg.prod(L, R);\n    T ans = x.max;\n    L += seg.size;\n    for\
    \ (; L > 0; L /= 2) {\n      if (L & 1) ans += seg.dat[--L].sum;\n    }\n    return\
    \ {ans + lazy, x.idx};\n  }\n\n  pair<T, int> prod_all() { return prod(0, n);\
    \ }\n\n  // \u57FA\u672C\u30C7\u30D0\u30C3\u30B0\u7528\u3068\u3044\u3046\u3064\
    \u3082\u308A\u3067\u3055\u307C\u308A O(NlogN) \u306B\u306A\u3063\u3066\u3044\u308B\
    \n  vc<T> get_all() {\n    vc<T> ANS(n);\n    FOR(i, n) ANS[i] = prod(i, i + 1).fi;\n\
    \    return ANS;\n  }\n\n  void apply(int L, int R, T x) { apply_suffix(L, x),\
    \ apply_suffix(R, -x); }\n\n  // [0,i)\n  void apply_prefix(int i, T x) {\n  \
    \  lazy += x;\n    apply_suffix(i, -x);\n  }\n\n  // [i,n)\n  void apply_suffix(int\
    \ i, T x) {\n    if (i == n) return;\n    T t = seg.get(i).max + x;\n    seg.set(i,\
    \ {t, t, i});\n  }\n  void apply_all(T x) { lazy += x; }\n\n  void set(int i,\
    \ T x) {\n    T now = prod(i, i + 1).fi;\n    apply(i, i + 1, x - now);\n  }\n\
    \n  void multiply(int i, T x) {\n    T now = prod(i, i + 1).fi;\n    if (now <\
    \ x) apply(i, i + 1, x - now);\n  }\n};\n"
  dependsOn:
  - ds/segtree/segtree.hpp
  isVerificationFile: false
  path: ds/rmq/range_add_range_maxidx.hpp
  requiredBy: []
  timestamp: '2026-10-15 19:54:56+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/range_add_range_maxidx_mixed_updates.test.cpp
documentation_of: ds/rmq/range_add_range_maxidx.hpp
layout: document
redirect_from:
- /library/ds/rmq/range_add_range_maxidx.hpp
- /library/ds/rmq/range_add_range_maxidx.hpp.html
title: ds/rmq/range_add_range_maxidx.hpp
---
