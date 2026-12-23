---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: ds/node_pool.hpp
    title: ds/node_pool.hpp
  - icon: ':question:'
    path: ds/splaytree/splaytree.hpp
    title: ds/splaytree/splaytree.hpp
  _extendedRequiredBy:
  - icon: ':warning:'
    path: ds/piecewise_constant/piecewise_constant_acted.hpp
    title: ds/piecewise_constant/piecewise_constant_acted.hpp
  - icon: ':warning:'
    path: ds/piecewise_constant/piecewise_constant_acted_RMQ.hpp
    title: ds/piecewise_constant/piecewise_constant_acted_RMQ.hpp
  - icon: ':heavy_check_mark:'
    path: ds/piecewise_constant/piecewise_constant_basic.hpp
    title: ds/piecewise_constant/piecewise_constant_basic.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/piecewise_constant_sliding_extrema.test.cpp
    title: test/5_ai_generated_test/piecewise_constant_sliding_extrema.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://atcoder.jp/contests/arc174/tasks/arc174_f
    - https://atcoder.jp/contests/cf16-tournament-round3-open/tasks/asaporo_b
    - https://github.com/maspypy/library/blob/main/ds/piecewise_constant/piecewise_constant.hpp
  bundledCode: "#line 1 \"ds/piecewise_constant/piecewise_constant.hpp\"\n// Source:\
    \ https://github.com/maspypy/library/blob/main/ds/piecewise_constant/piecewise_constant.hpp\n\
    #line 1 \"ds/splaytree/splaytree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/splaytree/splaytree.hpp\n\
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
    \      X lprod = prod;\n      if (c->l) lprod = Mono::op(lprod, c->l->prod);\n\
    \      lprod = Mono::op(lprod, c->x);\n      if (check(lprod)) {\n        prod\
    \ = lprod;\n        last_ok = c;\n        c = c->r;\n      } else {\n        c\
    \ = c->l;\n      }\n    }\n    splay(root, true);\n    return last_ok;\n  }\n\n\
    \  // a, b \u306F comp \u306B\u95A2\u3057\u3066\u30BD\u30FC\u30C8\u6E08\u307F\u3002\
    \u91CD\u8907\u3092\u8A31\u3059\u3002\n  // \u511F\u5374 O(k log N), k \u306F meld\
    \ \u5F8C\u306E\u540C\u4E00\u5165\u529B\u6728\u7531\u6765\u306E\u9023\u7D9A\u30D6\
    \u30ED\u30C3\u30AF\u6570\u3002\n  // [0,V) \u306E\u6574\u6570\u30AD\u30FC\u3060\
    \u3051\u3067\u6BD4\u8F03\u3059\u308B\u3068\u304D\u3001\n  // split, shift, meld\
    \ \u306E Q \u56DE\u306E\u53CD\u5FA9\u306F O((N+Q) log(V+1) log N).\n  template\
    \ <typename F>\n  np meld(np a, np b, F comp) {\n    if (!a) return b;\n    if\
    \ (!b) return a;\n    assert(!a->p && !b->p);\n\n    splay_kth(a, 0);\n    splay_kth(b,\
    \ 0);\n    if (comp(b->x, a->x)) swap(a, b);\n\n    np res = nullptr;\n    while\
    \ (1) {\n      // a, b \u306F\u6700\u5C0F\u8981\u7D20\u304C\u6839\u3001a->x <=\
    \ b->x\n      np c = a->r;\n      np l = nullptr, r = nullptr;\n      if (c) {\n\
    \        c->p = nullptr;\n        while (1) {\n          c->push();\n        \
    \  if (comp(b->x, c->x)) {\n            if (c->l) {\n              c = c->l;\n\
    \              continue;\n            }\n            // c \u306F\u6700\u521D\u306E\
    \ ng\n            if (c->p) splay(c, true);\n            r = c;\n            l\
    \ = c->l;\n            if (l) {\n              l->p = nullptr;\n             \
    \ c->l = nullptr;\n              c->update();\n            }\n            break;\n\
    \          } else {\n            if (c->r) {\n              c = c->r;\n      \
    \        continue;\n            }\n            // c \u306F\u6700\u5F8C\u306E ok\n\
    \            if (c->p) splay(c, true);\n            l = c;\n            r = c->r;\n\
    \            if (r) {\n              r->p = nullptr;\n              c->r = nullptr;\n\
    \              c->update();\n              splay_kth(r, 0);\n            }\n \
    \           break;\n          }\n        }\n      }\n      a->l = res, a->r =\
    \ l;\n      if (res) res->p = a;\n      if (l) l->p = a;\n      a->update();\n\
    \      res = a;\n\n      if (!r) {\n        b->l = res;\n        res->p = b;\n\
    \        b->update();\n        return b;\n      }\n      a = b, b = r;\n    }\n\
    \  }\n};\n#line 3 \"ds/piecewise_constant/piecewise_constant.hpp\"\n\nenum Border_Type\
    \ { inc, dec, l, r };\n\n// https://atcoder.jp/contests/cf16-tournament-round3-open/tasks/asaporo_b\n\
    // https://atcoder.jp/contests/arc174/tasks/arc174_f\ntemplate <typename Node>\n\
    struct Piecewise_Constant {\n  using Y = typename Node::Y_type;\n  SplayTree<Node>&\
    \ ST;\n  using np = Node*;\n  using S = typename Node::value_type;\n  using App\
    \ = typename Node::operator_type;\n  using BT = Border_Type;\n  np root;\n  using\
    \ QUE = pq_min<pair<ll, np>>;\n  QUE que_lo, que_hi;\n  array<ll, 4> add;\n  array<ll,\
    \ 2> domain;\n\n  vc<np> my_pool;\n  np new_node(S x) {\n    np c = ST.new_node(x);\n\
    \    my_pool.eb(c);\n    return c;\n  }\n  ~Piecewise_Constant() {\n    for (auto\
    \ c : my_pool) {\n      ST.pool.destroy(c);\n    }\n  }\n\n  void swap(Piecewise_Constant&\
    \ other) noexcept {\n    ::swap(root, other.root);\n    ::swap(que_lo, other.que_lo);\n\
    \    ::swap(que_hi, other.que_hi);\n    ::swap(add, other.add);\n    ::swap(domain,\
    \ other.domain);\n    ::swap(my_pool, other.my_pool);\n  }\n\n  int size() { return\
    \ len(my_pool); }\n\n  // f(i) = (x1,x2,y)\n  template <typename F>\n  Piecewise_Constant(SplayTree<Node>&\
    \ ST, int n, F f)\n      : ST(ST), root(nullptr), add{}, domain{} {\n    assert(n\
    \ > 0);\n    vc<S> dat;\n    FOR(i, n) {\n      auto [x1, x2, y] = f(i);\n   \
    \   if (i == 0) {\n        dat.eb(S{x1, x2, y, BT::l, BT::r});\n        continue;\n\
    \      }\n      assert(dat.back().x2 == x1);\n      if (dat.back().y == y) {\n\
    \        dat.back().x2 = x2;\n        continue;\n      }\n      BT c = (dat.back().y\
    \ < y ? BT::inc : BT::dec);\n      dat.back().c2 = c;\n      dat.eb(S{x1, x2,\
    \ y, c, BT::r});\n    }\n    root = nullptr;\n    FOR(i, len(dat)) {\n      np\
    \ c = new_node(dat[i]);\n      add_que(c);\n      root = ST.merge(root, c);\n\
    \    }\n    domain[0] = dat[0].x1, domain[1] = dat.back().x2;\n  }\n\n  void shift(ll\
    \ a) {\n    add[0] += a, add[1] += a, add[2] += a, add[3] += a;\n    if (domain[0]\
    \ != -infty<ll>) domain[0] += a;\n    if (domain[1] != infty<ll>) domain[1] +=\
    \ a;\n  }\n\n  // f(x) \u3092 g(x) \u306B\u5909\u66F4. g(x)=min_{x+a<=t<=x+b}\
    \ f(x).\n  void slide_min(ll a, ll b) {\n    assert(a <= b);\n    slide(BT::inc,\
    \ BT::dec, a, b, que_hi);\n  }\n\n  // f(x) \u3092 g(x) \u306B\u5909\u66F4. g(x)=max_{x+a<=t<=x+b}\
    \ f(x).\n  void slide_max(ll a, ll b) {\n    assert(a <= b);\n    slide(BT::dec,\
    \ BT::inc, a, b, que_lo);\n  }\n\n  vc<tuple<ll, ll, Y>> get_all() {\n    vc<tuple<ll,\
    \ ll, Y>> ANS;\n    auto dfs = [&](auto& dfs, np c) -> void {\n      auto [x1,\
    \ x2] = position(c);\n      c->push();\n      if (c->l) dfs(dfs, c->l);\n    \
    \  ANS.eb(x1, x2, c->y());\n      if (c->r) dfs(dfs, c->r);\n    };\n    dfs(dfs,\
    \ root);\n    return ANS;\n  }\n\n  // \u5B9A\u7FA9\u57DF\u306E\u5DE6\u7AEF\u304C\
    \ x \u306B\u306A\u308B\u3088\u3046\u306B\u62E1\u5F35, y \u3067\u57CB\u3081\u308B\
    \n  void extend_domain_left(ll x, Y y) {\n    if (x == domain[0]) return;\n  \
    \  assert(x < domain[0]);\n    ST.splay_kth(root, 0);\n    BT color = (y < root->y()\
    \ ? BT::inc : BT::dec);\n    np c = new_node(S{x - add[BT::l], domain[0] - add[color],\
    \ y, BT::l, color});\n    root->c1() = color, root->x1() = domain[0] - add[color];\n\
    \    add_que(root);\n    root = ST.merge(c, root);\n    domain[0] = x;\n  }\n\n\
    \  void apply(ll L, ll R, App app) {\n    if (L == R) return;\n    auto [A, tmp]\
    \ = split(root, L, domain[0], domain[1]);\n    auto [B, C] = split(tmp, R, L,\
    \ domain[1]);\n    ST.apply(B, app);\n    if (A) {\n      ST.splay_kth(A, A->size\
    \ - 1);\n      ST.splay_kth(B, 0);\n      assert(position(A).se == L && position(B).fi\
    \ == L);\n      BT color = (A->y() < B->y() ? BT::inc : BT::dec);\n      A->c2()\
    \ = color, A->x2() = L - add[color];\n      B->c1() = color, B->x1() = L - add[color];\n\
    \      add_que(A), add_que(B);\n    } else {\n      ST.splay_kth(B, 0);\n    \
    \  assert(position(B).fi == L);\n      B->c1() = BT::l, B->x1() = L - add[BT::l];\n\
    \    }\n    if (C) {\n      ST.splay_kth(B, B->size - 1);\n      ST.splay_kth(C,\
    \ 0);\n      assert(position(B).se == R && position(C).fi == R);\n      BT color\
    \ = (B->y() < C->y() ? BT::inc : BT::dec);\n      B->c2() = color, B->x2() = R\
    \ - add[color];\n      C->c1() = color, C->x1() = R - add[color];\n      add_que(B),\
    \ add_que(C);\n    } else {\n      ST.splay_kth(B, B->size - 1);\n      assert(position(B).se\
    \ == R);\n      B->c2() = BT::r, B->x2() = R - add[BT::r];\n    }\n    root =\
    \ ST.merge3(A, B, C);\n  }\n\n  Y get(ll x) {\n    assert(domain[0] <= x && x\
    \ < domain[1]);\n    root = ST.find_max_right(\n        root, [&](S s) -> bool\
    \ { return (s.x1 + add[s.c1] <= x); });\n    ST.splay(root, true);\n    return\
    \ root->y();\n  }\n\n  pair<np, np> split(np c, ll x, ll a, ll b) {\n    // c\
    \ \u306E\u5B9A\u7FA9\u57DF\u304C [a,b)\n    assert(a <= x && x <= b);\n    if\
    \ (a == x) return {nullptr, c};\n    if (b == x) return {c, nullptr};\n    c =\
    \ ST.find_max_right(c,\n                          [&](S s) -> bool { return (s.x1\
    \ + add[s.c1] <= x); });\n    ST.splay(c, true);\n    auto [x1, x2] = position(c);\n\
    \    if (x1 == x) {\n      np l = c->l;\n      if (l) l->p = nullptr, c->l = nullptr;\n\
    \      c->update();\n      return {l, c};\n    }\n    assert(x1 < x && x < x2);\n\
    \    np cr = new_node(S{x - add[BT::l], c->x2(), c->y(), BT::l, c->c2()});\n \
    \   c->c2() = BT::r, c->x2() = x - add[BT::r];\n    np r = c->r;\n    if (!r)\
    \ {\n      c->update(), cr->update();\n      return {c, cr};\n    }\n    c->r\
    \ = nullptr, cr->r = r, r->p = cr;\n    c->update(), cr->update();\n    return\
    \ {c, cr};\n  }\n\n private:\n  inline bool active(np c) { return (c->p != nullptr\
    \ || c == root); }\n\n  pi position(np c) {\n    ll x1 = c->x1(), x2 = c->x2();\n\
    \    if (x1 != -infty<ll>) x1 += add[c->c1()];\n    if (x2 != infty<ll>) x2 +=\
    \ add[c->c2()];\n    return {x1, x2};\n  }\n\n  void slide(BT stay, BT move, ll\
    \ a, ll b, QUE& que) {\n    assert(domain[0] < domain[1]);\n    shift(-a);\n \
    \   b -= a;\n    if (domain[1] != infty<ll>) domain[1] -= b;\n    while (1) {\n\
    \      while (len(que)) {\n        auto [pri, c] = que.top();\n        if (pri\
    \ + add[move] - add[stay] > b) {\n          break;\n        }\n        elif (!active(c))\
    \ { que.pop(); }\n        elif (c->c1() != stay || c->c2() != move) { que.pop();\
    \ }\n        elif (c->x2() - c->x1() != pri) { que.pop(); }\n        else {\n\
    \          auto [x1, x2] = position(c);\n          assert(x2 - x1 <= b);\n   \
    \       que.pop();\n          ST.splay(c, false);\n          // c is deleted\n\
    \          auto [A, mid, B] = ST.split3(c, c->lsize(), c->lsize() + 1);\n    \
    \      assert(mid == c);\n\n          ST.splay_kth(A, A->size - 1), ST.splay_kth(B,\
    \ 0);\n          BT color = (A->y() < B->y() ? BT::inc : BT::dec);\n         \
    \ if (color == stay) {\n            B->c1() = stay, B->x1() = x1 - add[stay];\n\
    \            add_que(B);\n          } else {\n            A->c2() = move, A->x2()\
    \ = x2 - add[move];\n            add_que(A);\n          }\n          root = ST.merge(A,\
    \ B);\n        }\n      }\n      ST.splay_kth(root, 0);\n      auto [x1, x2] =\
    \ position(root);\n      if (x2 - x1 <= b && root->c2() == move) {\n        auto\
    \ [left, B] = ST.split(root, 1);\n        ST.splay_kth(B, 0);\n        assert(left\
    \ == root);\n        B->c1() = BT::l, B->x1() = x1 - add[BT::l];\n        root\
    \ = B;\n        continue;\n      }\n      ST.splay_kth(root, root->size - 1);\n\
    \      tie(x1, x2) = position(root);\n      if (x2 - x1 <= b && root->c1() ==\
    \ stay) {\n        auto [A, right] = ST.split(root, root->size - 1);\n       \
    \ ST.splay_kth(A, A->size - 1);\n        assert(right == root);\n        A->c2()\
    \ = BT::r, A->x2() = x2 - add[BT::r];\n        root = A;\n        continue;\n\
    \      }\n      break;\n    }\n    add[move] -= b, add[BT::r] -= b;\n  }\n\n \
    \ void add_que(np c) {\n    ll d = c->x2() - c->x1();\n    if (c->c1() == BT::inc\
    \ && c->c2() == BT::dec) {\n      que_hi.emplace(d, c);\n    }\n    if (c->c1()\
    \ == BT::dec && c->c2() == BT::inc) {\n      que_lo.emplace(d, c);\n    }\n  }\n\
    };\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/ds/piecewise_constant/piecewise_constant.hpp\n\
    #include \"ds/splaytree/splaytree.hpp\"\n\nenum Border_Type { inc, dec, l, r };\n\
    \n// https://atcoder.jp/contests/cf16-tournament-round3-open/tasks/asaporo_b\n\
    // https://atcoder.jp/contests/arc174/tasks/arc174_f\ntemplate <typename Node>\n\
    struct Piecewise_Constant {\n  using Y = typename Node::Y_type;\n  SplayTree<Node>&\
    \ ST;\n  using np = Node*;\n  using S = typename Node::value_type;\n  using App\
    \ = typename Node::operator_type;\n  using BT = Border_Type;\n  np root;\n  using\
    \ QUE = pq_min<pair<ll, np>>;\n  QUE que_lo, que_hi;\n  array<ll, 4> add;\n  array<ll,\
    \ 2> domain;\n\n  vc<np> my_pool;\n  np new_node(S x) {\n    np c = ST.new_node(x);\n\
    \    my_pool.eb(c);\n    return c;\n  }\n  ~Piecewise_Constant() {\n    for (auto\
    \ c : my_pool) {\n      ST.pool.destroy(c);\n    }\n  }\n\n  void swap(Piecewise_Constant&\
    \ other) noexcept {\n    ::swap(root, other.root);\n    ::swap(que_lo, other.que_lo);\n\
    \    ::swap(que_hi, other.que_hi);\n    ::swap(add, other.add);\n    ::swap(domain,\
    \ other.domain);\n    ::swap(my_pool, other.my_pool);\n  }\n\n  int size() { return\
    \ len(my_pool); }\n\n  // f(i) = (x1,x2,y)\n  template <typename F>\n  Piecewise_Constant(SplayTree<Node>&\
    \ ST, int n, F f)\n      : ST(ST), root(nullptr), add{}, domain{} {\n    assert(n\
    \ > 0);\n    vc<S> dat;\n    FOR(i, n) {\n      auto [x1, x2, y] = f(i);\n   \
    \   if (i == 0) {\n        dat.eb(S{x1, x2, y, BT::l, BT::r});\n        continue;\n\
    \      }\n      assert(dat.back().x2 == x1);\n      if (dat.back().y == y) {\n\
    \        dat.back().x2 = x2;\n        continue;\n      }\n      BT c = (dat.back().y\
    \ < y ? BT::inc : BT::dec);\n      dat.back().c2 = c;\n      dat.eb(S{x1, x2,\
    \ y, c, BT::r});\n    }\n    root = nullptr;\n    FOR(i, len(dat)) {\n      np\
    \ c = new_node(dat[i]);\n      add_que(c);\n      root = ST.merge(root, c);\n\
    \    }\n    domain[0] = dat[0].x1, domain[1] = dat.back().x2;\n  }\n\n  void shift(ll\
    \ a) {\n    add[0] += a, add[1] += a, add[2] += a, add[3] += a;\n    if (domain[0]\
    \ != -infty<ll>) domain[0] += a;\n    if (domain[1] != infty<ll>) domain[1] +=\
    \ a;\n  }\n\n  // f(x) \u3092 g(x) \u306B\u5909\u66F4. g(x)=min_{x+a<=t<=x+b}\
    \ f(x).\n  void slide_min(ll a, ll b) {\n    assert(a <= b);\n    slide(BT::inc,\
    \ BT::dec, a, b, que_hi);\n  }\n\n  // f(x) \u3092 g(x) \u306B\u5909\u66F4. g(x)=max_{x+a<=t<=x+b}\
    \ f(x).\n  void slide_max(ll a, ll b) {\n    assert(a <= b);\n    slide(BT::dec,\
    \ BT::inc, a, b, que_lo);\n  }\n\n  vc<tuple<ll, ll, Y>> get_all() {\n    vc<tuple<ll,\
    \ ll, Y>> ANS;\n    auto dfs = [&](auto& dfs, np c) -> void {\n      auto [x1,\
    \ x2] = position(c);\n      c->push();\n      if (c->l) dfs(dfs, c->l);\n    \
    \  ANS.eb(x1, x2, c->y());\n      if (c->r) dfs(dfs, c->r);\n    };\n    dfs(dfs,\
    \ root);\n    return ANS;\n  }\n\n  // \u5B9A\u7FA9\u57DF\u306E\u5DE6\u7AEF\u304C\
    \ x \u306B\u306A\u308B\u3088\u3046\u306B\u62E1\u5F35, y \u3067\u57CB\u3081\u308B\
    \n  void extend_domain_left(ll x, Y y) {\n    if (x == domain[0]) return;\n  \
    \  assert(x < domain[0]);\n    ST.splay_kth(root, 0);\n    BT color = (y < root->y()\
    \ ? BT::inc : BT::dec);\n    np c = new_node(S{x - add[BT::l], domain[0] - add[color],\
    \ y, BT::l, color});\n    root->c1() = color, root->x1() = domain[0] - add[color];\n\
    \    add_que(root);\n    root = ST.merge(c, root);\n    domain[0] = x;\n  }\n\n\
    \  void apply(ll L, ll R, App app) {\n    if (L == R) return;\n    auto [A, tmp]\
    \ = split(root, L, domain[0], domain[1]);\n    auto [B, C] = split(tmp, R, L,\
    \ domain[1]);\n    ST.apply(B, app);\n    if (A) {\n      ST.splay_kth(A, A->size\
    \ - 1);\n      ST.splay_kth(B, 0);\n      assert(position(A).se == L && position(B).fi\
    \ == L);\n      BT color = (A->y() < B->y() ? BT::inc : BT::dec);\n      A->c2()\
    \ = color, A->x2() = L - add[color];\n      B->c1() = color, B->x1() = L - add[color];\n\
    \      add_que(A), add_que(B);\n    } else {\n      ST.splay_kth(B, 0);\n    \
    \  assert(position(B).fi == L);\n      B->c1() = BT::l, B->x1() = L - add[BT::l];\n\
    \    }\n    if (C) {\n      ST.splay_kth(B, B->size - 1);\n      ST.splay_kth(C,\
    \ 0);\n      assert(position(B).se == R && position(C).fi == R);\n      BT color\
    \ = (B->y() < C->y() ? BT::inc : BT::dec);\n      B->c2() = color, B->x2() = R\
    \ - add[color];\n      C->c1() = color, C->x1() = R - add[color];\n      add_que(B),\
    \ add_que(C);\n    } else {\n      ST.splay_kth(B, B->size - 1);\n      assert(position(B).se\
    \ == R);\n      B->c2() = BT::r, B->x2() = R - add[BT::r];\n    }\n    root =\
    \ ST.merge3(A, B, C);\n  }\n\n  Y get(ll x) {\n    assert(domain[0] <= x && x\
    \ < domain[1]);\n    root = ST.find_max_right(\n        root, [&](S s) -> bool\
    \ { return (s.x1 + add[s.c1] <= x); });\n    ST.splay(root, true);\n    return\
    \ root->y();\n  }\n\n  pair<np, np> split(np c, ll x, ll a, ll b) {\n    // c\
    \ \u306E\u5B9A\u7FA9\u57DF\u304C [a,b)\n    assert(a <= x && x <= b);\n    if\
    \ (a == x) return {nullptr, c};\n    if (b == x) return {c, nullptr};\n    c =\
    \ ST.find_max_right(c,\n                          [&](S s) -> bool { return (s.x1\
    \ + add[s.c1] <= x); });\n    ST.splay(c, true);\n    auto [x1, x2] = position(c);\n\
    \    if (x1 == x) {\n      np l = c->l;\n      if (l) l->p = nullptr, c->l = nullptr;\n\
    \      c->update();\n      return {l, c};\n    }\n    assert(x1 < x && x < x2);\n\
    \    np cr = new_node(S{x - add[BT::l], c->x2(), c->y(), BT::l, c->c2()});\n \
    \   c->c2() = BT::r, c->x2() = x - add[BT::r];\n    np r = c->r;\n    if (!r)\
    \ {\n      c->update(), cr->update();\n      return {c, cr};\n    }\n    c->r\
    \ = nullptr, cr->r = r, r->p = cr;\n    c->update(), cr->update();\n    return\
    \ {c, cr};\n  }\n\n private:\n  inline bool active(np c) { return (c->p != nullptr\
    \ || c == root); }\n\n  pi position(np c) {\n    ll x1 = c->x1(), x2 = c->x2();\n\
    \    if (x1 != -infty<ll>) x1 += add[c->c1()];\n    if (x2 != infty<ll>) x2 +=\
    \ add[c->c2()];\n    return {x1, x2};\n  }\n\n  void slide(BT stay, BT move, ll\
    \ a, ll b, QUE& que) {\n    assert(domain[0] < domain[1]);\n    shift(-a);\n \
    \   b -= a;\n    if (domain[1] != infty<ll>) domain[1] -= b;\n    while (1) {\n\
    \      while (len(que)) {\n        auto [pri, c] = que.top();\n        if (pri\
    \ + add[move] - add[stay] > b) {\n          break;\n        }\n        elif (!active(c))\
    \ { que.pop(); }\n        elif (c->c1() != stay || c->c2() != move) { que.pop();\
    \ }\n        elif (c->x2() - c->x1() != pri) { que.pop(); }\n        else {\n\
    \          auto [x1, x2] = position(c);\n          assert(x2 - x1 <= b);\n   \
    \       que.pop();\n          ST.splay(c, false);\n          // c is deleted\n\
    \          auto [A, mid, B] = ST.split3(c, c->lsize(), c->lsize() + 1);\n    \
    \      assert(mid == c);\n\n          ST.splay_kth(A, A->size - 1), ST.splay_kth(B,\
    \ 0);\n          BT color = (A->y() < B->y() ? BT::inc : BT::dec);\n         \
    \ if (color == stay) {\n            B->c1() = stay, B->x1() = x1 - add[stay];\n\
    \            add_que(B);\n          } else {\n            A->c2() = move, A->x2()\
    \ = x2 - add[move];\n            add_que(A);\n          }\n          root = ST.merge(A,\
    \ B);\n        }\n      }\n      ST.splay_kth(root, 0);\n      auto [x1, x2] =\
    \ position(root);\n      if (x2 - x1 <= b && root->c2() == move) {\n        auto\
    \ [left, B] = ST.split(root, 1);\n        ST.splay_kth(B, 0);\n        assert(left\
    \ == root);\n        B->c1() = BT::l, B->x1() = x1 - add[BT::l];\n        root\
    \ = B;\n        continue;\n      }\n      ST.splay_kth(root, root->size - 1);\n\
    \      tie(x1, x2) = position(root);\n      if (x2 - x1 <= b && root->c1() ==\
    \ stay) {\n        auto [A, right] = ST.split(root, root->size - 1);\n       \
    \ ST.splay_kth(A, A->size - 1);\n        assert(right == root);\n        A->c2()\
    \ = BT::r, A->x2() = x2 - add[BT::r];\n        root = A;\n        continue;\n\
    \      }\n      break;\n    }\n    add[move] -= b, add[BT::r] -= b;\n  }\n\n \
    \ void add_que(np c) {\n    ll d = c->x2() - c->x1();\n    if (c->c1() == BT::inc\
    \ && c->c2() == BT::dec) {\n      que_hi.emplace(d, c);\n    }\n    if (c->c1()\
    \ == BT::dec && c->c2() == BT::inc) {\n      que_lo.emplace(d, c);\n    }\n  }\n\
    };\n"
  dependsOn:
  - ds/splaytree/splaytree.hpp
  - ds/node_pool.hpp
  isVerificationFile: false
  path: ds/piecewise_constant/piecewise_constant.hpp
  requiredBy:
  - ds/piecewise_constant/piecewise_constant_acted.hpp
  - ds/piecewise_constant/piecewise_constant_acted_RMQ.hpp
  - ds/piecewise_constant/piecewise_constant_basic.hpp
  timestamp: '2026-12-24 04:52:25+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/piecewise_constant_sliding_extrema.test.cpp
documentation_of: ds/piecewise_constant/piecewise_constant.hpp
layout: document
redirect_from:
- /library/ds/piecewise_constant/piecewise_constant.hpp
- /library/ds/piecewise_constant/piecewise_constant.hpp.html
title: ds/piecewise_constant/piecewise_constant.hpp
---
