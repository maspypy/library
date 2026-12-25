---
data:
  _extendedDependsOn:
  - icon: ':question:'
    path: ds/node_pool.hpp
    title: ds/node_pool.hpp
  - icon: ':heavy_check_mark:'
    path: ds/piecewise_constant/piecewise_constant.hpp
    title: ds/piecewise_constant/piecewise_constant.hpp
  - icon: ':heavy_check_mark:'
    path: ds/piecewise_constant/piecewise_constant_basic.hpp
    title: ds/piecewise_constant/piecewise_constant_basic.hpp
  - icon: ':question:'
    path: ds/splaytree/splaytree.hpp
    title: ds/splaytree/splaytree.hpp
  - icon: ':question:'
    path: my_template.hpp
    title: my_template.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    links: []
  bundledCode: "#line 1 \"my_template.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/my_template.hpp\n\
    #if defined(USE_PCH)\n#include <my_template_compiled.hpp>\n\n#if defined(__GNUC__)\n\
    #pragma GCC optimize(\"Ofast,unroll-loops\")\n#if !defined(MASPY_NON_AVX2)\n#pragma\
    \ GCC target(\"avx2,popcnt\")\n#endif\n#endif\n\n#else  // MASPY_TEMPLATE_BODY\n\
    \n#if defined(__GNUC__)\n#pragma GCC optimize(\"Ofast,unroll-loops\")\n#if !defined(MASPY_NON_AVX2)\n\
    #pragma GCC target(\"avx2,popcnt\")\n#endif\n#endif\n\n#include <bits/stdc++.h>\n\
    #include <cassert>\n\nusing namespace std;\n\nusing ll = long long;\nusing u8\
    \ = uint8_t;\nusing u16 = uint16_t;\nusing u32 = uint32_t;\nusing u64 = uint64_t;\n\
    using i128 = __int128;\nusing u128 = unsigned __int128;\nusing f128 = __float128;\n\
    \ntemplate <class>\nconstexpr bool dependent_false = false;\n\ntemplate <class\
    \ T>\nconstexpr T infty = [] {\n  static_assert(dependent_false<T>, \"infty<T>\
    \ is not defined\");\n  return T{};\n}();\ntemplate <>\nconstexpr int infty<int>\
    \ = 1'010'000'000;\ntemplate <>\nconstexpr ll infty<ll> = 4'040'000'000'000'000'000;\n\
    template <>\nconstexpr u32 infty<u32> = infty<int>;\ntemplate <>\nconstexpr u64\
    \ infty<u64> = infty<ll>;\ntemplate <>\nconstexpr i128 infty<i128> = i128(infty<ll>)\
    \ * 4'000'000'000'000'000'000;\ntemplate <>\nconstexpr double infty<double> =\
    \ infty<i128>;\ntemplate <>\nconstexpr long double infty<long double> = infty<i128>;\n\
    \nusing pi = pair<ll, ll>;\nusing vi = vector<ll>;\ntemplate <class T>\nusing\
    \ vc = vector<T>;\ntemplate <class T>\nusing vvc = vector<vc<T>>;\ntemplate <class\
    \ T>\nusing vvvc = vector<vvc<T>>;\ntemplate <class T>\nusing vvvvc = vector<vvvc<T>>;\n\
    template <class T>\nusing pq_max = priority_queue<T>;\ntemplate <class T>\nusing\
    \ pq_min = priority_queue<T, vector<T>, greater<T>>;\n\n#define vv(type, name,\
    \ h, ...) \\\n  vector<vector<type>> name(h, vector<type>(__VA_ARGS__))\n#define\
    \ vvv(type, name, h, w, ...)   \\\n  vector<vector<vector<type>>> name( \\\n \
    \     h, vector<vector<type>>(w, vector<type>(__VA_ARGS__)))\n#define vvvv(type,\
    \ name, a, b, c, ...)       \\\n  vector<vector<vector<vector<type>>>> name( \\\
    \n      a, vector<vector<vector<type>>>(       \\\n             b, vector<vector<type>>(c,\
    \ vector<type>(__VA_ARGS__))))\n\n// https://trap.jp/post/1224/\n#define FOR1(a)\
    \ for (ll _ = 0; _ < ll(a); ++_)\n#define FOR2(i, a) for (ll i = 0; i < ll(a);\
    \ ++i)\n#define FOR3(i, a, b) for (ll i = a; i < ll(b); ++i)\n#define FOR1_R(a)\
    \ for (ll i = ll(a) - 1; i >= ll(0); --i)\n#define FOR2_R(i, a) for (ll i = ll(a)\
    \ - 1; i >= ll(0); --i)\n#define FOR3_R(i, a, b) for (ll i = ll(b) - 1; i >= ll(a);\
    \ --i)\n#define overload3(a, b, c, d, ...) d\n#define FOR(...) overload3(__VA_ARGS__,\
    \ FOR3, FOR2, FOR1)(__VA_ARGS__)\n#define FOR_R(...) overload3(__VA_ARGS__, FOR3_R,\
    \ FOR2_R, FOR1_R)(__VA_ARGS__)\n\n#define all(x) (x).begin(), (x).end()\n#define\
    \ len(x) ll(x.size())\n#define elif else if\n\n#define eb emplace_back\n#define\
    \ mp make_pair\n#define mt make_tuple\n#define fi first\n#define se second\n\n\
    #define stoi stoll\n\n// require y > 0\ntemplate <typename T>\nT floor(T x, T\
    \ y) {\n  return x / y - (x % y < 0);\n}\n\n// require y > 0\ntemplate <typename\
    \ T>\nT ceil(T x, T y) {\n  return (x / y) + (x % y > 0);\n}\n\n// require y >\
    \ 0\ntemplate <typename T>\nT bmod(T x, T y) {\n  T r = x % y;\n  return (r <\
    \ 0 ? r + y : r);\n}\n\n// require y > 0\ntemplate <typename T>\npair<T, T> divmod(T\
    \ x, T y) {\n  T q = x / y, r = x % y;\n  if (r < 0) --q, r += y;\n  return {q,\
    \ r};\n}\n\nconstexpr auto TEN = [] {\n  array<u64, 20> A{};\n  A[0] = 1;\n  for\
    \ (int i = 1; i < 20; ++i) A[i] = 10 * A[i - 1];\n  return A;\n}();\n\ntemplate\
    \ <typename T, typename U>\nT SUM(const U &A) {\n  return std::accumulate(A.begin(),\
    \ A.end(), T{});\n}\n\n#define MIN(v) *min_element(all(v))\n#define MAX(v) *max_element(all(v))\n\
    template <class C, class T>\ninline long long LB(const C &c, const T &x) {\n \
    \ return lower_bound(c.begin(), c.end(), x) - c.begin();\n}\ntemplate <class C,\
    \ class T>\ninline long long UB(const C &c, const T &x) {\n  return upper_bound(c.begin(),\
    \ c.end(), x) - c.begin();\n}\n#define UNIQUE(x) sort(all(x)), x.erase(unique(all(x)),\
    \ x.end())\n\ntemplate <typename T>\nT POP(deque<T> &que) {\n  T a = que.front();\n\
    \  que.pop_front();\n  return a;\n}\ntemplate <class T, class Container, class\
    \ Compare>\nT POP(priority_queue<T, Container, Compare> &que) {\n  T a = que.top();\n\
    \  que.pop();\n  return a;\n}\ntemplate <typename T>\nT POP(vc<T> &que) {\n  T\
    \ a = que.back();\n  que.pop_back();\n  return a;\n}\n\ntemplate <typename F>\n\
    i128 binary_search(F check, i128 ok, i128 ng, bool check_ok = true) {\n  if (check_ok)\
    \ assert(check(ok));\n  while (1) {\n    i128 x = (ok + ng) / 2;\n    if (x ==\
    \ ok || x == ng) break;\n    (check(x) ? ok : ng) = x;\n  }\n  return ok;\n}\n\
    \ntemplate <typename F>\ndouble binary_search_real(F check, double ok, double\
    \ ng, int iter = 100) {\n  FOR(iter) {\n    double x = (ok + ng) / 2;\n    (check(x)\
    \ ? ok : ng) = x;\n  }\n  return (ok + ng) / 2;\n}\n\ntemplate <class T, class\
    \ S>\ninline bool chmax(T &a, const S &b) {\n  T c = max<T>(a, b);\n  bool changed\
    \ = (c != a);\n  a = c;\n  return changed;\n}\ntemplate <class T, class S>\ninline\
    \ bool chmin(T &a, const S &b) {\n  T c = min<T>(a, b);\n  bool changed = (c !=\
    \ a);\n  a = c;\n  return changed;\n}\n\n// bit operations\nint popcnt(int x)\
    \ { return __builtin_popcount(x); }\nint popcnt(u32 x) { return __builtin_popcount(x);\
    \ }\nint popcnt(ll x) { return __builtin_popcountll(x); }\nint popcnt(u64 x) {\
    \ return __builtin_popcountll(x); }\nint popcnt_sgn(int x) { return (__builtin_parity(unsigned(x))\
    \ & 1 ? -1 : 1); }\nint popcnt_sgn(u32 x) { return (__builtin_parity(x) & 1 ?\
    \ -1 : 1); }\nint popcnt_sgn(ll x) { return (__builtin_parityll(x) & 1 ? -1 :\
    \ 1); }\nint popcnt_sgn(u64 x) { return (__builtin_parityll(x) & 1 ? -1 : 1);\
    \ }\n// (0, 1, 2, 3, 4) -> (-1, 0, 1, 1, 2)\nint topbit(int x) { return (x ==\
    \ 0 ? -1 : 31 - __builtin_clz(x)); }\nint topbit(u32 x) { return (x == 0 ? -1\
    \ : 31 - __builtin_clz(x)); }\nint topbit(ll x) { return (x == 0 ? -1 : 63 - __builtin_clzll(x));\
    \ }\nint topbit(u64 x) { return (x == 0 ? -1 : 63 - __builtin_clzll(x)); }\n//\
    \ (0, 1, 2, 3, 4) -> (-1, 0, 1, 0, 2)\nint lowbit(int x) { return (x == 0 ? -1\
    \ : __builtin_ctz(x)); }\nint lowbit(u32 x) { return (x == 0 ? -1 : __builtin_ctz(x));\
    \ }\nint lowbit(ll x) { return (x == 0 ? -1 : __builtin_ctzll(x)); }\nint lowbit(u64\
    \ x) { return (x == 0 ? -1 : __builtin_ctzll(x)); }\n\ntemplate <typename T>\n\
    T kth_bit(int k) {\n  assert(0 <= k && k < int(8 * sizeof(T)));\n  return T(1)\
    \ << k;\n}\ntemplate <typename T>\nbool has_kth_bit(T x, int k) {\n  assert(0\
    \ <= k && k < int(8 * sizeof(T)));\n  return x >> k & 1;\n}\n\ntemplate <typename\
    \ T>\nstruct all_bit {\n  static_assert(is_integral<T>::value);\n  T s;\n  all_bit(T\
    \ s) : s(s) { assert(s >= 0); }\n  struct iter {\n    T s;\n    int operator*()\
    \ const { return lowbit(s); }\n    void operator++() { s &= s - 1; }\n    bool\
    \ operator!=(nullptr_t) const { return s; }\n  };\n  iter begin() const { return\
    \ {s}; }\n  nullptr_t end() const { return nullptr; }\n};\n\ntemplate <typename\
    \ T>\nstruct all_subset {\n  static_assert(is_integral<T>::value);\n  T s;\n \
    \ all_subset(T s) : s(s) { assert(s >= 0); }\n  struct iter {\n    T s, t;\n \
    \   bool done = false;\n    T operator*() const { return t; }\n    void operator++()\
    \ {\n      done = (t == 0);\n      t = (t - 1) & s;\n    }\n    bool operator!=(nullptr_t)\
    \ const { return !done; }\n  };\n  iter begin() const { return {s, s}; }\n  nullptr_t\
    \ end() const { return nullptr; }\n};\n\nconstexpr u64 full_mask(int n) {\n  assert(0\
    \ <= n && n <= 64);\n  return n == 64 ? -1ULL : (1ULL << n) - 1;\n}\n\nu64 bit_reverse(u64\
    \ x) {\n  x = ((x & 0x5555555555555555ULL) << 1) | ((x >> 1) & 0x5555555555555555ULL);\n\
    \  x = ((x & 0x3333333333333333ULL) << 2) | ((x >> 2) & 0x3333333333333333ULL);\n\
    \  x = ((x & 0x0f0f0f0f0f0f0f0fULL) << 4) | ((x >> 4) & 0x0f0f0f0f0f0f0f0fULL);\n\
    \  x = ((x & 0x00ff00ff00ff00ffULL) << 8) | ((x >> 8) & 0x00ff00ff00ff00ffULL);\n\
    \  x = ((x & 0x0000ffff0000ffffULL) << 16) | ((x >> 16) & 0x0000ffff0000ffffULL);\n\
    \  x = (x << 32) | (x >> 32);\n  return x;\n}\n\n// ? \u306F -1\nvc<int> s_to_vi(const\
    \ string &S, char first_char) {\n  vc<int> A(S.size());\n  FOR(i, S.size()) {\
    \ A[i] = (S[i] != '?' ? S[i] - first_char : -1); }\n  return A;\n}\n\ntemplate\
    \ <typename T, typename U>\nvc<T> cumsum(const vc<U> &A, int off = 1) {\n  int\
    \ N = A.size();\n  vc<T> B(N + 1);\n  FOR(i, N) { B[i + 1] = B[i] + A[i]; }\n\
    \  if (off == 0) B.erase(B.begin());\n  return B;\n}\n\n// stable sort\ntemplate\
    \ <typename T>\nvc<int> argsort(const vc<T> &A) {\n  vc<int> ids(len(A));\n  iota(all(ids),\
    \ 0);\n  sort(all(ids),\n      [&](int i, int j) { return (A[i] == A[j] ? i <\
    \ j : A[i] < A[j]); });\n  return ids;\n}\n\n// A[I[0]], A[I[1]], ...\ntemplate\
    \ <typename T>\nvc<T> rearrange(const vc<T> &A, const vc<int> &I) {\n  vc<T> B(len(I));\n\
    \  FOR(i, len(I)) B[i] = A[I[i]];\n  return B;\n}\n\ntemplate <typename T, typename...\
    \ Vectors>\nvoid concat(vc<T> &first, const Vectors &...others) {\n  size_t n\
    \ = first.size() + (others.size() + ... + 0);\n  if (n > first.capacity()) {\n\
    \    first.reserve(max(n, 2 * first.capacity()));\n  }\n  (first.insert(first.end(),\
    \ others.begin(), others.end()), ...);\n}\n\n// i128\ntemplate <class T, enable_if_t<is_same_v<T,\
    \ i128>, int> = 0>\nconstexpr i128 abs(T x) {\n  return x < 0 ? -x : x;\n}\n\n\
    constexpr i128 gcd(i128 a, i128 b) {\n  while (b != 0) {\n    i128 c = a % b;\n\
    \    a = b, b = c;\n  }\n  return abs(a);\n}\n#endif  // MASPY_TEMPLATE_BODY\n\
    #line 1 \"ds/piecewise_constant/piecewise_constant_basic.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/piecewise_constant/piecewise_constant_basic.hpp\n\
    #line 1 \"ds/piecewise_constant/piecewise_constant.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/piecewise_constant/piecewise_constant.hpp\n\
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
    };\n#line 3 \"ds/piecewise_constant/piecewise_constant_basic.hpp\"\n\nnamespace\
    \ SplayTreeNodes {\ntemplate <typename Y>\nstruct Node_Piecewise_Constant_Basic\
    \ {\n  struct S {\n    ll x1, x2;  // y on [x1,x2)\n    Y y;\n    Border_Type\
    \ c1, c2;\n  };\n  using value_type = S;\n  using operator_type = int;\n  using\
    \ Y_type = Y;\n  using np = Node_Piecewise_Constant_Basic*;\n\n  np p, l, r;\n\
    \  bool rev;\n  S x;\n  u32 size;\n  ll& x1() { return x.x1; }\n  ll& x2() { return\
    \ x.x2; }\n  Border_Type& c1() { return x.c1; }\n  Border_Type& c2() { return\
    \ x.c2; }\n  Y& y() { return x.y; }\n\n  int lsize() { return (l ? l->size : 0);\
    \ }\n  int rsize() { return (r ? r->size : 0); }\n\n  static void new_node(np\
    \ n, const S& x) {\n    n->p = n->l = n->r = nullptr;\n    n->x = x, n->size =\
    \ 1, n->rev = 0;\n  }\n\n  void update() { size = 1 + lsize() + rsize(); }\n\n\
    \  void push() {\n    if (rev) {\n      if (l) {\n        l->rev ^= 1, swap(l->l,\
    \ l->r);\n      }\n      if (r) {\n        r->rev ^= 1, swap(r->l, r->r);\n  \
    \    }\n      rev = 0;\n    }\n  }\n\n  // update, push \u4EE5\u5916\u3067\u547C\
    \u3070\u308C\u308B\u3082\u306E\u306F\u3001splay \u5F8C\u3067\u3042\u308B\u3053\
    \u3068\u304C\u60F3\u5B9A\u3055\u308C\u3066\u3044\u308B\u3002\n  // \u3057\u305F\
    \u304C\u3063\u3066\u305D\u306E\u6642\u70B9\u3067 update, push \u6E08\u3067\u3042\
    \u308B\u3053\u3068\u3092\u4EEE\u5B9A\u3057\u3066\u3088\u3044\u3002\n  S get()\
    \ { return x; }\n  void set(const S& xx) {\n    x = xx;\n    update();\n  }\n\
    \  void reverse() {\n    swap(l, r);\n    rev ^= 1;\n  }\n};\ntemplate <typename\
    \ Y>\nusing Piecewise_Constant_Basic =\n    Piecewise_Constant<Node_Piecewise_Constant_Basic<Y>>;\n\
    }  // namespace SplayTreeNodes\n\nusing SplayTreeNodes::Piecewise_Constant_Basic;\n\
    #line 3 \"test/5_ai_generated_test/piecewise_constant_sliding_extrema.test.cpp\"\
    \n\n// \u6709\u9650\u306E\u534A\u958B\u533A\u9593\u4E0A\u3067 slide_min/slide_max\
    \ \u5F8C\u306E\u5168\u533A\u9593\u3068 get \u3092\u7167\u5408\u3059\u308B\u3002\
    \n// \u5358\u4F4D\u533A\u9593\u3054\u3068\u306E\u7D20\u6734\u306A\u914D\u5217\u3092\
    \u8D70\u67FB\u3057\u3001\u9589\u3058\u305F\u7A93 [x+a,x+b] \u306E\u6700\u5927\u30FB\
    \u6700\u5C0F\u3092\u6C42\u3081\u308B\u3002\n// \u7A93\u5168\u4F53\u304C\u5143\u306E\
    \u5B9A\u7FA9\u57DF\u306B\u542B\u307E\u308C\u308B x \u3060\u3051\u3092\u6B8B\u3059\
    \u3002\u6574\u6570\u5883\u754C\u306A\u306E\u3067\u5358\u4F4D\u533A\u9593\u306E\
    \u5024\u3067\u5341\u5206\u3002\n// \u9577\u30551\u301C6\u306E3\u5024\u5168\u5217\
    \u30FB\u5E450\u301CN-1\u3067\u3001\u7AEF\u3084\u5185\u90E8\u306E\u5C71\u8C37\u304C\
    \u6D88\u3048\u308B\u3068\u304D\u3092\u542B\u3081\u308B\u3002\nnamespace {\nusing\
    \ Node = SplayTreeNodes::Node_Piecewise_Constant_Basic<int>;\nusing PC = Piecewise_Constant_Basic<int>;\n\
    int states = 0, points = 0, scenario = 0;\n\nvoid require(bool ok, const char*\
    \ which, ll x, ll got, ll expected) {\n  if (ok) return;\n  cerr << \"scenario=\"\
    \ << scenario << \" state=\" << states << ' ' << which\n       << \" x=\" << x\
    \ << \" got=\" << got << \" expected=\" << expected << '\\n';\n  abort();\n}\n\
    \nvoid check(PC& f, ll left, const vc<int>& want) {\n  ++states;\n  ll right =\
    \ left + len(want), cursor = left;\n  for (auto [l, r, v] : f.get_all()) {\n \
    \   require(l == cursor, \"interval start\", l, l, cursor);\n    require(l < r\
    \ && r <= right, \"interval end\", l, r, right);\n    for (ll x = l; x < r; ++x)\
    \ require(v == want[x-left], \"interval value\", x, v, want[x-left]);\n    cursor\
    \ = r;\n  }\n  require(cursor == right, \"domain end\", cursor, cursor, right);\n\
    \  for (ll x = right; x-- > left;) {\n    int got = f.get(x);\n    require(got\
    \ == want[x-left], \"point value\", x, got, want[x-left]);\n    ++points;\n  }\n\
    }\n\nvoid slide(PC& f, ll& left, vc<int>& v, int a, int b, bool mx) {\n  vc<int>\
    \ next;\n  for (int i = 0; i+b-a < len(v); ++i) {\n    int y = v[i];\n    for\
    \ (int j = 1; j <= b-a; ++j) y = mx ? max(y, v[i+j]) : min(y, v[i+j]);\n    next.push_back(y);\n\
    \  }\n  if (mx) f.slide_max(a,b);\n  else f.slide_min(a,b);\n  left -= a;\n  v.swap(next);\n\
    \  check(f,left,v);\n}\n\nvoid test(SplayTree<Node>& st, const vc<int>& initial,\
    \ int w, bool mx) {\n  ++scenario;\n  ll left = -8;\n  vc<int> v = initial;\n\
    \  PC f(st, len(v), [&](int i) { return tuple<ll,ll,int>{left+i,left+i+1,v[i]};\
    \ });\n  check(f,left,v);\n  slide(f,left,v, -2, w-2, mx);\n  f.shift(11);\n \
    \ left += 11;\n  slide(f,left,v, 3, 3 + (len(v)-1)/2, !mx);\n}\n}  // namespace\n\
    \nint main() {\n  SplayTree<Node> st;\n  for (int n = 1, limit = 3; n <= 6; ++n,\
    \ limit *= 3) {\n    for (int code = 0; code < limit; ++code) {\n      vc<int>\
    \ v(n);\n      int x = code;\n      for (int& y : v) y = x % 3 - 1, x /= 3;\n\
    \      for (int w = 0; w < n; ++w) {\n        test(st,v,w,false);\n        test(st,v,w,true);\n\
    \      }\n    }\n  }\n  cout << \"sliding extrema: \" << scenario << \" scenarios,\
    \ \" << states\n       << \" states, \" << points << \" point checks passed\\\
    n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"ds/piecewise_constant/piecewise_constant_basic.hpp\"\
    \n\n// \u6709\u9650\u306E\u534A\u958B\u533A\u9593\u4E0A\u3067 slide_min/slide_max\
    \ \u5F8C\u306E\u5168\u533A\u9593\u3068 get \u3092\u7167\u5408\u3059\u308B\u3002\
    \n// \u5358\u4F4D\u533A\u9593\u3054\u3068\u306E\u7D20\u6734\u306A\u914D\u5217\u3092\
    \u8D70\u67FB\u3057\u3001\u9589\u3058\u305F\u7A93 [x+a,x+b] \u306E\u6700\u5927\u30FB\
    \u6700\u5C0F\u3092\u6C42\u3081\u308B\u3002\n// \u7A93\u5168\u4F53\u304C\u5143\u306E\
    \u5B9A\u7FA9\u57DF\u306B\u542B\u307E\u308C\u308B x \u3060\u3051\u3092\u6B8B\u3059\
    \u3002\u6574\u6570\u5883\u754C\u306A\u306E\u3067\u5358\u4F4D\u533A\u9593\u306E\
    \u5024\u3067\u5341\u5206\u3002\n// \u9577\u30551\u301C6\u306E3\u5024\u5168\u5217\
    \u30FB\u5E450\u301CN-1\u3067\u3001\u7AEF\u3084\u5185\u90E8\u306E\u5C71\u8C37\u304C\
    \u6D88\u3048\u308B\u3068\u304D\u3092\u542B\u3081\u308B\u3002\nnamespace {\nusing\
    \ Node = SplayTreeNodes::Node_Piecewise_Constant_Basic<int>;\nusing PC = Piecewise_Constant_Basic<int>;\n\
    int states = 0, points = 0, scenario = 0;\n\nvoid require(bool ok, const char*\
    \ which, ll x, ll got, ll expected) {\n  if (ok) return;\n  cerr << \"scenario=\"\
    \ << scenario << \" state=\" << states << ' ' << which\n       << \" x=\" << x\
    \ << \" got=\" << got << \" expected=\" << expected << '\\n';\n  abort();\n}\n\
    \nvoid check(PC& f, ll left, const vc<int>& want) {\n  ++states;\n  ll right =\
    \ left + len(want), cursor = left;\n  for (auto [l, r, v] : f.get_all()) {\n \
    \   require(l == cursor, \"interval start\", l, l, cursor);\n    require(l < r\
    \ && r <= right, \"interval end\", l, r, right);\n    for (ll x = l; x < r; ++x)\
    \ require(v == want[x-left], \"interval value\", x, v, want[x-left]);\n    cursor\
    \ = r;\n  }\n  require(cursor == right, \"domain end\", cursor, cursor, right);\n\
    \  for (ll x = right; x-- > left;) {\n    int got = f.get(x);\n    require(got\
    \ == want[x-left], \"point value\", x, got, want[x-left]);\n    ++points;\n  }\n\
    }\n\nvoid slide(PC& f, ll& left, vc<int>& v, int a, int b, bool mx) {\n  vc<int>\
    \ next;\n  for (int i = 0; i+b-a < len(v); ++i) {\n    int y = v[i];\n    for\
    \ (int j = 1; j <= b-a; ++j) y = mx ? max(y, v[i+j]) : min(y, v[i+j]);\n    next.push_back(y);\n\
    \  }\n  if (mx) f.slide_max(a,b);\n  else f.slide_min(a,b);\n  left -= a;\n  v.swap(next);\n\
    \  check(f,left,v);\n}\n\nvoid test(SplayTree<Node>& st, const vc<int>& initial,\
    \ int w, bool mx) {\n  ++scenario;\n  ll left = -8;\n  vc<int> v = initial;\n\
    \  PC f(st, len(v), [&](int i) { return tuple<ll,ll,int>{left+i,left+i+1,v[i]};\
    \ });\n  check(f,left,v);\n  slide(f,left,v, -2, w-2, mx);\n  f.shift(11);\n \
    \ left += 11;\n  slide(f,left,v, 3, 3 + (len(v)-1)/2, !mx);\n}\n}  // namespace\n\
    \nint main() {\n  SplayTree<Node> st;\n  for (int n = 1, limit = 3; n <= 6; ++n,\
    \ limit *= 3) {\n    for (int code = 0; code < limit; ++code) {\n      vc<int>\
    \ v(n);\n      int x = code;\n      for (int& y : v) y = x % 3 - 1, x /= 3;\n\
    \      for (int w = 0; w < n; ++w) {\n        test(st,v,w,false);\n        test(st,v,w,true);\n\
    \      }\n    }\n  }\n  cout << \"sliding extrema: \" << scenario << \" scenarios,\
    \ \" << states\n       << \" states, \" << points << \" point checks passed\\\
    n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - ds/piecewise_constant/piecewise_constant_basic.hpp
  - ds/piecewise_constant/piecewise_constant.hpp
  - ds/splaytree/splaytree.hpp
  - ds/node_pool.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/piecewise_constant_sliding_extrema.test.cpp
  requiredBy: []
  timestamp: '2026-12-25 19:46:44+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/piecewise_constant_sliding_extrema.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/piecewise_constant_sliding_extrema.test.cpp
- /verify/test/5_ai_generated_test/piecewise_constant_sliding_extrema.test.cpp.html
title: test/5_ai_generated_test/piecewise_constant_sliding_extrema.test.cpp
---
