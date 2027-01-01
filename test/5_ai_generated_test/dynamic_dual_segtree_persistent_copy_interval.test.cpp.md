---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/node_pool.hpp
    title: ds/node_pool.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/dynamic_dual_segtree.hpp
    title: ds/segtree/dynamic_dual_segtree.hpp
  - icon: ':heavy_check_mark:'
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
    \n#if defined(__GNUC__)\n#pragma GCC optimize(\"Ofast,unroll-loops\")\n#if !defined(MASPY_NON_AVX2)\
    \ && !defined(__MINGW32__)\n#pragma GCC target(\"avx2,popcnt\")\n#endif\n#endif\n\
    \n#include <bits/stdc++.h>\n#include <cassert>\n\nusing namespace std;\n\nusing\
    \ ll = long long;\nusing u8 = uint8_t;\nusing u16 = uint16_t;\nusing u32 = uint32_t;\n\
    using u64 = uint64_t;\nusing i128 = __int128;\nusing u128 = unsigned __int128;\n\
    using f128 = __float128;\n\ntemplate <class>\nconstexpr bool dependent_false =\
    \ false;\n\ntemplate <class T>\nconstexpr T infty = [] {\n  static_assert(dependent_false<T>,\
    \ \"infty<T> is not defined\");\n  return T{};\n}();\ntemplate <>\nconstexpr int\
    \ infty<int> = 1'010'000'000;\ntemplate <>\nconstexpr ll infty<ll> = 4'040'000'000'000'000'000;\n\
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
    #line 1 \"ds/segtree/dynamic_dual_segtree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/dynamic_dual_segtree.hpp\n\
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
    \ r, i, x);\n  }\n};\n#line 3 \"test/5_ai_generated_test/dynamic_dual_segtree_persistent_copy_interval.test.cpp\"\
    \n\n// \u6C38\u7D9A\u53CC\u5BFE\u30BB\u30B0\u6728\u306E copy_interval \u306F\u3001\
    \u30B3\u30D4\u30FC\u5143\u306E\u5404\u70B9\u306B\u4F5C\u7528\u3092\u5F8C\u7F6E\
    \u3057\u3066\u4E0A\u66F8\u304D\u3059\u308B\u3002\n// \u5C0F\u3055\u306A\u914D\u5217\
    \u3092\u7248\u3054\u3068\u306B\u4FDD\u6301\u3057\u3001\u6728\u3068\u306F\u72EC\
    \u7ACB\u306B\u5404\u70B9\u306E\u7F6E\u63DB\u3092\u66F4\u65B0\u3059\u308B\u3002\
    \n// S3 \u306E\u975E\u53EF\u63DB\u6027\u3067\u5408\u6210\u9806\u5E8F\u3092\u533A\
    \u5225\u3057\u3001\u90E8\u5206\u30B3\u30D4\u30FC\u6642\u306E\u7956\u5148\u4F5C\
    \u7528\u3068\u65E7\u7248\u306E\u4FDD\u6301\u3082\u8ABF\u3079\u308B\u3002\nusing\
    \ Perm = array<int, 3>;\n\nstruct Monoid_S3_Copy_Test {\n  using value_type =\
    \ Perm;\n  static constexpr bool commute = false;\n  static Perm id() { return\
    \ {0, 1, 2}; }\n  static Perm op(const Perm& a, const Perm& b) {\n    return {b[a[0]],\
    \ b[a[1]], b[a[2]]};\n  }\n};\n\nusing Tree = Dynamic_Dual_SegTree<Monoid_S3_Copy_Test,\
    \ true>;\nconstexpr Perm I{0, 1, 2}, A{1, 0, 2}, B{0, 2, 1};\nconstexpr Perm C{1,\
    \ 2, 0}, D{2, 0, 1}, E{2, 1, 0};\nconstexpr array<Perm, 6> actions{I, A, B, C,\
    \ D, E};\nlong long checked_points = 0;\n\nvoid check(Tree& tr, Tree::np root,\
    \ const vector<Perm>& want, int trial, int version) {\n  const auto all = tr.get_all(root);\n\
    \  assert(all.size() == want.size());\n  for (int i = 0; i < int(want.size());\
    \ ++i) {\n    const ll x = tr.L0 + i;\n    const auto point = tr.get(root, x);\n\
    \    if (point != want[i] || all[i] != want[i]) {\n      const auto key = [](Perm\
    \ p) { return 100 * p[0] + 10 * p[1] + p[2]; };\n      cerr << \"trial=\" << trial\
    \ << \" version=\" << version << \" x=\" << x\n           << \" expected=\" <<\
    \ key(want[i]) << \" get=\" << key(point)\n           << \" get_all=\" << key(all[i])\
    \ << '\\n';\n      abort();\n    }\n    ++checked_points;\n  }\n}\n\nvoid fixed_cases()\
    \ {\n  Tree tr(-2, 3);\n  const auto v0 = tr.new_root();\n  const auto v1 = tr.apply(v0,\
    \ -2, 3, A);\n  const auto v2 = tr.copy_interval(v1, v1, -1, 2, B);\n  const auto\
    \ v3 = tr.apply(v0, -2, 3, B);\n  const auto v4 = tr.apply(v3, -2, 0, A);\n  const\
    \ auto v5 = tr.copy_interval(v2, v4, -2, 1, C);\n  const auto v6 = tr.copy_interval(v5,\
    \ v0, 1, 3, B);\n  const auto v7 = tr.copy_interval(v6, v6, 3, 3, A);\n  const\
    \ array<Tree::np, 8> roots{v0, v1, v2, v3, v4, v5, v6, v7};\n  const vector<vector<Perm>>\
    \ expected{\n      {I, I, I, I, I}, {A, A, A, A, A}, {A, D, D, D, A}, {B, B, B,\
    \ B, B},\n      {C, C, B, B, B}, {D, D, A, D, A}, {D, D, A, B, B}, {D, D, A, B,\
    \ B}};\n  for (int j = 0; j < 8; ++j) check(tr, roots[j], expected[j], -1, j);\n\
    \n  Tree order(0, 2);\n  auto dest = order.new_root();\n  auto source = order.apply(order.new_root(),\
    \ 0, 2, A);\n  auto result = order.copy_interval(dest, source, 0, 2, B);\n  check(order,\
    \ result, {D, D}, -2, 2);\n  check(order, dest, {I, I}, -2, 0);\n  check(order,\
    \ source, {A, A}, -2, 1);\n}\n\nint main() {\n  fixed_cases();\n  mt19937 rng(20261216);\n\
    \  for (int trial = 0; trial < 300; ++trial) {\n    const int n = 1 + rng() %\
    \ 12;\n    const ll lo = int(rng() % 21) - 10;\n    Tree tr(lo, lo + n);\n   \
    \ vector<Tree::np> roots{tr.new_root()};\n    vector<vector<Perm>> oracle(1, vector<Perm>(n,\
    \ I));\n    for (int j = 1; j <= 32; ++j) {\n      int dst = rng() % j;\n    \
    \  int src = (rng() % 3 == 0) ? dst : int(rng() % j);\n      int l = rng() % (n\
    \ + 1), r = rng() % (n + 1);\n      if (l > r) swap(l, r);\n      const auto x\
    \ = actions[rng() % actions.size()];\n      const bool copy = (rng() % 3 != 0);\n\
    \      auto want = oracle[dst];\n      for (int i = l; i < r; ++i) {\n       \
    \ const auto before = oracle[copy ? src : dst][i];\n        for (int k = 0; k\
    \ != 3; ++k) want[i][k] = x[before[k]];\n      }\n      roots.push_back(copy ?\
    \ tr.copy_interval(roots[dst], roots[src], lo + l, lo + r, x)\n              \
    \             : tr.apply(roots[dst], lo + l, lo + r, x));\n      oracle.push_back(want);\n\
    \      check(tr, roots.back(), want, trial, j);\n    }\n    for (int j = 0; j\
    \ <= 32; ++j) check(tr, roots[j], oracle[j], trial, j);\n  }\n  cerr << \"checked\
    \ \" << checked_points << \" point/get_all pairs\\n\";\n  return 0;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"ds/segtree/dynamic_dual_segtree.hpp\"\
    \n\n// \u6C38\u7D9A\u53CC\u5BFE\u30BB\u30B0\u6728\u306E copy_interval \u306F\u3001\
    \u30B3\u30D4\u30FC\u5143\u306E\u5404\u70B9\u306B\u4F5C\u7528\u3092\u5F8C\u7F6E\
    \u3057\u3066\u4E0A\u66F8\u304D\u3059\u308B\u3002\n// \u5C0F\u3055\u306A\u914D\u5217\
    \u3092\u7248\u3054\u3068\u306B\u4FDD\u6301\u3057\u3001\u6728\u3068\u306F\u72EC\
    \u7ACB\u306B\u5404\u70B9\u306E\u7F6E\u63DB\u3092\u66F4\u65B0\u3059\u308B\u3002\
    \n// S3 \u306E\u975E\u53EF\u63DB\u6027\u3067\u5408\u6210\u9806\u5E8F\u3092\u533A\
    \u5225\u3057\u3001\u90E8\u5206\u30B3\u30D4\u30FC\u6642\u306E\u7956\u5148\u4F5C\
    \u7528\u3068\u65E7\u7248\u306E\u4FDD\u6301\u3082\u8ABF\u3079\u308B\u3002\nusing\
    \ Perm = array<int, 3>;\n\nstruct Monoid_S3_Copy_Test {\n  using value_type =\
    \ Perm;\n  static constexpr bool commute = false;\n  static Perm id() { return\
    \ {0, 1, 2}; }\n  static Perm op(const Perm& a, const Perm& b) {\n    return {b[a[0]],\
    \ b[a[1]], b[a[2]]};\n  }\n};\n\nusing Tree = Dynamic_Dual_SegTree<Monoid_S3_Copy_Test,\
    \ true>;\nconstexpr Perm I{0, 1, 2}, A{1, 0, 2}, B{0, 2, 1};\nconstexpr Perm C{1,\
    \ 2, 0}, D{2, 0, 1}, E{2, 1, 0};\nconstexpr array<Perm, 6> actions{I, A, B, C,\
    \ D, E};\nlong long checked_points = 0;\n\nvoid check(Tree& tr, Tree::np root,\
    \ const vector<Perm>& want, int trial, int version) {\n  const auto all = tr.get_all(root);\n\
    \  assert(all.size() == want.size());\n  for (int i = 0; i < int(want.size());\
    \ ++i) {\n    const ll x = tr.L0 + i;\n    const auto point = tr.get(root, x);\n\
    \    if (point != want[i] || all[i] != want[i]) {\n      const auto key = [](Perm\
    \ p) { return 100 * p[0] + 10 * p[1] + p[2]; };\n      cerr << \"trial=\" << trial\
    \ << \" version=\" << version << \" x=\" << x\n           << \" expected=\" <<\
    \ key(want[i]) << \" get=\" << key(point)\n           << \" get_all=\" << key(all[i])\
    \ << '\\n';\n      abort();\n    }\n    ++checked_points;\n  }\n}\n\nvoid fixed_cases()\
    \ {\n  Tree tr(-2, 3);\n  const auto v0 = tr.new_root();\n  const auto v1 = tr.apply(v0,\
    \ -2, 3, A);\n  const auto v2 = tr.copy_interval(v1, v1, -1, 2, B);\n  const auto\
    \ v3 = tr.apply(v0, -2, 3, B);\n  const auto v4 = tr.apply(v3, -2, 0, A);\n  const\
    \ auto v5 = tr.copy_interval(v2, v4, -2, 1, C);\n  const auto v6 = tr.copy_interval(v5,\
    \ v0, 1, 3, B);\n  const auto v7 = tr.copy_interval(v6, v6, 3, 3, A);\n  const\
    \ array<Tree::np, 8> roots{v0, v1, v2, v3, v4, v5, v6, v7};\n  const vector<vector<Perm>>\
    \ expected{\n      {I, I, I, I, I}, {A, A, A, A, A}, {A, D, D, D, A}, {B, B, B,\
    \ B, B},\n      {C, C, B, B, B}, {D, D, A, D, A}, {D, D, A, B, B}, {D, D, A, B,\
    \ B}};\n  for (int j = 0; j < 8; ++j) check(tr, roots[j], expected[j], -1, j);\n\
    \n  Tree order(0, 2);\n  auto dest = order.new_root();\n  auto source = order.apply(order.new_root(),\
    \ 0, 2, A);\n  auto result = order.copy_interval(dest, source, 0, 2, B);\n  check(order,\
    \ result, {D, D}, -2, 2);\n  check(order, dest, {I, I}, -2, 0);\n  check(order,\
    \ source, {A, A}, -2, 1);\n}\n\nint main() {\n  fixed_cases();\n  mt19937 rng(20261216);\n\
    \  for (int trial = 0; trial < 300; ++trial) {\n    const int n = 1 + rng() %\
    \ 12;\n    const ll lo = int(rng() % 21) - 10;\n    Tree tr(lo, lo + n);\n   \
    \ vector<Tree::np> roots{tr.new_root()};\n    vector<vector<Perm>> oracle(1, vector<Perm>(n,\
    \ I));\n    for (int j = 1; j <= 32; ++j) {\n      int dst = rng() % j;\n    \
    \  int src = (rng() % 3 == 0) ? dst : int(rng() % j);\n      int l = rng() % (n\
    \ + 1), r = rng() % (n + 1);\n      if (l > r) swap(l, r);\n      const auto x\
    \ = actions[rng() % actions.size()];\n      const bool copy = (rng() % 3 != 0);\n\
    \      auto want = oracle[dst];\n      for (int i = l; i < r; ++i) {\n       \
    \ const auto before = oracle[copy ? src : dst][i];\n        for (int k = 0; k\
    \ != 3; ++k) want[i][k] = x[before[k]];\n      }\n      roots.push_back(copy ?\
    \ tr.copy_interval(roots[dst], roots[src], lo + l, lo + r, x)\n              \
    \             : tr.apply(roots[dst], lo + l, lo + r, x));\n      oracle.push_back(want);\n\
    \      check(tr, roots.back(), want, trial, j);\n    }\n    for (int j = 0; j\
    \ <= 32; ++j) check(tr, roots[j], oracle[j], trial, j);\n  }\n  cerr << \"checked\
    \ \" << checked_points << \" point/get_all pairs\\n\";\n  return 0;\n}\n"
  dependsOn:
  - my_template.hpp
  - ds/segtree/dynamic_dual_segtree.hpp
  - ds/node_pool.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/dynamic_dual_segtree_persistent_copy_interval.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/dynamic_dual_segtree_persistent_copy_interval.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/dynamic_dual_segtree_persistent_copy_interval.test.cpp
- /verify/test/5_ai_generated_test/dynamic_dual_segtree_persistent_copy_interval.test.cpp.html
title: test/5_ai_generated_test/dynamic_dual_segtree_persistent_copy_interval.test.cpp
---
