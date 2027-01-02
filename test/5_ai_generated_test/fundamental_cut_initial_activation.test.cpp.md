---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/maxidx.hpp
    title: alg/monoid/maxidx.hpp
  - icon: ':heavy_check_mark:'
    path: alg/monoid/min.hpp
    title: alg/monoid/min.hpp
  - icon: ':heavy_check_mark:'
    path: alg/monoid/minidx.hpp
    title: alg/monoid/minidx.hpp
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/range_max.hpp
    title: ds/segtree/range_max.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/range_min.hpp
    title: ds/segtree/range_min.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/segtree.hpp
    title: ds/segtree/segtree.hpp
  - icon: ':heavy_check_mark:'
    path: graph/base.hpp
    title: graph/base.hpp
  - icon: ':heavy_check_mark:'
    path: graph/ds/fundamental_cut.hpp
    title: graph/ds/fundamental_cut.hpp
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
    #line 1 \"graph/tree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/tree.hpp\n\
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
    ds/segtree/segtree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/segtree.hpp\n\
    \ntemplate <class Monoid>\nstruct SegTree {\n  using MX = Monoid;\n  using X =\
    \ typename MX::value_type;\n  using value_type = X;\n  vc<X> dat;\n  int n, log,\
    \ size;\n\n  SegTree() {}\n  SegTree(int n) { build(n); }\n  template <typename\
    \ F>\n  SegTree(int n, F f) {\n    build(n, f);\n  }\n  SegTree(const vc<X>& v)\
    \ { build(v); }\n\n  void build(int m) {\n    build(m, [](int i) -> X { return\
    \ MX::id(); });\n  }\n  void build(const vc<X>& v) {\n    build(len(v), [&](int\
    \ i) -> X { return v[i]; });\n  }\n  template <typename F>\n  void build(int m,\
    \ F f) {\n    n = m, log = 0;\n    while ((1 << log) < n) ++log;\n    size = 1\
    \ << log;\n    dat.assign(size << 1, MX::id());\n    FOR(i, n) dat[size + i] =\
    \ f(i);\n    FOR_R(i, 1, size) update(i);\n  }\n\n  X get(int i) const { return\
    \ dat[size + i]; }\n  vc<X> get_all() const { return {dat.begin() + size, dat.begin()\
    \ + size + n}; }\n\n  void update(int i) { dat[i] = Monoid::op(dat[2 * i], dat[2\
    \ * i + 1]); }\n  void set(int i, const X& x) {\n    assert(0 <= i && i < n);\n\
    \    dat[i += size] = x;\n    while (i >>= 1) update(i);\n  }\n\n  void multiply(int\
    \ i, const X& x) {\n    assert(0 <= i && i < n);\n    i += size;\n    dat[i] =\
    \ Monoid::op(dat[i], x);\n    while (i >>= 1) update(i);\n  }\n\n  X prod(int\
    \ L, int R) const {\n    assert(0 <= L && L <= R && R <= n);\n    X vl = Monoid::id(),\
    \ vr = Monoid::id();\n    L += size, R += size;\n    while (L < R) {\n      if\
    \ (L & 1) vl = Monoid::op(vl, dat[L++]);\n      if (R & 1) vr = Monoid::op(dat[--R],\
    \ vr);\n      L >>= 1, R >>= 1;\n    }\n    return Monoid::op(vl, vr);\n  }\n\n\
    \  vc<int> prod_ids(int L, int R) const {\n    assert(0 <= L && L <= R && R <=\
    \ n);\n    vc<int> I, J;\n    L += size, R += size;\n    while (L < R) {\n   \
    \   if (L & 1) I.eb(L++);\n      if (R & 1) J.eb(--R);\n      L >>= 1, R >>= 1;\n\
    \    }\n    reverse(all(J));\n    concat(I, J);\n    return I;\n  }\n\n  X prod_all()\
    \ const { return dat[1]; }\n\n  template <class F>\n  int max_right(F check, int\
    \ L) const {\n    assert(0 <= L && L <= n && check(Monoid::id()));\n    if (L\
    \ == n) return n;\n    L += size;\n    X sm = Monoid::id();\n    do {\n      while\
    \ (L % 2 == 0) L >>= 1;\n      if (!check(Monoid::op(sm, dat[L]))) {\n       \
    \ while (L < size) {\n          L = 2 * L;\n          if (check(Monoid::op(sm,\
    \ dat[L]))) {\n            sm = Monoid::op(sm, dat[L++]);\n          }\n     \
    \   }\n        return L - size;\n      }\n      sm = Monoid::op(sm, dat[L++]);\n\
    \    } while ((L & -L) != L);\n    return n;\n  }\n\n  template <class F>\n  int\
    \ min_left(F check, int R) const {\n    assert(0 <= R && R <= n && check(Monoid::id()));\n\
    \    if (R == 0) return 0;\n    R += size;\n    X sm = Monoid::id();\n    do {\n\
    \      --R;\n      while (R > 1 && (R % 2)) R >>= 1;\n      if (!check(Monoid::op(dat[R],\
    \ sm))) {\n        while (R < size) {\n          R = 2 * R + 1;\n          if\
    \ (check(Monoid::op(dat[R], sm))) {\n            sm = Monoid::op(dat[R--], sm);\n\
    \          }\n        }\n        return R + 1 - size;\n      }\n      sm = Monoid::op(dat[R],\
    \ sm);\n    } while ((R & -R) != R);\n    return 0;\n  }\n\n  // prod_{l<=i<r}\
    \ A[i xor x]\n  X xor_prod(int l, int r, int xor_val) const {\n    static_assert(Monoid::commute);\n\
    \    X x = Monoid::id();\n    for (int k = 0; k < log + 1; ++k) {\n      if (l\
    \ >= r) break;\n      if (l & 1) {\n        x = Monoid::op(x, dat[(size >> k)\
    \ + ((l++) ^ xor_val)]);\n      }\n      if (r & 1) {\n        x = Monoid::op(x,\
    \ dat[(size >> k) + ((--r) ^ xor_val)]);\n      }\n      l /= 2, r /= 2, xor_val\
    \ /= 2;\n    }\n    return x;\n  }\n\n  // f(i), i in I\n  // \u8FD1\u3044\u30A4\
    \u30F3\u30C7\u30C3\u30AF\u30B9\u3092\u5927\u91CF\u306B\u540C\u6642\u66F4\u65B0\
    \u3057\u305F\u3044\u3068\u304D\u306B\u52B9\u7387\u304C\u826F\u304F\u306A\u308B\
    \u3068\u3044\u3046\u72D9\u3044\n  template <typename F>\n  void set_many_sorted(vc<int>\
    \ I, F f) {\n    if (I.empty()) return;\n\n    FOR(k, len(I)) {\n      assert(0\
    \ <= I[k] && I[k] < n);\n      if (k) assert(I[k - 1] < I[k]);\n    }\n\n    FOR(k,\
    \ len(I)) {\n      int i = I[k];\n      dat[size + i] = f(i);\n      I[k] += size;\n\
    \    }\n\n    int m = len(I);\n    while (I[0] > 1) {\n      int nxt = 0;\n  \
    \    int last = -1;\n      FOR(k, m) {\n        int p = I[k] >> 1;\n        if\
    \ (p == last) continue;\n        update(p);\n        I[nxt++] = p;\n        last\
    \ = p;\n      }\n      m = nxt;\n    }\n  }\n};\n#line 1 \"alg/monoid/maxidx.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/maxidx.hpp\n\
    \ntemplate <typename T, bool tie_is_left = true>\nstruct Monoid_MaxIdx {\n  using\
    \ value_type = pair<T, int>;\n  using X = value_type;\n  static X op(X x, X y)\
    \ {\n    if (x.fi > y.fi) return x;\n    if (x.fi < y.fi) return y;\n    if (x.se\
    \ > y.se) swap(x, y);\n    return (tie_is_left ? x : y);\n  }\n  static constexpr\
    \ X id() { return {-infty<T>, -1}; }\n  static constexpr bool commute = true;\n\
    };\n#line 1 \"alg/monoid/minidx.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/minidx.hpp\n\
    \ntemplate <typename T, bool tie_is_left = true>\nstruct Monoid_MinIdx {\n  using\
    \ value_type = pair<T, int>;\n  using X = value_type;\n  static constexpr bool\
    \ is_small(const X& x, const X& y) {\n    if (x.fi < y.fi) return true;\n    if\
    \ (x.fi > y.fi) return false;\n    return (tie_is_left ? (x.se < y.se) : (x.se\
    \ >= y.se));\n  }\n  static X op(X x, X y) { return (is_small(x, y) ? x : y);\
    \ }\n  static constexpr X id() { return {infty<T>, -1}; }\n  static constexpr\
    \ bool commute = true;\n};\n#line 1 \"graph/ds/fundamental_cut.hpp\"\n// Source:\
    \ https://github.com/maspypy/library/blob/main/graph/ds/fundamental_cut.hpp\n\n\
    #line 1 \"ds/segtree/range_min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/range_min.hpp\n\
    \n#line 1 \"alg/monoid/min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/min.hpp\n\
    // require: all values x satisfy x < infty<E>\ntemplate <typename E>\nstruct Monoid_Min\
    \ {\n  using X = E;\n  using value_type = X;\n  static constexpr X op(const X\
    \ &x, const X &y) noexcept { return min(x, y); }\n  static constexpr X id() {\
    \ return infty<E>; }\n  static constexpr bool commute = true;\n};\n#line 4 \"\
    ds/segtree/range_min.hpp\"\n\n// 2026/11/04 AI generated.\n\n#if defined(__x86_64__)\
    \ && (defined(__GNUC__) || defined(__clang__))\n#include <immintrin.h>\n#define\
    \ RANGE_MIN_AVX2 1\n#else\n#define RANGE_MIN_AVX2 0\n#endif\n\ntemplate <typename\
    \ T>\nstruct Range_Min {\n  static_assert(is_same_v<T, int> || is_same_v<T, ll>);\n\
    \  using value_type = T;\n  using MX = Monoid_Min<T>;\n\n  static constexpr T\
    \ INF = infty<T>;\n  static constexpr int B = 64 / sizeof(T);\n\n  struct alignas(64)\
    \ Block {\n    T a[B];\n  };\n  static_assert(sizeof(Block) == 64);\n\n  int n\
    \ = 0;\n\n private:\n  vc<vc<Block>> dat;\n  bool use_avx2 = false;\n\n  static\
    \ T reduce_scalar(const T* p) {\n    T x = INF;\n    for (int j = 0; j < B; ++j)\
    \ x = min(x, p[j]);\n    return x;\n  }\n\n  static T range_scalar(const T* p,\
    \ int l, int r) {\n    T x = INF;\n    for (int j = l; j < r; ++j) x = min(x,\
    \ p[j]);\n    return x;\n  }\n\n  template <bool tie_is_left>\n  static int find_equal_scalar(const\
    \ T* p, int l, int r, T x) {\n    if constexpr (tie_is_left) {\n      for (int\
    \ j = l; j < r; ++j) {\n        if (p[j] == x) return j;\n      }\n    } else\
    \ {\n      for (int j = r - 1; j >= l; --j) {\n        if (p[j] == x) return j;\n\
    \      }\n    }\n    assert(false);\n    return -1;\n  }\n\n#if RANGE_MIN_AVX2\n\
    \  __attribute__((target(\"avx2\"))) static __m256i min64(__m256i a, __m256i b)\
    \ {\n    return _mm256_blendv_epi8(a, b, _mm256_cmpgt_epi64(a, b));\n  }\n\n \
    \ __attribute__((target(\"avx2\"))) static T reduce_avx2(const T* p) {\n    if\
    \ constexpr (is_same_v<T, int>) {\n      __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 8));\n\
    \      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a, _mm256_permute2x128_si256(a,\
    \ a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0x4e));\n   \
    \   a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n      return _mm256_extract_epi32(a,\
    \ 0);\n    } else {\n      __m256i a = _mm256_loadu_si256((const __m256i*)p);\n\
    \      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 4));\n      a = min64(a,\
    \ b);\n      a = min64(a, _mm256_permute4x64_epi64(a, 0x4e));\n      a = min64(a,\
    \ _mm256_permute4x64_epi64(a, 0xb1));\n      return (T)_mm256_extract_epi64(a,\
    \ 0);\n    }\n  }\n\n  __attribute__((target(\"avx2\"))) static T range_avx2(\n\
    \      const T* p, int l, int r) {\n    if constexpr (is_same_v<T, int>) {\n \
    \     __m256i lo = _mm256_set1_epi32(l - 1);\n      __m256i hi = _mm256_set1_epi32(r);\n\
    \      __m256i x = _mm256_setr_epi32(0, 1, 2, 3, 4, 5, 6, 7);\n      __m256i y\
    \ = _mm256_setr_epi32(8, 9, 10, 11, 12, 13, 14, 15);\n      __m256i mx = _mm256_and_si256(\n\
    \          _mm256_cmpgt_epi32(x, lo), _mm256_cmpgt_epi32(hi, x));\n      __m256i\
    \ my = _mm256_and_si256(\n          _mm256_cmpgt_epi32(y, lo), _mm256_cmpgt_epi32(hi,\
    \ y));\n      __m256i inf = _mm256_set1_epi32(INF);\n      __m256i a =\n     \
    \     _mm256_blendv_epi8(inf, _mm256_loadu_si256((const __m256i*)p), mx);\n  \
    \    __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 8)), my);\n      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a,\
    \ _mm256_permute2x128_si256(a, a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a,\
    \ 0x4e));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n   \
    \   return _mm256_extract_epi32(a, 0);\n    } else {\n      __m256i lo = _mm256_set1_epi64x(l\
    \ - 1);\n      __m256i hi = _mm256_set1_epi64x(r);\n      __m256i x = _mm256_setr_epi64x(0,\
    \ 1, 2, 3);\n      __m256i y = _mm256_setr_epi64x(4, 5, 6, 7);\n      __m256i\
    \ mx = _mm256_and_si256(\n          _mm256_cmpgt_epi64(x, lo), _mm256_cmpgt_epi64(hi,\
    \ x));\n      __m256i my = _mm256_and_si256(\n          _mm256_cmpgt_epi64(y,\
    \ lo), _mm256_cmpgt_epi64(hi, y));\n      __m256i inf = _mm256_set1_epi64x(INF);\n\
    \      __m256i a =\n          _mm256_blendv_epi8(inf, _mm256_loadu_si256((const\
    \ __m256i*)p), mx);\n      __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 4)), my);\n      a = min64(a, b);\n      a = min64(a, _mm256_permute4x64_epi64(a,\
    \ 0x4e));\n      a = min64(a, _mm256_permute4x64_epi64(a, 0xb1));\n      return\
    \ (T)_mm256_extract_epi64(a, 0);\n    }\n  }\n\n  template <bool tie_is_left>\n\
    \  __attribute__((target(\"avx2\"))) static int find_equal_avx2(\n      const\
    \ T* p, int l, int r, T x) {\n    if (r - l == 1) return l;\n    __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n    __m256i b = _mm256_loadu_si256((const __m256i*)(p + B / 2));\n\
    \    unsigned mask;\n    if constexpr (is_same_v<T, int>) {\n      __m256i v =\
    \ _mm256_set1_epi32(x);\n      mask = _mm256_movemask_ps(_mm256_castsi256_ps(_mm256_cmpeq_epi32(a,\
    \ v)));\n      mask |= unsigned(_mm256_movemask_ps(\n                  _mm256_castsi256_ps(_mm256_cmpeq_epi32(b,\
    \ v))))\n              << 8;\n    } else {\n      __m256i v = _mm256_set1_epi64x(x);\n\
    \      mask = _mm256_movemask_pd(_mm256_castsi256_pd(_mm256_cmpeq_epi64(a, v)));\n\
    \      mask |= unsigned(_mm256_movemask_pd(\n                  _mm256_castsi256_pd(_mm256_cmpeq_epi64(b,\
    \ v))))\n              << 4;\n    }\n    mask &= (1u << r) - (1u << l);\n    assert(mask);\n\
    \    if constexpr (tie_is_left) return __builtin_ctz(mask);\n    return 31 - __builtin_clz(mask);\n\
    \  }\n#endif\n\n  // min \u56FA\u6709\u306E\u66F4\u65B0\u6700\u9069\u5316\n  template\
    \ <typename F>\n  void set_by(int i, T x, F reduce) {\n    T& a = dat[0][i / B].a[i\
    \ % B];\n    T old = a;\n    if (old == x) return;\n    a = x;\n\n    for (int\
    \ k = 0; k + 1 < (int)dat.size(); ++k) {\n      int b = i / B;\n      T& p = dat[k\
    \ + 1][b / B].a[b % B];\n      T old_p = p;\n      T new_p;\n\n      if (x < old)\
    \ {\n        new_p = min(old_p, x);\n      } else {\n        if (old > old_p)\
    \ break;\n        new_p = reduce(dat[k][b].a);\n      }\n\n      if (new_p ==\
    \ old_p) break;\n      p = new_p;\n      old = old_p;\n      x = new_p;\n    \
    \  i = b;\n    }\n  }\n\n  template <typename F>\n  T prod_by(int l, int r, F\
    \ reduce) const {\n    T ans = INF;\n    for (const auto& level : dat) {\n   \
    \   if (l >= r) break;\n      int a = l / B, b = (r - 1) / B;\n      if (a ==\
    \ b) {\n        return min(ans, reduce(level[a].a, l % B, (r - 1) % B + 1));\n\
    \      }\n      if (l % B) {\n        ans = min(ans, reduce(level[a].a, l % B,\
    \ B));\n        l = (a + 1) * B;\n      }\n      if (r % B) {\n        ans = min(ans,\
    \ reduce(level[b].a, 0, r % B));\n        r = b * B;\n      }\n      l /= B;\n\
    \      r /= B;\n    }\n    return ans;\n  }\n\n  template <bool tie_is_left, typename\
    \ F, typename G>\n  pair<T, int> min_idx_by(int l, int r, F reduce, G find_equal)\
    \ const {\n    if (l == r) return {INF, -1};\n    if (r - l == 1) return {get(l),\
    \ l};\n\n    struct Candidate {\n      T x;\n      int k, b, l, r;\n    };\n \
    \   Candidate a{INF, -1, 0, 0, 0}, b = a;\n\n    // Left chunks arrive left-to-right,\
    \ right chunks right-to-left.\n    auto add = [&](Candidate& c, int k, int b,\
    \ int l, int r, bool replace_tie) {\n      T x = reduce(dat[k][b].a, l, r);\n\
    \      if (c.k == -1 || x < c.x || (replace_tie && x == c.x)) {\n        c = {x,\
    \ k, b, l, r};\n      }\n    };\n\n    for (int k = 0; k < (int)dat.size() &&\
    \ l < r; ++k) {\n      int p = l / B, q = (r - 1) / B;\n      if (p == q) {\n\
    \        add(a, k, p, l % B, (r - 1) % B + 1, !tie_is_left);\n        break;\n\
    \      }\n      if (l % B) {\n        add(a, k, p, l % B, B, !tie_is_left);\n\
    \        l = (p + 1) * B;\n      }\n      if (r % B) {\n        add(b, k, q, 0,\
    \ r % B, tie_is_left);\n        r = q * B;\n      }\n      l /= B;\n      r /=\
    \ B;\n    }\n\n    // Every left candidate precedes every right candidate.\n \
    \   const Candidate& c =\n        (b.k == -1 || (a.k != -1 && (a.x < b.x || (tie_is_left\
    \ && a.x == b.x))))\n            ? a\n            : b;\n    assert(c.k >= 0);\n\
    \    int i = B * c.b + find_equal(dat[c.k][c.b].a, c.l, c.r, c.x);\n    for (int\
    \ k = c.k - 1; k >= 0; --k) {\n      i = B * i + find_equal(dat[k][i].a, 0, B,\
    \ c.x);\n    }\n    return {c.x, i};\n  }\n\n#if RANGE_MIN_AVX2\n  __attribute__((target(\"\
    avx2\"))) void set_avx2(int i, T x) {\n    set_by(i, x, reduce_avx2);\n  }\n\n\
    \  __attribute__((target(\"avx2\"))) T prod_avx2(int l, int r) const {\n    return\
    \ prod_by(l, r, range_avx2);\n  }\n\n  template <bool tie_is_left>\n  __attribute__((target(\"\
    avx2\"))) pair<T, int> min_idx_avx2(\n      int l, int r) const {\n    return\
    \ min_idx_by<tie_is_left>(\n        l, r, range_avx2, find_equal_avx2<tie_is_left>);\n\
    \  }\n#endif\n\n  // k \u6BB5\u76EE\u306E\u5931\u6557\u3057\u305F\u8981\u7D20\u304B\
    \u3089\u8449\u3078\u964D\u308A\u308B\n  template <typename F>\n  int descend_right(int\
    \ k, int i, T sm, F& check) const {\n    for (--k; k >= 0; --k) {\n      const\
    \ auto& v = dat[k][i].a;\n      for (int j = 0; j < B; ++j) {\n        T y = min(sm,\
    \ v[j]);\n        if (!check(y)) {\n          i = B * i + j;\n          break;\n\
    \        }\n        sm = y;\n      }\n    }\n    return min(i, n);\n  }\n\n  template\
    \ <typename F>\n  int descend_left(int k, int i, T sm, F& check) const {\n   \
    \ for (--k; k >= 0; --k) {\n      const auto& v = dat[k][i].a;\n      for (int\
    \ j = B - 1; j >= 0; --j) {\n        T y = min(v[j], sm);\n        if (!check(y))\
    \ {\n          i = B * i + j;\n          break;\n        }\n        sm = y;\n\
    \      }\n    }\n    return min(i + 1, n);\n  }\n\n public:\n  Range_Min() { build(0);\
    \ }\n  Range_Min(int m) { build(m); }\n  Range_Min(const vc<T>& a) { build(a);\
    \ }\n\n  template <typename F>\n  Range_Min(int m, F f) {\n    build(m, f);\n\
    \  }\n\n  void build(int m) {\n    build(m, [](int) -> T { return INF; });\n \
    \ }\n\n  void build(const vc<T>& a) {\n    build((int)a.size(), [&](int i) ->\
    \ T { return a[i]; });\n  }\n\n  template <typename F>\n  void build(int m, F\
    \ f) {\n    assert(m >= 0);\n    n = m;\n    vc<T> cur(max(m, 1));\n    for (int\
    \ i = 0; i < m; ++i) cur[i] = f(i);\n    if (!m) cur[0] = INF;\n\n    dat.clear();\n\
    \    while (true) {\n      int sz = ((int)cur.size() + B - 1) / B;\n      dat.emplace_back(sz);\n\
    \      vc<T> nxt(sz);\n\n      for (int b = 0; b < sz; ++b) {\n        T* p =\
    \ dat.back()[b].a;\n        fill(p, p + B, INF);\n        for (int j = 0; j <\
    \ B && b * B + j < (int)cur.size(); ++j) {\n          p[j] = cur[b * B + j];\n\
    \        }\n        nxt[b] = reduce_scalar(p);\n      }\n      if (cur.size()\
    \ == 1) break;\n      cur.swap(nxt);\n    }\n\n    use_avx2 = false;\n#if RANGE_MIN_AVX2\n\
    \    __builtin_cpu_init();\n    use_avx2 = __builtin_cpu_supports(\"avx2\");\n\
    #endif\n  }\n\n  T get(int i) const {\n    assert(0 <= i && i < n);\n    return\
    \ dat[0][i / B].a[i % B];\n  }\n\n  vc<T> get_all() const {\n    vc<T> a(n);\n\
    \    for (int i = 0; i < n; ++i) {\n      a[i] = dat[0][i / B].a[i % B];\n   \
    \ }\n    return a;\n  }\n\n  void set(int i, const T& x) {\n    assert(0 <= i\
    \ && i < n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return set_avx2(i, x);\n#endif\n\
    \    set_by(i, x, reduce_scalar);\n  }\n\n  void multiply(int i, const T& x) {\
    \ set(i, min(get(i), x)); }\n\n  T prod(int l, int r) const {\n    assert(0 <=\
    \ l && l <= r && r <= n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return prod_avx2(l,\
    \ r);\n#endif\n    return prod_by(l, r, range_scalar);\n  }\n\n  // {minimum,\
    \ index}; empty interval returns {INF, -1}.\n  // tie_is_left = false selects\
    \ the rightmost minimum.\n  template <bool tie_is_left = true>\n  pair<T, int>\
    \ min_idx(int l, int r) const {\n    assert(0 <= l && l <= r && r <= n);\n#if\
    \ RANGE_MIN_AVX2\n    if (use_avx2) return min_idx_avx2<tie_is_left>(l, r);\n\
    #endif\n    return min_idx_by<tie_is_left>(\n        l, r, range_scalar, find_equal_scalar<tie_is_left>);\n\
    \  }\n\n  T prod_all() const { return dat.back()[0].a[0]; }\n\n  template <typename\
    \ F>\n  int max_right(F check, int L) const {\n    assert(0 <= L && L <= n &&\
    \ check(INF));\n    if (L == n) return n;\n    T sm = INF;\n    int i = L;\n\n\
    \    for (int k = 0; k < (int)dat.size(); ++k) {\n      if (i % B || k + 1 ==\
    \ (int)dat.size()) {\n        int b = i / B;\n        for (int j = i % B; j <\
    \ B; ++j) {\n          T y = min(sm, dat[k][b].a[j]);\n          if (!check(y))\
    \ {\n            return descend_right(k, b * B + j, sm, check);\n          }\n\
    \          sm = y;\n        }\n        i = b + 1;\n      } else {\n        i /=\
    \ B;\n      }\n    }\n    return n;\n  }\n\n  template <typename F>\n  int min_left(F\
    \ check, int R) const {\n    assert(0 <= R && R <= n && check(INF));\n    if (R\
    \ == 0) return 0;\n    T sm = INF;\n    int i = R;\n\n    for (int k = 0; k <\
    \ (int)dat.size(); ++k) {\n      if (i % B || k + 1 == (int)dat.size()) {\n  \
    \      if (i == 0) return 0;\n        int b = (i - 1) / B;\n        for (int j\
    \ = (i - 1) % B; j >= 0; --j) {\n          T y = min(dat[k][b].a[j], sm);\n  \
    \        if (!check(y)) {\n            return descend_left(k, b * B + j, sm, check);\n\
    \          }\n          sm = y;\n        }\n        i = b;\n      } else {\n \
    \       i /= B;\n      }\n    }\n    return 0;\n  }\n};\n\n#undef RANGE_MIN_AVX2\n\
    #line 1 \"ds/segtree/range_max.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/range_max.hpp\n\
    #line 1 \"ds/segtree/range_min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/range_min.hpp\n\
    \n#line 1 \"alg/monoid/min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/min.hpp\n\
    // require: all values x satisfy x < infty<E>\ntemplate <typename E>\nstruct Monoid_Min\
    \ {\n  using X = E;\n  using value_type = X;\n  static constexpr X op(const X\
    \ &x, const X &y) noexcept { return min(x, y); }\n  static constexpr X id() {\
    \ return infty<E>; }\n  static constexpr bool commute = true;\n};\n#line 4 \"\
    ds/segtree/range_min.hpp\"\n\n// 2026/11/04 AI generated.\n\n#if defined(__x86_64__)\
    \ && (defined(__GNUC__) || defined(__clang__))\n#include <immintrin.h>\n#define\
    \ RANGE_MIN_AVX2 1\n#else\n#define RANGE_MIN_AVX2 0\n#endif\n\ntemplate <typename\
    \ T>\nstruct Range_Min {\n  static_assert(is_same_v<T, int> || is_same_v<T, ll>);\n\
    \  using value_type = T;\n  using MX = Monoid_Min<T>;\n\n  static constexpr T\
    \ INF = infty<T>;\n  static constexpr int B = 64 / sizeof(T);\n\n  struct alignas(64)\
    \ Block {\n    T a[B];\n  };\n  static_assert(sizeof(Block) == 64);\n\n  int n\
    \ = 0;\n\n private:\n  vc<vc<Block>> dat;\n  bool use_avx2 = false;\n\n  static\
    \ T reduce_scalar(const T* p) {\n    T x = INF;\n    for (int j = 0; j < B; ++j)\
    \ x = min(x, p[j]);\n    return x;\n  }\n\n  static T range_scalar(const T* p,\
    \ int l, int r) {\n    T x = INF;\n    for (int j = l; j < r; ++j) x = min(x,\
    \ p[j]);\n    return x;\n  }\n\n  template <bool tie_is_left>\n  static int find_equal_scalar(const\
    \ T* p, int l, int r, T x) {\n    if constexpr (tie_is_left) {\n      for (int\
    \ j = l; j < r; ++j) {\n        if (p[j] == x) return j;\n      }\n    } else\
    \ {\n      for (int j = r - 1; j >= l; --j) {\n        if (p[j] == x) return j;\n\
    \      }\n    }\n    assert(false);\n    return -1;\n  }\n\n#if RANGE_MIN_AVX2\n\
    \  __attribute__((target(\"avx2\"))) static __m256i min64(__m256i a, __m256i b)\
    \ {\n    return _mm256_blendv_epi8(a, b, _mm256_cmpgt_epi64(a, b));\n  }\n\n \
    \ __attribute__((target(\"avx2\"))) static T reduce_avx2(const T* p) {\n    if\
    \ constexpr (is_same_v<T, int>) {\n      __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 8));\n\
    \      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a, _mm256_permute2x128_si256(a,\
    \ a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0x4e));\n   \
    \   a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n      return _mm256_extract_epi32(a,\
    \ 0);\n    } else {\n      __m256i a = _mm256_loadu_si256((const __m256i*)p);\n\
    \      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 4));\n      a = min64(a,\
    \ b);\n      a = min64(a, _mm256_permute4x64_epi64(a, 0x4e));\n      a = min64(a,\
    \ _mm256_permute4x64_epi64(a, 0xb1));\n      return (T)_mm256_extract_epi64(a,\
    \ 0);\n    }\n  }\n\n  __attribute__((target(\"avx2\"))) static T range_avx2(\n\
    \      const T* p, int l, int r) {\n    if constexpr (is_same_v<T, int>) {\n \
    \     __m256i lo = _mm256_set1_epi32(l - 1);\n      __m256i hi = _mm256_set1_epi32(r);\n\
    \      __m256i x = _mm256_setr_epi32(0, 1, 2, 3, 4, 5, 6, 7);\n      __m256i y\
    \ = _mm256_setr_epi32(8, 9, 10, 11, 12, 13, 14, 15);\n      __m256i mx = _mm256_and_si256(\n\
    \          _mm256_cmpgt_epi32(x, lo), _mm256_cmpgt_epi32(hi, x));\n      __m256i\
    \ my = _mm256_and_si256(\n          _mm256_cmpgt_epi32(y, lo), _mm256_cmpgt_epi32(hi,\
    \ y));\n      __m256i inf = _mm256_set1_epi32(INF);\n      __m256i a =\n     \
    \     _mm256_blendv_epi8(inf, _mm256_loadu_si256((const __m256i*)p), mx);\n  \
    \    __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 8)), my);\n      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a,\
    \ _mm256_permute2x128_si256(a, a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a,\
    \ 0x4e));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n   \
    \   return _mm256_extract_epi32(a, 0);\n    } else {\n      __m256i lo = _mm256_set1_epi64x(l\
    \ - 1);\n      __m256i hi = _mm256_set1_epi64x(r);\n      __m256i x = _mm256_setr_epi64x(0,\
    \ 1, 2, 3);\n      __m256i y = _mm256_setr_epi64x(4, 5, 6, 7);\n      __m256i\
    \ mx = _mm256_and_si256(\n          _mm256_cmpgt_epi64(x, lo), _mm256_cmpgt_epi64(hi,\
    \ x));\n      __m256i my = _mm256_and_si256(\n          _mm256_cmpgt_epi64(y,\
    \ lo), _mm256_cmpgt_epi64(hi, y));\n      __m256i inf = _mm256_set1_epi64x(INF);\n\
    \      __m256i a =\n          _mm256_blendv_epi8(inf, _mm256_loadu_si256((const\
    \ __m256i*)p), mx);\n      __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 4)), my);\n      a = min64(a, b);\n      a = min64(a, _mm256_permute4x64_epi64(a,\
    \ 0x4e));\n      a = min64(a, _mm256_permute4x64_epi64(a, 0xb1));\n      return\
    \ (T)_mm256_extract_epi64(a, 0);\n    }\n  }\n\n  template <bool tie_is_left>\n\
    \  __attribute__((target(\"avx2\"))) static int find_equal_avx2(\n      const\
    \ T* p, int l, int r, T x) {\n    if (r - l == 1) return l;\n    __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n    __m256i b = _mm256_loadu_si256((const __m256i*)(p + B / 2));\n\
    \    unsigned mask;\n    if constexpr (is_same_v<T, int>) {\n      __m256i v =\
    \ _mm256_set1_epi32(x);\n      mask = _mm256_movemask_ps(_mm256_castsi256_ps(_mm256_cmpeq_epi32(a,\
    \ v)));\n      mask |= unsigned(_mm256_movemask_ps(\n                  _mm256_castsi256_ps(_mm256_cmpeq_epi32(b,\
    \ v))))\n              << 8;\n    } else {\n      __m256i v = _mm256_set1_epi64x(x);\n\
    \      mask = _mm256_movemask_pd(_mm256_castsi256_pd(_mm256_cmpeq_epi64(a, v)));\n\
    \      mask |= unsigned(_mm256_movemask_pd(\n                  _mm256_castsi256_pd(_mm256_cmpeq_epi64(b,\
    \ v))))\n              << 4;\n    }\n    mask &= (1u << r) - (1u << l);\n    assert(mask);\n\
    \    if constexpr (tie_is_left) return __builtin_ctz(mask);\n    return 31 - __builtin_clz(mask);\n\
    \  }\n#endif\n\n  // min \u56FA\u6709\u306E\u66F4\u65B0\u6700\u9069\u5316\n  template\
    \ <typename F>\n  void set_by(int i, T x, F reduce) {\n    T& a = dat[0][i / B].a[i\
    \ % B];\n    T old = a;\n    if (old == x) return;\n    a = x;\n\n    for (int\
    \ k = 0; k + 1 < (int)dat.size(); ++k) {\n      int b = i / B;\n      T& p = dat[k\
    \ + 1][b / B].a[b % B];\n      T old_p = p;\n      T new_p;\n\n      if (x < old)\
    \ {\n        new_p = min(old_p, x);\n      } else {\n        if (old > old_p)\
    \ break;\n        new_p = reduce(dat[k][b].a);\n      }\n\n      if (new_p ==\
    \ old_p) break;\n      p = new_p;\n      old = old_p;\n      x = new_p;\n    \
    \  i = b;\n    }\n  }\n\n  template <typename F>\n  T prod_by(int l, int r, F\
    \ reduce) const {\n    T ans = INF;\n    for (const auto& level : dat) {\n   \
    \   if (l >= r) break;\n      int a = l / B, b = (r - 1) / B;\n      if (a ==\
    \ b) {\n        return min(ans, reduce(level[a].a, l % B, (r - 1) % B + 1));\n\
    \      }\n      if (l % B) {\n        ans = min(ans, reduce(level[a].a, l % B,\
    \ B));\n        l = (a + 1) * B;\n      }\n      if (r % B) {\n        ans = min(ans,\
    \ reduce(level[b].a, 0, r % B));\n        r = b * B;\n      }\n      l /= B;\n\
    \      r /= B;\n    }\n    return ans;\n  }\n\n  template <bool tie_is_left, typename\
    \ F, typename G>\n  pair<T, int> min_idx_by(int l, int r, F reduce, G find_equal)\
    \ const {\n    if (l == r) return {INF, -1};\n    if (r - l == 1) return {get(l),\
    \ l};\n\n    struct Candidate {\n      T x;\n      int k, b, l, r;\n    };\n \
    \   Candidate a{INF, -1, 0, 0, 0}, b = a;\n\n    // Left chunks arrive left-to-right,\
    \ right chunks right-to-left.\n    auto add = [&](Candidate& c, int k, int b,\
    \ int l, int r, bool replace_tie) {\n      T x = reduce(dat[k][b].a, l, r);\n\
    \      if (c.k == -1 || x < c.x || (replace_tie && x == c.x)) {\n        c = {x,\
    \ k, b, l, r};\n      }\n    };\n\n    for (int k = 0; k < (int)dat.size() &&\
    \ l < r; ++k) {\n      int p = l / B, q = (r - 1) / B;\n      if (p == q) {\n\
    \        add(a, k, p, l % B, (r - 1) % B + 1, !tie_is_left);\n        break;\n\
    \      }\n      if (l % B) {\n        add(a, k, p, l % B, B, !tie_is_left);\n\
    \        l = (p + 1) * B;\n      }\n      if (r % B) {\n        add(b, k, q, 0,\
    \ r % B, tie_is_left);\n        r = q * B;\n      }\n      l /= B;\n      r /=\
    \ B;\n    }\n\n    // Every left candidate precedes every right candidate.\n \
    \   const Candidate& c =\n        (b.k == -1 || (a.k != -1 && (a.x < b.x || (tie_is_left\
    \ && a.x == b.x))))\n            ? a\n            : b;\n    assert(c.k >= 0);\n\
    \    int i = B * c.b + find_equal(dat[c.k][c.b].a, c.l, c.r, c.x);\n    for (int\
    \ k = c.k - 1; k >= 0; --k) {\n      i = B * i + find_equal(dat[k][i].a, 0, B,\
    \ c.x);\n    }\n    return {c.x, i};\n  }\n\n#if RANGE_MIN_AVX2\n  __attribute__((target(\"\
    avx2\"))) void set_avx2(int i, T x) {\n    set_by(i, x, reduce_avx2);\n  }\n\n\
    \  __attribute__((target(\"avx2\"))) T prod_avx2(int l, int r) const {\n    return\
    \ prod_by(l, r, range_avx2);\n  }\n\n  template <bool tie_is_left>\n  __attribute__((target(\"\
    avx2\"))) pair<T, int> min_idx_avx2(\n      int l, int r) const {\n    return\
    \ min_idx_by<tie_is_left>(\n        l, r, range_avx2, find_equal_avx2<tie_is_left>);\n\
    \  }\n#endif\n\n  // k \u6BB5\u76EE\u306E\u5931\u6557\u3057\u305F\u8981\u7D20\u304B\
    \u3089\u8449\u3078\u964D\u308A\u308B\n  template <typename F>\n  int descend_right(int\
    \ k, int i, T sm, F& check) const {\n    for (--k; k >= 0; --k) {\n      const\
    \ auto& v = dat[k][i].a;\n      for (int j = 0; j < B; ++j) {\n        T y = min(sm,\
    \ v[j]);\n        if (!check(y)) {\n          i = B * i + j;\n          break;\n\
    \        }\n        sm = y;\n      }\n    }\n    return min(i, n);\n  }\n\n  template\
    \ <typename F>\n  int descend_left(int k, int i, T sm, F& check) const {\n   \
    \ for (--k; k >= 0; --k) {\n      const auto& v = dat[k][i].a;\n      for (int\
    \ j = B - 1; j >= 0; --j) {\n        T y = min(v[j], sm);\n        if (!check(y))\
    \ {\n          i = B * i + j;\n          break;\n        }\n        sm = y;\n\
    \      }\n    }\n    return min(i + 1, n);\n  }\n\n public:\n  Range_Min() { build(0);\
    \ }\n  Range_Min(int m) { build(m); }\n  Range_Min(const vc<T>& a) { build(a);\
    \ }\n\n  template <typename F>\n  Range_Min(int m, F f) {\n    build(m, f);\n\
    \  }\n\n  void build(int m) {\n    build(m, [](int) -> T { return INF; });\n \
    \ }\n\n  void build(const vc<T>& a) {\n    build((int)a.size(), [&](int i) ->\
    \ T { return a[i]; });\n  }\n\n  template <typename F>\n  void build(int m, F\
    \ f) {\n    assert(m >= 0);\n    n = m;\n    vc<T> cur(max(m, 1));\n    for (int\
    \ i = 0; i < m; ++i) cur[i] = f(i);\n    if (!m) cur[0] = INF;\n\n    dat.clear();\n\
    \    while (true) {\n      int sz = ((int)cur.size() + B - 1) / B;\n      dat.emplace_back(sz);\n\
    \      vc<T> nxt(sz);\n\n      for (int b = 0; b < sz; ++b) {\n        T* p =\
    \ dat.back()[b].a;\n        fill(p, p + B, INF);\n        for (int j = 0; j <\
    \ B && b * B + j < (int)cur.size(); ++j) {\n          p[j] = cur[b * B + j];\n\
    \        }\n        nxt[b] = reduce_scalar(p);\n      }\n      if (cur.size()\
    \ == 1) break;\n      cur.swap(nxt);\n    }\n\n    use_avx2 = false;\n#if RANGE_MIN_AVX2\n\
    \    __builtin_cpu_init();\n    use_avx2 = __builtin_cpu_supports(\"avx2\");\n\
    #endif\n  }\n\n  T get(int i) const {\n    assert(0 <= i && i < n);\n    return\
    \ dat[0][i / B].a[i % B];\n  }\n\n  vc<T> get_all() const {\n    vc<T> a(n);\n\
    \    for (int i = 0; i < n; ++i) {\n      a[i] = dat[0][i / B].a[i % B];\n   \
    \ }\n    return a;\n  }\n\n  void set(int i, const T& x) {\n    assert(0 <= i\
    \ && i < n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return set_avx2(i, x);\n#endif\n\
    \    set_by(i, x, reduce_scalar);\n  }\n\n  void multiply(int i, const T& x) {\
    \ set(i, min(get(i), x)); }\n\n  T prod(int l, int r) const {\n    assert(0 <=\
    \ l && l <= r && r <= n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return prod_avx2(l,\
    \ r);\n#endif\n    return prod_by(l, r, range_scalar);\n  }\n\n  // {minimum,\
    \ index}; empty interval returns {INF, -1}.\n  // tie_is_left = false selects\
    \ the rightmost minimum.\n  template <bool tie_is_left = true>\n  pair<T, int>\
    \ min_idx(int l, int r) const {\n    assert(0 <= l && l <= r && r <= n);\n#if\
    \ RANGE_MIN_AVX2\n    if (use_avx2) return min_idx_avx2<tie_is_left>(l, r);\n\
    #endif\n    return min_idx_by<tie_is_left>(\n        l, r, range_scalar, find_equal_scalar<tie_is_left>);\n\
    \  }\n\n  T prod_all() const { return dat.back()[0].a[0]; }\n\n  template <typename\
    \ F>\n  int max_right(F check, int L) const {\n    assert(0 <= L && L <= n &&\
    \ check(INF));\n    if (L == n) return n;\n    T sm = INF;\n    int i = L;\n\n\
    \    for (int k = 0; k < (int)dat.size(); ++k) {\n      if (i % B || k + 1 ==\
    \ (int)dat.size()) {\n        int b = i / B;\n        for (int j = i % B; j <\
    \ B; ++j) {\n          T y = min(sm, dat[k][b].a[j]);\n          if (!check(y))\
    \ {\n            return descend_right(k, b * B + j, sm, check);\n          }\n\
    \          sm = y;\n        }\n        i = b + 1;\n      } else {\n        i /=\
    \ B;\n      }\n    }\n    return n;\n  }\n\n  template <typename F>\n  int min_left(F\
    \ check, int R) const {\n    assert(0 <= R && R <= n && check(INF));\n    if (R\
    \ == 0) return 0;\n    T sm = INF;\n    int i = R;\n\n    for (int k = 0; k <\
    \ (int)dat.size(); ++k) {\n      if (i % B || k + 1 == (int)dat.size()) {\n  \
    \      if (i == 0) return 0;\n        int b = (i - 1) / B;\n        for (int j\
    \ = (i - 1) % B; j >= 0; --j) {\n          T y = min(dat[k][b].a[j], sm);\n  \
    \        if (!check(y)) {\n            return descend_left(k, b * B + j, sm, check);\n\
    \          }\n          sm = y;\n        }\n        i = b;\n      } else {\n \
    \       i /= B;\n      }\n    }\n    return 0;\n  }\n};\n\n#undef RANGE_MIN_AVX2\n\
    #line 3 \"ds/segtree/range_max.hpp\"\n\ntemplate <typename T>\nstruct Range_Max\
    \ {\n  static_assert(is_same_v<T, int> || is_same_v<T, ll>);\n  using value_type\
    \ = T;\n\n  Range_Min<T> seg;\n\n  Range_Max() {}\n  Range_Max(int n) { build(n);\
    \ }\n  Range_Max(const vc<T>& a) { build(a); }\n\n  template <typename F>\n  Range_Max(int\
    \ n, F f) {\n    build(n, f);\n  }\n\n  void build(int n) { seg.build(n); }\n\n\
    \  void build(const vc<T>& a) {\n    build(len(a), [&](int i) -> T { return a[i];\
    \ });\n  }\n\n  template <typename F>\n  void build(int n, F f) {\n    seg.build(n,\
    \ [&](int i) -> T { return -f(i); });\n  }\n\n  T get(int i) const { return -seg.get(i);\
    \ }\n\n  vc<T> get_all() const {\n    auto a = seg.get_all();\n    for (auto&\
    \ x : a) x = -x;\n    return a;\n  }\n\n  void set(int i, const T& x) { seg.set(i,\
    \ -x); }\n\n  void multiply(int i, const T& x) { seg.multiply(i, -x); }\n\n  T\
    \ prod(int l, int r) const { return -seg.prod(l, r); }\n\n  // {maximum, index};\
    \ empty interval returns {-infty<T>, -1}.\n  template <bool tie_is_left = true>\n\
    \  pair<T, int> max_idx(int l, int r) const {\n    auto [x, i] = seg.template\
    \ min_idx<tie_is_left>(l, r);\n    return {-x, i};\n  }\n\n  T prod_all() const\
    \ { return -seg.prod_all(); }\n\n  template <typename F>\n  int max_right(F check,\
    \ int L) const {\n    return seg.max_right([&](T x) { return check(-x); }, L);\n\
    \  }\n\n  template <typename F>\n  int min_left(F check, int R) const {\n    return\
    \ seg.min_left([&](T x) { return check(-x); }, R);\n  }\n};\n#line 5 \"graph/ds/fundamental_cut.hpp\"\
    \n\n// \u6728\u304A\u3088\u3073, 2 \u70B9\u7D44 M \u500B\u3092\u4E0E\u3048\u308B\
    .\n// set_on, set_off: M \u500B\u306E\u7D44\u306E\u30AA\u30F3\u30AA\u30D5\u304C\
    \u3067\u304D\u308B.\n// query(v): v, par[v] \u3067\u5206\u96E2\u3055\u308C\u308B\
    \u7D44\u306E\u756A\u53F7\u306E\u3072\u3068\u3064\u3092\u51FA\u529B\n// https://codeforces.com/contest/1889/problem/E\n\
    template <typename TREE>\nstruct Fundamental_Cut {\n  TREE& tree;\n\n  int N,\
    \ M;\n  vc<int> A, B, on;\n  vc<int> IA, IB, rk_A, rk_B, FA, FB;\n  Range_Max<int>\
    \ seg_AB;\n  Range_Min<int> seg_BA;\n\n  // f(i) = a, b, bool(on,off)\n  template\
    \ <typename F>\n  Fundamental_Cut(TREE& tree, int M, F f) : tree(tree), N(tree.N),\
    \ M(M) {\n    FOR(i, M) {\n      auto [a, b, t] = f(i);\n      a = tree.LID[a],\
    \ b = tree.LID[b];\n      if (a > b) swap(a, b);\n      A.eb(a), B.eb(b), on.eb(t);\n\
    \    }\n    IA = argsort(A), IB = argsort(B);\n    rk_A = argsort(IA), rk_B =\
    \ argsort(IB);\n    seg_AB.build(M, [&](int i) -> int {\n      int j = IA[i];\n\
    \      return on[j] ? B[j] : -1;\n    });\n    seg_BA.build(M, [&](int i) -> int\
    \ {\n      int j = IB[i];\n      return on[j] ? A[j] : N;\n    });\n    FA.resize(N\
    \ + 1), FB.resize(N + 1);\n    for (auto x : A) FA[1 + x]++;\n    for (auto x\
    \ : B) FB[1 + x]++;\n    FOR(i, N) FA[i + 1] += FA[i], FB[i + 1] += FB[i];\n \
    \ }\n\n  void set_on(int i) {\n    if (on[i]) return;\n    on[i] = 1;\n    seg_AB.set(rk_A[i],\
    \ B[i]);\n    seg_BA.set(rk_B[i], A[i]);\n  }\n\n  void set_off(int i) {\n   \
    \ if (!on[i]) return;\n    on[i] = 0;\n    seg_AB.set(rk_A[i], -1);\n    seg_BA.set(rk_B[i],\
    \ N);\n  }\n\n  int query(int v) {\n    int L = tree.LID[v], R = tree.RID[v];\n\
    \    auto [b, i] = seg_AB.max_idx(FA[L], FA[R]);\n    if (R <= b) return IA[i];\n\
    \    auto [a, j] = seg_BA.min_idx(FB[L], FB[R]);\n    if (a < L) return IB[j];\n\
    \    return -1;\n  }\n};\n#line 7 \"test/5_ai_generated_test/fundamental_cut_initial_activation.test.cpp\"\
    \n\n// TST-0196: \u521D\u671F on/off \u3092\u5143\u306E\u7D44ID\u3067\u6271\u3046\
    \u3053\u3068\u3001\u304A\u3088\u3073\n// \u521D\u671F\u5316\u76F4\u5F8C\u3068\u5207\
    \u66FF\u5F8C\u306B\u5B9F\u969B\u306B\u5207\u65AD\u8FBA\u3092\u307E\u305F\u3050\
    \u6709\u52B9\u306A\u7D44\u3092\u8FD4\u3059\u3053\u3068\u3002\n// oracle \u306F\
    \u6728\u306E\u8FBA\u3092\u4E00\u672C\u9664\u53BB\u3057\u3066 BFS\u3002Euler tour\
    \ / HLD \u9806\u5E8F\u306F\u4F7F\u308F\u306A\u3044\u3002\n// query \u306E\u8FD4\
    \u3059\u7D44ID\u306F\u4EFB\u610F\u306A\u306E\u3067\u3001\u671F\u5F85\u96C6\u5408\
    \u3078\u306E\u6240\u5C5E\u3060\u3051\u3092\u691C\u67FB\u3059\u308B\u3002\nusing\
    \ P = pair<int,int>;\nusing V = vector<int>;\nstatic long long scenarios=0, checks=0,\
    \ errors=0, initial_errors=0;\nstatic long long missed=0, invalid=0, toggles=0;\n\
    \ntemplate<bool HLD>\nvoid scenario(int n, const vector<P>& edges, int root,\n\
    \              const vector<P>& pairs, V on, const vector<P>& ops) {\n  Graph<int,false>\
    \ g(n);\n  vector<V> adj(n);\n  for (auto [a,b]:edges) {\n    g.add(a,b);\n  \
    \  adj[a].push_back(b); adj[b].push_back(a);\n  }\n  g.build();\n  Tree<Graph<int,false>,HLD>\
    \ tr(g,root);\n  Fundamental_Cut fc(tr,int(pairs.size()),[&](int i) {\n    return\
    \ tuple<int,int,bool>{pairs[i].first,pairs[i].second,bool(on[i])};\n  });\n\n\
    \  V par(n,-1), q={root};\n  par[root]=root;\n  for (int i=0;i<int(q.size());++i)\n\
    \    for(int w:adj[q[i]]) if(par[w]<0) {\n      par[w]=q[i]; q.push_back(w);\n\
    \    }\n\n  vector<V> cross(n);\n  for(int v=0;v<n;++v) if(v!=root) {\n    V seen(n),\
    \ bfs={v};\n    seen[v]=1;\n    for(int i=0;i<int(bfs.size());++i) {\n      int\
    \ u=bfs[i];\n      for(int w:adj[u]) {\n        if ((u==v && w==par[v]) || (u==par[v]\
    \ && w==v)) continue;\n        if(!seen[w]) seen[w]=1,bfs.push_back(w);\n    \
    \  }\n    }\n    for(int j=0;j<int(pairs.size());++j)\n      if(seen[pairs[j].first]!=seen[pairs[j].second])\
    \ cross[v].push_back(j);\n  }\n  auto verify=[&](int step) {\n    for(int v=0;v<n;++v)\
    \ if(v!=root) {\n      int got=fc.query(v);\n      V valid;\n      for(int id:cross[v])\
    \ if(on[id]) valid.push_back(id);\n      bool ok=(got==-1 ? valid.empty() : find(valid.begin(),valid.end(),got)!=valid.end());\n\
    \      ++checks;\n      if(!ok) {\n        if(errors==0) {\n          cerr<<\"\
    first mismatch: HLD=\"<<HLD<<\" scenario=\"<<scenarios\n              <<\" N=\"\
    <<n<<\" root=\"<<root<<\" step=\"<<step<<\" v=\"<<v<<\" got=\"<<got\n        \
    \      <<\" valid:\";\n          for(int id:valid) cerr<<' '<<id;\n          cerr<<\"\
    \\npairs (a,b,on):\";\n          for(int j=0;j<int(pairs.size());++j)\n      \
    \      cerr<<\" (\"<<pairs[j].first<<','<<pairs[j].second<<','<<on[j]<<')';\n\
    \          cerr<<endl;\n        }\n        ++errors;\n        if(step==0) ++initial_errors;\n\
    \        if(got==-1) ++missed; else ++invalid;\n      }\n    }\n  };\n  ++scenarios;\n\
    \  verify(0);\n  int step=0;\n  for(auto [id,value]:ops) {\n    if(value) fc.set_on(id);\
    \ else fc.set_off(id);\n    on[id]=value;\n    ++toggles;\n    verify(++step);\n\
    \  }\n}\n\ntemplate<bool HLD>\nvoid tests() {\n  scenario<HLD>(3,{{0,1},{1,2}},0,{{1,2},{0,1}},{0,1},{});\n\
    \  scenario<HLD>(1,{},0,{}, {}, {});\n  for(int center=0;center<3;++center) {\n\
    \    vector<P> e;\n    for(int i=0;i<3;++i) if(i!=center) e.emplace_back(center,i);\n\
    \    for(int r=0;r<3;++r)\n      for(int a=0;a<3;++a) for(int b=0;b<3;++b) if(a!=b)\n\
    \        for(int c=0;c<3;++c) for(int d=0;d<3;++d) if(c!=d)\n          for(int\
    \ mask=0;mask<4;++mask)\n            scenario<HLD>(3,e,r,{{a,b},{c,d}},{mask&1,(mask>>1)&1},\n\
    \                         {{0,0},{0,0},{1,1},{1,1},{0,1},{1,0}});\n  }\n  mt19937\
    \ rng(1962026);\n  for(int t=0;t<1500;++t) {\n    int n=2+rng()%23, m=rng()%35,\
    \ root=rng()%n;\n    V perm(n);\n    iota(perm.begin(),perm.end(),0);\n    shuffle(perm.begin(),perm.end(),rng);\n\
    \    vector<P> e, pairs, ops;\n    for(int i=1;i<n;++i) {\n      int p=(t%3==0?0:t%3==1?i-1:rng()%i);\n\
    \      e.emplace_back(perm[i],perm[p]);\n    }\n    shuffle(e.begin(),e.end(),rng);\n\
    \    V on(m);\n    for(int i=0;i<m;++i) {\n      int a=rng()%n,b=rng()%(n-1);\n\
    \      if(b>=a) ++b;\n      if(i>0 && rng()%4==0) pairs.push_back(pairs[rng()%i]);\n\
    \      else pairs.emplace_back(a,b);\n      on[i]=(t%4==0?1:t%4==1?0:rng()%2);\n\
    \    }\n    if(m) for(int i=0;i<40;++i) ops.emplace_back(rng()%m,rng()%2);\n \
    \   scenario<HLD>(n,e,root,pairs,on,ops);\n  }\n}\nint main() {\n  tests<false>();\n\
    \  tests<true>();\n  cerr<<\"scenarios=\"<<scenarios<<\" queries=\"<<checks<<\"\
    \ toggles=\"<<toggles\n      <<\" errors=\"<<errors<<\" initial_errors=\"<<initial_errors\n\
    \      <<\" missed=\"<<missed<<\" invalid=\"<<invalid<<endl;\n  assert(errors==0);\n\
    }\n"
  code: "#include \"my_template.hpp\"\n#include \"graph/tree.hpp\"\n#include \"ds/segtree/segtree.hpp\"\
    \n#include \"alg/monoid/maxidx.hpp\"\n#include \"alg/monoid/minidx.hpp\"\n#include\
    \ \"graph/ds/fundamental_cut.hpp\"\n\n// TST-0196: \u521D\u671F on/off \u3092\u5143\
    \u306E\u7D44ID\u3067\u6271\u3046\u3053\u3068\u3001\u304A\u3088\u3073\n// \u521D\
    \u671F\u5316\u76F4\u5F8C\u3068\u5207\u66FF\u5F8C\u306B\u5B9F\u969B\u306B\u5207\
    \u65AD\u8FBA\u3092\u307E\u305F\u3050\u6709\u52B9\u306A\u7D44\u3092\u8FD4\u3059\
    \u3053\u3068\u3002\n// oracle \u306F\u6728\u306E\u8FBA\u3092\u4E00\u672C\u9664\
    \u53BB\u3057\u3066 BFS\u3002Euler tour / HLD \u9806\u5E8F\u306F\u4F7F\u308F\u306A\
    \u3044\u3002\n// query \u306E\u8FD4\u3059\u7D44ID\u306F\u4EFB\u610F\u306A\u306E\
    \u3067\u3001\u671F\u5F85\u96C6\u5408\u3078\u306E\u6240\u5C5E\u3060\u3051\u3092\
    \u691C\u67FB\u3059\u308B\u3002\nusing P = pair<int,int>;\nusing V = vector<int>;\n\
    static long long scenarios=0, checks=0, errors=0, initial_errors=0;\nstatic long\
    \ long missed=0, invalid=0, toggles=0;\n\ntemplate<bool HLD>\nvoid scenario(int\
    \ n, const vector<P>& edges, int root,\n              const vector<P>& pairs,\
    \ V on, const vector<P>& ops) {\n  Graph<int,false> g(n);\n  vector<V> adj(n);\n\
    \  for (auto [a,b]:edges) {\n    g.add(a,b);\n    adj[a].push_back(b); adj[b].push_back(a);\n\
    \  }\n  g.build();\n  Tree<Graph<int,false>,HLD> tr(g,root);\n  Fundamental_Cut\
    \ fc(tr,int(pairs.size()),[&](int i) {\n    return tuple<int,int,bool>{pairs[i].first,pairs[i].second,bool(on[i])};\n\
    \  });\n\n  V par(n,-1), q={root};\n  par[root]=root;\n  for (int i=0;i<int(q.size());++i)\n\
    \    for(int w:adj[q[i]]) if(par[w]<0) {\n      par[w]=q[i]; q.push_back(w);\n\
    \    }\n\n  vector<V> cross(n);\n  for(int v=0;v<n;++v) if(v!=root) {\n    V seen(n),\
    \ bfs={v};\n    seen[v]=1;\n    for(int i=0;i<int(bfs.size());++i) {\n      int\
    \ u=bfs[i];\n      for(int w:adj[u]) {\n        if ((u==v && w==par[v]) || (u==par[v]\
    \ && w==v)) continue;\n        if(!seen[w]) seen[w]=1,bfs.push_back(w);\n    \
    \  }\n    }\n    for(int j=0;j<int(pairs.size());++j)\n      if(seen[pairs[j].first]!=seen[pairs[j].second])\
    \ cross[v].push_back(j);\n  }\n  auto verify=[&](int step) {\n    for(int v=0;v<n;++v)\
    \ if(v!=root) {\n      int got=fc.query(v);\n      V valid;\n      for(int id:cross[v])\
    \ if(on[id]) valid.push_back(id);\n      bool ok=(got==-1 ? valid.empty() : find(valid.begin(),valid.end(),got)!=valid.end());\n\
    \      ++checks;\n      if(!ok) {\n        if(errors==0) {\n          cerr<<\"\
    first mismatch: HLD=\"<<HLD<<\" scenario=\"<<scenarios\n              <<\" N=\"\
    <<n<<\" root=\"<<root<<\" step=\"<<step<<\" v=\"<<v<<\" got=\"<<got\n        \
    \      <<\" valid:\";\n          for(int id:valid) cerr<<' '<<id;\n          cerr<<\"\
    \\npairs (a,b,on):\";\n          for(int j=0;j<int(pairs.size());++j)\n      \
    \      cerr<<\" (\"<<pairs[j].first<<','<<pairs[j].second<<','<<on[j]<<')';\n\
    \          cerr<<endl;\n        }\n        ++errors;\n        if(step==0) ++initial_errors;\n\
    \        if(got==-1) ++missed; else ++invalid;\n      }\n    }\n  };\n  ++scenarios;\n\
    \  verify(0);\n  int step=0;\n  for(auto [id,value]:ops) {\n    if(value) fc.set_on(id);\
    \ else fc.set_off(id);\n    on[id]=value;\n    ++toggles;\n    verify(++step);\n\
    \  }\n}\n\ntemplate<bool HLD>\nvoid tests() {\n  scenario<HLD>(3,{{0,1},{1,2}},0,{{1,2},{0,1}},{0,1},{});\n\
    \  scenario<HLD>(1,{},0,{}, {}, {});\n  for(int center=0;center<3;++center) {\n\
    \    vector<P> e;\n    for(int i=0;i<3;++i) if(i!=center) e.emplace_back(center,i);\n\
    \    for(int r=0;r<3;++r)\n      for(int a=0;a<3;++a) for(int b=0;b<3;++b) if(a!=b)\n\
    \        for(int c=0;c<3;++c) for(int d=0;d<3;++d) if(c!=d)\n          for(int\
    \ mask=0;mask<4;++mask)\n            scenario<HLD>(3,e,r,{{a,b},{c,d}},{mask&1,(mask>>1)&1},\n\
    \                         {{0,0},{0,0},{1,1},{1,1},{0,1},{1,0}});\n  }\n  mt19937\
    \ rng(1962026);\n  for(int t=0;t<1500;++t) {\n    int n=2+rng()%23, m=rng()%35,\
    \ root=rng()%n;\n    V perm(n);\n    iota(perm.begin(),perm.end(),0);\n    shuffle(perm.begin(),perm.end(),rng);\n\
    \    vector<P> e, pairs, ops;\n    for(int i=1;i<n;++i) {\n      int p=(t%3==0?0:t%3==1?i-1:rng()%i);\n\
    \      e.emplace_back(perm[i],perm[p]);\n    }\n    shuffle(e.begin(),e.end(),rng);\n\
    \    V on(m);\n    for(int i=0;i<m;++i) {\n      int a=rng()%n,b=rng()%(n-1);\n\
    \      if(b>=a) ++b;\n      if(i>0 && rng()%4==0) pairs.push_back(pairs[rng()%i]);\n\
    \      else pairs.emplace_back(a,b);\n      on[i]=(t%4==0?1:t%4==1?0:rng()%2);\n\
    \    }\n    if(m) for(int i=0;i<40;++i) ops.emplace_back(rng()%m,rng()%2);\n \
    \   scenario<HLD>(n,e,root,pairs,on,ops);\n  }\n}\nint main() {\n  tests<false>();\n\
    \  tests<true>();\n  cerr<<\"scenarios=\"<<scenarios<<\" queries=\"<<checks<<\"\
    \ toggles=\"<<toggles\n      <<\" errors=\"<<errors<<\" initial_errors=\"<<initial_errors\n\
    \      <<\" missed=\"<<missed<<\" invalid=\"<<invalid<<endl;\n  assert(errors==0);\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - graph/tree.hpp
  - graph/base.hpp
  - ds/hashmap.hpp
  - ds/segtree/segtree.hpp
  - alg/monoid/maxidx.hpp
  - alg/monoid/minidx.hpp
  - graph/ds/fundamental_cut.hpp
  - ds/segtree/range_min.hpp
  - alg/monoid/min.hpp
  - ds/segtree/range_max.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/fundamental_cut_initial_activation.test.cpp
  requiredBy: []
  timestamp: '2027-01-02 13:15:12+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/fundamental_cut_initial_activation.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/fundamental_cut_initial_activation.test.cpp
- /verify/test/5_ai_generated_test/fundamental_cut_initial_activation.test.cpp.html
title: test/5_ai_generated_test/fundamental_cut_initial_activation.test.cpp
---
