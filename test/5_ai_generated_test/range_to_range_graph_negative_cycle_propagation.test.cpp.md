---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/csr.hpp
    title: ds/csr.hpp
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: graph/base.hpp
    title: graph/base.hpp
  - icon: ':heavy_check_mark:'
    path: graph/range_to_range_graph.hpp
    title: graph/range_to_range_graph.hpp
  - icon: ':heavy_check_mark:'
    path: graph/shortest_path/goldberg_radzik.hpp
    title: graph/shortest_path/goldberg_radzik.hpp
  - icon: ':heavy_check_mark:'
    path: graph/strongly_connected_component.hpp
    title: graph/strongly_connected_component.hpp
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
    #line 1 \"graph/range_to_range_graph.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/range_to_range_graph.hpp\n\
    #line 1 \"graph/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/base.hpp\n\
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
    \   }\n  }\n};\n#line 3 \"graph/range_to_range_graph.hpp\"\n\ntemplate <typename\
    \ T>\nstruct Range_to_Range_Graph {\n  int n;\n  int n_node;\n  vc<tuple<int,\
    \ int, T>> edges;\n\n  Range_to_Range_Graph(int n) : n(n), n_node(n * 3) {\n \
    \   FOR(i, 2, n + n) { edges.eb(to_upper_idx(i / 2), to_upper_idx(i), 0); }\n\
    \    FOR(i, 2, n + n) { edges.eb(to_lower_idx(i), to_lower_idx(i / 2), 0); }\n\
    \  }\n\n  inline int to_upper_idx(const int& i) {\n    if (i >= n) return i -\
    \ n;\n    return n + i;\n  }\n\n  inline int to_lower_idx(const int& i) {\n  \
    \  if (i >= n) return i - n;\n    return n + n + i;\n  }\n\n  void add(int frm,\
    \ int to, T wt) { edges.eb(frm, to, wt); }\n\n  void add_from_range(int frm_l,\
    \ int frm_r, int to, T wt) {\n    int l = frm_l + n, r = frm_r + n;\n    while\
    \ (l < r) {\n      if (l & 1) add(to_lower_idx(l++), to, wt);\n      if (r & 1)\
    \ add(to_lower_idx(--r), to, wt);\n      l >>= 1, r >>= 1;\n    }\n  }\n\n  void\
    \ add_to_range(int frm, int to_l, int to_r, T wt) {\n    int l = to_l + n, r =\
    \ to_r + n;\n    while (l < r) {\n      if (l & 1) add(frm, to_upper_idx(l++),\
    \ wt);\n      if (r & 1) add(frm, to_upper_idx(--r), wt);\n      l >>= 1, r >>=\
    \ 1;\n    }\n  }\n\n  void add_range_to_range(int frm_l, int frm_r, int to_l,\
    \ int to_r, T wt) {\n    int new_node = n_node++;\n    add_from_range(frm_l, frm_r,\
    \ new_node, wt);\n    add_to_range(new_node, to_l, to_r, T(0));\n  }\n\n  Graph<T,\
    \ 1> build() {\n    Graph<T, 1> G(n_node);\n    for (auto&& [a, b, c] : edges)\
    \ G.add(a, b, c);\n    G.build();\n    return G;\n  }\n};\n\n// DST \u65B9\u5F0F\
    \n// template <typename T>\n// struct Range_to_Range_Graph {\n//   int n;\n//\
    \   int n_node;\n//   vc<tuple<int, int, T>> edges;\n//   vc<tuple<int, int, int,\
    \ T>> FRM, TO;\n//   vc<int> A;\n\n//   const int K = 16;\n\n//   Range_to_Range_Graph(int\
    \ n) : n(n), n_node(n), A(n) {}\n\n//   void add(int frm, int to, T wt = 1) {\
    \ edges.eb(frm, to, wt); }\n//   void add_from_range(int frm_l, int frm_r, int\
    \ to, T wt = 1) {\n//     assert(0 <= frm_l && frm_l <= frm_r && frm_r <= n);\n\
    //     if (frm_l == frm_r) return;\n//     if (frm_r == frm_l + 1) return add(frm_l,\
    \ to, wt);\n//     FRM.eb(frm_l, frm_r, to, wt);\n//   }\n\n//   void add_to_range(int\
    \ frm, int to_l, int to_r, T wt = 1) {\n//     assert(0 <= to_l && to_l <= to_r\
    \ && to_r <= n);\n//     if (to_l == to_r) return;\n//     if (to_r == to_l +\
    \ 1) return add(frm, to_l, wt);\n//     TO.eb(frm, to_l, to_r, wt);\n//   }\n\n\
    //   // n_node, edges \u304C\u3044\u3044\u611F\u3058\u306B\u306A\u308B\n//   void\
    \ build() {\n//     int blk = ceil<int>(N, K);\n//     vvc<int> SI(blk);\n// \
    \    if (len(FRM)) {\n//       vc<int> A(N), B(N);\n\n//       FOR(i, len(FRM))\
    \ { auto [a, b, c, w] = FRM[i]; }\n//       int Q = len(FRM);\n//       vc<int>\
    \ I(Q);\n//       FOR(i, Q) I[i] = i;\n//       rec_frm(0, n, I);\n//       FRM.clear(),\
    \ FRM.shrink_to_fit();\n//     }\n\n//     Q = len(TO);\n//     I.resize(Q);\n\
    //     FOR(i, Q) I[i] = i;\n//     rec_to(0, n, I);\n//     TO.clear(), TO.shrink_to_fit();\n\
    //     // Graph<T, 1> G(n_node);\n//     // for (auto& [a, b, w] : edges) G.add(a,\
    \ b, w);\n//     // G.build();\n//     // return G;\n//   }\n\n//  private:\n\
    //   void rec_frm_small(int L, int R, vc<int>& I) {\n//     if (I.empty()) return;\n\
    //     int M = (L + R) / 2;\n//     vc<int> I1, I2, J;\n//     int s = M, t =\
    \ M;\n//     for (int i : I) {\n//       auto [a, b, c, w] = FRM[i];\n//     \
    \  if (b <= M) {\n//         I1.eb(i);\n//       }\n//       elif (M <= a) { I2.eb(i);\
    \ }\n//       else {\n//         chmin(s, a), chmax(t, b);\n//         J.eb(i);\n\
    //       }\n//     }\n//     rec_frm_small(L, M, I1), rec_frm_small(M, R, I2);\n\
    //     if (J.empty()) return;\n//     A[M - 1] = M - 1, A[M] = M;\n//     FOR_R(i,\
    \ s, M - 1) {\n//       A[i] = n_node++;\n//       add(i, A[i], 0), add(A[i +\
    \ 1], A[i], 0);\n//     }\n//     FOR(i, M + 1, t) {\n//       A[i] = n_node++;\n\
    //       add(i, A[i], 0), add(A[i - 1], A[i], 0);\n//     }\n//     for (int i\
    \ : J) {\n//       auto [a, b, c, w] = FRM[i];\n//       add(A[a], c, w), add(A[b\
    \ - 1], c, w);\n//     }\n//   }\n\n//   void rec_to(int L, int R, vc<int>& I)\
    \ {\n//     if (I.empty()) return;\n//     int M = (L + R) / 2;\n//     vc<int>\
    \ I1, I2, J;\n//     int s = M, t = M;\n//     for (int i : I) {\n//       auto\
    \ [c, a, b, w] = TO[i];\n//       if (b <= M) {\n//         I1.eb(i);\n//    \
    \   }\n//       elif (M <= a) { I2.eb(i); }\n//       else {\n//         chmin(s,\
    \ a), chmax(t, b);\n//         J.eb(i);\n//       }\n//     }\n//     rec_to(L,\
    \ M, I1), rec_to(M, R, I2);\n//     if (J.empty()) return;\n//     A[M - 1] =\
    \ M - 1, A[M] = M;\n//     FOR_R(i, s, M - 1) {\n//       A[i] = n_node++;\n//\
    \       add(A[i], i, 0), add(A[i], A[i + 1], 0);\n//     }\n//     FOR(i, M +\
    \ 1, t) {\n//       A[i] = n_node++;\n//       add(A[i], i, 0), add(A[i], A[i\
    \ - 1], 0);\n//     }\n//     for (int i : J) {\n//       auto [c, a, b, w] =\
    \ TO[i];\n//       add(c, A[a], w), add(c, A[b - 1], w);\n//     }\n//   }\n//\
    \ };\n#line 1 \"graph/shortest_path/goldberg_radzik.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/shortest_path/goldberg_radzik.hpp\n\
    #line 1 \"graph/strongly_connected_component.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/strongly_connected_component.hpp\n\
    #line 1 \"graph/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/base.hpp\n\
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
    \   }\n  }\n};\n#line 1 \"ds/csr.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/csr.hpp\n\
    \ntemplate <typename T>\nstruct CSR {\n  int n;\n  bool prepared;\n  vc<int> ptr;\n\
    \  vc<int> I;\n  vc<T> dat;\n\n  CSR(int n = 0) : n(n), prepared(false) {}\n \
    \ void reserve(int n) { dat.reserve(n); }\n\n  void add(int i, const T& x) {\n\
    \    assert(0 <= i && i < n && !prepared);\n    I.eb(i), dat.eb(x);\n  }\n\n \
    \ void build() {\n    assert(!prepared);\n    prepared = 1;\n    ptr.assign(n\
    \ + 1, 0);\n    for (auto& i : I) ptr[1 + i]++;\n    FOR(i, len(ptr) - 1) ptr[i\
    \ + 1] += ptr[i];\n    vc<T> tmp(len(dat));\n    FOR(k, len(dat)) {\n      int\
    \ i = I[k];\n      tmp[ptr[i]++] = dat[k];\n    }\n    swap(dat, tmp);\n    ptr.pop_back();\n\
    \    ptr.insert(ptr.begin(), 0);\n    I.clear();\n  }\n\n  struct range {\n  \
    \  T *first, *last;\n    T* begin() const { return first; }\n    T* end() const\
    \ { return last; }\n    bool empty() const { return first == last; }\n    int\
    \ size() const { return last - first; }\n  };\n\n  range operator[](int i) {\n\
    \    assert(prepared);\n    return range{dat.data() + ptr[i], dat.data() + ptr[i\
    \ + 1]};\n  }\n};\n#line 4 \"graph/strongly_connected_component.hpp\"\n\ntemplate\
    \ <typename GT>\npair<int, vc<int>> strongly_connected_component(const GT& G)\
    \ {\n  static_assert(GT::is_directed);\n  assert(G.is_prepared());\n  int N =\
    \ G.N;\n  int nc = 0;\n  vc<int> comp(N), low(N), ord(N, -1), path;\n  vc<int>\
    \ par(N, -1), it = G.indptr;\n  int now = 0;\n\n  FOR(s, N) {\n    if (ord[s]\
    \ != -1) continue;\n    int v = s;\n    low[v] = ord[v] = now++;\n    path.eb(v);\n\
    \n    while (v != -1) {\n      if (it[v] < G.indptr[v + 1]) {\n        int to\
    \ = G.csr_edges[it[v]++].to;\n        if (ord[to] == -1) {\n          par[to]\
    \ = v;\n          v = to;\n          low[v] = ord[v] = now++;\n          path.eb(v);\n\
    \        } else {\n          chmin(low[v], ord[to]);\n        }\n      } else\
    \ {\n        if (low[v] == ord[v]) {\n          while (1) {\n            int u\
    \ = POP(path);\n            ord[u] = N, comp[u] = nc;\n            if (u == v)\
    \ break;\n          }\n          ++nc;\n        }\n        int p = par[v];\n \
    \       if (p != -1) chmin(low[p], low[v]);\n        v = p;\n      }\n    }\n\
    \  }\n  FOR(v, N) comp[v] = nc - 1 - comp[v];\n  return {nc, comp};\n}\n\ntemplate\
    \ <typename GT>\nGraph<int, 1> scc_dag(const GT& G, int nc, const vc<int>& comp)\
    \ {\n  Graph<int, 1> DAG(nc);\n  CSR<int> edges(nc);\n  for (auto&& e : G.edges)\
    \ {\n    int x = comp[e.frm], y = comp[e.to];\n    if (x == y) continue;\n   \
    \ edges.add(x, y);\n  }\n  edges.build();\n  vc<bool> used(nc);\n\n  FOR(c, nc)\
    \ {\n    for (auto& x : edges[c]) {\n      if (used[x]) continue;\n      used[x]\
    \ = 1;\n      DAG.add(c, x);\n    }\n    for (auto& x : edges[c]) {\n      used[x]\
    \ = 0;\n    }\n  }\n  DAG.build();\n  return DAG;\n}\n#line 3 \"graph/shortest_path/goldberg_radzik.hpp\"\
    \n\n// worst O(NM) \u3060\u304C\u9AD8\u901F\u306A\u3053\u3068\u3082\u3042\u308B\
    .\n// END=true: \u5230\u9054\u53EF\u80FD\u306A\u8CA0\u9589\u8DEF\u304C\u3042\u308C\
    \u3070\u7A7A\u914D\u5217\u3092\u8FD4\u3059.\n// END=false: \u8CA0\u9589\u8DEF\u306E\
    \u5F71\u97FF\u3092\u53D7\u3051\u308B\u9802\u70B9\u3092 -infty<T> \u3068\u3059\u308B\
    .\n// dist: \u521D\u671F\u8DDD\u96E2\uFF08\u6709\u9650\u5024\u307E\u305F\u306F\
    \ infty<T>\uFF09\ntemplate <typename T, bool END = false, typename GT>\npair<vc<T>,\
    \ vc<int>> goldberg_radzik(GT& G, vc<T> dist) {\n  const int N = G.N;\n  const\
    \ T INF = infty<T>;\n  assert(len(dist) == N);\n\n  vc<int> par(N, -1);\n  auto\
    \ [nc, comp] = strongly_connected_component(G);\n\n  CSR<int> V(nc);\n  FOR(v,\
    \ N) V.add(comp[v], v);\n  V.build();\n\n  vc<int> ptr(N + 1), I;\n  I.reserve(G.M);\n\
    \  FOR(v, N) {\n    for (int i = G.indptr[v]; i < G.indptr[v + 1]; ++i) {\n  \
    \    if (comp[G.csr_edges[i].to] == comp[v]) {\n        I.eb(i);\n      }\n  \
    \  }\n    ptr[v + 1] = len(I);\n  }\n\n  vc<int> state(N), it(N);\n  vc<int> A,\
    \ B, st;\n\n  FOR(c, nc) {\n    A.clear(), B.clear(), st.clear();\n    bool neg\
    \ = false;\n\n    for (int v : V[c]) {\n      if (dist[v] == -INF)\n        neg\
    \ = true;\n      else if (dist[v] != INF)\n        B.eb(v);\n    }\n\n    int\
    \ K = V[c].size();\n    int round = 0;\n\n    while (!B.empty() && !neg) {\n \
    \     // Phase 1: DFS\n      A.clear();\n      for (int v : B) state[v] = 0;\n\
    \n      auto enter = [&](int v) {\n        state[v] = 1;\n        it[v] = ptr[v];\n\
    \        st.eb(v);\n      };\n\n      for (int s : B) {\n        if (state[s])\
    \ continue;\n        enter(s);\n\n        while (!st.empty()) {\n          int\
    \ u = st.back();\n\n          if (it[u] == ptr[u + 1]) {\n            state[u]\
    \ = 2;\n            A.eb(u);\n            st.pop_back();\n            continue;\n\
    \          }\n\n          auto& e = G.csr_edges[I[it[u]++]];\n          int v\
    \ = e.to;\n          T x = dist[u] + T(e.cost);\n\n          if (x >= dist[v])\
    \ continue;\n\n          if (state[v] == 1) {\n            neg = true;\n     \
    \       break;\n          }\n\n          dist[v] = x;\n          par[v] = u;\n\
    \n          if (state[v] == 0) enter(v);\n        }\n\n        if (neg) break;\n\
    \      }\n\n      if (neg) break;\n\n      for (int v : A) state[v] = 0;\n   \
    \   B.clear();\n\n      for (int k = len(A) - 1; k >= 0; --k) {\n        int u\
    \ = A[k];\n\n        for (int i = ptr[u]; i < ptr[u + 1]; ++i) {\n          auto&\
    \ e = G.csr_edges[I[i]];\n          int v = e.to;\n\n          if (chmin(dist[v],\
    \ dist[u] + T(e.cost))) {\n            par[v] = u;\n\n            if (!state[v])\
    \ {\n              state[v] = 1;\n              B.eb(v);\n            }\n    \
    \      }\n        }\n      }\n\n      // DFS \u3067\u691C\u51FA\u3067\u304D\u306A\
    \u304B\u3063\u305F\u8CA0\u9589\u8DEF\u3078\u306E\u5BFE\u51E6\n      if (++round\
    \ == K && !B.empty()) neg = true;\n    }\n\n    if (neg) {\n      if constexpr\
    \ (END) return {{}, {}};\n\n      for (int v : V[c]) {\n        dist[v] = -INF;\n\
    \        par[v] = -1;\n      }\n    }\n\n    // SCC \u5916\u3078\u306E\u8FBA\n\
    \    for (int u : V[c]) {\n      if (dist[u] == INF) continue;\n\n      for (auto&\
    \ e : G[u]) {\n        int v = e.to;\n        if (comp[v] == c) continue;\n  \
    \      if (dist[v] == -INF) continue;\n\n        if (dist[u] == -INF) {\n    \
    \      dist[v] = -INF;\n          par[v] = -1;\n        } else if (chmin(dist[v],\
    \ dist[u] + T(e.cost))) {\n          par[v] = u;\n        }\n      }\n    }\n\
    \  }\n\n  return {dist, par};\n}\n\ntemplate <typename T, bool END = false, typename\
    \ GT>\npair<vc<T>, vc<int>> goldberg_radzik(GT& G, int s) {\n  vc<T> dist(G.N,\
    \ infty<T>);\n  dist[s] = 0;\n  return goldberg_radzik<T, END>(G, move(dist));\n\
    }\n#line 4 \"test/5_ai_generated_test/range_to_range_graph_negative_cycle_propagation.test.cpp\"\
    \n\n// \u533A\u9593\u8FBA\u3092\u542B\u3080\u30B0\u30E9\u30D5\u306E\u8CA0\u9589\
    \u8DEF\u3092\u3001\u88DC\u52A9\u9802\u70B9\u3092\u4F7F\u308F\u305A\u5168\u8FBA\
    \u3078\u5C55\u958B\u3057\u3066\u5224\u5B9A\u3059\u308B\u3002\n// Floyd\u2013Warshall\
    \ \u306E\u8CA0\u306E\u5BFE\u89D2\u6210\u5206 k \u306B\u3064\u3044\u3066\u3001\
    s\u2192k\u2192t \u304C\u53EF\u80FD\u306A\u5834\u5408\u3060\u3051\n// t \u3092\
    \ -\u221E \u3068\u3059\u308B\u3002\u5727\u7E2E\u30B0\u30E9\u30D5\u3067\u306F\u5143\
    \u306E\u9802\u70B9\u3060\u3051\u3092\u7167\u5408\u3059\u308B\u3002\nusing I =\
    \ long long;\nconst I INF = infty<I>;\nstruct Op { int a,b,c,d; I w; };\narray<long\
    \ long,3> counts{};\nlong long graphs=0, end_checks=0;\n\nvector<vector<I>> explicit_oracle(int\
    \ n,const vector<Op>& ops) {\n  vector<vector<I>> d(n,vector<I>(n,INF));\n  for(int\
    \ v=0;v<n;++v) d[v][v]=0;\n  for(auto [a,b,c,e,w]:ops) for(int x=a;x<b;++x) for(int\
    \ y=c;y<e;++y)\n    d[x][y]=min(d[x][y],w);\n  for(int k=0;k<n;++k) for(int s=0;s<n;++s)\
    \ for(int t=0;t<n;++t)\n    if(d[s][k]!=INF && d[k][t]!=INF) d[s][t]=min(d[s][t],d[s][k]+d[k][t]);\n\
    \  auto ans=d;\n  for(int s=0;s<n;++s) for(int t=0;t<n;++t)\n    for(int k=0;k<n;++k)\n\
    \      if(d[k][k]<0 && d[s][k]!=INF && d[k][t]!=INF) ans[s][t]=-INF;\n  return\
    \ ans;\n}\n\nvoid check(int n,const vector<Op>& ops,const vector<I>& expected0={})\
    \ {\n  auto want=explicit_oracle(n,ops);\n  if(!expected0.empty()) assert(want[0]==expected0);\n\
    \  Range_to_Range_Graph<I> rr(n);\n  for(auto [a,b,c,d,w]:ops) rr.add_range_to_range(a,b,c,d,w);\n\
    \  auto g=rr.build();\n  ++graphs;\n  for(int s=0;s<n;++s){\n    auto [got,p]=goldberg_radzik<I,false>(g,s);\n\
    \    auto [stop,q]=goldberg_radzik<I,true>(g,s);\n    bool negative=find(want[s].begin(),want[s].end(),-INF)!=want[s].end();\n\
    \    assert(got.size()==size_t(g.N));\n    assert(stop.empty()==negative);\n \
    \   if(negative) assert(q.empty());\n    else assert(stop.size()==size_t(g.N));\n\
    \    ++end_checks;\n    for(int t=0;t<n;++t){\n      I w=want[s][t];\n      if(got[t]!=w\
    \ || (!negative && stop[t]!=w)){\n        cerr<<\"n=\"<<n<<\" source=\"<<s<<\"\
    \ target=\"<<t<<\" expected=\"<<w\n            <<\" actual=\"<<got[t]<<\" early=\"\
    <<(negative?0:stop[t])<<endl;\n        for(auto [a,b,c,d,w]:ops) cerr<<a<<\" \"\
    <<b<<\" \"<<c<<\" \"<<d<<\" \"<<w<<\"\\n\";\n        abort();\n      }\n     \
    \ ++counts[w==INF?1:w==-INF?2:0];\n    }\n  }\n}\n\nint main() {\n  // +3\u2192\
    +4 \u3067\u5230\u9054\u53EF\u80FD\u306A\u9589\u8DEF\u3060\u3051\u304C\u8CA0\u304B\
    \u3089\u30BC\u30ED\u3078\u3002\u5B64\u7ACB\u5074\u306E\u8CA0\u9589\u8DEF\u306F\
    \u6B8B\u308B\u3002\n  vector<Op> fixture={{0,1,1,3,2},{1,3,3,4,-4},{3,4,2,3,3},\n\
    \                      {3,4,4,5,1},{5,6,6,7,-1},{6,7,5,6,0}};\n  check(7,fixture,{0,2,-INF,-INF,-INF,INF,INF});\n\
    \  fixture[2].w=4;\n  check(7,fixture,{0,2,2,-2,-1,INF,INF});\n  mt19937 rng(14419661);\n\
    \  auto interval=[&](int l,int r){\n    int x=l+rng()%(r-l+1), y=l+rng()%(r-l+1);\n\
    \    if(x>y) swap(x,y);\n    return pair<int,int>{x,y};\n  };\n  for(int n=1;n<=8;++n)\
    \ for(int rep=0;rep<240;++rep) for(int mode=0;mode<3;++mode){\n    vector<Op>\
    \ ops;\n    for(int i=0,q=rng()%15;i<q;++i){\n      int pivot=rng()%(n+1);\n \
    \     int l=(rng()&1)?0:pivot, r=(l==pivot?n:pivot);\n      auto [a,b]=mode==1?interval(0,pivot):mode==2?interval(l,r):interval(0,n);\n\
    \      auto [c,d]=mode==1?interval(pivot,n):mode==2?interval(l,r):interval(0,n);\n\
    \      I w=int(rng()%13)-6;\n      ops.push_back({a,b,c,d,w});\n    }\n    check(n,ops);\n\
    \  }\n  cerr<<graphs<<\" graphs \"<<end_checks<<\" END checks; \"\n      <<counts[0]<<\"\
    \ finite, \"<<counts[1]<<\" unreachable, \"<<counts[2]<<\" negatively unbounded\\\
    n\";\n}\n\n"
  code: "#include \"my_template.hpp\"\n#include \"graph/range_to_range_graph.hpp\"\
    \n#include \"graph/shortest_path/goldberg_radzik.hpp\"\n\n// \u533A\u9593\u8FBA\
    \u3092\u542B\u3080\u30B0\u30E9\u30D5\u306E\u8CA0\u9589\u8DEF\u3092\u3001\u88DC\
    \u52A9\u9802\u70B9\u3092\u4F7F\u308F\u305A\u5168\u8FBA\u3078\u5C55\u958B\u3057\
    \u3066\u5224\u5B9A\u3059\u308B\u3002\n// Floyd\u2013Warshall \u306E\u8CA0\u306E\
    \u5BFE\u89D2\u6210\u5206 k \u306B\u3064\u3044\u3066\u3001s\u2192k\u2192t \u304C\
    \u53EF\u80FD\u306A\u5834\u5408\u3060\u3051\n// t \u3092 -\u221E \u3068\u3059\u308B\
    \u3002\u5727\u7E2E\u30B0\u30E9\u30D5\u3067\u306F\u5143\u306E\u9802\u70B9\u3060\
    \u3051\u3092\u7167\u5408\u3059\u308B\u3002\nusing I = long long;\nconst I INF\
    \ = infty<I>;\nstruct Op { int a,b,c,d; I w; };\narray<long long,3> counts{};\n\
    long long graphs=0, end_checks=0;\n\nvector<vector<I>> explicit_oracle(int n,const\
    \ vector<Op>& ops) {\n  vector<vector<I>> d(n,vector<I>(n,INF));\n  for(int v=0;v<n;++v)\
    \ d[v][v]=0;\n  for(auto [a,b,c,e,w]:ops) for(int x=a;x<b;++x) for(int y=c;y<e;++y)\n\
    \    d[x][y]=min(d[x][y],w);\n  for(int k=0;k<n;++k) for(int s=0;s<n;++s) for(int\
    \ t=0;t<n;++t)\n    if(d[s][k]!=INF && d[k][t]!=INF) d[s][t]=min(d[s][t],d[s][k]+d[k][t]);\n\
    \  auto ans=d;\n  for(int s=0;s<n;++s) for(int t=0;t<n;++t)\n    for(int k=0;k<n;++k)\n\
    \      if(d[k][k]<0 && d[s][k]!=INF && d[k][t]!=INF) ans[s][t]=-INF;\n  return\
    \ ans;\n}\n\nvoid check(int n,const vector<Op>& ops,const vector<I>& expected0={})\
    \ {\n  auto want=explicit_oracle(n,ops);\n  if(!expected0.empty()) assert(want[0]==expected0);\n\
    \  Range_to_Range_Graph<I> rr(n);\n  for(auto [a,b,c,d,w]:ops) rr.add_range_to_range(a,b,c,d,w);\n\
    \  auto g=rr.build();\n  ++graphs;\n  for(int s=0;s<n;++s){\n    auto [got,p]=goldberg_radzik<I,false>(g,s);\n\
    \    auto [stop,q]=goldberg_radzik<I,true>(g,s);\n    bool negative=find(want[s].begin(),want[s].end(),-INF)!=want[s].end();\n\
    \    assert(got.size()==size_t(g.N));\n    assert(stop.empty()==negative);\n \
    \   if(negative) assert(q.empty());\n    else assert(stop.size()==size_t(g.N));\n\
    \    ++end_checks;\n    for(int t=0;t<n;++t){\n      I w=want[s][t];\n      if(got[t]!=w\
    \ || (!negative && stop[t]!=w)){\n        cerr<<\"n=\"<<n<<\" source=\"<<s<<\"\
    \ target=\"<<t<<\" expected=\"<<w\n            <<\" actual=\"<<got[t]<<\" early=\"\
    <<(negative?0:stop[t])<<endl;\n        for(auto [a,b,c,d,w]:ops) cerr<<a<<\" \"\
    <<b<<\" \"<<c<<\" \"<<d<<\" \"<<w<<\"\\n\";\n        abort();\n      }\n     \
    \ ++counts[w==INF?1:w==-INF?2:0];\n    }\n  }\n}\n\nint main() {\n  // +3\u2192\
    +4 \u3067\u5230\u9054\u53EF\u80FD\u306A\u9589\u8DEF\u3060\u3051\u304C\u8CA0\u304B\
    \u3089\u30BC\u30ED\u3078\u3002\u5B64\u7ACB\u5074\u306E\u8CA0\u9589\u8DEF\u306F\
    \u6B8B\u308B\u3002\n  vector<Op> fixture={{0,1,1,3,2},{1,3,3,4,-4},{3,4,2,3,3},\n\
    \                      {3,4,4,5,1},{5,6,6,7,-1},{6,7,5,6,0}};\n  check(7,fixture,{0,2,-INF,-INF,-INF,INF,INF});\n\
    \  fixture[2].w=4;\n  check(7,fixture,{0,2,2,-2,-1,INF,INF});\n  mt19937 rng(14419661);\n\
    \  auto interval=[&](int l,int r){\n    int x=l+rng()%(r-l+1), y=l+rng()%(r-l+1);\n\
    \    if(x>y) swap(x,y);\n    return pair<int,int>{x,y};\n  };\n  for(int n=1;n<=8;++n)\
    \ for(int rep=0;rep<240;++rep) for(int mode=0;mode<3;++mode){\n    vector<Op>\
    \ ops;\n    for(int i=0,q=rng()%15;i<q;++i){\n      int pivot=rng()%(n+1);\n \
    \     int l=(rng()&1)?0:pivot, r=(l==pivot?n:pivot);\n      auto [a,b]=mode==1?interval(0,pivot):mode==2?interval(l,r):interval(0,n);\n\
    \      auto [c,d]=mode==1?interval(pivot,n):mode==2?interval(l,r):interval(0,n);\n\
    \      I w=int(rng()%13)-6;\n      ops.push_back({a,b,c,d,w});\n    }\n    check(n,ops);\n\
    \  }\n  cerr<<graphs<<\" graphs \"<<end_checks<<\" END checks; \"\n      <<counts[0]<<\"\
    \ finite, \"<<counts[1]<<\" unreachable, \"<<counts[2]<<\" negatively unbounded\\\
    n\";\n}\n\n"
  dependsOn:
  - my_template.hpp
  - graph/range_to_range_graph.hpp
  - graph/base.hpp
  - ds/hashmap.hpp
  - graph/shortest_path/goldberg_radzik.hpp
  - graph/strongly_connected_component.hpp
  - ds/csr.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/range_to_range_graph_negative_cycle_propagation.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/range_to_range_graph_negative_cycle_propagation.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/range_to_range_graph_negative_cycle_propagation.test.cpp
- /verify/test/5_ai_generated_test/range_to_range_graph_negative_cycle_propagation.test.cpp.html
title: test/5_ai_generated_test/range_to_range_graph_negative_cycle_propagation.test.cpp
---
