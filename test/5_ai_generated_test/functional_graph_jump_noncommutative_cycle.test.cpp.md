---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/add.hpp
    title: alg/monoid/add.hpp
  - icon: ':heavy_check_mark:'
    path: alg/monoid_pow.hpp
    title: alg/monoid_pow.hpp
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: ds/unionfind/unionfind.hpp
    title: ds/unionfind/unionfind.hpp
  - icon: ':heavy_check_mark:'
    path: graph/base.hpp
    title: graph/base.hpp
  - icon: ':heavy_check_mark:'
    path: graph/functional_graph.hpp
    title: graph/functional_graph.hpp
  - icon: ':heavy_check_mark:'
    path: graph/tree.hpp
    title: graph/tree.hpp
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
    PROBLEM: https://judge.yosupo.jp/problem/aplusb
    links:
    - https://judge.yosupo.jp/problem/aplusb
  bundledCode: "#line 1 \"test/5_ai_generated_test/functional_graph_jump_noncommutative_cycle.test.cpp\"\
    \n#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#line 1 \"my_template.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/my_template.hpp\n#if\
    \ defined(USE_PCH)\n#include <my_template_compiled.hpp>\n\n#if defined(__GNUC__)\n\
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
    #line 1 \"graph/functional_graph.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/functional_graph.hpp\n\
    #line 1 \"alg/monoid/add.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/add.hpp\n\
    \ntemplate <typename E>\nstruct Monoid_Add {\n  using X = E;\n  using value_type\
    \ = X;\n  static constexpr X op(const X &x, const X &y) noexcept { return x +\
    \ y; }\n  static constexpr X inverse(const X &x) noexcept { return -x; }\n  static\
    \ constexpr X power(const X &x, ll n) noexcept { return X(n) * x; }\n  static\
    \ constexpr X id() { return X(0); }\n  static constexpr bool commute = true;\n\
    };\n#line 1 \"alg/monoid_pow.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid_pow.hpp\n\
    \n// chat gpt\ntemplate <typename U, typename Arg1, typename Arg2>\nstruct has_power_method\
    \ {\n private:\n  // \u30D8\u30EB\u30D1\u30FC\u95A2\u6570\u306E\u5B9F\u88C5\n\
    \  template <typename V, typename A1, typename A2>\n  static auto check(int)\n\
    \      -> decltype(std::declval<V>().power(std::declval<A1>(),\n             \
    \                             std::declval<A2>()),\n                  std::true_type{});\n\
    \  template <typename, typename, typename>\n  static auto check(...) -> std::false_type;\n\
    \n public:\n  // \u30E1\u30BD\u30C3\u30C9\u306E\u6709\u7121\u3092\u8868\u3059\u578B\
    \n  static constexpr bool value = decltype(check<U, Arg1, Arg2>(0))::value;\n\
    };\n\ntemplate <typename Monoid>\ntypename Monoid::X monoid_pow(typename Monoid::X\
    \ x, ll exp) {\n  using X = typename Monoid::X;\n  if constexpr (has_power_method<Monoid,\
    \ X, ll>::value) {\n    return Monoid::power(x, exp);\n  } else {\n    assert(exp\
    \ >= 0);\n    if (exp == 0) return Monoid::id();\n    if (exp == 1) return x;\n\
    \    X res = Monoid::id();\n    while (exp) {\n      if (exp & 1) res = Monoid::op(res,\
    \ x);\n      x = Monoid::op(x, x);\n      exp >>= 1;\n    }\n    return res;\n\
    \  }\n}\n#line 1 \"graph/tree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/tree.hpp\n\
    \n#line 1 \"graph/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/base.hpp\n\
    #line 1 \"ds/hashmap.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/hashmap.hpp\n\
    \n// u64 -> Val\ntemplate <typename Val>\nstruct HashMap {\n  // n \u306F\u5165\
    \u308C\u305F\u3044\u3082\u306E\u306E\u500B\u6570\u3067 ok\n  HashMap(u32 n = 0)\
    \ { build(n); }\n  void build(u32 n) {\n    u32 k = 8;\n    while (k < n * 2)\
    \ k *= 2;\n    cap = k / 2, mask = k - 1;\n    key.resize(k), val.resize(k), used.assign(k,\
    \ 0);\n  }\n\n  // size \u3092\u4FDD\u3063\u305F\u307E\u307E. size=0 \u306B\u3059\
    \u308B\u3068\u304D\u306F build \u3059\u308B\u3053\u3068.\n  void clear() {\n \
    \   used.assign(len(used), 0);\n    cap = (mask + 1) / 2;\n  }\n  int size() {\
    \ return len(used) / 2 - cap; }\n\n  int index(const u64& k) {\n    int i = 0;\n\
    \    for (i = hash(k); used[i] && key[i] != k; i = (i + 1) & mask) {\n    }\n\
    \    return i;\n  }\n\n  Val& operator[](const u64& k) {\n    int i = index(k);\n\
    \    if (used[i]) return val[i];\n    if (cap == 0) extend(), i = index(k);\n\
    \    used[i] = 1, key[i] = k, val[i] = Val{}, --cap;\n    return val[i];\n  }\n\
    \n  Val get(const u64& k, Val default_value) {\n    int i = index(k);\n    return\
    \ (used[i] ? val[i] : default_value);\n  }\n\n  bool count(const u64& k) {\n \
    \   int i = index(k);\n    return used[i] && key[i] == k;\n  }\n\n  // f(key,\
    \ val)\n  template <typename F>\n  void enumerate_all(F f) {\n    bool end = false;\n\
    \    FOR(i, len(used)) {\n      if (used[i]) f(key[i], val[i], end);\n      if\
    \ (end) break;\n    }\n  }\n\n private:\n  u32 cap, mask;\n  vc<u64> key;\n  vc<Val>\
    \ val;\n  vc<bool> used;\n\n  u64 hash(u64 x) {\n    static const u64 FIXED_RANDOM\
    \ =\n        std::chrono::steady_clock::now().time_since_epoch().count();\n  \
    \  x += FIXED_RANDOM;\n    x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;\n    x =\
    \ (x ^ (x >> 27)) * 0x94d049bb133111eb;\n    return (x ^ (x >> 31)) & mask;\n\
    \  }\n\n  void extend() {\n    vc<pair<u64, Val>> dat;\n    dat.reserve(len(used)\
    \ / 2 - cap);\n    FOR(i, len(used)) {\n      if (used[i]) dat.eb(key[i], val[i]);\n\
    \    }\n    build(2 * len(dat));\n    for (auto& [a, b] : dat) (*this)[a] = b;\n\
    \  }\n};\n#line 3 \"graph/base.hpp\"\n\ntemplate <typename T>\nstruct Edge {\n\
    \  int frm, to;\n  T cost;\n  int id;\n};\n\ntemplate <typename T = int, bool\
    \ directed = false>\nstruct Graph {\n  static constexpr bool is_directed = directed;\n\
    \  int N, M;\n  using cost_type = T;\n  using edge_type = Edge<T>;\n  vector<edge_type>\
    \ edges;\n  vector<int> indptr;\n  vector<edge_type> csr_edges;\n  mutable vc<int>\
    \ vc_deg, vc_indeg, vc_outdeg;\n  mutable HashMap<int> MP_FOR_EID;\n  bool prepared;\n\
    \n  class OutgoingEdges {\n   public:\n    OutgoingEdges(const Graph* G, int l,\
    \ int r) : G(G), l(l), r(r) {}\n\n    const edge_type* begin() const {\n     \
    \ if (l == r) {\n        return 0;\n      }\n      return &G->csr_edges[l];\n\
    \    }\n\n    const edge_type* end() const {\n      if (l == r) {\n        return\
    \ 0;\n      }\n      return &G->csr_edges[r];\n    }\n\n   private:\n    const\
    \ Graph* G;\n    int l, r;\n  };\n\n  bool is_prepared() const { return prepared;\
    \ }\n\n  Graph() : N(0), M(0), prepared(0) {}\n  Graph(int N) : N(N), M(0), prepared(0)\
    \ {}\n\n  void build(int n) {\n    N = n, M = 0;\n    prepared = 0;\n    edges.clear();\n\
    \    indptr.clear();\n    csr_edges.clear();\n    vc_deg.clear();\n    vc_indeg.clear();\n\
    \    vc_outdeg.clear();\n    MP_FOR_EID.clear();\n  }\n\n  void add(int frm, int\
    \ to, T cost = 1, int i = -1) {\n    assert(!prepared);\n    assert(0 <= frm &&\
    \ frm < N && 0 <= to && to < N);\n    if (i == -1) i = M;\n    auto e = edge_type({frm,\
    \ to, cost, i});\n    edges.eb(e);\n    ++M;\n  }\n\n#ifdef FASTIO\n  // wt, off\n\
    \  void read_tree(bool wt = false, int off = 1) { read_graph(N - 1, wt, off);\
    \ }\n\n  void read_graph(int M, bool wt = false, int off = 1) {\n    for (int\
    \ m = 0; m < M; ++m) {\n      INT(a, b);\n      a -= off, b -= off;\n      if\
    \ (!wt) {\n        add(a, b);\n      } else {\n        T c;\n        read(c);\n\
    \        add(a, b, c);\n      }\n    }\n    build();\n  }\n#endif\n\n  void build()\
    \ {\n    assert(!prepared);\n    prepared = true;\n    indptr.assign(N + 1, 0);\n\
    \    for (auto&& e : edges) {\n      indptr[e.frm + 1]++;\n      if (!directed)\
    \ indptr[e.to + 1]++;\n    }\n    for (int v = 0; v < N; ++v) {\n      indptr[v\
    \ + 1] += indptr[v];\n    }\n    auto counter = indptr;\n    csr_edges.resize(indptr.back()\
    \ + 1);\n    for (auto&& e : edges) {\n      csr_edges[counter[e.frm]++] = e;\n\
    \      if (!directed)\n        csr_edges[counter[e.to]++] = edge_type({e.to, e.frm,\
    \ e.cost, e.id});\n    }\n  }\n\n  OutgoingEdges operator[](int v) const {\n \
    \   assert(prepared);\n    return {this, indptr[v], indptr[v + 1]};\n  }\n\n \
    \ vc<int> deg_array() const {\n    if (vc_deg.empty()) calc_deg();\n    return\
    \ vc_deg;\n  }\n\n  pair<vc<int>, vc<int>> deg_array_inout() const {\n    if (vc_indeg.empty())\
    \ calc_deg_inout();\n    return {vc_indeg, vc_outdeg};\n  }\n\n  int deg(int v)\
    \ const {\n    if (vc_deg.empty()) calc_deg();\n    return vc_deg[v];\n  }\n\n\
    \  int in_deg(int v) const {\n    if (vc_indeg.empty()) calc_deg_inout();\n  \
    \  return vc_indeg[v];\n  }\n\n  int out_deg(int v) const {\n    if (vc_outdeg.empty())\
    \ calc_deg_inout();\n    return vc_outdeg[v];\n  }\n\n#ifdef FASTIO\n  void debug()\
    \ {\n#ifdef LOCAL\n    print(\"Graph\");\n    if (!prepared) {\n      print(\"\
    frm to cost id\");\n      for (auto&& e : edges) print(e.frm, e.to, e.cost, e.id);\n\
    \    } else {\n      print(\"indptr\", indptr);\n      print(\"frm to cost id\"\
    );\n      FOR(v, N) for (auto&& e : (*this)[v]) print(e.frm, e.to, e.cost, e.id);\n\
    \    }\n    flush();\n#endif\n  }\n#endif\n\n  mutable vc<int> new_idx;\n  mutable\
    \ vc<bool> used_e;\n\n  // G \u306B\u304A\u3051\u308B\u9802\u70B9 V[i] \u304C\u3001\
    \u65B0\u3057\u3044\u30B0\u30E9\u30D5\u3067 i \u306B\u306A\u308B\u3088\u3046\u306B\
    \u3059\u308B\n  // {G, es}\n  // sum(deg(v)) \u306E\u8A08\u7B97\u91CF\u306B\u306A\
    \u3063\u3066\u3044\u3066\u3001\n  // \u65B0\u3057\u3044\u30B0\u30E9\u30D5\u306E\
    \ n+m \u3088\u308A\u5927\u304D\u3044\u53EF\u80FD\u6027\u304C\u3042\u308B\u306E\
    \u3067\u6CE8\u610F\n  Graph<T, directed> rearrange(const vc<int>& V, bool keep_eid\
    \ = 0) const {\n    if (len(new_idx) != N) new_idx.assign(N, -1);\n    int n =\
    \ len(V);\n    FOR(i, n) new_idx[V[i]] = i;\n    Graph<T, directed> G(n);\n  \
    \  vc<int> history;\n    FOR(i, n) {\n      for (auto&& e : (*this)[V[i]]) {\n\
    \        if (len(used_e) <= e.id) used_e.resize(e.id + 1);\n        if (used_e[e.id])\
    \ continue;\n        int a = e.frm, b = e.to;\n        if (new_idx[a] != -1 &&\
    \ new_idx[b] != -1) {\n          history.eb(e.id);\n          used_e[e.id] = 1;\n\
    \          int eid = (keep_eid ? e.id : -1);\n          G.add(new_idx[a], new_idx[b],\
    \ e.cost, eid);\n        }\n      }\n    }\n    FOR(i, n) new_idx[V[i]] = -1;\n\
    \    for (auto&& eid : history) used_e[eid] = 0;\n    G.build();\n    return G;\n\
    \  }\n\n  Graph<T, true> to_directed_tree(int root = -1) const {\n    if (root\
    \ == -1) root = 0;\n    assert(!is_directed && prepared && M == N - 1);\n    Graph<T,\
    \ true> G1(N);\n    vc<int> par(N, -1);\n    auto dfs = [&](auto& dfs, int v)\
    \ -> void {\n      for (auto& e : (*this)[v]) {\n        if (e.to == par[v]) continue;\n\
    \        par[e.to] = v, dfs(dfs, e.to);\n      }\n    };\n    dfs(dfs, root);\n\
    \    for (auto& e : edges) {\n      int a = e.frm, b = e.to;\n      if (par[a]\
    \ == b) swap(a, b);\n      assert(par[b] == a);\n      G1.add(a, b, e.cost);\n\
    \    }\n    G1.build();\n    return G1;\n  }\n\n  int get_eid(u64 a, u64 b) const\
    \ {\n    if (len(MP_FOR_EID) == 0) {\n      MP_FOR_EID.build(N - 1);\n      for\
    \ (auto& e : edges) {\n        u64 a = e.frm, b = e.to;\n        u64 k = to_eid_key(a,\
    \ b);\n        MP_FOR_EID[k] = e.id;\n      }\n    }\n    return MP_FOR_EID.get(to_eid_key(a,\
    \ b), -1);\n  }\n\n  u64 to_eid_key(u64 a, u64 b) const {\n    if (!directed &&\
    \ a > b) swap(a, b);\n    return N * a + b;\n  }\n\n private:\n  void calc_deg()\
    \ const {\n    assert(vc_deg.empty());\n    vc_deg.resize(N);\n    for (auto&&\
    \ e : edges) vc_deg[e.frm]++, vc_deg[e.to]++;\n  }\n\n  void calc_deg_inout()\
    \ const {\n    assert(vc_indeg.empty());\n    vc_indeg.resize(N);\n    vc_outdeg.resize(N);\n\
    \    for (auto&& e : edges) {\n      vc_indeg[e.to]++, vc_outdeg[e.frm]++;\n \
    \   }\n  }\n};\n#line 4 \"graph/tree.hpp\"\n\n// HLD euler tour \u3092\u3068\u3063\
    \u3066\u3044\u308D\u3044\u308D\n// HLD=false: \u5165\u529B\u8FBA\u9806\u3067 preorder\n\
    template <typename GT, bool HLD = true>\nstruct Tree {\n  using Graph_type = GT;\n\
    \  using WT = typename GT::cost_type;\n  int N = 0;\n  vector<int> LID, RID, head,\
    \ V, parent, VtoE, EtoV;\n  vc<int> depth;\n  vc<WT> depth_weighted;\n  vc<int>\
    \ memo_tail;\n\n  Tree() = default;\n  Tree(const GT &G, int r = 0) { build(G,\
    \ r); }\n\n  void build(const GT &G, int r = 0) {\n    N = G.N;\n    assert(G.is_prepared());\n\
    \    assert(G.M == N - 1);\n    FOR(i, N - 1) assert(G.edges[i].id == i);\n  \
    \  assert(0 <= r && r < N);\n    if constexpr (!HLD)\n      build_simple(G, r);\n\
    \    else\n      build_HLD(G, r);\n  }\n\n  vc<int> heavy_path_at(int v) const\
    \ {\n    static_assert(HLD);\n    assert(head[v] == v);\n    int k = LID[v];\n\
    \    vc<int> P;\n    while (k < N && head[V[k]] == v) P.eb(V[k++]);\n    return\
    \ P;\n  }\n\n  int heavy_child(int v) const {\n    static_assert(HLD);\n    if\
    \ (RID[v] == LID[v] + 1) return -1;\n    return V[LID[v] + 1];\n  }\n\n  int tail(int\
    \ v) {\n    static_assert(HLD);\n    if (memo_tail.empty()) {\n      memo_tail.assign(N,\
    \ -1);\n      FOR_R(i, N) {\n        int v = V[i];\n        int w = heavy_child(v);\n\
    \        memo_tail[v] = (w == -1 ? v : memo_tail[w]);\n      }\n    }\n    return\
    \ memo_tail[v];\n  }\n\n  int e_to_v(int eid) const { return EtoV[eid]; }\n  int\
    \ v_to_e(int v) const { return VtoE[v]; }\n  int get_eid(int u, int v) const {\n\
    \    if (parent[u] != v) swap(u, v);\n    assert(parent[u] == v);\n    return\
    \ VtoE[u];\n  }\n\n  int ELID(int v) const { return 2 * LID[v] - depth[v]; }\n\
    \  int ERID(int v) const { return 2 * RID[v] - depth[v] - 1; }\n\n  // \u76EE\u6A19\
    \u5730\u70B9\u3078\u9032\u3080\u500B\u6570\u304C k\n  int LA(int v, int k) const\
    \ {\n    static_assert(HLD);\n    assert(k <= depth[v]);\n    while (1) {\n  \
    \    int u = head[v];\n      if (LID[v] - k >= LID[u]) return V[LID[v] - k];\n\
    \      k -= LID[v] - LID[u] + 1;\n      v = parent[u];\n    }\n  }\n\n  int LCA(int\
    \ u, int v) const {\n    static_assert(HLD);\n    for (;; v = parent[head[v]])\
    \ {\n      if (LID[u] > LID[v]) swap(u, v);\n      if (head[u] == head[v]) return\
    \ u;\n    }\n  }\n\n  int meet(int a, int b, int c) const {\n    static_assert(HLD);\n\
    \    return LCA(a, b) ^ LCA(a, c) ^ LCA(b, c);\n  }\n\n  int subtree_size(int\
    \ v) const { return RID[v] - LID[v]; }\n\n  int subtree_size(int v, int root)\
    \ const {\n    static_assert(HLD);\n    if (v == root) return N;\n    int x =\
    \ jump(v, root, 1);\n    if (in_subtree(v, x)) return RID[v] - LID[v];\n    return\
    \ N - RID[x] + LID[x];\n  }\n\n  int dist(int a, int b) const {\n    static_assert(HLD);\n\
    \    int c = LCA(a, b);\n    return depth[a] + depth[b] - 2 * depth[c];\n  }\n\
    \n  WT dist_weighted(int a, int b) const {\n    static_assert(HLD);\n    int c\
    \ = LCA(a, b);\n    return depth_weighted[a] + depth_weighted[b] - WT(2) * depth_weighted[c];\n\
    \  }\n\n  // a is in b\n  bool in_subtree(int a, int b) const {\n    return LID[b]\
    \ <= LID[a] && LID[a] < RID[b];\n  }\n\n  int jump(int a, int b, ll k) const {\n\
    \    static_assert(HLD);\n    if (k == 1) {\n      if (a == b) return -1;\n  \
    \    return (in_subtree(b, a) ? LA(b, depth[b] - depth[a] - 1) : parent[a]);\n\
    \    }\n    int c = LCA(a, b);\n    int d_ac = depth[a] - depth[c];\n    int d_bc\
    \ = depth[b] - depth[c];\n    if (k > d_ac + d_bc) return -1;\n    if (k <= d_ac)\
    \ return LA(a, k);\n    return LA(b, d_ac + d_bc - k);\n  }\n\n  vc<int> collect_child(int\
    \ v) const {\n    vc<int> res;\n    for (int k = LID[v] + 1; k < RID[v];) {\n\
    \      res.eb(V[k]), k = RID[V[k]];\n    }\n    return res;\n  }\n  void collect_child(int\
    \ v, vc<int> &buf) const {\n    buf.clear();\n    for (int k = LID[v] + 1; k <\
    \ RID[v];) {\n      buf.eb(V[k]), k = RID[V[k]];\n    }\n  }\n\n  template <typename\
    \ F>\n  void enumerate_child(int v, const F &f) const {\n    bool end = false;\n\
    \    for (int k = LID[v] + 1; k < RID[v];) {\n      f(V[k], end), k = RID[V[k]];\n\
    \      if (end) return;\n    }\n  }\n\n  vc<int> collect_subtree(int v) const\
    \ {\n    return {V.begin() + LID[v], V.begin() + RID[v]};\n  }\n\n  vc<int> collect_light(int\
    \ v) const {\n    static_assert(HLD);\n    vc<int> res;\n    for (int k = LID[v]\
    \ + 1; k < RID[v];) {\n      if (head[V[k]] == V[k]) res.eb(V[k]);\n      k =\
    \ RID[V[k]];\n    }\n    return res;\n  }\n\n  vc<pair<int, int>> get_path_decomposition(int\
    \ u, int v, bool edge) const {\n    static_assert(HLD);\n    // [\u59CB\u70B9\
    , \u7D42\u70B9] \u306E\"\u9589\"\u533A\u9593\u5217\u3002\n    vc<pair<int, int>>\
    \ up, down;\n    while (1) {\n      if (head[u] == head[v]) break;\n      if (LID[u]\
    \ < LID[v]) {\n        down.eb(LID[head[v]], LID[v]);\n        v = parent[head[v]];\n\
    \      } else {\n        up.eb(LID[u], LID[head[u]]);\n        u = parent[head[u]];\n\
    \      }\n    }\n    if (LID[u] < LID[v]) down.eb(LID[u] + edge, LID[v]);\n  \
    \  elif (LID[v] + edge <= LID[u]) up.eb(LID[u], LID[v] + edge);\n    reverse(all(down));\n\
    \    up.insert(up.end(), all(down));\n    return up;\n  }\n\n  // \u8FBA\u306E\
    \u5217\u306E\u60C5\u5831 (frm,to,str)\n  // str = \"heavy_up\", \"heavy_down\"\
    , \"light_up\", \"light_down\"\n  vc<tuple<int, int, string>> get_path_decomposition_detail(\n\
    \      int u, int v) const {\n    static_assert(HLD);\n    vc<tuple<int, int,\
    \ string>> up, down;\n    while (1) {\n      if (head[u] == head[v]) break;\n\
    \      if (LID[u] < LID[v]) {\n        if (v != head[v]) down.eb(head[v], v, \"\
    heavy_down\"), v = head[v];\n        down.eb(parent[v], v, \"light_down\"), v\
    \ = parent[v];\n      } else {\n        if (u != head[u]) up.eb(u, head[u], \"\
    heavy_up\"), u = head[u];\n        up.eb(u, parent[u], \"light_up\"), u = parent[u];\n\
    \      }\n    }\n    if (LID[u] < LID[v]) down.eb(u, v, \"heavy_down\");\n   \
    \ elif (LID[v] < LID[u]) up.eb(u, v, \"heavy_up\");\n    reverse(all(down));\n\
    \    concat(up, down);\n    return up;\n  }\n\n  vc<int> restore_path(int u, int\
    \ v) const {\n    vc<int> L, R;\n    while (depth[u] > depth[v]) L.eb(u), u =\
    \ parent[u];\n    while (depth[u] < depth[v]) R.eb(v), v = parent[v];\n    while\
    \ (u != v) L.eb(u), R.eb(v), u = parent[u], v = parent[v];\n    L.eb(u);\n   \
    \ while (len(R)) L.eb(POP(R));\n    return L;\n  }\n\n  // path [a,b] \u3068 [c,d]\
    \ \u306E\u4EA4\u308F\u308A. \u7A7A\u306A\u3089\u3070 {-1,-1}.\n  // https://codeforces.com/problemset/problem/500/G\n\
    \  pair<int, int> path_intersection(int a, int b, int c, int d) const {\n    static_assert(HLD);\n\
    \    int ab = LCA(a, b), ac = LCA(a, c), ad = LCA(a, d);\n    int bc = LCA(b,\
    \ c), bd = LCA(b, d), cd = LCA(c, d);\n    int x = ab ^ ac ^ bc, y = ab ^ ad ^\
    \ bd;  // meet(a,b,c), meet(a,b,d)\n    if (x != y) return {x, y};\n    int z\
    \ = ac ^ ad ^ cd;\n    if (x != z) x = -1;\n    return {x, x};\n  }\n\n  // uv\
    \ path \u4E0A\u3067 check(v) \u3092\u6E80\u305F\u3059\u6700\u5F8C\u306E v\n  //\
    \ \u306A\u3051\u308C\u3070 \uFF08\u3064\u307E\u308A check(v) \u304C ng \uFF09\
    -1\n  template <class F>\n  int max_path(F check, int u, int v) const {\n    static_assert(HLD);\n\
    \    if (!check(u)) return -1;\n    auto pd = get_path_decomposition(u, v, false);\n\
    \    for (auto [a, b] : pd) {\n      if (!check(V[a])) return u;\n      if (check(V[b]))\
    \ {\n        u = V[b];\n        continue;\n      }\n      int c =\n          binary_search([&](int\
    \ c) -> bool { return check(V[c]); }, a, b, 0);\n      return V[c];\n    }\n \
    \   return u;\n  }\n\n private:\n  void build_simple(const GT &G, int r = 0) {\n\
    \    N = G.N;\n    LID.assign(N, 0), RID.assign(N, 0);\n    V.assign(N, -1), parent.assign(N,\
    \ -1), VtoE.assign(N, -1),\n        EtoV.assign(N - 1, -1);\n    depth.assign(N,\
    \ 0), depth_weighted.assign(N, 0);\n\n    // 1st dfs.\n    int k = 0;\n    vc<int>\
    \ st;\n    st.reserve(N);\n    st.eb(r);\n    while (len(st)) {\n      int v =\
    \ POP(st);\n      LID[v] = k, V[k] = v;\n      ++k;\n      for (int i = G.indptr[v\
    \ + 1] - 1; i >= G.indptr[v]; --i) {\n        auto &e = G.csr_edges[i];\n    \
    \    if (e.to == parent[v]) continue;\n        parent[e.to] = v;\n        depth[e.to]\
    \ = depth[v] + 1;\n        depth_weighted[e.to] = depth_weighted[v] + e.cost;\n\
    \        VtoE[e.to] = e.id, EtoV[e.id] = e.to;\n        st.eb(e.to);\n      }\n\
    \    }\n\n    FOR_R(i, N) {\n      int v = V[i];\n      chmax(RID[v], LID[v] +\
    \ 1);\n      if (parent[v] != -1) chmax(RID[parent[v]], RID[v]);\n    }\n  }\n\
    \n  void build_HLD(const GT &G, int r = 0) {\n    N = G.N;\n    LID.assign(N,\
    \ 0), RID.assign(N, 0), head.assign(N, r);\n    V.assign(N, -1), parent.assign(N,\
    \ -1), VtoE.assign(N, -1),\n        EtoV.assign(N - 1, -1);\n    depth.assign(N,\
    \ 0), depth_weighted.assign(N, 0);\n    memo_tail.clear();\n\n    // 1st dfs.\n\
    \    {\n      int k = 0;\n      vc<int> st;\n      st.reserve(N);\n      st.eb(r);\n\
    \      while (len(st)) {\n        int v = POP(st);\n        V[k++] = v;\n    \
    \    for (auto &e : G[v]) {\n          if (e.to == parent[v]) continue;\n    \
    \      parent[e.to] = v, st.eb(e.to), depth[e.to] = depth[v] + 1;\n          depth_weighted[e.to]\
    \ = depth_weighted[v] + e.cost;\n          VtoE[e.to] = e.id, EtoV[e.id] = e.to;\n\
    \        }\n      }\n      // \u4E00\u6642\u7684\u306B RID[v] := sz[v]\n     \
    \ FOR_R(i, N) {\n        int v = V[i];\n        RID[v] += 1;\n        if (parent[v]\
    \ != -1) RID[parent[v]] += RID[v];\n      }\n    }\n    // 2nd dfs.\n    {\n \
    \     int k = 0;\n      vc<int> st;\n      st.reserve(N);\n      st.eb(r);\n \
    \     while (len(st)) {\n        int v = POP(st);\n        V[k] = v, LID[v] =\
    \ k;\n        RID[v] = k + RID[v];\n        ++k;\n        int max_sz = 0, max_ch\
    \ = -1;\n        for (auto &e : G[v]) {\n          if (e.to == parent[v]) continue;\n\
    \          if (chmax(max_sz, RID[e.to])) max_ch = e.to;\n        }\n        for\
    \ (int i = G.indptr[v + 1] - 1; i >= G.indptr[v]; --i) {\n          auto &e =\
    \ G.csr_edges[i];\n          if (e.to == parent[v] || e.to == max_ch) continue;\n\
    \          st.eb(e.to), head[e.to] = e.to;\n        }\n        if (max_ch != -1)\
    \ st.eb(max_ch), head[max_ch] = head[v];\n      }\n    }\n  }\n};\n#line 1 \"\
    ds/unionfind/unionfind.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/unionfind/unionfind.hpp\n\
    \nstruct UnionFind {\n  int n, n_comp;\n  vc<int> dat;  // par or (-size)\n  UnionFind(int\
    \ n = 0) { build(n); }\n\n  void build(int m) {\n    n = m, n_comp = m;\n    dat.assign(n,\
    \ -1);\n  }\n\n  void reset() { build(n); }\n\n  int add_vertex() {\n    ++n_comp,\
    \ dat.eb(-1);\n    return n++;\n  }\n\n  int operator[](int x) {\n    while (dat[x]\
    \ >= 0) {\n      int pp = dat[dat[x]];\n      if (pp < 0) {\n        return dat[x];\n\
    \      }\n      x = dat[x] = pp;\n    }\n    return x;\n  }\n\n  ll size(int x)\
    \ {\n    x = (*this)[x];\n    return -dat[x];\n  }\n\n  bool merge(int x, int\
    \ y) {\n    x = (*this)[x], y = (*this)[y];\n    if (x == y) return false;\n \
    \   if (-dat[x] < -dat[y]) swap(x, y);\n    dat[x] += dat[y], dat[y] = x, n_comp--;\n\
    \    return true;\n  }\n\n  vc<int> get_all() {\n    vc<int> A(n);\n    FOR(i,\
    \ n) A[i] = (*this)[i];\n    return A;\n  }\n};\n#line 6 \"graph/functional_graph.hpp\"\
    \n\n// \u5185\u90E8\u5B9F\u88C5\u306F N \u304C\u6839\u3068\u306A\u308B\u6728\u3092\
    \u65B0\u305F\u306B\u4F5C\u308B\n// functional graph \u306E\u8FBA\u306B static\
    \ \u306A\u7FA4\u306E\u8981\u7D20\u304C\u3042\u308B\u3068\u3059\u308B\n// \uFF08\
    \u30E2\u30CE\u30A4\u30C9\u306B\u3082\u3067\u304D\u308B\u304C\u305D\u308C\u306F\
    \ doubling \u3057\u3066\u3082\u3089\u3046\u3068\u3044\u3046\u3053\u3068\u3067\u3055\
    \u307C\u308A. \uFF09\ntemplate <typename Monoid>\nstruct Functional_Graph {\n\
    \  using MX = Monoid;\n  using X = typename MX::value_type;\n  int N, M;\n  vc<int>\
    \ TO;\n  vc<X> wt, dp;\n  vc<int> root;\n  Graph<int, 1> G;\n\n  Functional_Graph()\
    \ {}\n  Functional_Graph(int N)\n      : N(N), M(0), TO(N, -1), wt(N, MX::id()),\
    \ root(N, -1) {}\n\n  void add(int a, int b, X c = MX::id()) {\n    assert(0 <=\
    \ a && a < N);\n    assert(TO[a] == -1);\n    ++M;\n    TO[a] = b;\n    wt[a]\
    \ = c;\n  }\n\n  pair<Graph<int, 1>, Tree<Graph<int, 1>>> build() {\n    assert(N\
    \ == M);\n    UnionFind uf(N);\n    FOR(v, N) if (!uf.merge(v, TO[v])) { root[v]\
    \ = v; }\n    FOR(v, N) if (root[v] == v) root[uf[v]] = v;\n    FOR(v, N) root[v]\
    \ = root[uf[v]];\n\n    G.build(N + 1);\n    FOR(v, N) {\n      if (root[v] ==\
    \ v)\n        G.add(N, v);\n      else\n        G.add(TO[v], v);\n    }\n    G.build();\n\
    \    Tree<Graph<int, 1>> tree(G, N);\n    dp.assign(N, MX::id());\n    FOR(i,\
    \ 1, N + 1) {\n      int v = tree.V[i];\n      int p = tree.parent[v];\n     \
    \ if (p == N) {\n        continue;\n      }\n      dp[v] = MX::op(wt[v], dp[p]);\n\
    \    }\n    return {G, tree};\n  }\n\n  // a -> b \u306B\u304B\u304B\u308B\u56DE\
    \u6570. \u4E0D\u53EF\u80FD\u306A\u3089 infty<int>. O(1).\n  template <typename\
    \ TREE>\n  int dist(TREE& tree, int a, int b) {\n    if (tree.in_subtree(a, b))\
    \ return tree.depth[a] - tree.depth[b];\n    int r = root[a];\n    int btm = TO[r];\n\
    \    // a -> r -> btm -> b\n    if (tree.in_subtree(btm, b)) {\n      int x =\
    \ tree.depth[a] - tree.depth[r];\n      x += 1;\n      x += tree.depth[btm] -\
    \ tree.depth[b];\n      return x;\n    }\n    return infty<int>;\n  }\n\n  //\
    \ functional graph \u306B\u5411\u304B\u3063\u3066\u9032\u3080\n  // return: \u7D42\
    \u70B9, \u7FA4\u306E\u7A4D\n  template <typename TREE>\n  pair<int, X> jump(TREE&\
    \ tree, int v, ll step) {\n    int d = tree.depth[v];\n    if (step <= d - 1)\
    \ {\n      int w = tree.jump(v, N, step);\n      return {w, MX::op(dp[v], MX::inverse(dp[w]))};\n\
    \    }\n    X x = dp[v];\n    v = root[v];\n    step -= d - 1;\n    int bottom\
    \ = TO[v];\n    int c = tree.depth[bottom];\n    x = MX::op(x, monoid_pow<MX>(MX::op(wt[v],\
    \ dp[bottom]), step / c));\n    step %= c;\n    if (step == 0) return {v, x};\n\
    \    int w = tree.jump(bottom, N, step - 1);\n    x = MX::op(x, wt[v]);\n    x\
    \ = MX::op(x, dp[bottom]);\n    x = MX::op(x, MX::inverse(dp[w]));\n    return\
    \ {w, x};\n  }\n\n  // check(to, prod). infty<ll> \u4EE5\u4E0B. step \u3092\u304B\
    \u3048\u3059\n  template <typename TREE, typename F>\n  ll max_jump(TREE& tree,\
    \ F check, int v) {\n    X prod = MX::id();\n    assert(check(v, prod));\n   \
    \ ll ans = 0;\n    if (check(root[v], dp[v])) {\n      ans += tree.depth[v] -\
    \ 1, prod = dp[v], v = root[v];\n      int bottom = TO[v];\n      ll c = tree.depth[bottom];\n\
    \      vc<X> pw;\n      pw.eb(MX::op(wt[v], dp[bottom]));\n      FOR(k, 63) {\n\
    \        if (!check(root[v], MX::op(prod, pw[k]))) {\n          break;\n     \
    \   }\n        if (ans + (c << k) >= infty<ll>) return infty<ll>;\n        pw.eb(MX::op(pw.back(),\
    \ pw.back()));\n      }\n      FOR_R(k, len(pw)) {\n        if (check(root[v],\
    \ MX::op(prod, pw[k]))) {\n          ans = min(ans + (c << k), infty<ll>);\n \
    \         prod = MX::op(prod, pw[k]);\n        }\n      }\n      if (!check(bottom,\
    \ MX::op(prod, wt[v]))) return ans;\n      v = bottom, prod = MX::op(prod, wt[v]);\n\
    \    }\n    auto pd = tree.get_path_decomposition(v, root[v], false);\n    auto\
    \ mycheck = [&](int w) -> bool {\n      X x = MX::op(prod, MX::op(dp[v], MX::inverse(dp[w])));\n\
    \      return check(w, x);\n    };\n    int last = v;\n    for (auto [a, b] :\
    \ pd) {\n      swap(a, b);\n      assert(a <= b);\n      if (mycheck(tree.V[a]))\
    \ {\n        last = tree.V[a];\n        continue;\n      }\n      if (!mycheck(tree.V[b]))\
    \ {\n        break;\n      }\n      int k = binary_search([&](int i) -> bool {\
    \ return mycheck(tree.V[i]); },\n                            b, a, 0);\n     \
    \ last = tree.V[k];\n      break;\n    }\n    ans += tree.depth[v] - tree.depth[last];\n\
    \    return min(ans, infty<ll>);\n  }\n\n  // functional graph \u306B step \u56DE\
    \u9032\u3080\n  template <typename TREE>\n  vc<int> jump_all(TREE& tree, ll step)\
    \ {\n    vc<int> res(N, -1);\n    // v \u306E k \u500B\u5148\u3092 res[w] \u306B\
    \u5165\u308C\u308B\n    vvc<pair<int, int>> query(N);\n    FOR(v, N) {\n     \
    \ int d = tree.depth[v];\n      int r = root[v];\n      if (d - 1 > step) {\n\
    \        query[v].eb(v, step);\n      }\n      if (d - 1 <= step) {\n        ll\
    \ k = step - (d - 1);\n        int bottom = TO[r];\n        int c = tree.depth[bottom];\n\
    \        k %= c;\n        if (k == 0) {\n          res[v] = r;\n          continue;\n\
    \        }\n        query[bottom].eb(v, k - 1);\n      }\n    }\n\n    vc<int>\
    \ path;\n    auto dfs = [&](auto& dfs, int v) -> void {\n      path.eb(v);\n \
    \     for (auto&& [w, k] : query[v]) {\n        res[w] = path[len(path) - 1 -\
    \ k];\n      }\n      for (auto&& e : G[v]) dfs(dfs, e.to);\n      path.pop_back();\n\
    \    };\n    for (auto&& e : G[N]) {\n      dfs(dfs, e.to);\n    }\n    return\
    \ res;\n  }\n\n  template <typename TREE>\n  bool in_cycle(TREE& tree, int v)\
    \ {\n    int r = root[v];\n    int bottom = TO[r];\n    return tree.in_subtree(bottom,\
    \ v);\n  }\n\n  // \u8449\u5074\u304B\u3089\u9806\u306B\u306A\u3089\u3093\u3060\
    \u3082\u306E\u3092\u51FA\u529B\n  vc<int> collect_cycle(int r) {\n    assert(r\
    \ == root[r]);\n    vc<int> cyc = {TO[r]};\n    while (cyc.back() != r) cyc.eb(TO[cyc.back()]);\n\
    \    return cyc;\n  }\n\n  // F^k(i)==F^k(j) \u3068\u306A\u308B\u6700\u5C0F\u306E\
    \ k OR -1\n  template <typename TREE>\n  int meet_time(TREE& tree, int i, int\
    \ j) {\n    if (i == j) return 0;\n    if (root[i] != root[j]) return -1;\n  \
    \  int r = root[i];\n    int b = TO[r];\n    int n = tree.depth[b] - tree.depth[r]\
    \ + 1;  // cyc len\n    if ((tree.depth[i] - tree.depth[j]) % n != 0) return -1;\n\
    \n    if (tree.depth[i] == tree.depth[j]) {\n      int lca = tree.LCA(i, j);\n\
    \      return tree.depth[i] - tree.depth[lca];\n    }\n    int ti = tree.depth[i]\
    \ - tree.depth[tree.LCA(b, i)];\n    int tj = tree.depth[j] - tree.depth[tree.LCA(b,\
    \ j)];\n    return max(ti, tj);\n  }\n};\n#line 4 \"test/5_ai_generated_test/functional_graph_jump_noncommutative_cycle.test.cpp\"\
    \n#include <random>\n\nstruct Perm_Group {\n  using value_type = array<int, 3>;\n\
    \  using X = value_type;\n  static constexpr bool commute = false;\n  static value_type\
    \ id() { return {0, 1, 2}; }\n  // \u8FBA\u3092\u6B69\u304F\u9806\u306B\u5DE6\u304B\
    \u3089\u4F5C\u7528\u3055\u305B\u308B\u3002\n  static value_type op(const value_type&\
    \ a, const value_type& b) {\n    return {b[a[0]], b[a[1]], b[a[2]]};\n  }\n  static\
    \ value_type inverse(const value_type& a) {\n    value_type b{};\n    for (int\
    \ i = 0; i < 3; ++i) b[a[i]] = i;\n    return b;\n  }\n};\n\nusing P = Perm_Group::value_type;\n\
    using State = pair<int, P>;\nlong long checks = 0;\nint graphs = 0;\n\nvoid check(const\
    \ vc<int>& to, const vc<P>& edge) {\n  const int n = (int)to.size();\n  Functional_Graph<Perm_Group>\
    \ g(n);\n  for (int v = 0; v < n; ++v) g.add(v, to[v], edge[v]);\n  auto [forest,\
    \ tree] = g.build();\n  for (int start = 0; start < n; ++start) {\n    // \u5143\
    \u306E\u9802\u70B9\u30683\u8272\u306E\u884C\u304D\u5148\u3092\u72B6\u614B\u306B\
    \u3059\u308B\u3002\u6728\u5206\u89E3\u30FB\u7FA4\u306E\u9006\u5143\u30FB\u7D2F\
    \u4E57\u306F\u4F7F\u308F\u306A\u3044\u3002\n    vc<int> seen(n * 27, -1);\n  \
    \  vc<State> hist;\n    int v = start, a = 0, b = 1, c = 2;\n    int first;\n\
    \    while (true) {\n      int key = v * 27 + a * 9 + b * 3 + c;\n      first\
    \ = seen[key];\n      if (first != -1) break;\n      seen[key] = (int)hist.size();\n\
    \      hist.emplace_back(v, P{a, b, c});\n      a = edge[v][a];\n      b = edge[v][b];\n\
    \      c = edge[v][c];\n      v = to[v];\n    }\n    const ll period = (ll)hist.size()\
    \ - first;\n    auto query = [&](ll k) {\n      ll i = k < first ? k : first +\
    \ (k - first) % period;\n      if (g.jump(tree, start, k) != hist[i]) {\n    \
    \    cerr << \"graph=\" << graphs << \" start=\" << start << \" steps=\" << k\
    \ << '\\n';\n        abort();\n      }\n      ++checks;\n    };\n    for (ll k\
    \ = 0; k <= first + 2 * period + 2; ++k) query(k);\n    for (ll k : {1LL << 40,\
    \ (1LL << 61) - 1, (1LL << 61) + 1,\n                 numeric_limits<ll>::max()\
    \ - 1, numeric_limits<ll>::max()}) query(k);\n  }\n  ++graphs;\n}\n\nsigned main()\
    \ {\n  check({1, 2, 3, 4, 2, 6, 6}, {{1, 0, 2}, {0, 2, 1}, {2, 0, 1},\n      \
    \                           {0, 2, 1}, {1, 0, 2}, {2, 1, 0}, {1, 2, 0}});\n  vc<P>\
    \ permutations;\n  P a = {0, 1, 2};\n  do { permutations.push_back(a); } while\
    \ (next_permutation(a.begin(), a.end()));\n  std::mt19937 rng(128);\n  for (int\
    \ n = 1; n <= 4; ++n) {\n    int lim = 1;\n    for (int i = 0; i < n; ++i) lim\
    \ *= n;\n    for (int code = 0; code < lim; ++code) for (int t = 0; t < 4; ++t)\
    \ {\n      vc<int> f(n);\n      vc<P> w(n);\n      int x = code;\n      for (int\
    \ i = 0; i < n; ++i) {\n        f[i] = x % n; x /= n;\n        w[i] = permutations[rng()\
    \ % 6];\n      }\n      check(f, w);\n    }\n  }\n  for (int n : {5, 8, 16, 31,\
    \ 64}) for (int t = 0; t < 120; ++t) {\n    vc<int> f(n);\n    vc<P> w(n);\n \
    \   for (int i = 0; i < n; ++i) {\n      f[i] = rng() % n;\n      w[i] = permutations[rng()\
    \ % 6];\n    }\n    check(f, w);\n  }\n  cerr << graphs << \" graphs, \" << checks\
    \ << \" jump checks\\n\";\n  int x, y;\n  if (cin >> x >> y) cout << x + y <<\
    \ '\\n';\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include \"my_template.hpp\"\
    \n#include \"graph/functional_graph.hpp\"\n#include <random>\n\nstruct Perm_Group\
    \ {\n  using value_type = array<int, 3>;\n  using X = value_type;\n  static constexpr\
    \ bool commute = false;\n  static value_type id() { return {0, 1, 2}; }\n  //\
    \ \u8FBA\u3092\u6B69\u304F\u9806\u306B\u5DE6\u304B\u3089\u4F5C\u7528\u3055\u305B\
    \u308B\u3002\n  static value_type op(const value_type& a, const value_type& b)\
    \ {\n    return {b[a[0]], b[a[1]], b[a[2]]};\n  }\n  static value_type inverse(const\
    \ value_type& a) {\n    value_type b{};\n    for (int i = 0; i < 3; ++i) b[a[i]]\
    \ = i;\n    return b;\n  }\n};\n\nusing P = Perm_Group::value_type;\nusing State\
    \ = pair<int, P>;\nlong long checks = 0;\nint graphs = 0;\n\nvoid check(const\
    \ vc<int>& to, const vc<P>& edge) {\n  const int n = (int)to.size();\n  Functional_Graph<Perm_Group>\
    \ g(n);\n  for (int v = 0; v < n; ++v) g.add(v, to[v], edge[v]);\n  auto [forest,\
    \ tree] = g.build();\n  for (int start = 0; start < n; ++start) {\n    // \u5143\
    \u306E\u9802\u70B9\u30683\u8272\u306E\u884C\u304D\u5148\u3092\u72B6\u614B\u306B\
    \u3059\u308B\u3002\u6728\u5206\u89E3\u30FB\u7FA4\u306E\u9006\u5143\u30FB\u7D2F\
    \u4E57\u306F\u4F7F\u308F\u306A\u3044\u3002\n    vc<int> seen(n * 27, -1);\n  \
    \  vc<State> hist;\n    int v = start, a = 0, b = 1, c = 2;\n    int first;\n\
    \    while (true) {\n      int key = v * 27 + a * 9 + b * 3 + c;\n      first\
    \ = seen[key];\n      if (first != -1) break;\n      seen[key] = (int)hist.size();\n\
    \      hist.emplace_back(v, P{a, b, c});\n      a = edge[v][a];\n      b = edge[v][b];\n\
    \      c = edge[v][c];\n      v = to[v];\n    }\n    const ll period = (ll)hist.size()\
    \ - first;\n    auto query = [&](ll k) {\n      ll i = k < first ? k : first +\
    \ (k - first) % period;\n      if (g.jump(tree, start, k) != hist[i]) {\n    \
    \    cerr << \"graph=\" << graphs << \" start=\" << start << \" steps=\" << k\
    \ << '\\n';\n        abort();\n      }\n      ++checks;\n    };\n    for (ll k\
    \ = 0; k <= first + 2 * period + 2; ++k) query(k);\n    for (ll k : {1LL << 40,\
    \ (1LL << 61) - 1, (1LL << 61) + 1,\n                 numeric_limits<ll>::max()\
    \ - 1, numeric_limits<ll>::max()}) query(k);\n  }\n  ++graphs;\n}\n\nsigned main()\
    \ {\n  check({1, 2, 3, 4, 2, 6, 6}, {{1, 0, 2}, {0, 2, 1}, {2, 0, 1},\n      \
    \                           {0, 2, 1}, {1, 0, 2}, {2, 1, 0}, {1, 2, 0}});\n  vc<P>\
    \ permutations;\n  P a = {0, 1, 2};\n  do { permutations.push_back(a); } while\
    \ (next_permutation(a.begin(), a.end()));\n  std::mt19937 rng(128);\n  for (int\
    \ n = 1; n <= 4; ++n) {\n    int lim = 1;\n    for (int i = 0; i < n; ++i) lim\
    \ *= n;\n    for (int code = 0; code < lim; ++code) for (int t = 0; t < 4; ++t)\
    \ {\n      vc<int> f(n);\n      vc<P> w(n);\n      int x = code;\n      for (int\
    \ i = 0; i < n; ++i) {\n        f[i] = x % n; x /= n;\n        w[i] = permutations[rng()\
    \ % 6];\n      }\n      check(f, w);\n    }\n  }\n  for (int n : {5, 8, 16, 31,\
    \ 64}) for (int t = 0; t < 120; ++t) {\n    vc<int> f(n);\n    vc<P> w(n);\n \
    \   for (int i = 0; i < n; ++i) {\n      f[i] = rng() % n;\n      w[i] = permutations[rng()\
    \ % 6];\n    }\n    check(f, w);\n  }\n  cerr << graphs << \" graphs, \" << checks\
    \ << \" jump checks\\n\";\n  int x, y;\n  if (cin >> x >> y) cout << x + y <<\
    \ '\\n';\n}\n"
  dependsOn:
  - my_template.hpp
  - graph/functional_graph.hpp
  - alg/monoid/add.hpp
  - alg/monoid_pow.hpp
  - graph/tree.hpp
  - graph/base.hpp
  - ds/hashmap.hpp
  - ds/unionfind/unionfind.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/functional_graph_jump_noncommutative_cycle.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/functional_graph_jump_noncommutative_cycle.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/functional_graph_jump_noncommutative_cycle.test.cpp
- /verify/test/5_ai_generated_test/functional_graph_jump_noncommutative_cycle.test.cpp.html
title: test/5_ai_generated_test/functional_graph_jump_noncommutative_cycle.test.cpp
---
