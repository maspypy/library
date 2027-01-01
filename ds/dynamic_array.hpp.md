---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/node_pool.hpp
    title: ds/node_pool.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: ds/unionfind/dynamic_unionfind.hpp
    title: ds/unionfind/dynamic_unionfind.hpp
  - icon: ':warning:'
    path: string/aho_corasick_for_general_trie.hpp
    title: string/aho_corasick_for_general_trie.hpp
  - icon: ':warning:'
    path: test/6_pending_ai_test/aho_corasick_for_general_trie_suffix_links.cpp
    title: test/6_pending_ai_test/aho_corasick_for_general_trie_suffix_links.cpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/data_structure/persistent_queue.test.cpp
    title: test/2_library_checker/data_structure/persistent_queue.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/data_structure/persistent_unionfind.test.cpp
    title: test/2_library_checker/data_structure/persistent_unionfind.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/dynamic_array_sparse_indices_and_branch_isolation.test.cpp
    title: test/5_ai_generated_test/dynamic_array_sparse_indices_and_branch_isolation.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/ds/dynamic_array.hpp
  bundledCode: "#line 1 \"ds/dynamic_array.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/dynamic_array.hpp\n\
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
    ds/dynamic_array.hpp\"\n\ntemplate <typename T, bool PERSISTENT>\nstruct Dynamic_Array\
    \ {\n  static constexpr int LOG = 4;\n  static constexpr int MASK = (1 << LOG)\
    \ - 1;\n  struct Node {\n    T x;\n    Node* ch[1 << LOG] = {};\n  };\n  Node_Pool<Node>\
    \ pool;\n  using np = Node*;\n  const T x0;\n\n  Dynamic_Array(T default_value)\
    \ : x0(default_value) {}\n  np new_root() {\n    np c = pool.create();\n    c->x\
    \ = x0;\n    fill(c->ch, c->ch + (1 << LOG), nullptr);\n    return c;\n  }\n\n\
    \  np new_node(vc<T> dat) {\n    np root = new_root();\n    FOR(i, len(dat)) root\
    \ = set(root, i, dat[i], false);\n    return root;\n  }\n\n  T get(np c, int idx)\
    \ {\n    assert(0 <= idx);\n    if (!c) return x0;\n    if (idx == 0) return c->x;\n\
    \    return get(c->ch[idx & MASK], (idx - 1) >> LOG);\n  }\n\n  np set(np c, int\
    \ idx, T x, bool make_copy = true) {\n    assert(0 <= idx);\n    c = (c ? clone(c,\
    \ make_copy) : new_root());\n    if (idx == 0) {\n      c->x = x;\n      return\
    \ c;\n    }\n    c->ch[idx & MASK] = set(c->ch[idx & MASK], (idx - 1) >> LOG,\
    \ x);\n    return c;\n  }\n\n private:\n  np clone(np c, bool make_copy) {\n \
    \   if (!make_copy || !PERSISTENT) return c;\n    return pool.clone(c);\n  }\n\
    };\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/ds/dynamic_array.hpp\n\
    #include \"ds/node_pool.hpp\"\n\ntemplate <typename T, bool PERSISTENT>\nstruct\
    \ Dynamic_Array {\n  static constexpr int LOG = 4;\n  static constexpr int MASK\
    \ = (1 << LOG) - 1;\n  struct Node {\n    T x;\n    Node* ch[1 << LOG] = {};\n\
    \  };\n  Node_Pool<Node> pool;\n  using np = Node*;\n  const T x0;\n\n  Dynamic_Array(T\
    \ default_value) : x0(default_value) {}\n  np new_root() {\n    np c = pool.create();\n\
    \    c->x = x0;\n    fill(c->ch, c->ch + (1 << LOG), nullptr);\n    return c;\n\
    \  }\n\n  np new_node(vc<T> dat) {\n    np root = new_root();\n    FOR(i, len(dat))\
    \ root = set(root, i, dat[i], false);\n    return root;\n  }\n\n  T get(np c,\
    \ int idx) {\n    assert(0 <= idx);\n    if (!c) return x0;\n    if (idx == 0)\
    \ return c->x;\n    return get(c->ch[idx & MASK], (idx - 1) >> LOG);\n  }\n\n\
    \  np set(np c, int idx, T x, bool make_copy = true) {\n    assert(0 <= idx);\n\
    \    c = (c ? clone(c, make_copy) : new_root());\n    if (idx == 0) {\n      c->x\
    \ = x;\n      return c;\n    }\n    c->ch[idx & MASK] = set(c->ch[idx & MASK],\
    \ (idx - 1) >> LOG, x);\n    return c;\n  }\n\n private:\n  np clone(np c, bool\
    \ make_copy) {\n    if (!make_copy || !PERSISTENT) return c;\n    return pool.clone(c);\n\
    \  }\n};\n"
  dependsOn:
  - ds/node_pool.hpp
  isVerificationFile: false
  path: ds/dynamic_array.hpp
  requiredBy:
  - test/6_pending_ai_test/aho_corasick_for_general_trie_suffix_links.cpp
  - string/aho_corasick_for_general_trie.hpp
  - ds/unionfind/dynamic_unionfind.hpp
  timestamp: '2026-12-26 01:51:22+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/2_library_checker/data_structure/persistent_unionfind.test.cpp
  - test/2_library_checker/data_structure/persistent_queue.test.cpp
  - test/5_ai_generated_test/dynamic_array_sparse_indices_and_branch_isolation.test.cpp
documentation_of: ds/dynamic_array.hpp
layout: document
redirect_from:
- /library/ds/dynamic_array.hpp
- /library/ds/dynamic_array.hpp.html
title: ds/dynamic_array.hpp
---
