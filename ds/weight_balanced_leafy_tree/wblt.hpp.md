---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: ds/node_pool.hpp
    title: ds/node_pool.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links: []
  bundledCode: "#line 1 \"ds/node_pool.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/node_pool.hpp\n\
    \n// Source: https://github.com/maspypy/library/blob/main/ds/node_pool.hpp\n//\
    \ \u30DE\u30EB\u30C1\u30C6\u30B9\u30C8\u30B1\u30FC\u30B9\u3067\u3082\u78BA\u4FDD\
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
    ds/weight_balanced_leafy_tree/wblt.hpp\"\n\n// 2026.12.24 AI generated\n//\n//\
    \ Weight-Balanced Leafy Tree (WBLT)\n// \u8981\u7D20\u3092\u8449\u306B\u306E\u307F\
    \u6301\u3064\u91CD\u307F\u5E73\u8861\u4E8C\u5206\u6728\u3002\u91CD\u307F\u306F\
    \u90E8\u5206\u6728\u306E\u8449\u6570\u3002\n// merge \u306F O(1 + |log N - log\
    \ M|)\u3002\u540C\u7A0B\u5EA6\u306E\u9577\u3055\u306E\u5217\u306E\u9023\u7D50\u306F\
    \ O(1)\u3002\n// \u7279\u306B\u6C38\u7D9A\u5316\u3057\u3066\u9023\u7D50\u3092\u7E70\
    \u308A\u8FD4\u3059\u5834\u5408\u3001WBT \u3088\u308A\u6642\u9593\u30FB\u7A7A\u9593\
    \u52B9\u7387\u304C\u3088\u3044\u3002\n// \u4E00\u65B9\u3001\u9577\u3055 N \u306E\
    \u5217\u306E\u69CB\u7BC9\u306B\u306F 2N-1 \u500B\u306E\u30CE\u30FC\u30C9\u304C\
    \u5FC5\u8981\u3002\n//\n// \u9577\u3055\u306F UINT \u306B\u53CE\u307E\u308B\u3053\
    \u3068\u3002ActedMonoid::act \u306E\u30B5\u30A4\u30BA\u5F15\u6570\u306B\u3082\u6CE8\
    \u610F\u3002\n// PERSISTENT=false \u3067\u306F\u5165\u529B\u6728\u3092\u7834\u58CA\
    \u3059\u308B\u3002merge \u3059\u308B\u6728\u306F\u4E92\u3044\u306B\u7D20\u3068\
    \u3059\u308B\u3002\n// free_subtree \u306F\u90E8\u5206\u6728\u306E\u5171\u6709\
    \u304C\u306A\u3044\u5834\u5408\u306E\u307F\u4F7F\u7528\u53EF\u80FD\u3002\n//\n\
    namespace wblt_detail {\nstruct None {\n  using value_type = unsigned char;\n\
    \  static value_type id() { return 0; }\n};\ntemplate <class S, class U>\nstruct\
    \ BasicNode {\n  BasicNode *l, *r;\n  U size;\n  S s, last;\n  bool rev;\n};\n\
    template <class X, class U>\nstruct MonoNode {\n  MonoNode *l, *r;\n  X prod,\
    \ rev_prod;\n  U size;\n  bool rev;\n};\ntemplate <class X, class A, class U>\n\
    struct ActNode {\n  ActNode *l, *r;\n  X prod, rev_prod;\n  A lazy;\n  U size;\n\
    \  bool rev;\n};\n\ntemplate <class N, class T, class M, class Op, class AM, bool\
    \ P>\nstruct Tree {\n  using Node = N;\n  using np = Node*;\n  using X = T;\n\
    \  using MX = M;\n  using MA = Op;\n  using A = typename MA::value_type;\n  using\
    \ UINT = decltype(Node::size);\n  using Base = Tree;\n  static constexpr bool\
    \ MON = !std::is_same_v<M, None>;\n  static constexpr bool ACT = !std::is_same_v<AM,\
    \ None>;\n  static constexpr UINT DELTA = 3, RATIO = 2;\n  static_assert(std::is_unsigned_v<UINT>\
    \ && sizeof(UINT) >= 4);\n  Node_Pool<Node> pool;\n\n  void reset() { pool.reset();\
    \ }\n  np new_root() { return nullptr; }\n  static UINT sz(np t) { return t ?\
    \ t->size : 0; }\n  np clone(np t) { return P && t ? pool.clone(t) : t; }\n\n\
    \  np new_node(const X& x) {\n    np t = pool.create();\n    t->l = t->r = nullptr;\n\
    \    t->size = 1;\n    t->rev = false;\n    if constexpr (MON)\n      t->prod\
    \ = t->rev_prod = x;\n    else\n      t->s = t->last = x;\n    if constexpr (ACT)\
    \ t->lazy = MA::id();\n    return t;\n  }\n  np new_node(const vc<X>& a) {\n \
    \   assert(a.size() <= std::numeric_limits<UINT>::max());\n    auto dfs = [&](auto&\
    \ self, UINT l, UINT r) -> np {\n      if (l == r) return nullptr;\n      if (r\
    \ - l == 1) return new_node(X(a[l]));\n      UINT m = l + (r - l) / 2;\n     \
    \ np x = self(self, l, m);\n      np y = self(self, m, r);\n      return link(x,\
    \ y);\n    };\n    return dfs(dfs, 0, UINT(a.size()));\n  }\n\n  // Low-level\
    \ operations mutate an already owned node.\n  void pull(np t) {\n    if (!t->l)\
    \ return;\n    np a = t->l, b = t->r;\n    assert(b && a->size <= std::numeric_limits<UINT>::max()\
    \ - b->size);\n    t->size = a->size + b->size;\n    if constexpr (MON) {\n  \
    \    t->prod = MX::op(a->prod, b->prod);\n      t->rev_prod = MX::op(b->rev_prod,\
    \ a->rev_prod);\n    } else {\n      t->s = a->s, t->last = b->last;\n    }\n\
    \  }\n  void all_apply(np t, const A& a) {\n    static_assert(ACT);\n    t->prod\
    \ = AM::act(t->prod, a, t->size);\n    t->rev_prod = AM::act(t->rev_prod, a, t->size);\n\
    \    if (t->l) t->lazy = MA::op(t->lazy, a);\n  }\n  void push(np t) {\n    if\
    \ (!t->l || !pending(t)) return;\n    for (np* p : {&t->l, &t->r}) {\n      *p\
    \ = clone(*p);\n      if (t->rev) flip(*p);\n      if constexpr (ACT)\n      \
    \  if (t->lazy != MA::id()) all_apply(*p, t->lazy);\n    }\n    t->rev = false;\n\
    \    if constexpr (ACT) t->lazy = MA::id();\n  }\n\n private:\n  static bool pending(np\
    \ t) {\n    if constexpr (ACT) return t->rev || t->lazy != MA::id();\n    return\
    \ t->rev;\n  }\n  static void flip(np t) {\n    if (!t->l) return;\n    swap(t->l,\
    \ t->r);\n    t->rev ^= 1;\n    if constexpr (MON)\n      swap(t->prod, t->rev_prod);\n\
    \    else\n      swap(t->s, t->last);\n  }\n  np link(np a, np b) {\n    assert(a\
    \ && b);\n    np t = pool.create();\n    t->l = a, t->r = b, t->rev = false;\n\
    \    if constexpr (ACT) t->lazy = MA::id();\n    pull(t);\n    return t;\n  }\n\
    \  // Consume an internal node. Copy tags onto children only when needed.\n  pair<np,\
    \ np> cut(np t) {\n    assert(t && t->l && t->r);\n    if constexpr (P) {\n  \
    \    if (!pending(t)) return {t->l, t->r};\n      Node tmp = *t;\n      push(&tmp);\n\
    \      return {tmp.l, tmp.r};\n    } else {\n      push(t);\n      np a = t->l,\
    \ b = t->r;\n      pool.destroy(t);\n      return {a, b};\n    }\n  }\n\n  //\
    \ a > 3*b and a < 2*b, without overflowing even at UINT_MAX.\n  static bool heavy(UINT\
    \ a, UINT b) { return (a - 1) / 3 >= b; }\n  static bool single(UINT a, UINT b)\
    \ { return (a >> 1) < b; }\n  np balance(np a, np b) {\n    if (heavy(a->size,\
    \ b->size)) {\n      auto [x, y] = cut(a);\n      if (single(y->size, x->size))\
    \ return link(x, link(y, b));\n      auto [u, v] = cut(y);\n      return link(link(x,\
    \ u), link(v, b));\n    }\n    if (heavy(b->size, a->size)) {\n      auto [x,\
    \ y] = cut(b);\n      if (single(x->size, y->size)) return link(link(a, x), y);\n\
    \      auto [u, v] = cut(x);\n      return link(link(a, u), link(v, y));\n   \
    \ }\n    return link(a, b);\n  }\n\n public:\n  // O(1 + |log(size(a)) - log(size(b))|)\
    \ for nonempty inputs.\n  np merge(np a, np b) {\n    if (!a || !b) return a ?\
    \ a : b;\n    if (heavy(a->size, b->size)) {\n      auto [x, y] = cut(a);\n  \
    \    return balance(x, merge(y, b));\n    }\n    if (heavy(b->size, a->size))\
    \ {\n      auto [x, y] = cut(b);\n      return balance(merge(a, x), y);\n    }\n\
    \    return link(a, b);\n  }\n  np merge3(np a, np b, np c) { return merge(merge(a,\
    \ b), c); }\n  np merge4(np a, np b, np c, np d) { return merge(merge3(a, b, c),\
    \ d); }\n\n  pair<np, np> split(np t, UINT k) {\n    assert(k <= sz(t));\n   \
    \ if (!k) return {nullptr, t};\n    if (k == t->size) return {t, nullptr};\n \
    \   auto [a, b] = cut(t);\n    UINT m = a->size;\n    if (k == m) return {a, b};\n\
    \    if (k < m) {\n      auto [x, y] = split(a, k);\n      return {x, merge(y,\
    \ b)};\n    }\n    auto [x, y] = split(b, k - m);\n    return {merge(a, x), y};\n\
    \  }\n  tuple<np, np, np> split3(np t, UINT l, UINT r) {\n    assert(l <= r &&\
    \ r <= sz(t));\n    auto [a, bc] = split(t, l);\n    auto [b, c] = split(bc, r\
    \ - l);\n    return {a, b, c};\n  }\n  tuple<np, np, np, np> split4(np t, UINT\
    \ i, UINT j, UINT k) {\n    assert(i <= j && j <= k && k <= sz(t));\n    auto\
    \ [a, b, cd] = split3(t, i, j);\n    auto [c, d] = split(cd, k - j);\n    return\
    \ {a, b, c, d};\n  }\n  np reverse(np t, UINT l, UINT r) {\n    assert(l <= r\
    \ && r <= sz(t));\n    if (r - l <= 1) return t;\n    auto [a, b, c] = split3(t,\
    \ l, r);\n    b = clone(b);\n    flip(b);\n    return merge3(a, b, c);\n  }\n\
    \  np apply(np t, const A& a) {\n    static_assert(ACT);\n    if (!t) return t;\n\
    \    t = clone(t);\n    all_apply(t, a);\n    return t;\n  }\n  np apply(np t,\
    \ UINT l, UINT r, const A& a) {\n    assert(l <= r && r <= sz(t));\n    if (l\
    \ == r) return t;\n    auto [x, y, z] = split3(t, l, r);\n    return merge3(x,\
    \ apply(y, a), z);\n  }\n  np set(np t, UINT k, const X& x) {\n    assert(k <\
    \ sz(t));\n    t = clone(t);\n    if (!t->l) {\n      if constexpr (MON)\n   \
    \     t->prod = t->rev_prod = x;\n      else\n        t->s = t->last = x;\n  \
    \    return t;\n    }\n    push(t);\n    UINT m = t->l->size;\n    if (k < m)\n\
    \      t->l = set(t->l, k, x);\n    else\n      t->r = set(t->r, k - m, x);\n\
    \    pull(t);\n    return t;\n  }\n  np multiply(np t, UINT k, const X& x) {\n\
    \    return set(t, k, MX::op(get(t, k), x));\n  }\n\n private:\n  // Queries never\
    \ push or allocate. z and a are inherited from ancestors.\n  static X read_value(np\
    \ t, bool z, const A& a) {\n    if constexpr (!MON)\n      return t->s;\n    else\
    \ {\n      const X& x = z ? t->rev_prod : t->prod;\n      if constexpr (ACT)\n\
    \        return AM::act(x, a, t->size);\n      else\n        return x;\n    }\n\
    \  }\n  static A down(np t, const A& a) {\n    if constexpr (ACT)\n      return\
    \ MA::op(t->lazy, a);\n    else\n      return a;\n  }\n  X prod_rec(np t, UINT\
    \ l, UINT r, bool z, A a) {\n    if (l == 0 && r == t->size) return read_value(t,\
    \ z, a);\n    np x = z ? t->r : t->l, y = z ? t->l : t->r;\n    UINT m = x->size;\n\
    \    a = down(t, a);\n    z ^= t->rev;\n    if (r <= m) return prod_rec(x, l,\
    \ r, z, a);\n    if (l >= m) return prod_rec(y, l - m, r - m, z, a);\n    return\
    \ MX::op(prod_rec(x, l, m, z, a), prod_rec(y, 0, r - m, z, a));\n  }\n\n public:\n\
    \  X get(np t, UINT k) {\n    assert(k < sz(t));\n    bool z = false;\n    A a\
    \ = MA::id();\n    while (t->l) {\n      np x = z ? t->r : t->l, y = z ? t->l\
    \ : t->r;\n      a = down(t, a);\n      z ^= t->rev;\n      if (k < x->size)\n\
    \        t = x;\n      else\n        k -= x->size, t = y;\n    }\n    return read_value(t,\
    \ z, a);\n  }\n  vc<X> get_all(np t) {\n    vc<X> out;\n    auto dfs = [&](auto&\
    \ self, np c, bool z, A a) -> void {\n      if (!c) return;\n      if (!c->l)\
    \ {\n        out.eb(read_value(c, z, a));\n        return;\n      }\n      a =\
    \ down(c, a);\n      self(self, z ? c->r : c->l, z ^ c->rev, a);\n      self(self,\
    \ z ? c->l : c->r, z ^ c->rev, a);\n    };\n    dfs(dfs, t, false, MA::id());\n\
    \    return out;\n  }\n  X prod(np t) { return t ? t->prod : MX::id(); }\n  X\
    \ prod(np t, UINT l, UINT r) {\n    assert(l <= r && r <= sz(t));\n    return\
    \ l == r ? MX::id() : prod_rec(t, l, r, false, MA::id());\n  }\n\n  // Basic:\
    \ check(value) must be true on a prefix.\n  // Monoid / ActedMonoid: check(prefix\
    \ product), check(id()) == true.\n  template <class F>\n  pair<np, np> split_max_right(np\
    \ t, const F& check) {\n    if (!t) return {nullptr, nullptr};\n    np c = t;\n\
    \    UINT k = 0;\n    bool z = false;\n    A a = MA::id();\n    if constexpr (MON)\
    \ {\n      X acc = MX::id();\n      assert(check(acc));\n      if (check(t->prod))\
    \ return {t, nullptr};\n      while (c->l) {\n        np x = z ? c->r : c->l,\
    \ y = z ? c->l : c->r;\n        a = down(c, a);\n        z ^= c->rev;\n      \
    \  X tmp = MX::op(acc, read_value(x, z, a));\n        if (check(tmp))\n      \
    \    acc = tmp, k += x->size, c = y;\n        else\n          c = x;\n      }\n\
    \    } else {\n      while (c->l) {\n        np x = z ? c->r : c->l, y = z ? c->l\
    \ : c->r;\n        z ^= c->rev;\n        if (check(z ? x->s : x->last))\n    \
    \      k += x->size, c = y;\n        else\n          c = x;\n      }\n      if\
    \ (check(c->s)) ++k;\n    }\n    return split(t, k);\n  }\n  template <class F>\n\
    \  pair<np, np> split_max_right_prod(np t, const F& check) {\n    static_assert(MON);\n\
    \    return split_max_right(t, check);\n  }\n  void free_subtree(np t) {\n   \
    \ if (!t) return;\n    free_subtree(t->l);\n    free_subtree(t->r);\n    pool.destroy(t);\n\
    \  }\n};\n}  // namespace wblt_detail\n\ntemplate <class S, class UINT = u32>\n\
    using WBLT_Basic_Node = wblt_detail::BasicNode<S, UINT>;\ntemplate <class X, class\
    \ UINT = u32>\nusing WBLT_Monoid_Node = wblt_detail::MonoNode<X, UINT>;\ntemplate\
    \ <class X, class A, class UINT = u32>\nusing WBLT_Acted_Node = wblt_detail::ActNode<X,\
    \ A, UINT>;\n\ntemplate <class S, bool PERSISTENT, class UINT = u32>\nusing WBLT_Basic\
    \ = wblt_detail::Tree<WBLT_Basic_Node<S, UINT>, S,\n    wblt_detail::None, wblt_detail::None,\
    \ wblt_detail::None, PERSISTENT>;\n\ntemplate <class Monoid, bool PERSISTENT,\
    \ class UINT = u32>\nusing WBLT_Monoid =\n    wblt_detail::Tree<WBLT_Monoid_Node<typename\
    \ Monoid::value_type, UINT>,\n        typename Monoid::value_type, Monoid, wblt_detail::None,\n\
    \        wblt_detail::None, PERSISTENT>;\n\ntemplate <class AM, bool PERSISTENT,\
    \ class UINT = u32>\nusing WBLT_ActedMonoid =\n    wblt_detail::Tree<WBLT_Acted_Node<typename\
    \ AM::Monoid_X::value_type,\n                          typename AM::Monoid_A::value_type,\
    \ UINT>,\n        typename AM::Monoid_X::value_type, typename AM::Monoid_X,\n\
    \        typename AM::Monoid_A, AM, PERSISTENT>;\n"
  code: "#pragma once\n#include \"ds/node_pool.hpp\"\n\n// 2026.12.24 AI generated\n\
    //\n// Weight-Balanced Leafy Tree (WBLT)\n// \u8981\u7D20\u3092\u8449\u306B\u306E\
    \u307F\u6301\u3064\u91CD\u307F\u5E73\u8861\u4E8C\u5206\u6728\u3002\u91CD\u307F\
    \u306F\u90E8\u5206\u6728\u306E\u8449\u6570\u3002\n// merge \u306F O(1 + |log N\
    \ - log M|)\u3002\u540C\u7A0B\u5EA6\u306E\u9577\u3055\u306E\u5217\u306E\u9023\u7D50\
    \u306F O(1)\u3002\n// \u7279\u306B\u6C38\u7D9A\u5316\u3057\u3066\u9023\u7D50\u3092\
    \u7E70\u308A\u8FD4\u3059\u5834\u5408\u3001WBT \u3088\u308A\u6642\u9593\u30FB\u7A7A\
    \u9593\u52B9\u7387\u304C\u3088\u3044\u3002\n// \u4E00\u65B9\u3001\u9577\u3055\
    \ N \u306E\u5217\u306E\u69CB\u7BC9\u306B\u306F 2N-1 \u500B\u306E\u30CE\u30FC\u30C9\
    \u304C\u5FC5\u8981\u3002\n//\n// \u9577\u3055\u306F UINT \u306B\u53CE\u307E\u308B\
    \u3053\u3068\u3002ActedMonoid::act \u306E\u30B5\u30A4\u30BA\u5F15\u6570\u306B\u3082\
    \u6CE8\u610F\u3002\n// PERSISTENT=false \u3067\u306F\u5165\u529B\u6728\u3092\u7834\
    \u58CA\u3059\u308B\u3002merge \u3059\u308B\u6728\u306F\u4E92\u3044\u306B\u7D20\
    \u3068\u3059\u308B\u3002\n// free_subtree \u306F\u90E8\u5206\u6728\u306E\u5171\
    \u6709\u304C\u306A\u3044\u5834\u5408\u306E\u307F\u4F7F\u7528\u53EF\u80FD\u3002\
    \n//\nnamespace wblt_detail {\nstruct None {\n  using value_type = unsigned char;\n\
    \  static value_type id() { return 0; }\n};\ntemplate <class S, class U>\nstruct\
    \ BasicNode {\n  BasicNode *l, *r;\n  U size;\n  S s, last;\n  bool rev;\n};\n\
    template <class X, class U>\nstruct MonoNode {\n  MonoNode *l, *r;\n  X prod,\
    \ rev_prod;\n  U size;\n  bool rev;\n};\ntemplate <class X, class A, class U>\n\
    struct ActNode {\n  ActNode *l, *r;\n  X prod, rev_prod;\n  A lazy;\n  U size;\n\
    \  bool rev;\n};\n\ntemplate <class N, class T, class M, class Op, class AM, bool\
    \ P>\nstruct Tree {\n  using Node = N;\n  using np = Node*;\n  using X = T;\n\
    \  using MX = M;\n  using MA = Op;\n  using A = typename MA::value_type;\n  using\
    \ UINT = decltype(Node::size);\n  using Base = Tree;\n  static constexpr bool\
    \ MON = !std::is_same_v<M, None>;\n  static constexpr bool ACT = !std::is_same_v<AM,\
    \ None>;\n  static constexpr UINT DELTA = 3, RATIO = 2;\n  static_assert(std::is_unsigned_v<UINT>\
    \ && sizeof(UINT) >= 4);\n  Node_Pool<Node> pool;\n\n  void reset() { pool.reset();\
    \ }\n  np new_root() { return nullptr; }\n  static UINT sz(np t) { return t ?\
    \ t->size : 0; }\n  np clone(np t) { return P && t ? pool.clone(t) : t; }\n\n\
    \  np new_node(const X& x) {\n    np t = pool.create();\n    t->l = t->r = nullptr;\n\
    \    t->size = 1;\n    t->rev = false;\n    if constexpr (MON)\n      t->prod\
    \ = t->rev_prod = x;\n    else\n      t->s = t->last = x;\n    if constexpr (ACT)\
    \ t->lazy = MA::id();\n    return t;\n  }\n  np new_node(const vc<X>& a) {\n \
    \   assert(a.size() <= std::numeric_limits<UINT>::max());\n    auto dfs = [&](auto&\
    \ self, UINT l, UINT r) -> np {\n      if (l == r) return nullptr;\n      if (r\
    \ - l == 1) return new_node(X(a[l]));\n      UINT m = l + (r - l) / 2;\n     \
    \ np x = self(self, l, m);\n      np y = self(self, m, r);\n      return link(x,\
    \ y);\n    };\n    return dfs(dfs, 0, UINT(a.size()));\n  }\n\n  // Low-level\
    \ operations mutate an already owned node.\n  void pull(np t) {\n    if (!t->l)\
    \ return;\n    np a = t->l, b = t->r;\n    assert(b && a->size <= std::numeric_limits<UINT>::max()\
    \ - b->size);\n    t->size = a->size + b->size;\n    if constexpr (MON) {\n  \
    \    t->prod = MX::op(a->prod, b->prod);\n      t->rev_prod = MX::op(b->rev_prod,\
    \ a->rev_prod);\n    } else {\n      t->s = a->s, t->last = b->last;\n    }\n\
    \  }\n  void all_apply(np t, const A& a) {\n    static_assert(ACT);\n    t->prod\
    \ = AM::act(t->prod, a, t->size);\n    t->rev_prod = AM::act(t->rev_prod, a, t->size);\n\
    \    if (t->l) t->lazy = MA::op(t->lazy, a);\n  }\n  void push(np t) {\n    if\
    \ (!t->l || !pending(t)) return;\n    for (np* p : {&t->l, &t->r}) {\n      *p\
    \ = clone(*p);\n      if (t->rev) flip(*p);\n      if constexpr (ACT)\n      \
    \  if (t->lazy != MA::id()) all_apply(*p, t->lazy);\n    }\n    t->rev = false;\n\
    \    if constexpr (ACT) t->lazy = MA::id();\n  }\n\n private:\n  static bool pending(np\
    \ t) {\n    if constexpr (ACT) return t->rev || t->lazy != MA::id();\n    return\
    \ t->rev;\n  }\n  static void flip(np t) {\n    if (!t->l) return;\n    swap(t->l,\
    \ t->r);\n    t->rev ^= 1;\n    if constexpr (MON)\n      swap(t->prod, t->rev_prod);\n\
    \    else\n      swap(t->s, t->last);\n  }\n  np link(np a, np b) {\n    assert(a\
    \ && b);\n    np t = pool.create();\n    t->l = a, t->r = b, t->rev = false;\n\
    \    if constexpr (ACT) t->lazy = MA::id();\n    pull(t);\n    return t;\n  }\n\
    \  // Consume an internal node. Copy tags onto children only when needed.\n  pair<np,\
    \ np> cut(np t) {\n    assert(t && t->l && t->r);\n    if constexpr (P) {\n  \
    \    if (!pending(t)) return {t->l, t->r};\n      Node tmp = *t;\n      push(&tmp);\n\
    \      return {tmp.l, tmp.r};\n    } else {\n      push(t);\n      np a = t->l,\
    \ b = t->r;\n      pool.destroy(t);\n      return {a, b};\n    }\n  }\n\n  //\
    \ a > 3*b and a < 2*b, without overflowing even at UINT_MAX.\n  static bool heavy(UINT\
    \ a, UINT b) { return (a - 1) / 3 >= b; }\n  static bool single(UINT a, UINT b)\
    \ { return (a >> 1) < b; }\n  np balance(np a, np b) {\n    if (heavy(a->size,\
    \ b->size)) {\n      auto [x, y] = cut(a);\n      if (single(y->size, x->size))\
    \ return link(x, link(y, b));\n      auto [u, v] = cut(y);\n      return link(link(x,\
    \ u), link(v, b));\n    }\n    if (heavy(b->size, a->size)) {\n      auto [x,\
    \ y] = cut(b);\n      if (single(x->size, y->size)) return link(link(a, x), y);\n\
    \      auto [u, v] = cut(x);\n      return link(link(a, u), link(v, y));\n   \
    \ }\n    return link(a, b);\n  }\n\n public:\n  // O(1 + |log(size(a)) - log(size(b))|)\
    \ for nonempty inputs.\n  np merge(np a, np b) {\n    if (!a || !b) return a ?\
    \ a : b;\n    if (heavy(a->size, b->size)) {\n      auto [x, y] = cut(a);\n  \
    \    return balance(x, merge(y, b));\n    }\n    if (heavy(b->size, a->size))\
    \ {\n      auto [x, y] = cut(b);\n      return balance(merge(a, x), y);\n    }\n\
    \    return link(a, b);\n  }\n  np merge3(np a, np b, np c) { return merge(merge(a,\
    \ b), c); }\n  np merge4(np a, np b, np c, np d) { return merge(merge3(a, b, c),\
    \ d); }\n\n  pair<np, np> split(np t, UINT k) {\n    assert(k <= sz(t));\n   \
    \ if (!k) return {nullptr, t};\n    if (k == t->size) return {t, nullptr};\n \
    \   auto [a, b] = cut(t);\n    UINT m = a->size;\n    if (k == m) return {a, b};\n\
    \    if (k < m) {\n      auto [x, y] = split(a, k);\n      return {x, merge(y,\
    \ b)};\n    }\n    auto [x, y] = split(b, k - m);\n    return {merge(a, x), y};\n\
    \  }\n  tuple<np, np, np> split3(np t, UINT l, UINT r) {\n    assert(l <= r &&\
    \ r <= sz(t));\n    auto [a, bc] = split(t, l);\n    auto [b, c] = split(bc, r\
    \ - l);\n    return {a, b, c};\n  }\n  tuple<np, np, np, np> split4(np t, UINT\
    \ i, UINT j, UINT k) {\n    assert(i <= j && j <= k && k <= sz(t));\n    auto\
    \ [a, b, cd] = split3(t, i, j);\n    auto [c, d] = split(cd, k - j);\n    return\
    \ {a, b, c, d};\n  }\n  np reverse(np t, UINT l, UINT r) {\n    assert(l <= r\
    \ && r <= sz(t));\n    if (r - l <= 1) return t;\n    auto [a, b, c] = split3(t,\
    \ l, r);\n    b = clone(b);\n    flip(b);\n    return merge3(a, b, c);\n  }\n\
    \  np apply(np t, const A& a) {\n    static_assert(ACT);\n    if (!t) return t;\n\
    \    t = clone(t);\n    all_apply(t, a);\n    return t;\n  }\n  np apply(np t,\
    \ UINT l, UINT r, const A& a) {\n    assert(l <= r && r <= sz(t));\n    if (l\
    \ == r) return t;\n    auto [x, y, z] = split3(t, l, r);\n    return merge3(x,\
    \ apply(y, a), z);\n  }\n  np set(np t, UINT k, const X& x) {\n    assert(k <\
    \ sz(t));\n    t = clone(t);\n    if (!t->l) {\n      if constexpr (MON)\n   \
    \     t->prod = t->rev_prod = x;\n      else\n        t->s = t->last = x;\n  \
    \    return t;\n    }\n    push(t);\n    UINT m = t->l->size;\n    if (k < m)\n\
    \      t->l = set(t->l, k, x);\n    else\n      t->r = set(t->r, k - m, x);\n\
    \    pull(t);\n    return t;\n  }\n  np multiply(np t, UINT k, const X& x) {\n\
    \    return set(t, k, MX::op(get(t, k), x));\n  }\n\n private:\n  // Queries never\
    \ push or allocate. z and a are inherited from ancestors.\n  static X read_value(np\
    \ t, bool z, const A& a) {\n    if constexpr (!MON)\n      return t->s;\n    else\
    \ {\n      const X& x = z ? t->rev_prod : t->prod;\n      if constexpr (ACT)\n\
    \        return AM::act(x, a, t->size);\n      else\n        return x;\n    }\n\
    \  }\n  static A down(np t, const A& a) {\n    if constexpr (ACT)\n      return\
    \ MA::op(t->lazy, a);\n    else\n      return a;\n  }\n  X prod_rec(np t, UINT\
    \ l, UINT r, bool z, A a) {\n    if (l == 0 && r == t->size) return read_value(t,\
    \ z, a);\n    np x = z ? t->r : t->l, y = z ? t->l : t->r;\n    UINT m = x->size;\n\
    \    a = down(t, a);\n    z ^= t->rev;\n    if (r <= m) return prod_rec(x, l,\
    \ r, z, a);\n    if (l >= m) return prod_rec(y, l - m, r - m, z, a);\n    return\
    \ MX::op(prod_rec(x, l, m, z, a), prod_rec(y, 0, r - m, z, a));\n  }\n\n public:\n\
    \  X get(np t, UINT k) {\n    assert(k < sz(t));\n    bool z = false;\n    A a\
    \ = MA::id();\n    while (t->l) {\n      np x = z ? t->r : t->l, y = z ? t->l\
    \ : t->r;\n      a = down(t, a);\n      z ^= t->rev;\n      if (k < x->size)\n\
    \        t = x;\n      else\n        k -= x->size, t = y;\n    }\n    return read_value(t,\
    \ z, a);\n  }\n  vc<X> get_all(np t) {\n    vc<X> out;\n    auto dfs = [&](auto&\
    \ self, np c, bool z, A a) -> void {\n      if (!c) return;\n      if (!c->l)\
    \ {\n        out.eb(read_value(c, z, a));\n        return;\n      }\n      a =\
    \ down(c, a);\n      self(self, z ? c->r : c->l, z ^ c->rev, a);\n      self(self,\
    \ z ? c->l : c->r, z ^ c->rev, a);\n    };\n    dfs(dfs, t, false, MA::id());\n\
    \    return out;\n  }\n  X prod(np t) { return t ? t->prod : MX::id(); }\n  X\
    \ prod(np t, UINT l, UINT r) {\n    assert(l <= r && r <= sz(t));\n    return\
    \ l == r ? MX::id() : prod_rec(t, l, r, false, MA::id());\n  }\n\n  // Basic:\
    \ check(value) must be true on a prefix.\n  // Monoid / ActedMonoid: check(prefix\
    \ product), check(id()) == true.\n  template <class F>\n  pair<np, np> split_max_right(np\
    \ t, const F& check) {\n    if (!t) return {nullptr, nullptr};\n    np c = t;\n\
    \    UINT k = 0;\n    bool z = false;\n    A a = MA::id();\n    if constexpr (MON)\
    \ {\n      X acc = MX::id();\n      assert(check(acc));\n      if (check(t->prod))\
    \ return {t, nullptr};\n      while (c->l) {\n        np x = z ? c->r : c->l,\
    \ y = z ? c->l : c->r;\n        a = down(c, a);\n        z ^= c->rev;\n      \
    \  X tmp = MX::op(acc, read_value(x, z, a));\n        if (check(tmp))\n      \
    \    acc = tmp, k += x->size, c = y;\n        else\n          c = x;\n      }\n\
    \    } else {\n      while (c->l) {\n        np x = z ? c->r : c->l, y = z ? c->l\
    \ : c->r;\n        z ^= c->rev;\n        if (check(z ? x->s : x->last))\n    \
    \      k += x->size, c = y;\n        else\n          c = x;\n      }\n      if\
    \ (check(c->s)) ++k;\n    }\n    return split(t, k);\n  }\n  template <class F>\n\
    \  pair<np, np> split_max_right_prod(np t, const F& check) {\n    static_assert(MON);\n\
    \    return split_max_right(t, check);\n  }\n  void free_subtree(np t) {\n   \
    \ if (!t) return;\n    free_subtree(t->l);\n    free_subtree(t->r);\n    pool.destroy(t);\n\
    \  }\n};\n}  // namespace wblt_detail\n\ntemplate <class S, class UINT = u32>\n\
    using WBLT_Basic_Node = wblt_detail::BasicNode<S, UINT>;\ntemplate <class X, class\
    \ UINT = u32>\nusing WBLT_Monoid_Node = wblt_detail::MonoNode<X, UINT>;\ntemplate\
    \ <class X, class A, class UINT = u32>\nusing WBLT_Acted_Node = wblt_detail::ActNode<X,\
    \ A, UINT>;\n\ntemplate <class S, bool PERSISTENT, class UINT = u32>\nusing WBLT_Basic\
    \ = wblt_detail::Tree<WBLT_Basic_Node<S, UINT>, S,\n    wblt_detail::None, wblt_detail::None,\
    \ wblt_detail::None, PERSISTENT>;\n\ntemplate <class Monoid, bool PERSISTENT,\
    \ class UINT = u32>\nusing WBLT_Monoid =\n    wblt_detail::Tree<WBLT_Monoid_Node<typename\
    \ Monoid::value_type, UINT>,\n        typename Monoid::value_type, Monoid, wblt_detail::None,\n\
    \        wblt_detail::None, PERSISTENT>;\n\ntemplate <class AM, bool PERSISTENT,\
    \ class UINT = u32>\nusing WBLT_ActedMonoid =\n    wblt_detail::Tree<WBLT_Acted_Node<typename\
    \ AM::Monoid_X::value_type,\n                          typename AM::Monoid_A::value_type,\
    \ UINT>,\n        typename AM::Monoid_X::value_type, typename AM::Monoid_X,\n\
    \        typename AM::Monoid_A, AM, PERSISTENT>;"
  dependsOn:
  - ds/node_pool.hpp
  isVerificationFile: false
  path: ds/weight_balanced_leafy_tree/wblt.hpp
  requiredBy: []
  timestamp: '2026-12-24 05:25:38+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: ds/weight_balanced_leafy_tree/wblt.hpp
layout: document
redirect_from:
- /library/ds/weight_balanced_leafy_tree/wblt.hpp
- /library/ds/weight_balanced_leafy_tree/wblt.hpp.html
title: ds/weight_balanced_leafy_tree/wblt.hpp
---
