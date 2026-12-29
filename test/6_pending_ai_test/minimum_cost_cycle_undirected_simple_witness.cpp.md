---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: graph/base.hpp
    title: graph/base.hpp
  - icon: ':heavy_check_mark:'
    path: graph/minimum_cost_cycle.hpp
    title: graph/minimum_cost_cycle.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':warning:'
  attributes:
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
    #line 1 \"graph/minimum_cost_cycle.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/minimum_cost_cycle.hpp\n\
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
    \   }\n  }\n};\n#line 3 \"graph/minimum_cost_cycle.hpp\"\n\n// {wt, vs, es}, O(N\
    \ * shortest path)\ntemplate <typename T, typename GT>\ntuple<T, vc<int>, vc<int>>\
    \ minimum_cost_cycle_directed(GT& G) {\n  const int N = G.N;\n  T mi = 0, ma =\
    \ 0;\n  for (auto& e : G.edges) chmin(mi, e.cost), chmax(ma, e.cost);\n  assert(mi\
    \ >= 0);\n\n  T ans = infty<T>;\n  vc<T> dist(N);\n  vc<int> vs, es;\n  vc<int>\
    \ par_e(N, -1);\n  pq_min<pair<T, int>> que;\n  deque<int> deq;\n  FOR(r, N) {\n\
    \    fill(dist.begin() + r, dist.end(), infty<T>);\n    if (ma <= 1) {\n     \
    \ auto push = [&](int v, bool back) -> void {\n        (back ? deq.eb(v) : deq.emplace_front(v));\n\
    \      };\n      for (auto& e : G[r]) {\n        if (r <= e.to && chmin(dist[e.to],\
    \ e.cost))\n          par_e[e.to] = e.id, push(e.to, e.cost);\n      }\n     \
    \ while (len(deq)) {\n        auto v = POP(deq);\n        for (auto& e : G[v])\
    \ {\n          if (r <= e.to && chmin(dist[e.to], dist[v] + e.cost)) {\n     \
    \       par_e[e.to] = e.id, push(e.to, e.cost);\n          }\n        }\n    \
    \  }\n    } else {\n      for (auto& e : G[r]) {\n        if (r <= e.to && chmin(dist[e.to],\
    \ e.cost)) {\n          par_e[e.to] = e.id, que.emplace(e.cost, e.to);\n     \
    \   }\n      }\n      while (len(que)) {\n        auto [dv, v] = POP(que);\n \
    \       if (dist[v] != dv) continue;\n        for (auto& e : G[v]) {\n       \
    \   T x = dv + e.cost;\n          if (r <= e.to && chmin(dist[e.to], x)) {\n \
    \           par_e[e.to] = e.id, que.emplace(x, e.to);\n          }\n        }\n\
    \      }\n    }\n    if (chmin(ans, dist[r])) {\n      vs.clear(), es.clear();\n\
    \      vs.eb(r);\n      while (1) {\n        int eid = par_e[vs.back()];\n   \
    \     es.eb(eid);\n        vs.eb(G.edges[eid].frm);\n        if (vs.back() ==\
    \ r) break;\n      }\n      reverse(all(vs));\n      reverse(all(es));\n    };\n\
    \  }\n  return {ans, vs, es};\n}\n\n// {wt, vs, es}, O(N * shortest path)\ntemplate\
    \ <typename T, typename GT>\ntuple<T, vc<int>, vc<int>> minimum_cost_cycle_undirected(GT&\
    \ G) {\n  const int N = G.N;\n  T ans = infty<T>;\n  vc<T> dist(N);\n  vc<int>\
    \ par_e(N);\n  vc<int> vs, es;\n  FOR(r, N) {\n    fill(dist.begin() + r, dist.end(),\
    \ infty<T>);\n    pq_min<pair<T, int>> que;\n    dist[r] = 0, que.emplace(0, r);\n\
    \    while (len(que)) {\n      auto [dv, v] = POP(que);\n      if (dist[v] !=\
    \ dv) continue;\n      for (auto& e : G[v]) {\n        if (e.to < r) continue;\n\
    \        T x = dv + e.cost;\n        if (chmin(dist[e.to], x)) {\n          par_e[e.to]\
    \ = e.id;\n          que.emplace(x, e.to);\n        }\n      }\n    }\n    int\
    \ best_e = -1;\n    for (auto& e : G.edges) {\n      int a = e.frm, b = e.to;\n\
    \      if (a < r || b < r || par_e[a] == e.id || par_e[b] == e.id) continue;\n\
    \      if (chmin(ans, dist[a] + dist[b] + e.cost)) best_e = e.id;\n    }\n   \
    \ if (best_e == -1) continue;\n    vs.clear(), es.clear();\n    auto& e = G.edges[best_e];\n\
    \    int a = e.frm, b = e.to;\n    // r -> a\n    while (a != r) {\n      int\
    \ eid = par_e[a];\n      vs.eb(a), es.eb(eid);\n      a = G.edges[eid].frm ^ G.edges[eid].to\
    \ ^ a;\n    }\n    vs.eb(a);\n    reverse(all(vs)), reverse(all(es));\n    es.eb(best_e);\n\
    \    while (b != r) {\n      int eid = par_e[b];\n      vs.eb(b), es.eb(eid);\n\
    \      b = G.edges[eid].frm ^ G.edges[eid].to ^ b;\n    }\n    vs.eb(b);\n  }\n\
    \  return {ans, vs, es};\n}\n\n// {wt, vs, es}, O(N * shortest path)\ntemplate\
    \ <typename T, typename GT>\ntuple<T, vc<int>, vc<int>> minimum_cost_cycle(GT&\
    \ G) {\n  for (auto& e : G.edges) assert(e.cost >= 0);\n  if constexpr (GT::is_directed)\
    \ {\n    return minimum_cost_cycle_directed<T>(G);\n  } else {\n    return minimum_cost_cycle_undirected<T>(G);\n\
    \  }\n}\n#line 3 \"test/6_pending_ai_test/minimum_cost_cycle_undirected_simple_witness.cpp\"\
    \n\nstruct InputEdge { int u, v; ll w; };\n\n// \u9802\u70B9\u3092\u91CD\u8907\
    \u305B\u305A\u306B\u4E26\u3079\u3001\u6700\u5F8C\u306B\u59CB\u70B9\u3078\u623B\
    \u308B\u8FBA\u304C\u3042\u308B\u3082\u306E\u3092\u5217\u6319\u3059\u308B\u3002\
    \n// \u5143\u306E\u7121\u5411\u5358\u7D14\u30B0\u30E9\u30D5\u3060\u3051\u3092\u898B\
    \u308B\u3002\u6700\u77ED\u8DEF\u6728\u3084\u5FA9\u5143\u7D50\u679C\u306F\u53C2\
    \u7167\u3057\u306A\u3044\u3002\nll brute(int n, const vector<InputEdge>& edges)\
    \ {\n  ll weight[4][4];\n  for (auto& row : weight) fill(begin(row), end(row),\
    \ -1);\n  for (auto e : edges) weight[e.u][e.v] = weight[e.v][e.u] = e.w;\n  ll\
    \ best = infty<ll>;\n  auto dfs = [&](auto&& self, int s, int u, int mask, int\
    \ len, ll cost) -> void {\n    if (len >= 3 && weight[u][s] >= 0) best = min(best,\
    \ cost + weight[u][s]);\n    for (int v = s + 1; v < n; ++v)\n      if (!(mask\
    \ >> v & 1) && weight[u][v] >= 0)\n        self(self, s, v, mask | (1 << v), len\
    \ + 1, cost + weight[u][v]);\n  };\n  for (int s = 0; s < n; ++s) dfs(dfs, s,\
    \ s, 1 << s, 1, 0);\n  return best;\n}\n\nbool valid(const vector<InputEdge>&\
    \ a, int n, ll best, const vector<int>& vs,\n           const vector<int>& es)\
    \ {\n  if (best == infty<ll>) return vs.empty() && es.empty();\n  if (es.size()\
    \ < 3 || vs.size() != es.size() + 1 || vs.front() != vs.back()) return false;\n\
    \  int seen_v = 0, seen_e = 0;\n  ll sum = 0;\n  for (int k = 0; k < int(es.size());\
    \ ++k) {\n    int u = vs[k], v = vs[k + 1], id = es[k];\n    if (u < 0 || u >=\
    \ n || v < 0 || v >= n || id < 0 || id >= int(a.size())) return false;\n    if\
    \ ((seen_v >> u & 1) || (seen_e >> id & 1)) return false;\n    seen_v |= 1 <<\
    \ u, seen_e |= 1 << id;\n    auto e = a[id];\n    if (!((e.u == u && e.v == v)\
    \ || (e.u == v && e.v == u))) return false;\n    sum += e.w;\n  }\n  return sum\
    \ == best;\n}\n\nint main() {\n  int cases = 0, cost_errors = 0, witness_errors\
    \ = 0;\n  auto check = [&](const vector<InputEdge>& edges) {\n    constexpr int\
    \ N = 4;\n    Graph<ll, false> g(N);\n    for (auto e : edges) g.add(e.u, e.v,\
    \ e.w);\n    g.build();\n    auto [cost, vs, es] = minimum_cost_cycle<ll>(g);\n\
    \    ll want = brute(N, edges);\n    if (cost != want) ++cost_errors;\n    else\
    \ if (!valid(edges, N, want, vs, es)) ++witness_errors;\n    if (cases == 0 &&\
    \ (cost_errors || witness_errors)) {\n      cerr << \"zero-weight bridge fixture:\
    \ expected cost=\" << want << \" got=\" << cost\n           << \"; vertices:\"\
    ;\n      for (int v : vs) cerr << ' ' << v;\n      cerr << \"; edge IDs:\";\n\
    \      for (int id : es) cerr << ' ' << id;\n      cerr << '\\n';\n    }\n   \
    \ ++cases;\n  };\n\n  // \u9802\u70B90\u306F\u6B21\u65701\u3002\u30B3\u30B9\u30C8\
    3\u306E\u4E09\u89D2\u5F62\u3060\u3051\u304C\u5358\u7D14\u9589\u8DEF\u3067\u3001\
    \u6A4B\u306F\u542B\u3081\u3089\u308C\u306A\u3044\u3002\n  check({{0, 1, 0}, {1,\
    \ 2, 1}, {1, 3, 1}, {2, 3, 1}});\n  for (int code = 0; code < (1 << 12); ++code)\
    \ {\n    vector<InputEdge> edges;\n    int x = code;\n    const ll wt[4] = {-1,\
    \ 0, 1, 3};\n    for (int u = 0; u < 4; ++u) for (int v = u + 1; v < 4; ++v) {\n\
    \      ll w = wt[x & 3];\n      if (w >= 0) edges.push_back({u, v, w});\n    \
    \  x >>= 2;\n    }\n    check(edges);\n    reverse(edges.begin(), edges.end());\n\
    \    check(edges);\n  }\n  cout << cases << \" cases: cost mismatches=\" << cost_errors\n\
    \       << \", bad witnesses at correct cost=\" << witness_errors << '\\n';\n\
    \  return cost_errors || witness_errors;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"graph/minimum_cost_cycle.hpp\"\n\
    \nstruct InputEdge { int u, v; ll w; };\n\n// \u9802\u70B9\u3092\u91CD\u8907\u305B\
    \u305A\u306B\u4E26\u3079\u3001\u6700\u5F8C\u306B\u59CB\u70B9\u3078\u623B\u308B\
    \u8FBA\u304C\u3042\u308B\u3082\u306E\u3092\u5217\u6319\u3059\u308B\u3002\n// \u5143\
    \u306E\u7121\u5411\u5358\u7D14\u30B0\u30E9\u30D5\u3060\u3051\u3092\u898B\u308B\
    \u3002\u6700\u77ED\u8DEF\u6728\u3084\u5FA9\u5143\u7D50\u679C\u306F\u53C2\u7167\
    \u3057\u306A\u3044\u3002\nll brute(int n, const vector<InputEdge>& edges) {\n\
    \  ll weight[4][4];\n  for (auto& row : weight) fill(begin(row), end(row), -1);\n\
    \  for (auto e : edges) weight[e.u][e.v] = weight[e.v][e.u] = e.w;\n  ll best\
    \ = infty<ll>;\n  auto dfs = [&](auto&& self, int s, int u, int mask, int len,\
    \ ll cost) -> void {\n    if (len >= 3 && weight[u][s] >= 0) best = min(best,\
    \ cost + weight[u][s]);\n    for (int v = s + 1; v < n; ++v)\n      if (!(mask\
    \ >> v & 1) && weight[u][v] >= 0)\n        self(self, s, v, mask | (1 << v), len\
    \ + 1, cost + weight[u][v]);\n  };\n  for (int s = 0; s < n; ++s) dfs(dfs, s,\
    \ s, 1 << s, 1, 0);\n  return best;\n}\n\nbool valid(const vector<InputEdge>&\
    \ a, int n, ll best, const vector<int>& vs,\n           const vector<int>& es)\
    \ {\n  if (best == infty<ll>) return vs.empty() && es.empty();\n  if (es.size()\
    \ < 3 || vs.size() != es.size() + 1 || vs.front() != vs.back()) return false;\n\
    \  int seen_v = 0, seen_e = 0;\n  ll sum = 0;\n  for (int k = 0; k < int(es.size());\
    \ ++k) {\n    int u = vs[k], v = vs[k + 1], id = es[k];\n    if (u < 0 || u >=\
    \ n || v < 0 || v >= n || id < 0 || id >= int(a.size())) return false;\n    if\
    \ ((seen_v >> u & 1) || (seen_e >> id & 1)) return false;\n    seen_v |= 1 <<\
    \ u, seen_e |= 1 << id;\n    auto e = a[id];\n    if (!((e.u == u && e.v == v)\
    \ || (e.u == v && e.v == u))) return false;\n    sum += e.w;\n  }\n  return sum\
    \ == best;\n}\n\nint main() {\n  int cases = 0, cost_errors = 0, witness_errors\
    \ = 0;\n  auto check = [&](const vector<InputEdge>& edges) {\n    constexpr int\
    \ N = 4;\n    Graph<ll, false> g(N);\n    for (auto e : edges) g.add(e.u, e.v,\
    \ e.w);\n    g.build();\n    auto [cost, vs, es] = minimum_cost_cycle<ll>(g);\n\
    \    ll want = brute(N, edges);\n    if (cost != want) ++cost_errors;\n    else\
    \ if (!valid(edges, N, want, vs, es)) ++witness_errors;\n    if (cases == 0 &&\
    \ (cost_errors || witness_errors)) {\n      cerr << \"zero-weight bridge fixture:\
    \ expected cost=\" << want << \" got=\" << cost\n           << \"; vertices:\"\
    ;\n      for (int v : vs) cerr << ' ' << v;\n      cerr << \"; edge IDs:\";\n\
    \      for (int id : es) cerr << ' ' << id;\n      cerr << '\\n';\n    }\n   \
    \ ++cases;\n  };\n\n  // \u9802\u70B90\u306F\u6B21\u65701\u3002\u30B3\u30B9\u30C8\
    3\u306E\u4E09\u89D2\u5F62\u3060\u3051\u304C\u5358\u7D14\u9589\u8DEF\u3067\u3001\
    \u6A4B\u306F\u542B\u3081\u3089\u308C\u306A\u3044\u3002\n  check({{0, 1, 0}, {1,\
    \ 2, 1}, {1, 3, 1}, {2, 3, 1}});\n  for (int code = 0; code < (1 << 12); ++code)\
    \ {\n    vector<InputEdge> edges;\n    int x = code;\n    const ll wt[4] = {-1,\
    \ 0, 1, 3};\n    for (int u = 0; u < 4; ++u) for (int v = u + 1; v < 4; ++v) {\n\
    \      ll w = wt[x & 3];\n      if (w >= 0) edges.push_back({u, v, w});\n    \
    \  x >>= 2;\n    }\n    check(edges);\n    reverse(edges.begin(), edges.end());\n\
    \    check(edges);\n  }\n  cout << cases << \" cases: cost mismatches=\" << cost_errors\n\
    \       << \", bad witnesses at correct cost=\" << witness_errors << '\\n';\n\
    \  return cost_errors || witness_errors;\n}\n"
  dependsOn:
  - my_template.hpp
  - graph/minimum_cost_cycle.hpp
  - graph/base.hpp
  - ds/hashmap.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/minimum_cost_cycle_undirected_simple_witness.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/minimum_cost_cycle_undirected_simple_witness.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/minimum_cost_cycle_undirected_simple_witness.cpp
- /library/test/6_pending_ai_test/minimum_cost_cycle_undirected_simple_witness.cpp.html
title: test/6_pending_ai_test/minimum_cost_cycle_undirected_simple_witness.cpp
---
