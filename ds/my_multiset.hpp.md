---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/add.hpp
    title: alg/monoid/add.hpp
  - icon: ':heavy_check_mark:'
    path: ds/fenwicktree/fenwicktree.hpp
    title: ds/fenwicktree/fenwicktree.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/ds/my_multiset.hpp
  bundledCode: "#line 1 \"ds/my_multiset.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/my_multiset.hpp\n\
    #line 1 \"ds/fenwicktree/fenwicktree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/fenwicktree/fenwicktree.hpp\n\
    #line 1 \"alg/monoid/add.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/add.hpp\n\
    \ntemplate <typename E>\nstruct Monoid_Add {\n  using X = E;\n  using value_type\
    \ = X;\n  static constexpr X op(const X &x, const X &y) noexcept { return x +\
    \ y; }\n  static constexpr X inverse(const X &x) noexcept { return -x; }\n  static\
    \ constexpr X power(const X &x, ll n) noexcept { return X(n) * x; }\n  static\
    \ constexpr X id() { return X(0); }\n  static constexpr bool commute = true;\n\
    };\n#line 3 \"ds/fenwicktree/fenwicktree.hpp\"\n\ntemplate <typename Monoid>\n\
    struct FenwickTree {\n  using G = Monoid;\n  using MX = Monoid;\n  using E = typename\
    \ G::value_type;\n  static_assert(G::commute);\n  int n;\n  vector<E> dat;\n \
    \ E total;\n\n  FenwickTree() {}\n  FenwickTree(int n) { build(n); }\n  template\
    \ <typename F>\n  FenwickTree(int n, F f) {\n    build(n, f);\n  }\n  FenwickTree(const\
    \ vc<E>& v) { build(v); }\n\n  void build(int m) {\n    n = m;\n    dat.assign(m,\
    \ G::id());\n    total = G::id();\n  }\n  void build(const vc<E>& v) {\n    build(len(v),\
    \ [&](int i) -> E { return v[i]; });\n  }\n  template <typename F>\n  void build(int\
    \ m, F f) {\n    n = m;\n    dat.clear();\n    dat.reserve(n);\n    total = G::id();\n\
    \    FOR(i, n) { dat.eb(f(i)); }\n    for (int i = 1; i <= n; ++i) {\n      int\
    \ j = i + (i & -i);\n      if (j <= n) dat[j - 1] = G::op(dat[i - 1], dat[j -\
    \ 1]);\n    }\n    total = prefix_sum(m);\n  }\n\n  E prod_all() const { return\
    \ total; }\n  E sum_all() const { return total; }\n  E sum(int k) const { return\
    \ prefix_sum(k); }\n  E prod(int k) const { return prefix_prod(k); }\n  E prefix_sum(int\
    \ k) const { return prefix_prod(k); }\n  E prefix_prod(int k) const {\n    chmin(k,\
    \ n);\n    E ret = G::id();\n    for (; k > 0; k -= k & -k) ret = G::op(ret, dat[k\
    \ - 1]);\n    return ret;\n  }\n  E sum(int L, int R) const { return prod(L, R);\
    \ }\n  E prod(int L, int R) const {\n    chmax(L, 0), chmin(R, n);\n    if (L\
    \ == 0) return prefix_prod(R);\n    assert(0 <= L && L <= R && R <= n);\n    E\
    \ pos = G::id(), neg = G::id();\n    while (L < R) {\n      pos = G::op(pos, dat[R\
    \ - 1]), R -= R & -R;\n    }\n    while (R < L) {\n      neg = G::op(neg, dat[L\
    \ - 1]), L -= L & -L;\n    }\n    return G::op(pos, G::inverse(neg));\n  }\n\n\
    \  vc<E> get_all() const {\n    vc<E> res(n);\n    FOR(i, n) res[i] = prod(i,\
    \ i + 1);\n    return res;\n  }\n\n  void add(int k, E x) { multiply(k, x); }\n\
    \  void multiply(int k, E x) {\n    assert(0 <= k && k < n);\n    total = G::op(total,\
    \ x);\n    for (++k; k <= n; k += k & -k) dat[k - 1] = G::op(dat[k - 1], x);\n\
    \  }\n  void set(int k, E x) { add(k, G::op(G::inverse(prod(k, k + 1)), x)); }\n\
    \n  template <class F>\n  int max_right(const F check, int L = 0) const {\n  \
    \  assert(check(G::id()));\n    E s = G::id();\n    int i = L;\n    // 2^k \u9032\
    \u3080\u3068\u30C0\u30E1\n    int k = [&]() {\n      while (1) {\n        if (i\
    \ % 2 == 1) {\n          s = G::op(s, G::inverse(dat[i - 1])), i -= 1;\n     \
    \   }\n        if (i == 0) {\n          return topbit(n) + 1;\n        }\n   \
    \     int k = lowbit(i) - 1;\n        if (i + (1 << k) > n) return k;\n      \
    \  E t = G::op(s, dat[i + (1 << k) - 1]);\n        if (!check(t)) {\n        \
    \  return k;\n        }\n        s = G::op(s, G::inverse(dat[i - 1])), i -= i\
    \ & -i;\n      }\n    }();\n    while (k) {\n      --k;\n      if (i + (1 << k)\
    \ - 1 < len(dat)) {\n        E t = G::op(s, dat[i + (1 << k) - 1]);\n        if\
    \ (i + (1 << k) <= L || check(t)) {\n          i += (1 << k), s = t;\n       \
    \ }\n      }\n    }\n    return i;\n  }\n\n  // check(i, x)\n  template <class\
    \ F>\n  int max_right_with_index(const F check, int L = 0) const {\n    assert(check(L,\
    \ G::id()));\n    E s = G::id();\n    int i = L;\n    // 2^k \u9032\u3080\u3068\
    \u30C0\u30E1\n    int k = [&]() {\n      while (1) {\n        if (i % 2 == 1)\
    \ {\n          s = G::op(s, G::inverse(dat[i - 1])), i -= 1;\n        }\n    \
    \    if (i == 0) {\n          return topbit(n) + 1;\n        }\n        int k\
    \ = lowbit(i) - 1;\n        if (i + (1 << k) > n) return k;\n        E t = G::op(s,\
    \ dat[i + (1 << k) - 1]);\n        if (!check(i + (1 << k), t)) {\n          return\
    \ k;\n        }\n        s = G::op(s, G::inverse(dat[i - 1])), i -= i & -i;\n\
    \      }\n    }();\n    while (k) {\n      --k;\n      if (i + (1 << k) - 1 <\
    \ len(dat)) {\n        E t = G::op(s, dat[i + (1 << k) - 1]);\n        if (i +\
    \ (1 << k) <= L || check(i + (1 << k), t)) {\n          i += (1 << k), s = t;\n\
    \        }\n      }\n    }\n    return i;\n  }\n\n  template <class F>\n  int\
    \ min_left(const F check, int R) const {\n    assert(check(G::id()));\n    E s\
    \ = G::id();\n    int i = R;\n    // false \u306B\u306A\u308B\u3068\u3053\u308D\
    \u307E\u3067\u623B\u308B\n    int k = 0;\n    while (i > 0 && check(s)) {\n  \
    \    s = G::op(s, dat[i - 1]);\n      k = lowbit(i);\n      i -= i & -i;\n   \
    \ }\n    if (check(s)) {\n      assert(i == 0);\n      return 0;\n    }\n    //\
    \ 2^k \u9032\u3080\u3068 ok \u306B\u306A\u308B\n    // false \u3092\u7DAD\u6301\
    \u3057\u3066\u9032\u3080\n    while (k) {\n      --k;\n      E t = G::op(s, G::inverse(dat[i\
    \ + (1 << k) - 1]));\n      if (!check(t)) {\n        i += (1 << k), s = t;\n\
    \      }\n    }\n    return i + 1;\n  }\n\n  int kth(E k, int L = 0) const {\n\
    \    return max_right([&k](E x) -> bool { return x <= k; }, L);\n  }\n};\n#line\
    \ 3 \"ds/my_multiset.hpp\"\n\n// 2026.12.29 ai-generated\n// D: distinct keys,\
    \ M: buckets. Update O(B+log M), split/merge O(B+M).\n// rank, kth O(log(D+1)),\
    \ sum O(B+log M).\ntemplate <typename T = ll, typename SUM = ll, int B = 256>\n\
    struct My_Multiset {\n  using value_type = T;\n  using sum_type = SUM;\n\n private:\n\
    \  static_assert(B >= 8);\n  struct Bucket {\n    vc<T> x;\n    vc<ll> p;  //\
    \ Inclusive prefix counts. Empty if all counts are 1.\n    SUM sum = 0;\n    int\
    \ distinct_size() const { return int(x.size()); }\n    ll before(int j) const\
    \ { return p.empty() ? j : (j ? p[j - 1] : 0); }\n    ll size() const { return\
    \ before(distinct_size()); }\n    int at(ll k) const {\n      return p.empty()\
    \ ? int(k)\n                       : int(upper_bound(p.begin(), p.end(), k) -\
    \ p.begin());\n    }\n    SUM first(int j) const {\n      SUM r = 0;\n      if\
    \ (p.empty()) {\n        FOR(i, j) r += SUM(x[i]);\n      } else {\n        FOR(i,\
    \ j) r += SUM(x[i]) * (p[i] - before(i));\n      }\n      return r;\n    }\n \
    \   void append(T v, ll c) {\n      ll n = size();\n      if (p.empty() && c !=\
    \ 1) {\n        for (int i = 1; i <= distinct_size(); ++i) p.eb(i);\n      }\n\
    \      x.eb(v);\n      if (!p.empty() || c != 1) p.eb(n + c);\n      sum += SUM(v)\
    \ * c;\n    }\n    void change(int j, T v, ll old, ll d) {\n      sum += SUM(v)\
    \ * d;\n      if (p.empty() && old + d <= 1) {\n        if (old)\n          x.erase(x.begin()\
    \ + j);\n        else\n          x.insert(x.begin() + j, v);\n        return;\n\
    \      }\n      if (p.empty())\n        for (int i = 1; i <= distinct_size();\
    \ ++i) p.eb(i);\n      if (!old) {\n        ll t = before(j);\n        x.insert(x.begin()\
    \ + j, v);\n        p.insert(p.begin() + j, t);\n      }\n      elif (old + d\
    \ == 0) {\n        x.erase(x.begin() + j);\n        p.erase(p.begin() + j);\n\
    \      }\n      for (int i = j; i < distinct_size(); ++i) p[i] += d;\n      if\
    \ (size() == distinct_size()) p.clear();\n    }\n  };\n  vc<Bucket> a;\n  vc<T>\
    \ hi;\n  FenwickTree<Monoid_Add<ll>> bit_cnt;\n  FenwickTree<Monoid_Add<SUM>>\
    \ bit_sum;\n  int m() const { return int(a.size()); }\n  void rebuild() {\n  \
    \  int n = m();\n    hi.resize(n);\n    FOR(i, n) hi[i] = a[i].x.back();\n   \
    \ bit_cnt.build(n, [&](int i) -> ll { return a[i].size(); });\n    bit_sum.build(n,\
    \ [&](int i) -> SUM { return a[i].sum; });\n  }\n  static int lower(const vc<T>&\
    \ v, T x) {\n    int len = int(v.size());\n    if (!len) return 0;\n    int l\
    \ = 0;\n    while (len > 1) {\n      int h = len / 2;\n      l += (v[l + h - 1]\
    \ < x ? h : 0);\n      len -= h;\n    }\n    return l + (v[l] < x);\n  }\n  //\
    \ Convert k to a rank within the selected bucket.\n  int locate(ll& k) const {\n\
    \    ll cnt = 0;\n    int i = bit_cnt.max_right([&](ll c) -> bool {\n      if\
    \ (c <= k) cnt = c;\n      return c <= k;\n    });\n    k -= cnt;\n    return\
    \ i;\n  }\n  // Change multiplicity by d. The resulting multiplicity must be nonnegative.\n\
    \  void modify(T v, ll d) {\n    if (!d) return;\n    if (!m()) {\n      assert(d\
    \ > 0);\n      a.eb();\n      a[0].append(v, d);\n      rebuild();\n      return;\n\
    \    }\n    int i = min(lower(hi, v), m() - 1);\n    Bucket& b = a[i];\n    int\
    \ j = lower(b.x, v);\n    ll old =\n        (j < b.distinct_size() && b.x[j] ==\
    \ v ? b.before(j + 1) - b.before(j)\n                                        \
    \      : 0);\n    assert(d >= -old);\n    b.change(j, v, old, d);\n    if (b.distinct_size()\
    \ > B) {\n      Bucket tail;\n      for (int t = B / 2; t < b.distinct_size();\
    \ ++t)\n        tail.append(b.x[t], b.before(t + 1) - b.before(t));\n      b.x.resize(B\
    \ / 2);\n      b.sum -= tail.sum;\n      if (!b.p.empty()) b.p.resize(B / 2);\n\
    \      if (b.size() == b.distinct_size()) b.p.clear();\n      a.insert(a.begin()\
    \ + i + 1, move(tail));\n      rebuild();\n    } else if (b.x.empty()) {\n   \
    \   a.erase(a.begin() + i);\n      rebuild();\n    } else {\n      if (b.distinct_size()\
    \ < B / 4 && m() > 1) {\n        int l = i ? i - 1 : 0;\n        Bucket &u = a[l],\
    \ &w = a[l + 1];\n        if (u.distinct_size() + w.distinct_size() <= 3 * B /\
    \ 4) {\n          for (int t = 0; t < w.distinct_size(); ++t)\n            u.append(w.x[t],\
    \ w.before(t + 1) - w.before(t));\n          a.erase(a.begin() + l + 1);\n   \
    \       rebuild();\n          return;\n        }\n      }\n      hi[i] = b.x.back();\n\
    \      bit_cnt.add(i, d);\n      bit_sum.add(i, SUM(v) * d);\n    }\n  }\n\n public:\n\
    \  // \u7A7A\u96C6\u5408\u3092\u4F5C\u308B\n  My_Multiset() { rebuild(); }\n\n\
    \  // A \u3092\u591A\u91CD\u96C6\u5408\u3068\u3057\u3066\u69CB\u7BC9\u3059\u308B\
    \n  My_Multiset(vc<T> A) {\n    if (!is_sorted(all(A))) sort(all(A));\n    for\
    \ (int l = 0, r = 0; l < len(A); l = r) {\n      r = l + 1;\n      while (r <\
    \ len(A) && A[l] == A[r]) ++r;\n      if (a.empty() || a.back().distinct_size()\
    \ >= B / 2) a.eb();\n      a.back().append(A[l], r - l);\n    }\n    rebuild();\n\
    \  }\n\n  // x \u3092 c \u500B\u8FFD\u52A0\u3059\u308B\n  void insert(T x, ll\
    \ c = 1) {\n    assert(0 <= c && c <= numeric_limits<ll>::max() - size());\n \
    \   modify(x, c);\n  }\n\n  // x \u3092 c \u500B\u524A\u9664\u3059\u308B (0 <=\
    \ c <= \u73FE\u5728\u306E\u500B\u6570)\n  void erase(T x, ll c = 1) {\n    assert(0\
    \ <= c);\n    modify(x, -c);\n  }\n\n  // \u5168\u8981\u7D20\u3092\u524A\u9664\
    \u3059\u308B\n  void clear() {\n    a.clear();\n    rebuild();\n  }\n\n  // \u8981\
    \u7D20\u6570 (\u91CD\u8907\u3092\u542B\u3080)\n  ll size() const { return bit_cnt.sum_all();\
    \ }\n\n  // \u7A7A\u3067\u3042\u308B\u304B\n  bool empty() const { return size()\
    \ == 0; }\n\n  // x \u672A\u6E80\u306E\u8981\u7D20\u6570\n  ll count_prefix(T\
    \ x) const {\n    int i = lower(hi, x);\n    if (i == m()) return size();\n  \
    \  return bit_cnt.sum(i) + a[i].before(lower(a[i].x, x));\n  }\n\n  // \u5024\u57DF\
    \ [lo, hi) \u306E\u8981\u7D20\u6570\n  ll count_range(T lo, T hi) const {\n  \
    \  assert(lo <= hi);\n    return count_prefix(hi) - count_prefix(lo);\n  }\n\n\
    \  // x \u672A\u6E80\u306E\u8981\u7D20\u306E\u7DCF\u548C\n  SUM sum_prefix(T x)\
    \ const {\n    int i = lower(hi, x);\n    if (i == m()) return bit_sum.sum_all();\n\
    \    return bit_sum.sum(i) + a[i].first(lower(a[i].x, x));\n  }\n\n  // \u5024\
    \u57DF [lo, hi) \u306E\u8981\u7D20\u306E\u7DCF\u548C\n  SUM sum_range(T lo, T\
    \ hi) const {\n    assert(lo <= hi);\n    return sum_prefix(hi) - sum_prefix(lo);\n\
    \  }\n\n  // \u6607\u9806 k \u756A\u76EE\u306E\u8981\u7D20 (0-indexed)\n  T kth(ll\
    \ k) const {\n    assert(0 <= k && k < size());\n    int i = locate(k);\n    return\
    \ a[i].x[a[i].at(k)];\n  }\n\n  // \u6607\u9806\u3067\u6DFB\u5B57\u533A\u9593\
    \ [l, r) \u306E\u8981\u7D20\u306E\u7DCF\u548C\n  SUM sum_index(ll l, ll r) const\
    \ {\n    assert(0 <= l && l <= r && r <= size());\n    if (l == r) return 0;\n\
    \    return sum_first(r) - sum_first(l);\n  }\n\n  // \u5C0F\u3055\u3044\u65B9\
    \u304B\u3089 k \u500B\u306E\u8981\u7D20\u306E\u7DCF\u548C\n  SUM sum_first(ll\
    \ k) const {\n    assert(0 <= k && k <= size());\n    if (k == 0) return 0;\n\
    \    if (k == size()) return bit_sum.sum_all();\n    int i = locate(k);\n    auto&\
    \ b = a[i];\n    int j = b.at(k);\n    return bit_sum.sum(i) + b.first(j) + SUM(b.x[j])\
    \ * (k - b.before(j));\n  }\n\n  // \u5927\u304D\u3044\u65B9\u304B\u3089 k \u500B\
    \u306E\u8981\u7D20\u306E\u7DCF\u548C\n  SUM sum_last(ll k) const {\n    assert(0\
    \ <= k && k <= size());\n    if (k == 0) return 0;\n    return bit_sum.sum_all()\
    \ - sum_first(size() - k);\n  }\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/ds/my_multiset.hpp\n\
    #include \"ds/fenwicktree/fenwicktree.hpp\"\n\n// 2026.12.29 ai-generated\n//\
    \ D: distinct keys, M: buckets. Update O(B+log M), split/merge O(B+M).\n// rank,\
    \ kth O(log(D+1)), sum O(B+log M).\ntemplate <typename T = ll, typename SUM =\
    \ ll, int B = 256>\nstruct My_Multiset {\n  using value_type = T;\n  using sum_type\
    \ = SUM;\n\n private:\n  static_assert(B >= 8);\n  struct Bucket {\n    vc<T>\
    \ x;\n    vc<ll> p;  // Inclusive prefix counts. Empty if all counts are 1.\n\
    \    SUM sum = 0;\n    int distinct_size() const { return int(x.size()); }\n \
    \   ll before(int j) const { return p.empty() ? j : (j ? p[j - 1] : 0); }\n  \
    \  ll size() const { return before(distinct_size()); }\n    int at(ll k) const\
    \ {\n      return p.empty() ? int(k)\n                       : int(upper_bound(p.begin(),\
    \ p.end(), k) - p.begin());\n    }\n    SUM first(int j) const {\n      SUM r\
    \ = 0;\n      if (p.empty()) {\n        FOR(i, j) r += SUM(x[i]);\n      } else\
    \ {\n        FOR(i, j) r += SUM(x[i]) * (p[i] - before(i));\n      }\n      return\
    \ r;\n    }\n    void append(T v, ll c) {\n      ll n = size();\n      if (p.empty()\
    \ && c != 1) {\n        for (int i = 1; i <= distinct_size(); ++i) p.eb(i);\n\
    \      }\n      x.eb(v);\n      if (!p.empty() || c != 1) p.eb(n + c);\n     \
    \ sum += SUM(v) * c;\n    }\n    void change(int j, T v, ll old, ll d) {\n   \
    \   sum += SUM(v) * d;\n      if (p.empty() && old + d <= 1) {\n        if (old)\n\
    \          x.erase(x.begin() + j);\n        else\n          x.insert(x.begin()\
    \ + j, v);\n        return;\n      }\n      if (p.empty())\n        for (int i\
    \ = 1; i <= distinct_size(); ++i) p.eb(i);\n      if (!old) {\n        ll t =\
    \ before(j);\n        x.insert(x.begin() + j, v);\n        p.insert(p.begin()\
    \ + j, t);\n      }\n      elif (old + d == 0) {\n        x.erase(x.begin() +\
    \ j);\n        p.erase(p.begin() + j);\n      }\n      for (int i = j; i < distinct_size();\
    \ ++i) p[i] += d;\n      if (size() == distinct_size()) p.clear();\n    }\n  };\n\
    \  vc<Bucket> a;\n  vc<T> hi;\n  FenwickTree<Monoid_Add<ll>> bit_cnt;\n  FenwickTree<Monoid_Add<SUM>>\
    \ bit_sum;\n  int m() const { return int(a.size()); }\n  void rebuild() {\n  \
    \  int n = m();\n    hi.resize(n);\n    FOR(i, n) hi[i] = a[i].x.back();\n   \
    \ bit_cnt.build(n, [&](int i) -> ll { return a[i].size(); });\n    bit_sum.build(n,\
    \ [&](int i) -> SUM { return a[i].sum; });\n  }\n  static int lower(const vc<T>&\
    \ v, T x) {\n    int len = int(v.size());\n    if (!len) return 0;\n    int l\
    \ = 0;\n    while (len > 1) {\n      int h = len / 2;\n      l += (v[l + h - 1]\
    \ < x ? h : 0);\n      len -= h;\n    }\n    return l + (v[l] < x);\n  }\n  //\
    \ Convert k to a rank within the selected bucket.\n  int locate(ll& k) const {\n\
    \    ll cnt = 0;\n    int i = bit_cnt.max_right([&](ll c) -> bool {\n      if\
    \ (c <= k) cnt = c;\n      return c <= k;\n    });\n    k -= cnt;\n    return\
    \ i;\n  }\n  // Change multiplicity by d. The resulting multiplicity must be nonnegative.\n\
    \  void modify(T v, ll d) {\n    if (!d) return;\n    if (!m()) {\n      assert(d\
    \ > 0);\n      a.eb();\n      a[0].append(v, d);\n      rebuild();\n      return;\n\
    \    }\n    int i = min(lower(hi, v), m() - 1);\n    Bucket& b = a[i];\n    int\
    \ j = lower(b.x, v);\n    ll old =\n        (j < b.distinct_size() && b.x[j] ==\
    \ v ? b.before(j + 1) - b.before(j)\n                                        \
    \      : 0);\n    assert(d >= -old);\n    b.change(j, v, old, d);\n    if (b.distinct_size()\
    \ > B) {\n      Bucket tail;\n      for (int t = B / 2; t < b.distinct_size();\
    \ ++t)\n        tail.append(b.x[t], b.before(t + 1) - b.before(t));\n      b.x.resize(B\
    \ / 2);\n      b.sum -= tail.sum;\n      if (!b.p.empty()) b.p.resize(B / 2);\n\
    \      if (b.size() == b.distinct_size()) b.p.clear();\n      a.insert(a.begin()\
    \ + i + 1, move(tail));\n      rebuild();\n    } else if (b.x.empty()) {\n   \
    \   a.erase(a.begin() + i);\n      rebuild();\n    } else {\n      if (b.distinct_size()\
    \ < B / 4 && m() > 1) {\n        int l = i ? i - 1 : 0;\n        Bucket &u = a[l],\
    \ &w = a[l + 1];\n        if (u.distinct_size() + w.distinct_size() <= 3 * B /\
    \ 4) {\n          for (int t = 0; t < w.distinct_size(); ++t)\n            u.append(w.x[t],\
    \ w.before(t + 1) - w.before(t));\n          a.erase(a.begin() + l + 1);\n   \
    \       rebuild();\n          return;\n        }\n      }\n      hi[i] = b.x.back();\n\
    \      bit_cnt.add(i, d);\n      bit_sum.add(i, SUM(v) * d);\n    }\n  }\n\n public:\n\
    \  // \u7A7A\u96C6\u5408\u3092\u4F5C\u308B\n  My_Multiset() { rebuild(); }\n\n\
    \  // A \u3092\u591A\u91CD\u96C6\u5408\u3068\u3057\u3066\u69CB\u7BC9\u3059\u308B\
    \n  My_Multiset(vc<T> A) {\n    if (!is_sorted(all(A))) sort(all(A));\n    for\
    \ (int l = 0, r = 0; l < len(A); l = r) {\n      r = l + 1;\n      while (r <\
    \ len(A) && A[l] == A[r]) ++r;\n      if (a.empty() || a.back().distinct_size()\
    \ >= B / 2) a.eb();\n      a.back().append(A[l], r - l);\n    }\n    rebuild();\n\
    \  }\n\n  // x \u3092 c \u500B\u8FFD\u52A0\u3059\u308B\n  void insert(T x, ll\
    \ c = 1) {\n    assert(0 <= c && c <= numeric_limits<ll>::max() - size());\n \
    \   modify(x, c);\n  }\n\n  // x \u3092 c \u500B\u524A\u9664\u3059\u308B (0 <=\
    \ c <= \u73FE\u5728\u306E\u500B\u6570)\n  void erase(T x, ll c = 1) {\n    assert(0\
    \ <= c);\n    modify(x, -c);\n  }\n\n  // \u5168\u8981\u7D20\u3092\u524A\u9664\
    \u3059\u308B\n  void clear() {\n    a.clear();\n    rebuild();\n  }\n\n  // \u8981\
    \u7D20\u6570 (\u91CD\u8907\u3092\u542B\u3080)\n  ll size() const { return bit_cnt.sum_all();\
    \ }\n\n  // \u7A7A\u3067\u3042\u308B\u304B\n  bool empty() const { return size()\
    \ == 0; }\n\n  // x \u672A\u6E80\u306E\u8981\u7D20\u6570\n  ll count_prefix(T\
    \ x) const {\n    int i = lower(hi, x);\n    if (i == m()) return size();\n  \
    \  return bit_cnt.sum(i) + a[i].before(lower(a[i].x, x));\n  }\n\n  // \u5024\u57DF\
    \ [lo, hi) \u306E\u8981\u7D20\u6570\n  ll count_range(T lo, T hi) const {\n  \
    \  assert(lo <= hi);\n    return count_prefix(hi) - count_prefix(lo);\n  }\n\n\
    \  // x \u672A\u6E80\u306E\u8981\u7D20\u306E\u7DCF\u548C\n  SUM sum_prefix(T x)\
    \ const {\n    int i = lower(hi, x);\n    if (i == m()) return bit_sum.sum_all();\n\
    \    return bit_sum.sum(i) + a[i].first(lower(a[i].x, x));\n  }\n\n  // \u5024\
    \u57DF [lo, hi) \u306E\u8981\u7D20\u306E\u7DCF\u548C\n  SUM sum_range(T lo, T\
    \ hi) const {\n    assert(lo <= hi);\n    return sum_prefix(hi) - sum_prefix(lo);\n\
    \  }\n\n  // \u6607\u9806 k \u756A\u76EE\u306E\u8981\u7D20 (0-indexed)\n  T kth(ll\
    \ k) const {\n    assert(0 <= k && k < size());\n    int i = locate(k);\n    return\
    \ a[i].x[a[i].at(k)];\n  }\n\n  // \u6607\u9806\u3067\u6DFB\u5B57\u533A\u9593\
    \ [l, r) \u306E\u8981\u7D20\u306E\u7DCF\u548C\n  SUM sum_index(ll l, ll r) const\
    \ {\n    assert(0 <= l && l <= r && r <= size());\n    if (l == r) return 0;\n\
    \    return sum_first(r) - sum_first(l);\n  }\n\n  // \u5C0F\u3055\u3044\u65B9\
    \u304B\u3089 k \u500B\u306E\u8981\u7D20\u306E\u7DCF\u548C\n  SUM sum_first(ll\
    \ k) const {\n    assert(0 <= k && k <= size());\n    if (k == 0) return 0;\n\
    \    if (k == size()) return bit_sum.sum_all();\n    int i = locate(k);\n    auto&\
    \ b = a[i];\n    int j = b.at(k);\n    return bit_sum.sum(i) + b.first(j) + SUM(b.x[j])\
    \ * (k - b.before(j));\n  }\n\n  // \u5927\u304D\u3044\u65B9\u304B\u3089 k \u500B\
    \u306E\u8981\u7D20\u306E\u7DCF\u548C\n  SUM sum_last(ll k) const {\n    assert(0\
    \ <= k && k <= size());\n    if (k == 0) return 0;\n    return bit_sum.sum_all()\
    \ - sum_first(size() - k);\n  }\n};"
  dependsOn:
  - ds/fenwicktree/fenwicktree.hpp
  - alg/monoid/add.hpp
  isVerificationFile: false
  path: ds/my_multiset.hpp
  requiredBy: []
  timestamp: '2026-12-29 11:32:22+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: ds/my_multiset.hpp
layout: document
redirect_from:
- /library/ds/my_multiset.hpp
- /library/ds/my_multiset.hpp.html
title: ds/my_multiset.hpp
---
