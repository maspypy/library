---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: ds/node_pool.hpp
    title: ds/node_pool.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/cf702_F.test.cpp
    title: test/1_mytest/cf702_F.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/ds/randomized_bst/rbst_acted_set.hpp
  bundledCode: "#line 1 \"ds/randomized_bst/rbst_acted_set.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/randomized_bst/rbst_acted_set.hpp\n\
    #line 1 \"ds/node_pool.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/node_pool.hpp\n\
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
    ds/randomized_bst/rbst_acted_set.hpp\"\n\ntemplate <typename ActedSet, bool PERSISTENT>\n\
    struct RBST_ActedSet {\n  using Monoid_A = typename ActedSet::Monoid_A;\n  using\
    \ A = typename ActedSet::A;\n  using S = typename ActedSet::S;\n\n  struct Node\
    \ {\n    Node *l, *r;\n    S s;\n    A lazy;\n    u32 size;\n    bool rev;\n \
    \ };\n\n  Node_Pool<Node> pool;\n  using np = Node *;\n\n  void reset() { pool.reset();\
    \ }\n\n  np new_node(const S &s) {\n    np c = pool.create();\n    c->l = c->r\
    \ = nullptr;\n    c->s = s, c->lazy = Monoid_A::id();\n    c->size = 1, c->rev\
    \ = 0;\n    return c;\n  }\n\n  np new_node(const vc<S> &dat) {\n    auto dfs\
    \ = [&](auto &dfs, u32 l, u32 r) -> np {\n      if (l == r) return nullptr;\n\
    \      if (r == l + 1) return new_node(dat[l]);\n      u32 m = (l + r) / 2;\n\
    \      np l_root = dfs(dfs, l, m);\n      np r_root = dfs(dfs, m + 1, r);\n  \
    \    np root = new_node(dat[m]);\n      root->l = l_root, root->r = r_root;\n\
    \      update(root);\n      return root;\n    };\n    return dfs(dfs, 0, len(dat));\n\
    \  }\n\n  np clone(np n) {\n    if (!n || !PERSISTENT) return n;\n    return pool.clone(n);\n\
    \  }\n\n  np merge(np l_root, np r_root) { return merge_rec(l_root, r_root); }\n\
    \  np merge3(np a, np b, np c) { return merge(merge(a, b), c); }\n  np merge4(np\
    \ a, np b, np c, np d) { return merge(merge(merge(a, b), c), d); }\n  pair<np,\
    \ np> split(np root, u32 k) {\n    if (!root) {\n      assert(k == 0);\n     \
    \ return {nullptr, nullptr};\n    }\n    assert(0 <= k && k <= root->size);\n\
    \    return split_rec(root, k);\n  }\n  tuple<np, np, np> split3(np root, u32\
    \ l, u32 r) {\n    np nm, nr;\n    tie(root, nr) = split(root, r);\n    tie(root,\
    \ nm) = split(root, l);\n    return {root, nm, nr};\n  }\n  tuple<np, np, np,\
    \ np> split4(np root, u32 i, u32 j, u32 k) {\n    np d;\n    tie(root, d) = split(root,\
    \ k);\n    auto [a, b, c] = split3(root, i, j);\n    return {a, b, c, d};\n  }\n\
    \n  np reverse(np root, u32 l, u32 r) {\n    assert(0 <= l && l <= r && r <= root->size);\n\
    \    if (r - l <= 1) return root;\n    auto [nl, nm, nr] = split3(root, l, r);\n\
    \    nm->rev ^= 1;\n    swap(nm->l, nm->r);\n    return merge3(nl, nm, nr);\n\
    \  }\n\n  np apply(np root, u32 l, u32 r, const A a) {\n    assert(0 <= l && l\
    \ <= r && r <= root->size);\n    return apply_rec(root, l, r, a);\n  }\n  np apply(np\
    \ root, const A a) {\n    if (!root) return root;\n    return apply_rec(root,\
    \ 0, root->size, a);\n  }\n\n  np set(np root, u32 k, const S &s) { return set_rec(root,\
    \ k, s); }\n  S get(np root, u32 k) { return get_rec(root, k, false, Monoid_A::id());\
    \ }\n\n  vc<S> get_all(np root) {\n    vc<S> res;\n    auto dfs = [&](auto &dfs,\
    \ np root, bool rev, A lazy) -> void {\n      if (!root) return;\n      S me =\
    \ ActedSet::act(root->s, lazy);\n      lazy = Monoid_A::op(root->lazy, lazy);\n\
    \      dfs(dfs, (rev ? root->r : root->l), rev ^ root->rev, lazy);\n      res.eb(me);\n\
    \      dfs(dfs, (rev ? root->l : root->r), rev ^ root->rev, lazy);\n    };\n \
    \   dfs(dfs, root, 0, Monoid_A::id());\n    return res;\n  }\n\n  // \u6700\u5F8C\
    \u306B check(s) \u304C\u6210\u308A\u7ACB\u3064\u3068\u3053\u308D\u307E\u3067\u3092\
    \u5DE6\u3068\u3057\u3066 split\n  template <typename F>\n  pair<np, np> split_max_right(np\
    \ root, const F check) {\n    return split_max_right_rec(root, check);\n  }\n\n\
    \ private:\n  inline u32 xor128() {\n    static u32 x = 123456789;\n    static\
    \ u32 y = 362436069;\n    static u32 z = 521288629;\n    static u32 w = 88675123;\n\
    \    u32 t = x ^ (x << 11);\n    x = y;\n    y = z;\n    z = w;\n    return w\
    \ = (w ^ (w >> 19)) ^ (t ^ (t >> 8));\n  }\n\n  void push(np c) {\n    // \u81EA\
    \u8EAB\u3092\u30B3\u30D4\u30FC\u3059\u308B\u5FC5\u8981\u306F\u306A\u3044\u3002\
    \n    // \u5B50\u3092\u30B3\u30D4\u30FC\u3059\u308B\u5FC5\u8981\u304C\u3042\u308B\
    \u3002\u8907\u6570\u306E\u89AA\u3092\u6301\u3064\u53EF\u80FD\u6027\u304C\u3042\
    \u308B\u305F\u3081\u3002\n    bool bl_lazy = (c->lazy != Monoid_A::id());\n  \
    \  bool bl_rev = c->rev;\n    if (bl_lazy || bl_rev) {\n      c->l = clone(c->l);\n\
    \      c->r = clone(c->r);\n    }\n    if (c->lazy != Monoid_A::id()) {\n    \
    \  if (c->l) {\n        c->l->s = ActedSet::act(c->l->s, c->lazy);\n        c->l->lazy\
    \ = Monoid_A::op(c->l->lazy, c->lazy);\n      }\n      if (c->r) {\n        c->r->s\
    \ = ActedSet::act(c->r->s, c->lazy);\n        c->r->lazy = Monoid_A::op(c->r->lazy,\
    \ c->lazy);\n      }\n      c->lazy = Monoid_A::id();\n    }\n    if (c->rev)\
    \ {\n      if (c->l) {\n        c->l->rev ^= 1;\n        swap(c->l->l, c->l->r);\n\
    \      }\n      if (c->r) {\n        c->r->rev ^= 1;\n        swap(c->r->l, c->r->r);\n\
    \      }\n      c->rev = 0;\n    }\n  }\n\n  void update(np c) {\n    // \u30C7\
    \u30FC\u30BF\u3092\u4FDD\u3063\u305F\u307E\u307E\u6B63\u5E38\u5316\u3059\u308B\
    \u3060\u3051\u306A\u306E\u3067\u3001\u30B3\u30D4\u30FC\u4E0D\u8981\n    c->size\
    \ = 1;\n    if (c->l) {\n      c->size += c->l->size;\n    }\n    if (c->r) {\n\
    \      c->size += c->r->size;\n    }\n  }\n\n  np merge_rec(np l_root, np r_root)\
    \ {\n    if (!l_root) return r_root;\n    if (!r_root) return l_root;\n    u32\
    \ sl = l_root->size, sr = r_root->size;\n    if (xor128() % (sl + sr) < sl) {\n\
    \      push(l_root);\n      l_root = clone(l_root);\n      l_root->r = merge_rec(l_root->r,\
    \ r_root);\n      update(l_root);\n      return l_root;\n    }\n    push(r_root);\n\
    \    r_root = clone(r_root);\n    r_root->l = merge_rec(l_root, r_root->l);\n\
    \    update(r_root);\n    return r_root;\n  }\n\n  pair<np, np> split_rec(np root,\
    \ u32 k) {\n    if (!root) return {nullptr, nullptr};\n    push(root);\n    u32\
    \ sl = (root->l ? root->l->size : 0);\n    if (k <= sl) {\n      auto [nl, nr]\
    \ = split_rec(root->l, k);\n      root = clone(root);\n      root->l = nr;\n \
    \     update(root);\n      return {nl, root};\n    }\n    auto [nl, nr] = split_rec(root->r,\
    \ k - (1 + sl));\n    root = clone(root);\n    root->r = nl;\n    update(root);\n\
    \    return {root, nr};\n  }\n\n  np set_rec(np root, u32 k, const S &s) {\n \
    \   if (!root) return root;\n    push(root);\n    u32 sl = (root->l ? root->l->size\
    \ : 0);\n    if (k < sl) {\n      root = clone(root);\n      root->l = set_rec(root->l,\
    \ k, s);\n      update(root);\n      return root;\n    }\n    if (k == sl) {\n\
    \      root = clone(root);\n      root->s = s;\n      update(root);\n      return\
    \ root;\n    }\n    root = clone(root);\n    root->r = set_rec(root->r, k - (1\
    \ + sl), s);\n    update(root);\n    return root;\n  }\n\n  S get_rec(np root,\
    \ u32 k, bool rev, A lazy) {\n    np left = (rev ? root->r : root->l);\n    np\
    \ right = (rev ? root->l : root->r);\n    u32 sl = (left ? left->size : 0);\n\
    \    if (k == sl) return ActedSet::act(root->s, lazy);\n    lazy = Monoid_A::op(root->lazy,\
    \ lazy);\n    rev ^= root->rev;\n    if (k < sl) return get_rec(left, k, rev,\
    \ lazy);\n    return get_rec(right, k - (1 + sl), rev, lazy);\n  }\n\n  np apply_rec(np\
    \ root, u32 l, u32 r, const A &a) {\n    push(root);\n    root = clone(root);\n\
    \    if (l == 0 && r == root->size) {\n      root->s = ActedSet::act(root->s,\
    \ a);\n      root->lazy = a;\n      return root;\n    }\n    u32 sl = (root->l\
    \ ? root->l->size : 0);\n    if (l < sl) root->l = apply_rec(root->l, l, min(r,\
    \ sl), a);\n    if (l <= sl && sl < r) root->s = ActedSet::act(root->s, a);\n\
    \    u32 k = 1 + sl;\n    if (k < r) root->r = apply_rec(root->r, max(k, l) -\
    \ k, r - k, a);\n    update(root);\n    return root;\n  }\n\n  template <typename\
    \ F>\n  pair<np, np> split_max_right_rec(np root, const F &check) {\n    if (!root)\
    \ return {nullptr, nullptr};\n    push(root);\n    root = clone(root);\n    if\
    \ (check(root->s)) {\n      auto [n1, n2] = split_max_right_rec(root->r, check);\n\
    \      root->r = n1;\n      update(root);\n      return {root, n2};\n    }\n \
    \   auto [n1, n2] = split_max_right_rec(root->l, check);\n    root->l = n2;\n\
    \    update(root);\n    return {n1, root};\n  }\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/ds/randomized_bst/rbst_acted_set.hpp\n\
    #include \"ds/node_pool.hpp\"\n\ntemplate <typename ActedSet, bool PERSISTENT>\n\
    struct RBST_ActedSet {\n  using Monoid_A = typename ActedSet::Monoid_A;\n  using\
    \ A = typename ActedSet::A;\n  using S = typename ActedSet::S;\n\n  struct Node\
    \ {\n    Node *l, *r;\n    S s;\n    A lazy;\n    u32 size;\n    bool rev;\n \
    \ };\n\n  Node_Pool<Node> pool;\n  using np = Node *;\n\n  void reset() { pool.reset();\
    \ }\n\n  np new_node(const S &s) {\n    np c = pool.create();\n    c->l = c->r\
    \ = nullptr;\n    c->s = s, c->lazy = Monoid_A::id();\n    c->size = 1, c->rev\
    \ = 0;\n    return c;\n  }\n\n  np new_node(const vc<S> &dat) {\n    auto dfs\
    \ = [&](auto &dfs, u32 l, u32 r) -> np {\n      if (l == r) return nullptr;\n\
    \      if (r == l + 1) return new_node(dat[l]);\n      u32 m = (l + r) / 2;\n\
    \      np l_root = dfs(dfs, l, m);\n      np r_root = dfs(dfs, m + 1, r);\n  \
    \    np root = new_node(dat[m]);\n      root->l = l_root, root->r = r_root;\n\
    \      update(root);\n      return root;\n    };\n    return dfs(dfs, 0, len(dat));\n\
    \  }\n\n  np clone(np n) {\n    if (!n || !PERSISTENT) return n;\n    return pool.clone(n);\n\
    \  }\n\n  np merge(np l_root, np r_root) { return merge_rec(l_root, r_root); }\n\
    \  np merge3(np a, np b, np c) { return merge(merge(a, b), c); }\n  np merge4(np\
    \ a, np b, np c, np d) { return merge(merge(merge(a, b), c), d); }\n  pair<np,\
    \ np> split(np root, u32 k) {\n    if (!root) {\n      assert(k == 0);\n     \
    \ return {nullptr, nullptr};\n    }\n    assert(0 <= k && k <= root->size);\n\
    \    return split_rec(root, k);\n  }\n  tuple<np, np, np> split3(np root, u32\
    \ l, u32 r) {\n    np nm, nr;\n    tie(root, nr) = split(root, r);\n    tie(root,\
    \ nm) = split(root, l);\n    return {root, nm, nr};\n  }\n  tuple<np, np, np,\
    \ np> split4(np root, u32 i, u32 j, u32 k) {\n    np d;\n    tie(root, d) = split(root,\
    \ k);\n    auto [a, b, c] = split3(root, i, j);\n    return {a, b, c, d};\n  }\n\
    \n  np reverse(np root, u32 l, u32 r) {\n    assert(0 <= l && l <= r && r <= root->size);\n\
    \    if (r - l <= 1) return root;\n    auto [nl, nm, nr] = split3(root, l, r);\n\
    \    nm->rev ^= 1;\n    swap(nm->l, nm->r);\n    return merge3(nl, nm, nr);\n\
    \  }\n\n  np apply(np root, u32 l, u32 r, const A a) {\n    assert(0 <= l && l\
    \ <= r && r <= root->size);\n    return apply_rec(root, l, r, a);\n  }\n  np apply(np\
    \ root, const A a) {\n    if (!root) return root;\n    return apply_rec(root,\
    \ 0, root->size, a);\n  }\n\n  np set(np root, u32 k, const S &s) { return set_rec(root,\
    \ k, s); }\n  S get(np root, u32 k) { return get_rec(root, k, false, Monoid_A::id());\
    \ }\n\n  vc<S> get_all(np root) {\n    vc<S> res;\n    auto dfs = [&](auto &dfs,\
    \ np root, bool rev, A lazy) -> void {\n      if (!root) return;\n      S me =\
    \ ActedSet::act(root->s, lazy);\n      lazy = Monoid_A::op(root->lazy, lazy);\n\
    \      dfs(dfs, (rev ? root->r : root->l), rev ^ root->rev, lazy);\n      res.eb(me);\n\
    \      dfs(dfs, (rev ? root->l : root->r), rev ^ root->rev, lazy);\n    };\n \
    \   dfs(dfs, root, 0, Monoid_A::id());\n    return res;\n  }\n\n  // \u6700\u5F8C\
    \u306B check(s) \u304C\u6210\u308A\u7ACB\u3064\u3068\u3053\u308D\u307E\u3067\u3092\
    \u5DE6\u3068\u3057\u3066 split\n  template <typename F>\n  pair<np, np> split_max_right(np\
    \ root, const F check) {\n    return split_max_right_rec(root, check);\n  }\n\n\
    \ private:\n  inline u32 xor128() {\n    static u32 x = 123456789;\n    static\
    \ u32 y = 362436069;\n    static u32 z = 521288629;\n    static u32 w = 88675123;\n\
    \    u32 t = x ^ (x << 11);\n    x = y;\n    y = z;\n    z = w;\n    return w\
    \ = (w ^ (w >> 19)) ^ (t ^ (t >> 8));\n  }\n\n  void push(np c) {\n    // \u81EA\
    \u8EAB\u3092\u30B3\u30D4\u30FC\u3059\u308B\u5FC5\u8981\u306F\u306A\u3044\u3002\
    \n    // \u5B50\u3092\u30B3\u30D4\u30FC\u3059\u308B\u5FC5\u8981\u304C\u3042\u308B\
    \u3002\u8907\u6570\u306E\u89AA\u3092\u6301\u3064\u53EF\u80FD\u6027\u304C\u3042\
    \u308B\u305F\u3081\u3002\n    bool bl_lazy = (c->lazy != Monoid_A::id());\n  \
    \  bool bl_rev = c->rev;\n    if (bl_lazy || bl_rev) {\n      c->l = clone(c->l);\n\
    \      c->r = clone(c->r);\n    }\n    if (c->lazy != Monoid_A::id()) {\n    \
    \  if (c->l) {\n        c->l->s = ActedSet::act(c->l->s, c->lazy);\n        c->l->lazy\
    \ = Monoid_A::op(c->l->lazy, c->lazy);\n      }\n      if (c->r) {\n        c->r->s\
    \ = ActedSet::act(c->r->s, c->lazy);\n        c->r->lazy = Monoid_A::op(c->r->lazy,\
    \ c->lazy);\n      }\n      c->lazy = Monoid_A::id();\n    }\n    if (c->rev)\
    \ {\n      if (c->l) {\n        c->l->rev ^= 1;\n        swap(c->l->l, c->l->r);\n\
    \      }\n      if (c->r) {\n        c->r->rev ^= 1;\n        swap(c->r->l, c->r->r);\n\
    \      }\n      c->rev = 0;\n    }\n  }\n\n  void update(np c) {\n    // \u30C7\
    \u30FC\u30BF\u3092\u4FDD\u3063\u305F\u307E\u307E\u6B63\u5E38\u5316\u3059\u308B\
    \u3060\u3051\u306A\u306E\u3067\u3001\u30B3\u30D4\u30FC\u4E0D\u8981\n    c->size\
    \ = 1;\n    if (c->l) {\n      c->size += c->l->size;\n    }\n    if (c->r) {\n\
    \      c->size += c->r->size;\n    }\n  }\n\n  np merge_rec(np l_root, np r_root)\
    \ {\n    if (!l_root) return r_root;\n    if (!r_root) return l_root;\n    u32\
    \ sl = l_root->size, sr = r_root->size;\n    if (xor128() % (sl + sr) < sl) {\n\
    \      push(l_root);\n      l_root = clone(l_root);\n      l_root->r = merge_rec(l_root->r,\
    \ r_root);\n      update(l_root);\n      return l_root;\n    }\n    push(r_root);\n\
    \    r_root = clone(r_root);\n    r_root->l = merge_rec(l_root, r_root->l);\n\
    \    update(r_root);\n    return r_root;\n  }\n\n  pair<np, np> split_rec(np root,\
    \ u32 k) {\n    if (!root) return {nullptr, nullptr};\n    push(root);\n    u32\
    \ sl = (root->l ? root->l->size : 0);\n    if (k <= sl) {\n      auto [nl, nr]\
    \ = split_rec(root->l, k);\n      root = clone(root);\n      root->l = nr;\n \
    \     update(root);\n      return {nl, root};\n    }\n    auto [nl, nr] = split_rec(root->r,\
    \ k - (1 + sl));\n    root = clone(root);\n    root->r = nl;\n    update(root);\n\
    \    return {root, nr};\n  }\n\n  np set_rec(np root, u32 k, const S &s) {\n \
    \   if (!root) return root;\n    push(root);\n    u32 sl = (root->l ? root->l->size\
    \ : 0);\n    if (k < sl) {\n      root = clone(root);\n      root->l = set_rec(root->l,\
    \ k, s);\n      update(root);\n      return root;\n    }\n    if (k == sl) {\n\
    \      root = clone(root);\n      root->s = s;\n      update(root);\n      return\
    \ root;\n    }\n    root = clone(root);\n    root->r = set_rec(root->r, k - (1\
    \ + sl), s);\n    update(root);\n    return root;\n  }\n\n  S get_rec(np root,\
    \ u32 k, bool rev, A lazy) {\n    np left = (rev ? root->r : root->l);\n    np\
    \ right = (rev ? root->l : root->r);\n    u32 sl = (left ? left->size : 0);\n\
    \    if (k == sl) return ActedSet::act(root->s, lazy);\n    lazy = Monoid_A::op(root->lazy,\
    \ lazy);\n    rev ^= root->rev;\n    if (k < sl) return get_rec(left, k, rev,\
    \ lazy);\n    return get_rec(right, k - (1 + sl), rev, lazy);\n  }\n\n  np apply_rec(np\
    \ root, u32 l, u32 r, const A &a) {\n    push(root);\n    root = clone(root);\n\
    \    if (l == 0 && r == root->size) {\n      root->s = ActedSet::act(root->s,\
    \ a);\n      root->lazy = a;\n      return root;\n    }\n    u32 sl = (root->l\
    \ ? root->l->size : 0);\n    if (l < sl) root->l = apply_rec(root->l, l, min(r,\
    \ sl), a);\n    if (l <= sl && sl < r) root->s = ActedSet::act(root->s, a);\n\
    \    u32 k = 1 + sl;\n    if (k < r) root->r = apply_rec(root->r, max(k, l) -\
    \ k, r - k, a);\n    update(root);\n    return root;\n  }\n\n  template <typename\
    \ F>\n  pair<np, np> split_max_right_rec(np root, const F &check) {\n    if (!root)\
    \ return {nullptr, nullptr};\n    push(root);\n    root = clone(root);\n    if\
    \ (check(root->s)) {\n      auto [n1, n2] = split_max_right_rec(root->r, check);\n\
    \      root->r = n1;\n      update(root);\n      return {root, n2};\n    }\n \
    \   auto [n1, n2] = split_max_right_rec(root->l, check);\n    root->l = n2;\n\
    \    update(root);\n    return {n1, root};\n  }\n};\n"
  dependsOn:
  - ds/node_pool.hpp
  isVerificationFile: false
  path: ds/randomized_bst/rbst_acted_set.hpp
  requiredBy: []
  timestamp: '2026-12-24 04:52:25+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/cf702_F.test.cpp
documentation_of: ds/randomized_bst/rbst_acted_set.hpp
layout: document
redirect_from:
- /library/ds/randomized_bst/rbst_acted_set.hpp
- /library/ds/randomized_bst/rbst_acted_set.hpp.html
title: ds/randomized_bst/rbst_acted_set.hpp
---
