---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/acted_monoid/sum_affine.hpp
    title: alg/acted_monoid/sum_affine.hpp
  - icon: ':heavy_check_mark:'
    path: alg/monoid/add.hpp
    title: alg/monoid/add.hpp
  - icon: ':heavy_check_mark:'
    path: alg/monoid/affine.hpp
    title: alg/monoid/affine.hpp
  - icon: ':question:'
    path: ds/node_pool.hpp
    title: ds/node_pool.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/dynamic_lazy_segtree_sparse.hpp
    title: ds/segtree/dynamic_lazy_segtree_sparse.hpp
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
    #line 1 \"alg/acted_monoid/sum_affine.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/acted_monoid/sum_affine.hpp\n\
    #line 1 \"alg/monoid/add.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/add.hpp\n\
    \ntemplate <typename E>\nstruct Monoid_Add {\n  using X = E;\n  using value_type\
    \ = X;\n  static constexpr X op(const X &x, const X &y) noexcept { return x +\
    \ y; }\n  static constexpr X inverse(const X &x) noexcept { return -x; }\n  static\
    \ constexpr X power(const X &x, ll n) noexcept { return X(n) * x; }\n  static\
    \ constexpr X id() { return X(0); }\n  static constexpr bool commute = true;\n\
    };\n#line 1 \"alg/monoid/affine.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/affine.hpp\n\
    \n// op(F, G) = comp(G,F), F \u306E\u3042\u3068\u3067 G\ntemplate <typename K>\n\
    struct Monoid_Affine {\n  using F = pair<K, K>;\n  using value_type = F;\n  using\
    \ X = value_type;\n  static constexpr F op(const F &x, const F &y) noexcept {\n\
    \    return F({x.first * y.first, x.second * y.first + y.second});\n  }\n  static\
    \ constexpr F inverse(const F &x) {\n    auto [a, b] = x;\n    a = K(1) / a;\n\
    \    return {a, a * (-b)};\n  }\n  static constexpr K eval(const F &f, K x) noexcept\
    \ {\n    return f.first * x + f.second;\n  }\n  static constexpr F id() { return\
    \ {K(1), K(0)}; }\n  static constexpr bool commute = false;\n};\n#line 4 \"alg/acted_monoid/sum_affine.hpp\"\
    \n\ntemplate <typename E>\nstruct ActedMonoid_Sum_Affine {\n  using Monoid_X =\
    \ Monoid_Add<E>;\n  using Monoid_A = Monoid_Affine<E>;\n  using X = typename Monoid_X::value_type;\n\
    \  using A = typename Monoid_A::value_type;\n  static constexpr X act(const X\
    \ &x, const A &a, const ll &size) {\n    return x * a.fi + E(size) * a.se;\n \
    \ }\n};\n#line 1 \"ds/segtree/dynamic_lazy_segtree_sparse.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/dynamic_lazy_segtree_sparse.hpp\n\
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
    ds/segtree/dynamic_lazy_segtree_sparse.hpp\"\n\ntemplate <typename AM>\nstruct\
    \ Dynamic_Lazy_SegTree_Sparse_Default_Prod {\n  using MX = typename AM::Monoid_X;\n\
    \  using X = typename AM::X;\n  X operator()(ll, ll) const { return MX::id();\
    \ }\n};\n\n// \u533A\u9593\u306E\u5DE6\u7AEF\u3092\u30AD\u30FC\u3068\u3057\u3066\
    \u3001Dynamic_SegTree_Sparse \u3068\u540C\u69D8\u306B\u633F\u5165\u3059\u308B\n\
    // PERSISTENT=false \u3068\u3057\u3066\n// set, multiply, apply: \u9AD8\u3005\
    \ 2 \u30CE\u30FC\u30C9\n// prod, max_right, min_left: \u30CE\u30FC\u30C9\u3092\
    \u8FFD\u52A0\u3057\u306A\u3044\ntemplate <typename ActedMonoid, bool PERSISTENT,\n\
    \    typename DefaultProd =\n        Dynamic_Lazy_SegTree_Sparse_Default_Prod<ActedMonoid>>\n\
    struct Dynamic_Lazy_SegTree_Sparse {\n  using AM = ActedMonoid;\n  using MX =\
    \ typename AM::Monoid_X;\n  using MA = typename AM::Monoid_A;\n  using X = typename\
    \ AM::X;\n  using A = typename AM::A;\n  using F = DefaultProd;\n  // \u81EA\u8EAB\
    \u306E\u533A\u9593\u3068\u305D\u306E\u533A\u9593\u7A4D\u3001\u7D2F\u7A4D\u4F5C\
    \u7528\n  struct Piece {\n    ll l, r;\n    X x;\n    A own;\n  };\n  struct Node\
    \ {\n    Node *l, *r;\n    Piece d;\n    ll lo, hi;  // \u90E8\u5206\u6728\u5168\
    \u4F53\u306E\u5EA7\u6A19\u7BC4\u56F2\n    X x;        // \u90E8\u5206\u6728\u5168\
    \u4F53\u306E\u533A\u9593\u7A4D\n    A lazy;     // \u5B50\u3078\u306E\u672A\u4F1D\
    \u64AD\u306E\u4F5C\u7528\n  };\n  using np = Node *;\n  F default_prod;\n  Node_Pool<Node>\
    \ pool;\n  const ll L0, R0;\n\n  Dynamic_Lazy_SegTree_Sparse(ll L0, ll R0, F default_prod\
    \ = F{})\n      : default_prod(std::move(default_prod)), L0(L0), R0(R0) {\n  \
    \  assert(-infty<ll> <= L0 && L0 <= R0 && R0 <= infty<ll>);\n  }\n\n  np new_root()\
    \ { return L0 == R0 ? nullptr : make(piece(L0, R0, MA::id())); }\n  np new_node()\
    \ { return new_root(); }\n  np new_node(const vc<X> &dat) {\n    assert(L0 ==\
    \ 0 && R0 == ll(dat.size()));\n    auto dfs = [&](auto &dfs, ll l, ll r, ll a,\
    \ ll b) -> np {\n      if (a == b) return nullptr;\n      ll m = l + (r - l) /\
    \ 2;\n      ll k = min(max(m, a), b - 1);\n      np c = make(Piece{k, k + 1, dat[k],\
    \ MA::id()});\n      c->l = dfs(dfs, l, m, a, k);\n      c->r = dfs(dfs, m, r,\
    \ k + 1, b);\n      pull(c);\n      return c;\n    };\n    return dfs(dfs, L0,\
    \ R0, L0, R0);\n  }\n  void reset() { pool.reset(); }\n\n  X prod(np root, ll\
    \ l, ll r) {\n    assert(L0 <= l && l <= r && r <= R0);\n    X x = MX::id();\n\
    \    if (root && l < r) prod_rec(root, l, r, MA::id(), x);\n    return x;\n  }\n\
    \  X prod_all(np root) { return root ? root->x : MX::id(); }\n  X get(np root,\
    \ ll i) { return prod(root, i, i + 1); }\n\n  np apply(np root, ll l, ll r, const\
    \ A &a) {\n    assert(L0 <= l && l <= r && r <= R0);\n    if (l == r) return root;\n\
    \    assert(root);\n    root = ensure(root, L0, R0, l);\n    root = ensure(root,\
    \ L0, R0, r);\n    root = clone(root);\n    apply_rec(root, l, r, a);\n    return\
    \ root;\n  }\n  np set(np root, ll i, const X &x) {\n    assert(root && L0 <=\
    \ i && i < R0);\n    root = ensure(root, L0, R0, i);\n    root = ensure(root,\
    \ L0, R0, i + 1);\n    root = clone(root);\n    point_rec<false>(root, i, x);\n\
    \    return root;\n  }\n  np multiply(np root, ll i, const X &x) {\n    assert(root\
    \ && L0 <= i && i < R0);\n    root = ensure(root, L0, R0, i);\n    root = ensure(root,\
    \ L0, R0, i + 1);\n    root = clone(root);\n    point_rec<true>(root, i, x);\n\
    \    return root;\n  }\n\n  template <typename F>\n  ll max_right(np root, F check,\
    \ ll L) {\n    assert(L0 <= L && L <= R0 && check(MX::id()));\n    X x = MX::id();\n\
    \    return max_right_rec(root, check, L, MA::id(), x);\n  }\n  template <typename\
    \ F>\n  ll min_left(np root, F check, ll R) {\n    assert(L0 <= R && R <= R0 &&\
    \ check(MX::id()));\n    X x = MX::id();\n    return min_left_rec(root, check,\
    \ R, MA::id(), x);\n  }\n\n private:\n  np clone(np c) {\n    if constexpr (PERSISTENT)\
    \ {\n      if (c) return pool.clone(c);\n    }\n    return c;\n  }\n  Piece piece(ll\
    \ l, ll r, const A &a) {\n    return {l, r, AM::act(default_prod(l, r), a, r -\
    \ l), a};\n  }\n  np make(const Piece &d) {\n    np c = pool.create();\n    c->l\
    \ = c->r = nullptr;\n    c->d = d;\n    c->lo = d.l, c->hi = d.r;\n    c->x =\
    \ d.x, c->lazy = MA::id();\n    return c;\n  }\n  void tag_own(np c, const A &a)\
    \ {\n    Piece &d = c->d;\n    d.x = AM::act(d.x, a, d.r - d.l);\n    d.own =\
    \ MA::op(d.own, a);\n  }\n  void tag(np c, const A &a) {\n    c->x = AM::act(c->x,\
    \ a, c->hi - c->lo);\n    tag_own(c, a);\n    c->lazy = MA::op(c->lazy, a);\n\
    \  }\n  bool push(np c) {\n    if (c->lazy == MA::id()) return false;\n    if\
    \ (c->l) {\n      c->l = clone(c->l);\n      tag(c->l, c->lazy);\n    }\n    if\
    \ (c->r) {\n      c->r = clone(c->r);\n      tag(c->r, c->lazy);\n    }\n    c->lazy\
    \ = MA::id();\n    return true;\n  }\n  void pull(np c) {\n    c->lo = c->l ?\
    \ c->l->lo : c->d.l;\n    c->hi = c->r ? c->r->hi : c->d.r;\n    c->x = c->d.x;\n\
    \    if (c->l) c->x = MX::op(c->l->x, c->x);\n    if (c->r) c->x = MX::op(c->x,\
    \ c->r->x);\n  }\n  // \u533A\u9593\u306E\u5DE6\u7AEF\u3092\u30AD\u30FC\u3068\u3057\
    \u3066\u633F\u5165\u3059\u308B\uFF08Dynamic_SegTree_Sparse \u3068\u540C\u69D8\uFF09\
    \n  np insert(np c, ll l, ll r, Piece d, bool owned) {\n    if (!c) return make(d);\n\
    \    if (!owned) c = clone(c);\n    bool pushed = push(c);\n    insert_here(c,\
    \ l, r, std::move(d), pushed);\n    pull(c);\n    return c;\n  }\n  void insert_here(np\
    \ c, ll l, ll r, Piece d, bool pushed) {\n    ll m = l + (r - l) / 2;\n    assert(l\
    \ <= d.l && d.l < r && d.l != c->d.l);\n    if (d.l < m) {\n      if (c->d.l <\
    \ d.l) swap(c->d, d);\n      c->l = insert(c->l, l, m, std::move(d), pushed);\n\
    \    } else {\n      if (d.l < c->d.l) swap(c->d, d);\n      c->r = insert(c->r,\
    \ m, r, std::move(d), pushed);\n    }\n  }\n  Piece split_own(np c, ll k) {\n\
    \    assert(c->d.l < k && k < c->d.r);\n    Piece d = piece(k, c->d.r, c->d.own);\n\
    \    c->d = piece(c->d.l, k, c->d.own);\n    return d;\n  }\n  // k \u3092\u542B\
    \u3080\u533A\u9593\u3092\u5206\u5272\u3057\u3001\u53F3\u5074\u306E\u533A\u9593\
    \u3092 out \u306B\u53D6\u308A\u51FA\u3059\n  // \u53D6\u308A\u51FA\u3057\u305F\
    \u533A\u9593\u306F insert_here \u306B\u3088\u3063\u3066\u623B\u3059\n  np cut(np\
    \ c, ll l, ll r, ll k, optional<Piece> &out, bool owned) {\n    assert(c);\n \
    \   if (k == c->lo || k == c->hi || k == c->d.l || k == c->d.r) return c;\n  \
    \  if (!owned) c = clone(c);\n    bool pushed = push(c);\n    ll m = l + (r -\
    \ l) / 2;\n    if (k < c->d.l)\n      c->l = cut(c->l, l, m, k, out, pushed);\n\
    \    else if (c->d.r < k)\n      c->r = cut(c->r, m, r, k, out, pushed);\n   \
    \ else\n      out = split_own(c, k);\n    pull(c);\n    return c;\n  }\n  // k\
    \ \u3092\u533A\u9593\u306E\u5883\u754C\u306B\u3059\u308B\u3002cut \u3068 insert\
    \ \u306E\u5171\u901A\u3059\u308B\u7D4C\u8DEF\u306F\u4E00\u5EA6\u3060\u3051\u305F\
    \u3069\u308B\n  // \u30AD\u30FC\u306E\u4E8C\u5206\u4F4D\u7F6E\u3068\u3001k \u3092\
    \u542B\u3080\u533A\u9593\u306E\u4F4D\u7F6E\u306F\u4E00\u81F4\u3059\u308B\u3068\
    \u306F\u9650\u3089\u306A\u3044\n  np ensure(np c, ll l, ll r, ll k, bool owned\
    \ = false) {\n    assert(c);\n    if (k == c->lo || k == c->hi || k == c->d.l\
    \ || k == c->d.r) return c;\n    if (!owned) c = clone(c);\n    bool pushed =\
    \ push(c);\n    ll m = l + (r - l) / 2;\n    if (k < c->d.l) {\n      if (k <\
    \ m)\n        c->l = ensure(c->l, l, m, k, pushed);\n      else {\n        optional<Piece>\
    \ d;\n        c->l = cut(c->l, l, m, k, d, pushed);\n        if (d) insert_here(c,\
    \ l, r, std::move(*d), pushed);\n      }\n    } else if (c->d.r < k) {\n     \
    \ if (m <= k)\n        c->r = ensure(c->r, m, r, k, pushed);\n      else {\n \
    \       optional<Piece> d;\n        c->r = cut(c->r, m, r, k, d, pushed);\n  \
    \      if (d) insert_here(c, l, r, std::move(*d), pushed);\n      }\n    } else\
    \ {\n      Piece d = split_own(c, k);\n      insert_here(c, l, r, std::move(d),\
    \ pushed);\n    }\n    pull(c);\n    return c;\n  }\n  void apply_rec(np c, ll\
    \ l, ll r, const A &a) {\n    if (l <= c->lo && c->hi <= r) {\n      tag(c, a);\n\
    \      return;\n    }\n    bool pushed = push(c);\n    if (c->l && l < c->l->hi\
    \ && c->l->lo < r) {\n      if (!pushed) c->l = clone(c->l);\n      apply_rec(c->l,\
    \ l, r, a);\n    }\n    if (l < c->d.r && c->d.l < r) {\n      assert(l <= c->d.l\
    \ && c->d.r <= r);\n      tag_own(c, a);\n    }\n    if (c->r && l < c->r->hi\
    \ && c->r->lo < r) {\n      if (!pushed) c->r = clone(c->r);\n      apply_rec(c->r,\
    \ l, r, a);\n    }\n    pull(c);\n  }\n  template <bool MULTIPLY>\n  void point_rec(np\
    \ c, ll i, const X &x) {\n    bool pushed = push(c);\n    if (i < c->d.l) {\n\
    \      if (!pushed) c->l = clone(c->l);\n      point_rec<MULTIPLY>(c->l, i, x);\n\
    \    } else if (c->d.r <= i) {\n      if (!pushed) c->r = clone(c->r);\n     \
    \ point_rec<MULTIPLY>(c->r, i, x);\n    } else {\n      assert(c->d.l == i &&\
    \ c->d.r == i + 1);\n      if constexpr (MULTIPLY)\n        c->d.x = MX::op(c->d.x,\
    \ x);\n      else\n        c->d.x = x;\n      // \u9577\u3055 1 \u306E\u533A\u9593\
    \u306F\u5206\u5272\u3055\u308C\u306A\u3044\u306E\u3067\u3001own \u306F\u4E0D\u8981\
    \n      c->d.own = MA::id();\n    }\n    pull(c);\n  }\n  X piece_prod(const Piece\
    \ &d, ll l, ll r, const A &a) {\n    if (l == d.l && r == d.r) return AM::act(d.x,\
    \ a, r - l);\n    return AM::act(default_prod(l, r), MA::op(d.own, a), r - l);\n\
    \  }\n  void prod_rec(np c, ll l, ll r, A a, X &x) {\n    if (!c || r <= c->lo\
    \ || c->hi <= l) return;\n    if (l <= c->lo && c->hi <= r) {\n      x = MX::op(x,\
    \ AM::act(c->x, a, c->hi - c->lo));\n      return;\n    }\n    A b = MA::op(c->lazy,\
    \ a);\n    prod_rec(c->l, l, r, b, x);\n    ll L = max(l, c->d.l), R = min(r,\
    \ c->d.r);\n    if (L < R) x = MX::op(x, piece_prod(c->d, L, R, a));\n    prod_rec(c->r,\
    \ l, r, b, x);\n  }\n  template <typename F>\n  ll max_right_rec(np c, const F\
    \ &check, ll l, A a, X &x) {\n    if (!c || c->hi <= l) return R0;\n    if (l\
    \ <= c->lo) {\n      X y = MX::op(x, AM::act(c->x, a, c->hi - c->lo));\n     \
    \ if (check(y)) {\n        x = y;\n        return R0;\n      }\n    }\n    A b\
    \ = MA::op(c->lazy, a);\n    ll k = max_right_rec(c->l, check, l, b, x);\n   \
    \ if (k != R0) return k;\n    if (l < c->d.r) {\n      ll L = max(l, c->d.l),\
    \ R = c->d.r;\n      X y = MX::op(x, piece_prod(c->d, L, R, a));\n      if (!check(y))\
    \ {\n        ll ok = L, ng = R;\n        while (ng - ok > 1) {\n          ll m\
    \ = ok + (ng - ok) / 2;\n          if (check(MX::op(x, piece_prod(c->d, L, m,\
    \ a))))\n            ok = m;\n          else\n            ng = m;\n        }\n\
    \        return ok;\n      }\n      x = y;\n    }\n    return max_right_rec(c->r,\
    \ check, l, b, x);\n  }\n  template <typename F>\n  ll min_left_rec(np c, const\
    \ F &check, ll r, A a, X &x) {\n    if (!c || r <= c->lo) return L0;\n    if (c->hi\
    \ <= r) {\n      X y = MX::op(AM::act(c->x, a, c->hi - c->lo), x);\n      if (check(y))\
    \ {\n        x = y;\n        return L0;\n      }\n    }\n    A b = MA::op(c->lazy,\
    \ a);\n    ll k = min_left_rec(c->r, check, r, b, x);\n    if (k != L0) return\
    \ k;\n    if (c->d.l < r) {\n      ll L = c->d.l, R = min(r, c->d.r);\n      X\
    \ y = MX::op(piece_prod(c->d, L, R, a), x);\n      if (!check(y)) {\n        ll\
    \ ng = L, ok = R;\n        while (ok - ng > 1) {\n          ll m = ng + (ok -\
    \ ng) / 2;\n          if (check(MX::op(piece_prod(c->d, m, R, a), x)))\n     \
    \       ok = m;\n          else\n            ng = m;\n        }\n        return\
    \ ok;\n      }\n      x = y;\n    }\n    return min_left_rec(c->l, check, r, b,\
    \ x);\n  }\n};\n#line 4 \"test/5_ai_generated_test/dynamic_lazy_segtree_sparse_affine_boundary_search.test.cpp\"\
    \n\n// \u758E\u306A\u9045\u5EF6\u30BB\u30B0\u6728\u306E\u5883\u754C\u63A2\u7D22\
    \u3092\u3001\u8CA0\u5EA7\u6A19\u3092\u542B\u30809\u8981\u7D20\u306E\u914D\u5217\
    \u306E\u76F4\u63A5\u8D70\u67FB\u3068\u6BD4\u8F03\u3002\n// \u5EA7\u6A19\u4F9D\u5B58\
    \u306E\u521D\u671F\u5024\u3001\u8CA0\u3067\u306A\u3044\u30A2\u30D5\u30A3\u30F3\
    \u4F5C\u7528\uFF08\u4FC2\u65700\u3092\u542B\u3080\uFF09\u3001\u90E8\u5206\u66F4\
    \u65B0\u3068\n// \u5144\u5F1F\u5206\u5C90\u3092\u4FDD\u6301\u3057\u305F\u307E\u307E\
    \u4E21\u65B9\u5411\u3092\u691C\u7D22\u3002\u8AAD\u307F\u53D6\u308A\u3067\u30CE\
    \u30FC\u30C9\u304C\u5897\u3048\u306A\u3044\u3053\u3068\u3082\u691C\u67FB\u3002\
    \nnamespace {\nconstexpr ll L = -4, R = 5;\nusing V = array<ll, R-L>;\nstruct\
    \ Default {\n  ll operator()(ll l, ll r) const { return (l+r-1+10)*(r-l)/2; }\n\
    };\nusing Tree = Dynamic_Lazy_SegTree_Sparse<ActedMonoid_Sum_Affine<ll>, true,\
    \ Default>;\nstruct Version { Tree::np root; V a; };\nint searches = 0;\nvoid\
    \ verify(bool ok, const char* op, int v, ll i, ll cap, ll got, ll want) {\n  if\
    \ (ok) return;\n  cerr << op << \" version=\" << v << \" i=\" << i << \" cap=\"\
    \ << cap\n       << \" got=\" << got << \" expected=\" << want << '\\n';\n  abort();\n\
    }\nVersion apply(Tree& t, Version v, ll l, ll r, ll a, ll b) {\n  v.root = t.apply(v.root,l,r,{a,b});\n\
    \  for (ll i = l; i < r; ++i) v.a[i-L] = a*v.a[i-L]+b;\n  return v;\n}\n}  //\
    \ namespace\n\nint main() {\n  Tree t(L,R);\n  Version base{t.new_root(), {}};\n\
    \  for (ll i = L; i < R; ++i) base.a[i-L] = i+5;\n  auto a = apply(t,base,L,R,2,1);\n\
    \  auto c = apply(t,a,-2,2,0,4);\n  auto d = apply(t,c,-3,1,1,5);\n  auto e =\
    \ a;\n  e.root = t.set(e.root,0,1);\n  e.a[0-L] = 1;\n  auto f = apply(t,d,L,R,2,3);\
    \  // \u5206\u5272\u6E08\u307F\u306E\u6728\u306E\u5B50\u306B\u3082\u672A\u4F1D\
    \u64AD\u4F5C\u7528\u304C\u6B8B\u308B\u3002\n  array<Version,6> versions{base,a,c,d,e,f};\n\
    \  const auto used = t.pool.used();\n  for (int v = 0; v < int(versions.size());\
    \ ++v) {\n    auto [p,s] = versions[v];\n    ll sum = accumulate(s.begin(),s.end(),0LL),\
    \ got = t.prod_all(p);\n    verify(got == sum,\"prod_all\",v,0,0,got,sum);\n \
    \   for (ll i = L; i <= R; ++i) for (ll cap = 0; cap <= sum+1; ++cap) {\n    \
    \  auto pred = [&](ll x) { return x <= cap; };\n      ll r = i, l = i, x = 0,\
    \ y = 0;\n      while (r < R && x+s[r-L] <= cap) x += s[r++-L];\n      while (l\
    \ > L && y+s[l-1-L] <= cap) { --l; y += s[l-L]; }\n      ll actual_r = t.max_right(p,pred,i),\
    \ actual_l = t.min_left(p,pred,i);\n      verify(actual_r == r,\"max_right\",v,i,cap,actual_r,r);\n\
    \      verify(actual_l == l,\"min_left\",v,i,cap,actual_l,l);\n      searches\
    \ += 2;\n    }\n  }\n  verify(t.pool.used() == used,\"pool.used\",-1,0,0,t.pool.used(),used);\n\
    \  cout << \"sparse lazy boundary search: \" << searches << \" searches passed\\\
    n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"alg/acted_monoid/sum_affine.hpp\"\
    \n#include \"ds/segtree/dynamic_lazy_segtree_sparse.hpp\"\n\n// \u758E\u306A\u9045\
    \u5EF6\u30BB\u30B0\u6728\u306E\u5883\u754C\u63A2\u7D22\u3092\u3001\u8CA0\u5EA7\
    \u6A19\u3092\u542B\u30809\u8981\u7D20\u306E\u914D\u5217\u306E\u76F4\u63A5\u8D70\
    \u67FB\u3068\u6BD4\u8F03\u3002\n// \u5EA7\u6A19\u4F9D\u5B58\u306E\u521D\u671F\u5024\
    \u3001\u8CA0\u3067\u306A\u3044\u30A2\u30D5\u30A3\u30F3\u4F5C\u7528\uFF08\u4FC2\
    \u65700\u3092\u542B\u3080\uFF09\u3001\u90E8\u5206\u66F4\u65B0\u3068\n// \u5144\
    \u5F1F\u5206\u5C90\u3092\u4FDD\u6301\u3057\u305F\u307E\u307E\u4E21\u65B9\u5411\
    \u3092\u691C\u7D22\u3002\u8AAD\u307F\u53D6\u308A\u3067\u30CE\u30FC\u30C9\u304C\
    \u5897\u3048\u306A\u3044\u3053\u3068\u3082\u691C\u67FB\u3002\nnamespace {\nconstexpr\
    \ ll L = -4, R = 5;\nusing V = array<ll, R-L>;\nstruct Default {\n  ll operator()(ll\
    \ l, ll r) const { return (l+r-1+10)*(r-l)/2; }\n};\nusing Tree = Dynamic_Lazy_SegTree_Sparse<ActedMonoid_Sum_Affine<ll>,\
    \ true, Default>;\nstruct Version { Tree::np root; V a; };\nint searches = 0;\n\
    void verify(bool ok, const char* op, int v, ll i, ll cap, ll got, ll want) {\n\
    \  if (ok) return;\n  cerr << op << \" version=\" << v << \" i=\" << i << \" cap=\"\
    \ << cap\n       << \" got=\" << got << \" expected=\" << want << '\\n';\n  abort();\n\
    }\nVersion apply(Tree& t, Version v, ll l, ll r, ll a, ll b) {\n  v.root = t.apply(v.root,l,r,{a,b});\n\
    \  for (ll i = l; i < r; ++i) v.a[i-L] = a*v.a[i-L]+b;\n  return v;\n}\n}  //\
    \ namespace\n\nint main() {\n  Tree t(L,R);\n  Version base{t.new_root(), {}};\n\
    \  for (ll i = L; i < R; ++i) base.a[i-L] = i+5;\n  auto a = apply(t,base,L,R,2,1);\n\
    \  auto c = apply(t,a,-2,2,0,4);\n  auto d = apply(t,c,-3,1,1,5);\n  auto e =\
    \ a;\n  e.root = t.set(e.root,0,1);\n  e.a[0-L] = 1;\n  auto f = apply(t,d,L,R,2,3);\
    \  // \u5206\u5272\u6E08\u307F\u306E\u6728\u306E\u5B50\u306B\u3082\u672A\u4F1D\
    \u64AD\u4F5C\u7528\u304C\u6B8B\u308B\u3002\n  array<Version,6> versions{base,a,c,d,e,f};\n\
    \  const auto used = t.pool.used();\n  for (int v = 0; v < int(versions.size());\
    \ ++v) {\n    auto [p,s] = versions[v];\n    ll sum = accumulate(s.begin(),s.end(),0LL),\
    \ got = t.prod_all(p);\n    verify(got == sum,\"prod_all\",v,0,0,got,sum);\n \
    \   for (ll i = L; i <= R; ++i) for (ll cap = 0; cap <= sum+1; ++cap) {\n    \
    \  auto pred = [&](ll x) { return x <= cap; };\n      ll r = i, l = i, x = 0,\
    \ y = 0;\n      while (r < R && x+s[r-L] <= cap) x += s[r++-L];\n      while (l\
    \ > L && y+s[l-1-L] <= cap) { --l; y += s[l-L]; }\n      ll actual_r = t.max_right(p,pred,i),\
    \ actual_l = t.min_left(p,pred,i);\n      verify(actual_r == r,\"max_right\",v,i,cap,actual_r,r);\n\
    \      verify(actual_l == l,\"min_left\",v,i,cap,actual_l,l);\n      searches\
    \ += 2;\n    }\n  }\n  verify(t.pool.used() == used,\"pool.used\",-1,0,0,t.pool.used(),used);\n\
    \  cout << \"sparse lazy boundary search: \" << searches << \" searches passed\\\
    n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - alg/acted_monoid/sum_affine.hpp
  - alg/monoid/add.hpp
  - alg/monoid/affine.hpp
  - ds/segtree/dynamic_lazy_segtree_sparse.hpp
  - ds/node_pool.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/dynamic_lazy_segtree_sparse_affine_boundary_search.test.cpp
  requiredBy: []
  timestamp: '2026-12-25 19:46:44+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/dynamic_lazy_segtree_sparse_affine_boundary_search.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/dynamic_lazy_segtree_sparse_affine_boundary_search.test.cpp
- /verify/test/5_ai_generated_test/dynamic_lazy_segtree_sparse_affine_boundary_search.test.cpp.html
title: test/5_ai_generated_test/dynamic_lazy_segtree_sparse_affine_boundary_search.test.cpp
---
