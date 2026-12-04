---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/segtree/dynamic_segtree_sparse.hpp
    title: ds/segtree/dynamic_segtree_sparse.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/ds/my_multiset.hpp
  bundledCode: "#line 1 \"ds/my_multiset.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/my_multiset.hpp\n\
    #line 1 \"ds/segtree/dynamic_segtree_sparse.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/dynamic_segtree_sparse.hpp\n\
    \n// \u5E38\u306B\u307B\u3068\u3093\u3069\u306E\u8981\u7D20\u304C id \u3067\u3042\
    \u308B\u3053\u3068\u304C\u4FDD\u8A3C\u3055\u308C\u308B\u3088\u3046\u306A\u52D5\
    \u7684\u30BB\u30B0\u6728\n// \u79D8\u6C38\u7D9A\u306A\u3089\u3070\u8FFD\u52A0\
    \ N \u56DE\u306E\u3068\u304D\u30CE\u30FC\u30C9\u6570 N \u4EE5\u4E0B\u304C\u4FDD\
    \u8A3C\u3055\u308C\u308B\ntemplate <typename Monoid, bool PERSISTENT>\nstruct\
    \ Dynamic_SegTree_Sparse {\n  using np = int;\n  using MX = Monoid;\n  using X\
    \ = typename MX::value_type;\n\n  struct Node {\n    int ch[2];\n    ll idx;\n\
    \    X prod, x;\n  };\n  const ll L0, R0;\n  static constexpr int NIL = 0;\n \
    \ vc<Node> node;\n  vc<int> FREE;\n\n  Dynamic_SegTree_Sparse(ll L0, ll R0) :\
    \ L0(L0), R0(R0) { reset(); }\n  void reserve(int n) { node.reserve(n + 1); }\n\
    \  void reset() {\n    node.clear(), FREE.clear();\n    node.eb(Node{{NIL, NIL},\
    \ 0, MX::id(), MX::id()});  // NIL\n  }\n\n  // \u6728 dp \u306E\u30DE\u30FC\u30B8\
    \u306E\u3068\u304D\u306A\u3069\u306B\u4F7F\u7528\u3059\u308B\u3068 MLE \u56DE\u907F\
    \u3067\u304D\u308B\u3053\u3068\u304C\u3042\u308B\n  // https://codeforces.com/problemset/problem/671/D\n\
    \  void free_subtree(int c) {\n    assert(c != NIL);\n    auto dfs = [&](auto\
    \ &dfs, int c) -> void {\n      if (c == NIL) return;\n      dfs(dfs, node[c].ch[0]),\
    \ dfs(dfs, node[c].ch[1]);\n      FREE.eb(c);\n    };\n    dfs(dfs, c);\n  }\n\
    \n  inline int new_root() { return NIL; }\n\n  inline int new_node(ll idx, const\
    \ X x) {\n    if (!FREE.empty()) {\n      int id = POP(FREE);\n      node[id].ch[0]\
    \ = node[id].ch[1] = NIL;\n      node[id].idx = idx, node[id].x = x, node[id].prod\
    \ = x;\n      return id;\n    }\n    node.eb(Node{{NIL, NIL}, idx, x, x});\n \
    \   return int(node.size()) - 1;\n  }\n  inline Node operator[](int i) const {\
    \ return node[i]; }\n\n  X prod(int root, ll l, ll r) {\n    assert(L0 <= l &&\
    \ l <= r && r <= R0);\n    if (root == NIL || l == r) return MX::id();\n    X\
    \ x = MX::id();\n    prod_rec(root, L0, R0, l, r, x);\n    return x;\n  }\n\n\
    \  X prod_all(int root) { return (root == NIL ? MX::id() : node[root].prod); }\n\
    \n  int set(int root, ll i, const X &x) {\n    assert(L0 <= i && i < R0);\n  \
    \  return set_rec(root, L0, R0, i, x);\n  }\n\n  int multiply(int root, ll i,\
    \ const X &x) {\n    assert(L0 <= i && i < R0);\n    return multiply_rec(root,\
    \ L0, R0, i, x);\n  }\n\n  template <typename F>\n  ll max_right(int root, F check,\
    \ ll L) {\n    assert(L0 <= L && L <= R0 && check(MX::id()));\n    X x = MX::id();\n\
    \    return max_right_rec(root, check, L0, R0, L, x);\n  }\n\n  template <typename\
    \ F>\n  ll min_left(int root, F check, ll R) {\n    assert(L0 <= R && R <= R0\
    \ && check(MX::id()));\n    X x = MX::id();\n    return min_left_rec(root, check,\
    \ L0, R0, R, x);\n  }\n\n  vc<pair<ll, X>> get_all(int root) {\n    vc<pair<ll,\
    \ X>> res;\n    auto dfs = [&](auto &dfs, int c) -> void {\n      if (c == NIL)\
    \ return;\n      dfs(dfs, node[c].ch[0]);\n      res.eb(node[c].idx, node[c].x);\n\
    \      dfs(dfs, node[c].ch[1]);\n    };\n    dfs(dfs, root);\n    return res;\n\
    \  }\n\n  X get(int root, ll idx) {\n    auto dfs = [&](auto &dfs, int c) -> X\
    \ {\n      if (c == NIL) return MX::id();\n      if (idx == node[c].idx) return\
    \ node[c].x;\n      return dfs(dfs, node[c].ch[idx > node[c].idx]);\n    };\n\
    \    return dfs(dfs, root);\n  }\n\n private:\n  inline void update(int c) {\n\
    \    node[c].prod = node[c].x;\n    node[c].prod = MX::op(node[node[c].ch[0]].prod,\
    \ node[c].prod);\n    node[c].prod = MX::op(node[c].prod, node[node[c].ch[1]].prod);\n\
    \  }\n\n  inline int clone(int c) {\n    if constexpr (!PERSISTENT)\n      return\
    \ c;\n    else {\n      if (c == NIL) return c;\n      node.eb(node[c]);\n   \
    \   return int(node.size()) - 1;\n    }\n  }\n\n  int set_rec(int c, ll l, ll\
    \ r, ll i, X x) {\n    if (c == NIL) return new_node(i, x);\n    c = clone(c);\n\
    \    if (node[c].idx == i) {\n      node[c].x = x;\n      update(c);\n      return\
    \ c;\n    }\n    ll m = l + (r - l) / 2;\n    if (i < m) {\n      if (node[c].idx\
    \ < i) swap(node[c].idx, i), swap(node[c].x, x);\n      node[c].ch[0] = set_rec(node[c].ch[0],\
    \ l, m, i, x);\n    }\n    if (m <= i) {\n      if (i < node[c].idx) swap(node[c].idx,\
    \ i), swap(node[c].x, x);\n      node[c].ch[1] = set_rec(node[c].ch[1], m, r,\
    \ i, x);\n    }\n    update(c);\n    return c;\n  }\n\n  int multiply_rec(int\
    \ c, ll l, ll r, ll i, X x) {\n    if (c == NIL) return new_node(i, x);\n    c\
    \ = clone(c);\n    if (node[c].idx == i) {\n      node[c].x = MX::op(node[c].x,\
    \ x);\n      update(c);\n      return c;\n    }\n    ll m = l + (r - l) / 2;\n\
    \    if (i < m) {\n      if (node[c].idx < i) swap(node[c].idx, i), swap(node[c].x,\
    \ x);\n      node[c].ch[0] = multiply_rec(node[c].ch[0], l, m, i, x);\n    }\n\
    \    if (m <= i) {\n      if (i < node[c].idx) swap(node[c].idx, i), swap(node[c].x,\
    \ x);\n      node[c].ch[1] = multiply_rec(node[c].ch[1], m, r, i, x);\n    }\n\
    \    update(c);\n    return c;\n  }\n\n  void prod_rec(int c, ll l, ll r, ll ql,\
    \ ll qr, X &x) {\n    if (c == NIL || qr <= l || r <= ql) return;\n    if (ql\
    \ <= l && r <= qr) {\n      x = MX::op(x, node[c].prod);\n      return;\n    }\n\
    \    ll m = l + (r - l) / 2;\n    if (ql < m) prod_rec(node[c].ch[0], l, m, ql,\
    \ qr, x);\n    if (ql <= node[c].idx && node[c].idx < qr) x = MX::op(x, node[c].x);\n\
    \    if (m < qr) prod_rec(node[c].ch[1], m, r, ql, qr, x);\n  }\n\n  template\
    \ <typename F>\n  ll max_right_rec(int c, const F &check, ll l, ll r, ll ql, X\
    \ &x) {\n    if (c == NIL || r <= ql) return R0;\n    if (ql <= l) {\n      X\
    \ y = MX::op(x, node[c].prod);\n      if (check(y)) {\n        x = y;\n      \
    \  return R0;\n      }\n    }\n    ll m = l + (r - l) / 2;\n    ll k = max_right_rec(node[c].ch[0],\
    \ check, l, m, ql, x);\n    if (k != R0) return k;\n    if (ql <= node[c].idx)\
    \ {\n      x = MX::op(x, node[c].x);\n      if (!check(x)) return node[c].idx;\n\
    \    }\n    return max_right_rec(node[c].ch[1], check, m, r, ql, x);\n  }\n\n\
    \  template <typename F>\n  ll min_left_rec(int c, const F &check, ll l, ll r,\
    \ ll qr, X &x) {\n    if (c == NIL || qr <= l) return L0;\n    if (r <= qr &&\
    \ check(MX::op(node[c].prod, x))) {\n      x = MX::op(node[c].prod, x);\n    \
    \  return L0;\n    }\n    if (r <= qr) {\n      X y = MX::op(node[c].prod, x);\n\
    \      if (check(y)) {\n        x = y;\n        return L0;\n      }\n    }\n \
    \   ll m = l + (r - l) / 2;\n    ll k = min_left_rec(node[c].ch[1], check, m,\
    \ r, qr, x);\n    if (k != L0) return k;\n    if (node[c].idx < qr) {\n      x\
    \ = MX::op(node[c].x, x);\n      if (!check(x)) return node[c].idx + 1;\n    }\n\
    \    return min_left_rec(node[c].ch[0], check, l, m, qr, x);\n  }\n};\n#line 3\
    \ \"ds/my_multiset.hpp\"\n\n// key,cnt \u306F long long, sum \u306F i128\nstruct\
    \ My_Multiset {\n  using np = int;\n  struct Mono {\n    using value_type = pair<ll,\
    \ i128>;  // cnt, sum\n    using X = value_type;\n    static X op(X x, X y) {\
    \ return {x.fi + y.fi, x.se + y.se}; }\n    static constexpr X id() { return {0,\
    \ 0}; }\n    static constexpr bool commute = 1;\n  };\n  Dynamic_SegTree_Sparse<Mono,\
    \ false> seg;\n\n  My_Multiset() : seg(-infty<ll>, infty<ll>) {}\n\n  void reset()\
    \ { seg.reset(); }\n  int new_root() { return seg.new_root(); }\n  int add(int\
    \ c, ll k, ll cnt = 1) {\n    return seg.multiply(c, k, {cnt, i128(k) * cnt});\n\
    \  }\n\n  pair<ll, i128> get_range(int c, ll L, ll R) { return seg.prod(c, L,\
    \ R); }\n  pair<ll, i128> get_all(int c) { return seg.prod_all(c); }\n\n  // (k-th\
    \ val or infty), sum\n  pair<ll, i128> prefix_kth(int c, ll k) {\n    auto [cnt,\
    \ sm] = seg.prod_all(c);\n    assert(k <= cnt);\n    if (k == cnt) return {infty<ll>,\
    \ sm};\n    ll key =\n        seg.max_right(c, [&](auto e) -> bool { return e.fi\
    \ <= k; }, -infty<ll>);\n    tie(cnt, sm) = seg.prod(c, -infty<ll>, key);\n  \
    \  return {key, sm + i128(key) * (k - cnt)};\n  }\n\n  // (k-th val or -infty),\
    \ sum\n  pair<ll, i128> suffix_kth(int c, ll k) {\n    auto [cnt, sm] = seg.prod_all(c);\n\
    \    assert(k <= cnt);\n    if (k == cnt) return {-infty<ll>, sm};\n    auto [a,\
    \ b] = prefix_kth(c, cnt - 1 - k);\n    return {a, sm - b - a};\n  }\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/ds/my_multiset.hpp\n\
    #include \"ds/segtree/dynamic_segtree_sparse.hpp\"\n\n// key,cnt \u306F long long,\
    \ sum \u306F i128\nstruct My_Multiset {\n  using np = int;\n  struct Mono {\n\
    \    using value_type = pair<ll, i128>;  // cnt, sum\n    using X = value_type;\n\
    \    static X op(X x, X y) { return {x.fi + y.fi, x.se + y.se}; }\n    static\
    \ constexpr X id() { return {0, 0}; }\n    static constexpr bool commute = 1;\n\
    \  };\n  Dynamic_SegTree_Sparse<Mono, false> seg;\n\n  My_Multiset() : seg(-infty<ll>,\
    \ infty<ll>) {}\n\n  void reset() { seg.reset(); }\n  int new_root() { return\
    \ seg.new_root(); }\n  int add(int c, ll k, ll cnt = 1) {\n    return seg.multiply(c,\
    \ k, {cnt, i128(k) * cnt});\n  }\n\n  pair<ll, i128> get_range(int c, ll L, ll\
    \ R) { return seg.prod(c, L, R); }\n  pair<ll, i128> get_all(int c) { return seg.prod_all(c);\
    \ }\n\n  // (k-th val or infty), sum\n  pair<ll, i128> prefix_kth(int c, ll k)\
    \ {\n    auto [cnt, sm] = seg.prod_all(c);\n    assert(k <= cnt);\n    if (k ==\
    \ cnt) return {infty<ll>, sm};\n    ll key =\n        seg.max_right(c, [&](auto\
    \ e) -> bool { return e.fi <= k; }, -infty<ll>);\n    tie(cnt, sm) = seg.prod(c,\
    \ -infty<ll>, key);\n    return {key, sm + i128(key) * (k - cnt)};\n  }\n\n  //\
    \ (k-th val or -infty), sum\n  pair<ll, i128> suffix_kth(int c, ll k) {\n    auto\
    \ [cnt, sm] = seg.prod_all(c);\n    assert(k <= cnt);\n    if (k == cnt) return\
    \ {-infty<ll>, sm};\n    auto [a, b] = prefix_kth(c, cnt - 1 - k);\n    return\
    \ {a, sm - b - a};\n  }\n};"
  dependsOn:
  - ds/segtree/dynamic_segtree_sparse.hpp
  isVerificationFile: false
  path: ds/my_multiset.hpp
  requiredBy: []
  timestamp: '2026-12-04 17:25:12+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: ds/my_multiset.hpp
layout: document
redirect_from:
- /library/ds/my_multiset.hpp
- /library/ds/my_multiset.hpp.html
title: ds/my_multiset.hpp
---
