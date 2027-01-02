---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/node_pool.hpp
    title: ds/node_pool.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: convex/slope_trick/slope_trick_super.hpp
    title: convex/slope_trick/slope_trick_super.hpp
  - icon: ':heavy_check_mark:'
    path: ds/piecewise_constant/piecewise_constant.hpp
    title: ds/piecewise_constant/piecewise_constant.hpp
  - icon: ':warning:'
    path: ds/piecewise_constant/piecewise_constant_acted.hpp
    title: ds/piecewise_constant/piecewise_constant_acted.hpp
  - icon: ':warning:'
    path: ds/piecewise_constant/piecewise_constant_acted_RMQ.hpp
    title: ds/piecewise_constant/piecewise_constant_acted_RMQ.hpp
  - icon: ':heavy_check_mark:'
    path: ds/piecewise_constant/piecewise_constant_basic.hpp
    title: ds/piecewise_constant/piecewise_constant_basic.hpp
  - icon: ':heavy_check_mark:'
    path: ds/splaytree/splaytree_acted_monoid.hpp
    title: ds/splaytree/splaytree_acted_monoid.hpp
  - icon: ':heavy_check_mark:'
    path: ds/splaytree/splaytree_acted_set.hpp
    title: ds/splaytree/splaytree_acted_set.hpp
  - icon: ':heavy_check_mark:'
    path: ds/splaytree/splaytree_basic.hpp
    title: ds/splaytree/splaytree_basic.hpp
  - icon: ':heavy_check_mark:'
    path: ds/splaytree/splaytree_commutative_monoid.hpp
    title: ds/splaytree/splaytree_commutative_monoid.hpp
  - icon: ':heavy_check_mark:'
    path: ds/splaytree/splaytree_monoid.hpp
    title: ds/splaytree/splaytree_monoid.hpp
  - icon: ':heavy_check_mark:'
    path: geo/polygon_triangulation.hpp
    title: geo/polygon_triangulation.hpp
  - icon: ':warning:'
    path: seq/cycle_decomposition.hpp
    title: seq/cycle_decomposition.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/cf702_F_splay.test.cpp
    title: test/1_mytest/cf702_F_splay.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/polygon_triangulation.test.cpp
    title: test/1_mytest/polygon_triangulation.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/slope_super.test.cpp
    title: test/1_mytest/slope_super.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/splay.test.cpp
    title: test/1_mytest/splay.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/splay_am.test.cpp
    title: test/1_mytest/splay_am.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/splay_cm.test.cpp
    title: test/1_mytest/splay_cm.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/splay_monoid.test.cpp
    title: test/1_mytest/splay_monoid.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/data_structure/dynamic_sequence_range_affine_range_sum_splay.test.cpp
    title: test/2_library_checker/data_structure/dynamic_sequence_range_affine_range_sum_splay.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/data_structure/range_reverse_range_sum.test.cpp
    title: test/2_library_checker/data_structure/range_reverse_range_sum.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1441.test.cpp
    title: test/3_yukicoder/1441.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/4_aoj/1508.test.cpp
    title: test/4_aoj/1508.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/piecewise_constant_sliding_extrema.test.cpp
    title: test/5_ai_generated_test/piecewise_constant_sliding_extrema.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/splaytree_meld_shift_duplicate_keys.test.cpp
    title: test/5_ai_generated_test/splaytree_meld_shift_duplicate_keys.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/ds/splaytree/splaytree.hpp
  bundledCode: "#line 1 \"ds/splaytree/splaytree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/splaytree/splaytree.hpp\n\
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
    ds/splaytree/splaytree.hpp\"\n\n// Node \u578B\u3092\u5225\u306B\u5B9A\u7FA9\u3057\
    \u3066\u4F7F\u3046\ntemplate <typename Node>\nstruct SplayTree {\n  Node_Pool<Node>\
    \ pool;\n  using np = Node *;\n  using X = typename Node::value_type;\n  using\
    \ A = typename Node::operator_type;\n\n  vc<np> buf;\n\n  void free_subtree(np\
    \ c) {\n    if (!c) return;\n    buf.clear();\n    buf.eb(c);\n    while (len(buf))\
    \ {\n      auto c = POP(buf);\n      if (c->l) buf.eb(c->l);\n      if (c->r)\
    \ buf.eb(c->r);\n      c->p = c->l = c->r = nullptr;\n      pool.destroy(c);\n\
    \    }\n  }\n\n  void reset() { pool.reset(); }\n\n  np new_root() { return nullptr;\
    \ }\n\n  np new_node(const X &x) {\n    np n = pool.create();\n    Node::new_node(n,\
    \ x);\n    return n;\n  }\n\n  np new_node(const vc<X> &dat) {\n    auto dfs =\
    \ [&](auto &dfs, int l, int r) -> np {\n      if (l == r) return nullptr;\n  \
    \    if (r == l + 1) return new_node(dat[l]);\n      int m = (l + r) / 2;\n  \
    \    np l_root = dfs(dfs, l, m);\n      np r_root = dfs(dfs, m + 1, r);\n    \
    \  np root = new_node(dat[m]);\n      root->l = l_root, root->r = r_root;\n  \
    \    if (l_root) l_root->p = root;\n      if (r_root) r_root->p = root;\n    \
    \  root->update();\n      return root;\n    };\n    return dfs(dfs, 0, len(dat));\n\
    \  }\n\n  u32 get_size(np root) { return (root ? root->size : 0); }\n\n  np merge(np\
    \ l_root, np r_root) {\n    if (!l_root) return r_root;\n    if (!r_root) return\
    \ l_root;\n    assert((!l_root->p) && (!r_root->p));\n    splay_kth(r_root, 0);\
    \  // splay \u3057\u305F\u306E\u3067 push \u6E08\n    r_root->l = l_root;\n  \
    \  l_root->p = r_root;\n    r_root->update();\n    return r_root;\n  }\n  np merge3(np\
    \ a, np b, np c) { return merge(merge(a, b), c); }\n  np merge4(np a, np b, np\
    \ c, np d) { return merge(merge(merge(a, b), c), d); }\n\n  pair<np, np> split(np\
    \ root, u32 k) {\n    assert(!root || !root->p);\n    if (k == 0) return {nullptr,\
    \ root};\n    if (k == (root->size)) return {root, nullptr};\n    splay_kth(root,\
    \ k - 1);\n    np right = root->r;\n    root->r = nullptr, right->p = nullptr;\n\
    \    root->update();\n    return {root, right};\n  }\n  tuple<np, np, np> split3(np\
    \ root, u32 l, u32 r) {\n    np nm, nr;\n    tie(root, nr) = split(root, r);\n\
    \    tie(root, nm) = split(root, l);\n    return {root, nm, nr};\n  }\n  tuple<np,\
    \ np, np, np> split4(np root, u32 i, u32 j, u32 k) {\n    np d;\n    tie(root,\
    \ d) = split(root, k);\n    auto [a, b, c] = split3(root, i, j);\n    return {a,\
    \ b, c, d};\n  }\n\n  tuple<np, np, np> split_L_root_R(np root) {\n    assert(root\
    \ && !root->p);\n    root->push();\n    np l = root->l, r = root->r;\n    if (l)\
    \ l->p = nullptr;\n    if (r) r->p = nullptr;\n    root->l = root->r = nullptr;\n\
    \    root->update();\n    return {l, root, r};\n  }\n\n  // \u90E8\u5206\u6728\
    \u304C\u533A\u9593 [l,r) \u306B\u5BFE\u5FDC\u3059\u308B\u3088\u3046\u306A\u30CE\
    \u30FC\u30C9\u3092\u4F5C\u3063\u3066\u8FD4\u3059\n  // \u305D\u306E\u30CE\u30FC\
    \u30C9\u304C root \u306B\u306A\u308B\u308F\u3051\u3067\u306F\u306A\u3044\u306E\
    \u3067\u3001\n  // \u3053\u306E\u30CE\u30FC\u30C9\u3092\u53C2\u7167\u3057\u305F\
    \u5F8C\u306B\u3059\u3050\u306B splay \u3057\u3066\u6839\u306B\u6301\u3061\u4E0A\
    \u3052\u308B\u3053\u3068\n  void goto_between(np &root, u32 l, u32 r) {\n    if\
    \ (l == 0 && r == root->size) return;\n    if (l == 0) {\n      splay_kth(root,\
    \ r);\n      root = root->l;\n      return;\n    }\n    if (r == root->size) {\n\
    \      splay_kth(root, l - 1);\n      root = root->r;\n      return;\n    }\n\
    \    splay_kth(root, r);\n    np rp = root;\n    root = rp->l;\n    root->p =\
    \ nullptr;\n    splay_kth(root, l - 1);\n    root->p = rp;\n    rp->l = root;\n\
    \    rp->update();\n    root = root->r;\n  }\n\n  vc<X> get_all(const np &root)\
    \ {\n    vc<X> res;\n    if (root) res.reserve(root->size);\n    buf.clear();\n\
    \n    np c = root;\n    while (c || len(buf)) {\n      while (c) {\n        c->push();\n\
    \        buf.eb(c);\n        c = c->l;\n      }\n      c = POP(buf);\n      res.eb(c->get());\n\
    \      c = c->r;\n    }\n    return res;\n  }\n\n  X get(np &root, u32 k) {\n\
    \    assert(root == nullptr || !root->p);\n    splay_kth(root, k);\n    return\
    \ root->get();\n  }\n\n  void set(np &root, u32 k, const X &x) {\n    assert(root\
    \ != nullptr && !root->p);\n    splay_kth(root, k);\n    root->set(x);\n  }\n\n\
    \  void multiply(np &root, u32 k, const X &x) {\n    assert(root != nullptr &&\
    \ !root->p);\n    splay_kth(root, k);\n    root->multiply(x);\n  }\n\n  X prod(np\
    \ &root, u32 l, u32 r) {\n    assert(root == nullptr || !root->p);\n    using\
    \ Mono = typename Node::Monoid_X;\n    if (l == r) return Mono::id();\n    assert(0\
    \ <= l && l < r && r <= root->size);\n    goto_between(root, l, r);\n    X res\
    \ = root->prod;\n    splay(root, true);\n    return res;\n  }\n\n  X prod(np &root)\
    \ {\n    assert(root == nullptr || !root->p);\n    using Mono = typename Node::Monoid_X;\n\
    \    return (root ? root->prod : Mono::id());\n  }\n\n  void apply(np &root, u32\
    \ l, u32 r, const A &a) {\n    if (l == r) return;\n    assert(0 <= l && l < r\
    \ && r <= root->size);\n    goto_between(root, l, r);\n    root->apply(a);\n \
    \   splay(root, true);\n  }\n  void apply(np &root, const A &a) {\n    if (!root)\
    \ return;\n    root->apply(a);\n  }\n\n  void reverse(np &root, u32 l, u32 r)\
    \ {\n    assert(root == nullptr || !root->p);\n    if (l == r) return;\n    assert(0\
    \ <= l && l < r && r <= root->size);\n    goto_between(root, l, r);\n    root->reverse();\n\
    \    splay(root, true);\n  }\n  void reverse(np root) {\n    if (!root) return;\n\
    \    root->reverse();\n  }\n\n  void rotate(Node *n) {\n    // n \u3092\u6839\u306B\
    \u8FD1\u3065\u3051\u308B\u3002push, update \u306F rotate \u306E\u5916\u3067\u884C\
    \u3046\u3002\n    Node *pp, *p, *c;\n    p = n->p;\n    pp = p->p;\n    if (p->l\
    \ == n) {\n      c = n->r;\n      n->r = p;\n      p->l = c;\n    } else {\n \
    \     c = n->l;\n      n->l = p;\n      p->r = c;\n    }\n    if (pp && pp->l\
    \ == p) pp->l = n;\n    if (pp && pp->r == p) pp->r = n;\n    n->p = pp;\n   \
    \ p->p = n;\n    if (c) c->p = p;\n  }\n\n  void push_from_root(np c) {\n    buf.clear();\n\
    \    while (c->p) buf.eb(c), c = c->p;\n    c->push();\n    FOR_R(i, len(buf))\
    \ buf[i]->push();\n    return;\n  }\n\n  void splay(Node *me, bool push_from_root_done)\
    \ {\n    // \u3053\u308C\u3092\u547C\u3076\u6642\u70B9\u3067\u3001me \u306E\u7956\
    \u5148\uFF08me \u3092\u9664\u304F\uFF09\u306F\u65E2\u306B push \u6E08\u3067\u3042\
    \u308B\u3053\u3068\u3092\u4EEE\u5B9A\n    // \u7279\u306B\u3001splay \u7D42\u4E86\
    \u6642\u70B9\u3067 me \u306F upd / push \u6E08\u3067\u3042\u308B\n    if (!push_from_root_done)\
    \ push_from_root(me);\n    me->push();\n    while (me->p) {\n      np p = me->p;\n\
    \      np pp = p->p;\n      if (!pp) {\n        rotate(me);\n        p->update();\n\
    \        break;\n      }\n      bool same = (p->l == me && pp->l == p) || (p->r\
    \ == me && pp->r == p);\n      if (same) rotate(p), rotate(me);\n      if (!same)\
    \ rotate(me), rotate(me);\n      pp->update(), p->update();\n    }\n    // me\
    \ \u306E update \u306F\u6700\u5F8C\u3060\u3051\u3067\u3088\u3044\n    me->update();\n\
    \  }\n\n  void splay_kth(np &root, u32 k) {\n    assert(0 <= k && k < (root->size));\n\
    \    while (1) {\n      root->push();\n      u32 s1 = (root->l ? root->l->size\
    \ : 0);\n      u32 s2 = (root->size) - (root->r ? root->r->size : 0);\n      if\
    \ (k < s1) root = root->l;\n      elif (k < s2) { break; }\n      else {\n   \
    \     k -= s2;\n        root = root->r;\n      }\n    }\n    splay(root, true);\n\
    \  }\n\n  // find_max_right \u7CFB\u306E\u76F4\u5F8C\u306B\u4F7F\u3046\u3002\n\
    \  // root \u306F\u6700\u5F8C\u306B\u63A2\u7D22\u3057\u305F\u70B9\u3001c \u306F\
    \u6700\u5F8C\u306E ok\uFF08\u306A\u3051\u308C\u3070 nullptr\uFF09\u3002\n  pair<np,\
    \ np> split_after_search(np root, np c) {\n    if (!root) return {nullptr, nullptr};\n\
    \    if (root == c) {\n      // root \u306F\u6700\u5F8C\u306E ok\n      np r =\
    \ root->r;\n      if (r) {\n        r->p = nullptr;\n        root->r = nullptr;\n\
    \        root->update();\n      }\n      return {root, r};\n    } else {\n   \
    \   // root \u306F\u6700\u521D\u306E ng\n      np l = root->l;\n      if (l) {\n\
    \        l->p = nullptr;\n        root->l = nullptr;\n        root->update();\n\
    \      }\n      return {l, root};\n    }\n  }\n\n  // check(x), \u5DE6\u5074\u306E\
    \u30CE\u30FC\u30C9\u5168\u4F53\u304C check \u3092\u6E80\u305F\u3059\u3088\u3046\
    \u306B\u5207\u308B\n  template <typename F>\n  pair<np, np> split_max_right(np\
    \ root, F check) {\n    np c = find_max_right(root, check);\n    return split_after_search(root,\
    \ c);\n  }\n\n  // check(x, cnt), cnt \u306F\u305D\u306E\u30CE\u30FC\u30C9\u307E\
    \u3067\u3092\u542B\u3081\u305F\u8981\u7D20\u6570\n  template <typename F>\n  pair<np,\
    \ np> split_max_right_cnt(np root, F check) {\n    np c = find_max_right_cnt(root,\
    \ check);\n    return split_after_search(root, c);\n  }\n\n  // \u5DE6\u5074\u306E\
    \u30CE\u30FC\u30C9\u5168\u4F53\u306E prod \u304C check \u3092\u6E80\u305F\u3059\
    \u3088\u3046\u306B\u5207\u308B\n  template <typename F>\n  pair<np, np> split_max_right_prod(np\
    \ root, F check) {\n    np c = find_max_right_prod(root, check);\n    return split_after_search(root,\
    \ c);\n  }\n\n  // \u4EE5\u4E0B\u306E find_max_right \u7CFB\uFF1A\n  // \u6700\
    \u5F8C\u306E ok \u3092\u8FD4\u3059\uFF08\u5B58\u5728\u3057\u306A\u3051\u308C\u3070\
    \ nullptr\uFF09\u3002\n  // \u6700\u5F8C\u306B\u63A2\u7D22\u3057\u305F\u70B9\uFF08\
    \u6700\u5F8C\u306E ok \u307E\u305F\u306F\u6700\u521D\u306E ng\uFF09\u3092 splay\
    \ \u3057\u3001\n  // root \u3092\u66F4\u65B0\u3059\u308B\u3002\u8FD4\u308A\u5024\
    \u304C root \u3068\u306F\u9650\u3089\u306A\u3044\u3002\n  template <typename F>\n\
    \  np find_max_right(np &root, const F &check) {\n    if (!root) return nullptr;\n\
    \    assert(!root->p);\n    np c = root, last_ok = nullptr;\n    while (c) {\n\
    \      root = c;\n      c->push();\n      if (check(c->x)) {\n        last_ok\
    \ = c;\n        c = c->r;\n      } else {\n        c = c->l;\n      }\n    }\n\
    \    splay(root, true);\n    return last_ok;\n  }\n\n  template <typename F>\n\
    \  np find_max_right_cnt(np &root, const F &check) {\n    if (!root) return nullptr;\n\
    \    assert(!root->p);\n    np c = root, last_ok = nullptr;\n    ll n = 0;\n \
    \   while (c) {\n      root = c;\n      c->push();\n      ll k = c->size - (c->r\
    \ ? c->r->size : 0);\n      if (check(c->x, n + k)) {\n        last_ok = c;\n\
    \        n += k;\n        c = c->r;\n      } else {\n        c = c->l;\n     \
    \ }\n    }\n    splay(root, true);\n    return last_ok;\n  }\n\n  // \u5404\u30CE\
    \u30FC\u30C9\u81EA\u8EAB\u306E\u30E2\u30CE\u30A4\u30C9\u8981\u7D20\u304C x \u3067\
    \u3042\u308B\u3053\u3068\u3092\u4EEE\u5B9A\n  template <typename F>\n  np find_max_right_prod(np\
    \ &root, const F &check) {\n    if (!root) return nullptr;\n    assert(!root->p);\n\
    \    using Mono = typename Node::Monoid_X;\n    X prod = Mono::id();\n    np c\
    \ = root, last_ok = nullptr;\n    while (c) {\n      root = c;\n      c->push();\n\
    \      np tmp = c->r;\n      c->r = nullptr;\n      c->update();\n      X lprod\
    \ = Mono::op(prod, c->prod);\n      c->r = tmp;\n      c->update();\n      if\
    \ (check(lprod)) {\n        prod = lprod;\n        last_ok = c;\n        c = c->r;\n\
    \      } else {\n        c = c->l;\n      }\n    }\n    splay(root, true);\n \
    \   return last_ok;\n  }\n\n  // a, b \u306F comp \u306B\u95A2\u3057\u3066\u30BD\
    \u30FC\u30C8\u6E08\u307F\u3002\u91CD\u8907\u3092\u8A31\u3059\u3002\n  // \u511F\
    \u5374 O(k log N), k \u306F meld \u5F8C\u306E\u540C\u4E00\u5165\u529B\u6728\u7531\
    \u6765\u306E\u9023\u7D9A\u30D6\u30ED\u30C3\u30AF\u6570\u3002\n  // [0,V) \u306E\
    \u6574\u6570\u30AD\u30FC\u3060\u3051\u3067\u6BD4\u8F03\u3059\u308B\u3068\u304D\
    \u3001\n  // split, shift, meld \u306E Q \u56DE\u306E\u53CD\u5FA9\u306F O((N+Q)\
    \ log(V+1) log N).\n  template <typename F>\n  np meld(np a, np b, F comp) {\n\
    \    if (!a) return b;\n    if (!b) return a;\n    assert(!a->p && !b->p);\n\n\
    \    splay_kth(a, 0);\n    splay_kth(b, 0);\n    if (comp(b->x, a->x)) swap(a,\
    \ b);\n\n    np res = nullptr;\n    while (1) {\n      // a, b \u306F\u6700\u5C0F\
    \u8981\u7D20\u304C\u6839\u3001a->x <= b->x\n      np c = a->r;\n      np l = nullptr,\
    \ r = nullptr;\n      if (c) {\n        c->p = nullptr;\n        while (1) {\n\
    \          c->push();\n          if (comp(b->x, c->x)) {\n            if (c->l)\
    \ {\n              c = c->l;\n              continue;\n            }\n       \
    \     // c \u306F\u6700\u521D\u306E ng\n            if (c->p) splay(c, true);\n\
    \            r = c;\n            l = c->l;\n            if (l) {\n           \
    \   l->p = nullptr;\n              c->l = nullptr;\n              c->update();\n\
    \            }\n            break;\n          } else {\n            if (c->r)\
    \ {\n              c = c->r;\n              continue;\n            }\n       \
    \     // c \u306F\u6700\u5F8C\u306E ok\n            if (c->p) splay(c, true);\n\
    \            l = c;\n            r = c->r;\n            if (r) {\n           \
    \   r->p = nullptr;\n              c->r = nullptr;\n              c->update();\n\
    \              splay_kth(r, 0);\n            }\n            break;\n         \
    \ }\n        }\n      }\n      a->l = res, a->r = l;\n      if (res) res->p =\
    \ a;\n      if (l) l->p = a;\n      a->update();\n      res = a;\n\n      if (!r)\
    \ {\n        b->l = res;\n        res->p = b;\n        b->update();\n        return\
    \ b;\n      }\n      a = b, b = r;\n    }\n  }\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/ds/splaytree/splaytree.hpp\n\
    #include \"ds/node_pool.hpp\"\n\n// Node \u578B\u3092\u5225\u306B\u5B9A\u7FA9\u3057\
    \u3066\u4F7F\u3046\ntemplate <typename Node>\nstruct SplayTree {\n  Node_Pool<Node>\
    \ pool;\n  using np = Node *;\n  using X = typename Node::value_type;\n  using\
    \ A = typename Node::operator_type;\n\n  vc<np> buf;\n\n  void free_subtree(np\
    \ c) {\n    if (!c) return;\n    buf.clear();\n    buf.eb(c);\n    while (len(buf))\
    \ {\n      auto c = POP(buf);\n      if (c->l) buf.eb(c->l);\n      if (c->r)\
    \ buf.eb(c->r);\n      c->p = c->l = c->r = nullptr;\n      pool.destroy(c);\n\
    \    }\n  }\n\n  void reset() { pool.reset(); }\n\n  np new_root() { return nullptr;\
    \ }\n\n  np new_node(const X &x) {\n    np n = pool.create();\n    Node::new_node(n,\
    \ x);\n    return n;\n  }\n\n  np new_node(const vc<X> &dat) {\n    auto dfs =\
    \ [&](auto &dfs, int l, int r) -> np {\n      if (l == r) return nullptr;\n  \
    \    if (r == l + 1) return new_node(dat[l]);\n      int m = (l + r) / 2;\n  \
    \    np l_root = dfs(dfs, l, m);\n      np r_root = dfs(dfs, m + 1, r);\n    \
    \  np root = new_node(dat[m]);\n      root->l = l_root, root->r = r_root;\n  \
    \    if (l_root) l_root->p = root;\n      if (r_root) r_root->p = root;\n    \
    \  root->update();\n      return root;\n    };\n    return dfs(dfs, 0, len(dat));\n\
    \  }\n\n  u32 get_size(np root) { return (root ? root->size : 0); }\n\n  np merge(np\
    \ l_root, np r_root) {\n    if (!l_root) return r_root;\n    if (!r_root) return\
    \ l_root;\n    assert((!l_root->p) && (!r_root->p));\n    splay_kth(r_root, 0);\
    \  // splay \u3057\u305F\u306E\u3067 push \u6E08\n    r_root->l = l_root;\n  \
    \  l_root->p = r_root;\n    r_root->update();\n    return r_root;\n  }\n  np merge3(np\
    \ a, np b, np c) { return merge(merge(a, b), c); }\n  np merge4(np a, np b, np\
    \ c, np d) { return merge(merge(merge(a, b), c), d); }\n\n  pair<np, np> split(np\
    \ root, u32 k) {\n    assert(!root || !root->p);\n    if (k == 0) return {nullptr,\
    \ root};\n    if (k == (root->size)) return {root, nullptr};\n    splay_kth(root,\
    \ k - 1);\n    np right = root->r;\n    root->r = nullptr, right->p = nullptr;\n\
    \    root->update();\n    return {root, right};\n  }\n  tuple<np, np, np> split3(np\
    \ root, u32 l, u32 r) {\n    np nm, nr;\n    tie(root, nr) = split(root, r);\n\
    \    tie(root, nm) = split(root, l);\n    return {root, nm, nr};\n  }\n  tuple<np,\
    \ np, np, np> split4(np root, u32 i, u32 j, u32 k) {\n    np d;\n    tie(root,\
    \ d) = split(root, k);\n    auto [a, b, c] = split3(root, i, j);\n    return {a,\
    \ b, c, d};\n  }\n\n  tuple<np, np, np> split_L_root_R(np root) {\n    assert(root\
    \ && !root->p);\n    root->push();\n    np l = root->l, r = root->r;\n    if (l)\
    \ l->p = nullptr;\n    if (r) r->p = nullptr;\n    root->l = root->r = nullptr;\n\
    \    root->update();\n    return {l, root, r};\n  }\n\n  // \u90E8\u5206\u6728\
    \u304C\u533A\u9593 [l,r) \u306B\u5BFE\u5FDC\u3059\u308B\u3088\u3046\u306A\u30CE\
    \u30FC\u30C9\u3092\u4F5C\u3063\u3066\u8FD4\u3059\n  // \u305D\u306E\u30CE\u30FC\
    \u30C9\u304C root \u306B\u306A\u308B\u308F\u3051\u3067\u306F\u306A\u3044\u306E\
    \u3067\u3001\n  // \u3053\u306E\u30CE\u30FC\u30C9\u3092\u53C2\u7167\u3057\u305F\
    \u5F8C\u306B\u3059\u3050\u306B splay \u3057\u3066\u6839\u306B\u6301\u3061\u4E0A\
    \u3052\u308B\u3053\u3068\n  void goto_between(np &root, u32 l, u32 r) {\n    if\
    \ (l == 0 && r == root->size) return;\n    if (l == 0) {\n      splay_kth(root,\
    \ r);\n      root = root->l;\n      return;\n    }\n    if (r == root->size) {\n\
    \      splay_kth(root, l - 1);\n      root = root->r;\n      return;\n    }\n\
    \    splay_kth(root, r);\n    np rp = root;\n    root = rp->l;\n    root->p =\
    \ nullptr;\n    splay_kth(root, l - 1);\n    root->p = rp;\n    rp->l = root;\n\
    \    rp->update();\n    root = root->r;\n  }\n\n  vc<X> get_all(const np &root)\
    \ {\n    vc<X> res;\n    if (root) res.reserve(root->size);\n    buf.clear();\n\
    \n    np c = root;\n    while (c || len(buf)) {\n      while (c) {\n        c->push();\n\
    \        buf.eb(c);\n        c = c->l;\n      }\n      c = POP(buf);\n      res.eb(c->get());\n\
    \      c = c->r;\n    }\n    return res;\n  }\n\n  X get(np &root, u32 k) {\n\
    \    assert(root == nullptr || !root->p);\n    splay_kth(root, k);\n    return\
    \ root->get();\n  }\n\n  void set(np &root, u32 k, const X &x) {\n    assert(root\
    \ != nullptr && !root->p);\n    splay_kth(root, k);\n    root->set(x);\n  }\n\n\
    \  void multiply(np &root, u32 k, const X &x) {\n    assert(root != nullptr &&\
    \ !root->p);\n    splay_kth(root, k);\n    root->multiply(x);\n  }\n\n  X prod(np\
    \ &root, u32 l, u32 r) {\n    assert(root == nullptr || !root->p);\n    using\
    \ Mono = typename Node::Monoid_X;\n    if (l == r) return Mono::id();\n    assert(0\
    \ <= l && l < r && r <= root->size);\n    goto_between(root, l, r);\n    X res\
    \ = root->prod;\n    splay(root, true);\n    return res;\n  }\n\n  X prod(np &root)\
    \ {\n    assert(root == nullptr || !root->p);\n    using Mono = typename Node::Monoid_X;\n\
    \    return (root ? root->prod : Mono::id());\n  }\n\n  void apply(np &root, u32\
    \ l, u32 r, const A &a) {\n    if (l == r) return;\n    assert(0 <= l && l < r\
    \ && r <= root->size);\n    goto_between(root, l, r);\n    root->apply(a);\n \
    \   splay(root, true);\n  }\n  void apply(np &root, const A &a) {\n    if (!root)\
    \ return;\n    root->apply(a);\n  }\n\n  void reverse(np &root, u32 l, u32 r)\
    \ {\n    assert(root == nullptr || !root->p);\n    if (l == r) return;\n    assert(0\
    \ <= l && l < r && r <= root->size);\n    goto_between(root, l, r);\n    root->reverse();\n\
    \    splay(root, true);\n  }\n  void reverse(np root) {\n    if (!root) return;\n\
    \    root->reverse();\n  }\n\n  void rotate(Node *n) {\n    // n \u3092\u6839\u306B\
    \u8FD1\u3065\u3051\u308B\u3002push, update \u306F rotate \u306E\u5916\u3067\u884C\
    \u3046\u3002\n    Node *pp, *p, *c;\n    p = n->p;\n    pp = p->p;\n    if (p->l\
    \ == n) {\n      c = n->r;\n      n->r = p;\n      p->l = c;\n    } else {\n \
    \     c = n->l;\n      n->l = p;\n      p->r = c;\n    }\n    if (pp && pp->l\
    \ == p) pp->l = n;\n    if (pp && pp->r == p) pp->r = n;\n    n->p = pp;\n   \
    \ p->p = n;\n    if (c) c->p = p;\n  }\n\n  void push_from_root(np c) {\n    buf.clear();\n\
    \    while (c->p) buf.eb(c), c = c->p;\n    c->push();\n    FOR_R(i, len(buf))\
    \ buf[i]->push();\n    return;\n  }\n\n  void splay(Node *me, bool push_from_root_done)\
    \ {\n    // \u3053\u308C\u3092\u547C\u3076\u6642\u70B9\u3067\u3001me \u306E\u7956\
    \u5148\uFF08me \u3092\u9664\u304F\uFF09\u306F\u65E2\u306B push \u6E08\u3067\u3042\
    \u308B\u3053\u3068\u3092\u4EEE\u5B9A\n    // \u7279\u306B\u3001splay \u7D42\u4E86\
    \u6642\u70B9\u3067 me \u306F upd / push \u6E08\u3067\u3042\u308B\n    if (!push_from_root_done)\
    \ push_from_root(me);\n    me->push();\n    while (me->p) {\n      np p = me->p;\n\
    \      np pp = p->p;\n      if (!pp) {\n        rotate(me);\n        p->update();\n\
    \        break;\n      }\n      bool same = (p->l == me && pp->l == p) || (p->r\
    \ == me && pp->r == p);\n      if (same) rotate(p), rotate(me);\n      if (!same)\
    \ rotate(me), rotate(me);\n      pp->update(), p->update();\n    }\n    // me\
    \ \u306E update \u306F\u6700\u5F8C\u3060\u3051\u3067\u3088\u3044\n    me->update();\n\
    \  }\n\n  void splay_kth(np &root, u32 k) {\n    assert(0 <= k && k < (root->size));\n\
    \    while (1) {\n      root->push();\n      u32 s1 = (root->l ? root->l->size\
    \ : 0);\n      u32 s2 = (root->size) - (root->r ? root->r->size : 0);\n      if\
    \ (k < s1) root = root->l;\n      elif (k < s2) { break; }\n      else {\n   \
    \     k -= s2;\n        root = root->r;\n      }\n    }\n    splay(root, true);\n\
    \  }\n\n  // find_max_right \u7CFB\u306E\u76F4\u5F8C\u306B\u4F7F\u3046\u3002\n\
    \  // root \u306F\u6700\u5F8C\u306B\u63A2\u7D22\u3057\u305F\u70B9\u3001c \u306F\
    \u6700\u5F8C\u306E ok\uFF08\u306A\u3051\u308C\u3070 nullptr\uFF09\u3002\n  pair<np,\
    \ np> split_after_search(np root, np c) {\n    if (!root) return {nullptr, nullptr};\n\
    \    if (root == c) {\n      // root \u306F\u6700\u5F8C\u306E ok\n      np r =\
    \ root->r;\n      if (r) {\n        r->p = nullptr;\n        root->r = nullptr;\n\
    \        root->update();\n      }\n      return {root, r};\n    } else {\n   \
    \   // root \u306F\u6700\u521D\u306E ng\n      np l = root->l;\n      if (l) {\n\
    \        l->p = nullptr;\n        root->l = nullptr;\n        root->update();\n\
    \      }\n      return {l, root};\n    }\n  }\n\n  // check(x), \u5DE6\u5074\u306E\
    \u30CE\u30FC\u30C9\u5168\u4F53\u304C check \u3092\u6E80\u305F\u3059\u3088\u3046\
    \u306B\u5207\u308B\n  template <typename F>\n  pair<np, np> split_max_right(np\
    \ root, F check) {\n    np c = find_max_right(root, check);\n    return split_after_search(root,\
    \ c);\n  }\n\n  // check(x, cnt), cnt \u306F\u305D\u306E\u30CE\u30FC\u30C9\u307E\
    \u3067\u3092\u542B\u3081\u305F\u8981\u7D20\u6570\n  template <typename F>\n  pair<np,\
    \ np> split_max_right_cnt(np root, F check) {\n    np c = find_max_right_cnt(root,\
    \ check);\n    return split_after_search(root, c);\n  }\n\n  // \u5DE6\u5074\u306E\
    \u30CE\u30FC\u30C9\u5168\u4F53\u306E prod \u304C check \u3092\u6E80\u305F\u3059\
    \u3088\u3046\u306B\u5207\u308B\n  template <typename F>\n  pair<np, np> split_max_right_prod(np\
    \ root, F check) {\n    np c = find_max_right_prod(root, check);\n    return split_after_search(root,\
    \ c);\n  }\n\n  // \u4EE5\u4E0B\u306E find_max_right \u7CFB\uFF1A\n  // \u6700\
    \u5F8C\u306E ok \u3092\u8FD4\u3059\uFF08\u5B58\u5728\u3057\u306A\u3051\u308C\u3070\
    \ nullptr\uFF09\u3002\n  // \u6700\u5F8C\u306B\u63A2\u7D22\u3057\u305F\u70B9\uFF08\
    \u6700\u5F8C\u306E ok \u307E\u305F\u306F\u6700\u521D\u306E ng\uFF09\u3092 splay\
    \ \u3057\u3001\n  // root \u3092\u66F4\u65B0\u3059\u308B\u3002\u8FD4\u308A\u5024\
    \u304C root \u3068\u306F\u9650\u3089\u306A\u3044\u3002\n  template <typename F>\n\
    \  np find_max_right(np &root, const F &check) {\n    if (!root) return nullptr;\n\
    \    assert(!root->p);\n    np c = root, last_ok = nullptr;\n    while (c) {\n\
    \      root = c;\n      c->push();\n      if (check(c->x)) {\n        last_ok\
    \ = c;\n        c = c->r;\n      } else {\n        c = c->l;\n      }\n    }\n\
    \    splay(root, true);\n    return last_ok;\n  }\n\n  template <typename F>\n\
    \  np find_max_right_cnt(np &root, const F &check) {\n    if (!root) return nullptr;\n\
    \    assert(!root->p);\n    np c = root, last_ok = nullptr;\n    ll n = 0;\n \
    \   while (c) {\n      root = c;\n      c->push();\n      ll k = c->size - (c->r\
    \ ? c->r->size : 0);\n      if (check(c->x, n + k)) {\n        last_ok = c;\n\
    \        n += k;\n        c = c->r;\n      } else {\n        c = c->l;\n     \
    \ }\n    }\n    splay(root, true);\n    return last_ok;\n  }\n\n  // \u5404\u30CE\
    \u30FC\u30C9\u81EA\u8EAB\u306E\u30E2\u30CE\u30A4\u30C9\u8981\u7D20\u304C x \u3067\
    \u3042\u308B\u3053\u3068\u3092\u4EEE\u5B9A\n  template <typename F>\n  np find_max_right_prod(np\
    \ &root, const F &check) {\n    if (!root) return nullptr;\n    assert(!root->p);\n\
    \    using Mono = typename Node::Monoid_X;\n    X prod = Mono::id();\n    np c\
    \ = root, last_ok = nullptr;\n    while (c) {\n      root = c;\n      c->push();\n\
    \      np tmp = c->r;\n      c->r = nullptr;\n      c->update();\n      X lprod\
    \ = Mono::op(prod, c->prod);\n      c->r = tmp;\n      c->update();\n      if\
    \ (check(lprod)) {\n        prod = lprod;\n        last_ok = c;\n        c = c->r;\n\
    \      } else {\n        c = c->l;\n      }\n    }\n    splay(root, true);\n \
    \   return last_ok;\n  }\n\n  // a, b \u306F comp \u306B\u95A2\u3057\u3066\u30BD\
    \u30FC\u30C8\u6E08\u307F\u3002\u91CD\u8907\u3092\u8A31\u3059\u3002\n  // \u511F\
    \u5374 O(k log N), k \u306F meld \u5F8C\u306E\u540C\u4E00\u5165\u529B\u6728\u7531\
    \u6765\u306E\u9023\u7D9A\u30D6\u30ED\u30C3\u30AF\u6570\u3002\n  // [0,V) \u306E\
    \u6574\u6570\u30AD\u30FC\u3060\u3051\u3067\u6BD4\u8F03\u3059\u308B\u3068\u304D\
    \u3001\n  // split, shift, meld \u306E Q \u56DE\u306E\u53CD\u5FA9\u306F O((N+Q)\
    \ log(V+1) log N).\n  template <typename F>\n  np meld(np a, np b, F comp) {\n\
    \    if (!a) return b;\n    if (!b) return a;\n    assert(!a->p && !b->p);\n\n\
    \    splay_kth(a, 0);\n    splay_kth(b, 0);\n    if (comp(b->x, a->x)) swap(a,\
    \ b);\n\n    np res = nullptr;\n    while (1) {\n      // a, b \u306F\u6700\u5C0F\
    \u8981\u7D20\u304C\u6839\u3001a->x <= b->x\n      np c = a->r;\n      np l = nullptr,\
    \ r = nullptr;\n      if (c) {\n        c->p = nullptr;\n        while (1) {\n\
    \          c->push();\n          if (comp(b->x, c->x)) {\n            if (c->l)\
    \ {\n              c = c->l;\n              continue;\n            }\n       \
    \     // c \u306F\u6700\u521D\u306E ng\n            if (c->p) splay(c, true);\n\
    \            r = c;\n            l = c->l;\n            if (l) {\n           \
    \   l->p = nullptr;\n              c->l = nullptr;\n              c->update();\n\
    \            }\n            break;\n          } else {\n            if (c->r)\
    \ {\n              c = c->r;\n              continue;\n            }\n       \
    \     // c \u306F\u6700\u5F8C\u306E ok\n            if (c->p) splay(c, true);\n\
    \            l = c;\n            r = c->r;\n            if (r) {\n           \
    \   r->p = nullptr;\n              c->r = nullptr;\n              c->update();\n\
    \              splay_kth(r, 0);\n            }\n            break;\n         \
    \ }\n        }\n      }\n      a->l = res, a->r = l;\n      if (res) res->p =\
    \ a;\n      if (l) l->p = a;\n      a->update();\n      res = a;\n\n      if (!r)\
    \ {\n        b->l = res;\n        res->p = b;\n        b->update();\n        return\
    \ b;\n      }\n      a = b, b = r;\n    }\n  }\n};"
  dependsOn:
  - ds/node_pool.hpp
  isVerificationFile: false
  path: ds/splaytree/splaytree.hpp
  requiredBy:
  - ds/splaytree/splaytree_basic.hpp
  - ds/splaytree/splaytree_monoid.hpp
  - ds/splaytree/splaytree_commutative_monoid.hpp
  - ds/splaytree/splaytree_acted_monoid.hpp
  - ds/splaytree/splaytree_acted_set.hpp
  - ds/piecewise_constant/piecewise_constant.hpp
  - ds/piecewise_constant/piecewise_constant_basic.hpp
  - ds/piecewise_constant/piecewise_constant_acted.hpp
  - ds/piecewise_constant/piecewise_constant_acted_RMQ.hpp
  - seq/cycle_decomposition.hpp
  - convex/slope_trick/slope_trick_super.hpp
  - geo/polygon_triangulation.hpp
  timestamp: '2026-12-26 03:54:49+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/4_aoj/1508.test.cpp
  - test/3_yukicoder/1441.test.cpp
  - test/1_mytest/splay_cm.test.cpp
  - test/1_mytest/polygon_triangulation.test.cpp
  - test/1_mytest/splay_monoid.test.cpp
  - test/1_mytest/cf702_F_splay.test.cpp
  - test/1_mytest/slope_super.test.cpp
  - test/1_mytest/splay.test.cpp
  - test/1_mytest/splay_am.test.cpp
  - test/5_ai_generated_test/splaytree_meld_shift_duplicate_keys.test.cpp
  - test/5_ai_generated_test/piecewise_constant_sliding_extrema.test.cpp
  - test/2_library_checker/data_structure/range_reverse_range_sum.test.cpp
  - test/2_library_checker/data_structure/dynamic_sequence_range_affine_range_sum_splay.test.cpp
documentation_of: ds/splaytree/splaytree.hpp
layout: document
redirect_from:
- /library/ds/splaytree/splaytree.hpp
- /library/ds/splaytree/splaytree.hpp.html
title: ds/splaytree/splaytree.hpp
---
