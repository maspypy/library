---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/node_pool.hpp
    title: ds/node_pool.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/dynamic_dual_segtree_persistent_copy_interval.test.cpp
    title: test/5_ai_generated_test/dynamic_dual_segtree_persistent_copy_interval.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/ds/segtree/dynamic_dual_segtree.hpp
    - https://qoj.ac/contest/1516/problem/8240
  bundledCode: "#line 1 \"ds/segtree/dynamic_dual_segtree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/dynamic_dual_segtree.hpp\n\
    #line 1 \"ds/node_pool.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/node_pool.hpp\n\
    \n// \u30DE\u30EB\u30C1\u30C6\u30B9\u30C8\u30B1\u30FC\u30B9\u3067\u3082\u78BA\u4FDD\
    \u6E08\u307F chunk \u3092\u518D\u5229\u7528\u3059\u308B\n// reset() \u3068 ~Node_Pool()\
    \ \u306F\u751F\u5B58\u4E2D\u306E Node \u306E\u30C7\u30B9\u30C8\u30E9\u30AF\u30BF\
    \u3092\u547C\u3070\u306A\u3044\u3002\n// \u7834\u68C4\u51E6\u7406\u304C\u5FC5\u8981\
    \u306A Node \u306F\u4E8B\u524D\u306B destroy() \u3059\u308B\u3053\u3068\u3002\n\
    template <class Node>\nstruct Node_Pool {\n  union Slot {\n    Node node;\n  \
    \  Slot* next;\n\n    Slot() {}\n    ~Slot() {}\n  };\n  using np = Node*;\n\n\
    \  static constexpr int CHUNK_SIZE = 1 << 12;\n\n  vc<unique_ptr<Slot[]>> chunks;\n\
    \  int chunk_id = 0;\n  int pos = 0;\n  Slot* free_head = nullptr;\n\n  ~Node_Pool()\
    \ {\n    if (chunks.empty()) return;\n    auto& cache = chunk_cache();\n    for\
    \ (auto& p : chunks) cache.eb(std::move(p));\n  }\n\n  template <class... Args>\n\
    \  np create(Args&&... args) {\n    Slot* s = new_slot();\n    return ::new (&s->node)\
    \ Node(forward<Args>(args)...);\n  }\n\n  np clone(const np x) {\n    assert(x);\n\
    \    Slot* s = new_slot();\n    return ::new (&s->node) Node(*x);\n  }\n\n  void\
    \ destroy(np x) {\n    if (!x) return;\n    x->~Node();\n    Slot* s = reinterpret_cast<Slot*>(x);\n\
    \    s->next = free_head;\n    free_head = s;\n  }\n\n  // \u5168 node \u3092\u7121\
    \u52B9\u5316\u3059\u308B\u3002\n  // \u78BA\u4FDD\u6E08\u307F chunk \u306F\u89E3\
    \u653E\u305B\u305A\u3001\u6B21\u56DE\u4EE5\u964D\u306B\u518D\u5229\u7528\u3059\
    \u308B\u3002\n  void reset() {\n    free_head = nullptr;\n    chunk_id = 0;\n\
    \    pos = 0;\n    base = nullptr;\n  }\n\n  // reset() \u4EE5\u964D\u306B\u65B0\
    \u305F\u306B\u4F7F\u7528\u3057\u305F Slot \u6570\u3002destroy() \u3057\u3066\u3082\
    \u6E1B\u3089\u306A\u3044\u3002\n  int used() const { return chunk_id * CHUNK_SIZE\
    \ + pos; }\n\n private:\n  // pos != 0 \u306E\u3068\u304D chunks[chunk_id].get()\
    \ \u3068\u4E00\u81F4\u3059\u308B\u3002\n  Slot* base = nullptr;\n\n  static vc<unique_ptr<Slot[]>>&\
    \ chunk_cache() {\n    // static Node_Pool \u306E destructor \u3088\u308A\u5148\
    \u306B\u7834\u68C4\u3055\u308C\u306A\u3044\u3088\u3046\u306B\u3059\u308B\u3002\
    \n    static auto* cache = new vc<unique_ptr<Slot[]>>();\n    return *cache;\n\
    \  }\n\n  void start_chunk() {\n    if (chunk_id == len(chunks)) alloc_chunk();\n\
    \    base = chunks[chunk_id].get();\n  }\n\n  void alloc_chunk() {\n    auto&\
    \ cache = chunk_cache();\n    if (cache.empty()) {\n      chunks.eb(make_unique<Slot[]>(CHUNK_SIZE));\n\
    \    } else {\n      chunks.eb(std::move(cache.back()));\n      cache.pop_back();\n\
    \    }\n  }\n\n  Slot* new_slot() {\n    if (free_head) {\n      Slot* s = free_head;\n\
    \      free_head = free_head->next;\n      return s;\n    }\n\n    if (pos ==\
    \ 0) start_chunk();\n    Slot* s = base + pos++;\n    if (pos == CHUNK_SIZE) {\n\
    \      ++chunk_id;\n      pos = 0;\n    }\n    return s;\n  }\n};\n#line 3 \"\
    ds/segtree/dynamic_dual_segtree.hpp\"\n\n// Q*2logN \u7A0B\u5EA6\u5FC5\u8981\n\
    // https://qoj.ac/contest/1516/problem/8240\ntemplate <typename Monoid, bool PERSISTENT>\n\
    struct Dynamic_Dual_SegTree {\n  using MX = Monoid;\n  using X = typename MX::value_type;\n\
    \n  struct Node {\n    Node *l, *r;\n    X x;\n  };\n\n  const ll L0, R0;\n  Node_Pool<Node>\
    \ pool;\n  using np = Node *;\n\n  Dynamic_Dual_SegTree(ll L0, ll R0) : L0(L0),\
    \ R0(R0) {}\n\n  np new_root() { return new_node(MX::id()); }\n\n  np new_node(const\
    \ X x = MX::id()) {\n    np c = pool.create();\n    c->l = c->r = nullptr, c->x\
    \ = x;\n    return c;\n  }\n\n  np new_node(const vc<X> &dat) {\n    assert(L0\
    \ == 0 && R0 == len(dat));\n    auto dfs = [&](auto &dfs, ll l, ll r) -> Node\
    \ * {\n      if (l == r) return nullptr;\n      if (r == l + 1) return new_node(dat[l]);\n\
    \      ll m = (l + r) / 2;\n      np l_root = dfs(dfs, l, m), r_root = dfs(dfs,\
    \ m, r);\n      X x = MX::op(l_root->x, r_root->x);\n      np root = new_node();\n\
    \      root->l = l_root, root->r = r_root;\n      return root;\n    };\n    return\
    \ dfs(dfs, 0, len(dat));\n  }\n\n  X get(np root, ll i) {\n    if (!root) return\
    \ MX::id();\n    X x = MX::id();\n    get_rec(root, L0, R0, i, x);\n    return\
    \ x;\n  }\n\n  np apply(np root, ll l, ll r, const X &x) {\n    if (l == r) return\
    \ root;\n    assert(root && L0 <= l && l < r && r <= R0);\n    root = clone(root);\n\
    \    apply_rec(root, L0, R0, l, r, x);\n    return root;\n  }\n\n  // root[l:r)\
    \ \u3092 other[l:r)*x \u3067\u4E0A\u66F8\u304D\u3057\u305F\u3082\u306E\u3092\u8FD4\
    \u3059\n  np copy_interval(np root, np other, ll l, ll r, X x) {\n    if (root\
    \ == other) return apply(root, l, r, x);\n    root = clone(root);\n    copy_interval_rec(root,\
    \ other, L0, R0, l, r, x);\n    return root;\n  }\n\n  void reset() { pool.reset();\
    \ }\n\n  vc<X> get_all(np root) {\n    vc<X> res;\n    auto dfs = [&](auto &dfs,\
    \ np c, ll L, ll R, X x) -> void {\n      if (!c) {\n        FOR(R - L) res.eb(x);\n\
    \        return;\n      }\n      x = MX::op(c->x, x);\n      if (R == L + 1) {\n\
    \        res.eb(x);\n        return;\n      }\n      ll M = (L + R) / 2;\n   \
    \   dfs(dfs, c->l, L, M, x);\n      dfs(dfs, c->r, M, R, x);\n    };\n    dfs(dfs,\
    \ root, L0, R0, MX::id());\n    return res;\n  }\n\n private:\n  np clone(np c)\
    \ {\n    if (!c || !PERSISTENT) return c;\n    return pool.clone(c);\n  }\n\n\
    \  void apply_rec(np c, ll l, ll r, ll ql, ll qr, const X &a) {\n    // \u3082\
    \u3046 c \u306F\u65B0\u3057\u304F\u3057\u3066\u3042\u308B\n    assert(c);\n  \
    \  chmax(ql, l), chmin(qr, r);\n    if (ql >= qr) return;\n    if (l == ql &&\
    \ r == qr) {\n      c->x = MX::op(c->x, a);\n      return;\n    }\n    // push\n\
    \    c->l = (c->l ? clone(c->l) : new_node());\n    c->r = (c->r ? clone(c->r)\
    \ : new_node());\n    c->l->x = MX::op(c->l->x, c->x);\n    c->r->x = MX::op(c->r->x,\
    \ c->x);\n    c->x = MX::id();\n    ll m = (l + r) / 2;\n    apply_rec(c->l, l,\
    \ m, ql, qr, a), apply_rec(c->r, m, r, ql, qr, a);\n    return;\n  }\n\n  void\
    \ copy_interval_rec(np c, np d, ll l, ll r, ll ql, ll qr, X x) {\n    // c[ql,qr)\
    \ <- d[ql,qr) * x\n    // \u3082\u3046 c \u306F\u65B0\u3057\u304F\u3057\u3066\u3042\
    \u308B\n    assert(c);\n    chmax(ql, l), chmin(qr, r);\n    if (ql >= qr) return;\n\
    \    if (l == ql && r == qr) {\n      if (d)\n        c->x = MX::op(d->x, x),\
    \ c->l = d->l, c->r = d->r;\n      else\n        c->x = x, c->l = nullptr, c->r\
    \ = nullptr;\n      return;\n    }\n    // push\n    c->l = (c->l ? clone(c->l)\
    \ : new_node());\n    c->r = (c->r ? clone(c->r) : new_node());\n    c->l->x =\
    \ MX::op(c->l->x, c->x);\n    c->r->x = MX::op(c->r->x, c->x);\n    c->x = MX::id();\n\
    \    ll m = (l + r) / 2;\n    if (d) x = MX::op(d->x, x);\n    copy_interval_rec(c->l,\
    \ (d && d->l ? d->l : nullptr), l, m, ql, qr, x);\n    copy_interval_rec(c->r,\
    \ (d && d->r ? d->r : nullptr), m, r, ql, qr, x);\n    return;\n  }\n\n  void\
    \ get_rec(np c, ll l, ll r, ll i, X &x) {\n    if (!c) return;\n    x = MX::op(c->x,\
    \ x);\n    if (r == l + 1) {\n      return;\n    }\n    ll m = (l + r) / 2;\n\
    \    if (i < m) return get_rec(c->l, l, m, i, x);\n    return get_rec(c->r, m,\
    \ r, i, x);\n  }\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/ds/segtree/dynamic_dual_segtree.hpp\n\
    #include \"ds/node_pool.hpp\"\n\n// Q*2logN \u7A0B\u5EA6\u5FC5\u8981\n// https://qoj.ac/contest/1516/problem/8240\n\
    template <typename Monoid, bool PERSISTENT>\nstruct Dynamic_Dual_SegTree {\n \
    \ using MX = Monoid;\n  using X = typename MX::value_type;\n\n  struct Node {\n\
    \    Node *l, *r;\n    X x;\n  };\n\n  const ll L0, R0;\n  Node_Pool<Node> pool;\n\
    \  using np = Node *;\n\n  Dynamic_Dual_SegTree(ll L0, ll R0) : L0(L0), R0(R0)\
    \ {}\n\n  np new_root() { return new_node(MX::id()); }\n\n  np new_node(const\
    \ X x = MX::id()) {\n    np c = pool.create();\n    c->l = c->r = nullptr, c->x\
    \ = x;\n    return c;\n  }\n\n  np new_node(const vc<X> &dat) {\n    assert(L0\
    \ == 0 && R0 == len(dat));\n    auto dfs = [&](auto &dfs, ll l, ll r) -> Node\
    \ * {\n      if (l == r) return nullptr;\n      if (r == l + 1) return new_node(dat[l]);\n\
    \      ll m = (l + r) / 2;\n      np l_root = dfs(dfs, l, m), r_root = dfs(dfs,\
    \ m, r);\n      X x = MX::op(l_root->x, r_root->x);\n      np root = new_node();\n\
    \      root->l = l_root, root->r = r_root;\n      return root;\n    };\n    return\
    \ dfs(dfs, 0, len(dat));\n  }\n\n  X get(np root, ll i) {\n    if (!root) return\
    \ MX::id();\n    X x = MX::id();\n    get_rec(root, L0, R0, i, x);\n    return\
    \ x;\n  }\n\n  np apply(np root, ll l, ll r, const X &x) {\n    if (l == r) return\
    \ root;\n    assert(root && L0 <= l && l < r && r <= R0);\n    root = clone(root);\n\
    \    apply_rec(root, L0, R0, l, r, x);\n    return root;\n  }\n\n  // root[l:r)\
    \ \u3092 other[l:r)*x \u3067\u4E0A\u66F8\u304D\u3057\u305F\u3082\u306E\u3092\u8FD4\
    \u3059\n  np copy_interval(np root, np other, ll l, ll r, X x) {\n    if (root\
    \ == other) return apply(root, l, r, x);\n    root = clone(root);\n    copy_interval_rec(root,\
    \ other, L0, R0, l, r, x);\n    return root;\n  }\n\n  void reset() { pool.reset();\
    \ }\n\n  vc<X> get_all(np root) {\n    vc<X> res;\n    auto dfs = [&](auto &dfs,\
    \ np c, ll L, ll R, X x) -> void {\n      if (!c) {\n        FOR(R - L) res.eb(x);\n\
    \        return;\n      }\n      x = MX::op(c->x, x);\n      if (R == L + 1) {\n\
    \        res.eb(x);\n        return;\n      }\n      ll M = (L + R) / 2;\n   \
    \   dfs(dfs, c->l, L, M, x);\n      dfs(dfs, c->r, M, R, x);\n    };\n    dfs(dfs,\
    \ root, L0, R0, MX::id());\n    return res;\n  }\n\n private:\n  np clone(np c)\
    \ {\n    if (!c || !PERSISTENT) return c;\n    return pool.clone(c);\n  }\n\n\
    \  void apply_rec(np c, ll l, ll r, ll ql, ll qr, const X &a) {\n    // \u3082\
    \u3046 c \u306F\u65B0\u3057\u304F\u3057\u3066\u3042\u308B\n    assert(c);\n  \
    \  chmax(ql, l), chmin(qr, r);\n    if (ql >= qr) return;\n    if (l == ql &&\
    \ r == qr) {\n      c->x = MX::op(c->x, a);\n      return;\n    }\n    // push\n\
    \    c->l = (c->l ? clone(c->l) : new_node());\n    c->r = (c->r ? clone(c->r)\
    \ : new_node());\n    c->l->x = MX::op(c->l->x, c->x);\n    c->r->x = MX::op(c->r->x,\
    \ c->x);\n    c->x = MX::id();\n    ll m = (l + r) / 2;\n    apply_rec(c->l, l,\
    \ m, ql, qr, a), apply_rec(c->r, m, r, ql, qr, a);\n    return;\n  }\n\n  void\
    \ copy_interval_rec(np c, np d, ll l, ll r, ll ql, ll qr, X x) {\n    // c[ql,qr)\
    \ <- d[ql,qr) * x\n    // \u3082\u3046 c \u306F\u65B0\u3057\u304F\u3057\u3066\u3042\
    \u308B\n    assert(c);\n    chmax(ql, l), chmin(qr, r);\n    if (ql >= qr) return;\n\
    \    if (l == ql && r == qr) {\n      if (d)\n        c->x = MX::op(d->x, x),\
    \ c->l = d->l, c->r = d->r;\n      else\n        c->x = x, c->l = nullptr, c->r\
    \ = nullptr;\n      return;\n    }\n    // push\n    c->l = (c->l ? clone(c->l)\
    \ : new_node());\n    c->r = (c->r ? clone(c->r) : new_node());\n    c->l->x =\
    \ MX::op(c->l->x, c->x);\n    c->r->x = MX::op(c->r->x, c->x);\n    c->x = MX::id();\n\
    \    ll m = (l + r) / 2;\n    if (d) x = MX::op(d->x, x);\n    copy_interval_rec(c->l,\
    \ (d && d->l ? d->l : nullptr), l, m, ql, qr, x);\n    copy_interval_rec(c->r,\
    \ (d && d->r ? d->r : nullptr), m, r, ql, qr, x);\n    return;\n  }\n\n  void\
    \ get_rec(np c, ll l, ll r, ll i, X &x) {\n    if (!c) return;\n    x = MX::op(c->x,\
    \ x);\n    if (r == l + 1) {\n      return;\n    }\n    ll m = (l + r) / 2;\n\
    \    if (i < m) return get_rec(c->l, l, m, i, x);\n    return get_rec(c->r, m,\
    \ r, i, x);\n  }\n};\n"
  dependsOn:
  - ds/node_pool.hpp
  isVerificationFile: false
  path: ds/segtree/dynamic_dual_segtree.hpp
  requiredBy: []
  timestamp: '2026-12-26 01:51:22+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/dynamic_dual_segtree_persistent_copy_interval.test.cpp
documentation_of: ds/segtree/dynamic_dual_segtree.hpp
layout: document
redirect_from:
- /library/ds/segtree/dynamic_dual_segtree.hpp
- /library/ds/segtree/dynamic_dual_segtree.hpp.html
title: ds/segtree/dynamic_dual_segtree.hpp
---
