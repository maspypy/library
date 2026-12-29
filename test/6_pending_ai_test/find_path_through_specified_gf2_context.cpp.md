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
    path: graph/find_path_through_specified.hpp
    title: graph/find_path_through_specified.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: nt/GF2.hpp
    title: nt/GF2.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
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
    #line 1 \"graph/find_path_through_specified.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/find_path_through_specified.hpp\n\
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
    \   }\n  }\n};\n#line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 1 \"\
    nt/GF2.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/GF2.hpp\n\
    \n#include <emmintrin.h>\n#include <smmintrin.h>\n#include <wmmintrin.h>\n\n__attribute__((target(\"\
    pclmul\"))) inline __m128i myclmul(\n    const __m128i &a, const __m128i &b) {\n\
    \  return _mm_clmulepi64_si128(a, b, 0);\n}\n\n// 2^K \u5143\u4F53\n// \u4F7F\u7528\
    \u524D\u306B set_K(K) \u3092\u547C\u3076\u3053\u3068\ntemplate <int ID = 0>\n\
    struct GF2 {\n  // https://oeis.org/A344141\n  // irreducible poly x^K + ...\n\
    \  static constexpr int POLY[65] = {0, 0, 3, 3, 3, 5, 3, 3, 27, 3, 9, 5, 9, 27,\n\
    \      33, 3, 43, 9, 9, 39, 9, 5, 3, 33, 27, 9, 27, 39, 3, 5, 3, 9, 141, 75, 27,\n\
    \      5, 53, 63, 99, 17, 57, 9, 39, 89, 33, 27, 3, 33, 45, 113, 29, 75, 9, 71,\n\
    \      125, 71, 149, 17, 99, 123, 3, 39, 105, 3, 27};\n\n  static inline int K\
    \ = 0;\n  static inline u64 MASK = 0;\n  static inline u64 MEMO[8][65536];\n\n\
    \  static u64 mask() { return MASK; }\n\n  static void set_K(int k) {\n    assert(1\
    \ <= k && k <= 64);\n    if (K == k) return;\n    K = k;\n    MASK = u64(-1) >>\
    \ (64 - K);\n\n    u64 tmp[128];\n    tmp[0] = 1;\n    FOR(i, 127) {\n      tmp[i\
    \ + 1] = tmp[i] << 1;\n      if (tmp[i] >> (K - 1) & 1) {\n        tmp[i + 1]\
    \ ^= POLY[K];\n      }\n      tmp[i + 1] &= MASK;\n    }\n    FOR(k, 8) {\n  \
    \    MEMO[k][0] = 0;\n      FOR(i, 16) {\n        FOR(s, 1 << i) { MEMO[k][s |\
    \ 1 << i] = MEMO[k][s] ^ tmp[16 * k + i]; }\n      }\n    }\n  }\n\n  __attribute__((target(\"\
    sse4.2\"))) static u64 mul(u64 a, u64 b) {\n    const __m128i a_ = _mm_set_epi64x(0,\
    \ a);\n    const __m128i b_ = _mm_set_epi64x(0, b);\n    const __m128i c_ = myclmul(a_,\
    \ b_);\n    u64 lo = _mm_extract_epi64(c_, 0);\n    u64 hi = _mm_extract_epi64(c_,\
    \ 1);\n    u64 x = 0;\n    x ^= MEMO[0][lo & 65535];\n    x ^= MEMO[1][(lo >>\
    \ 16) & 65535];\n    x ^= MEMO[2][(lo >> 32) & 65535];\n    x ^= MEMO[3][(lo >>\
    \ 48) & 65535];\n    x ^= MEMO[4][hi & 65535];\n    x ^= MEMO[5][(hi >> 16) &\
    \ 65535];\n    x ^= MEMO[6][(hi >> 32) & 65535];\n    x ^= MEMO[7][(hi >> 48)\
    \ & 65535];\n    return x;\n  }\n\n  u64 val;\n  GF2(const u64 val = 0) noexcept\
    \ : val(val & MASK) {}\n\n  bool operator<(const GF2 &other) const {\n    return\
    \ val < other.val;\n  }  // To use std::map\n  GF2 &operator+=(const GF2 &p) {\n\
    \    val ^= p.val;\n    return *this;\n  }\n  GF2 &operator-=(const GF2 &p) {\n\
    \    val ^= p.val;\n    return *this;\n  }\n  GF2 &operator*=(const GF2 &p) {\n\
    \    val = mul(val, p.val);\n    return *this;\n  }\n  GF2 &operator/=(const GF2\
    \ &p) {\n    *this *= p.inverse();\n    return *this;\n  }\n  GF2 operator-()\
    \ const { return *this; }\n  GF2 operator+(const GF2 &p) const { return GF2(*this)\
    \ += p; }\n  GF2 operator-(const GF2 &p) const { return GF2(*this) -= p; }\n \
    \ GF2 operator*(const GF2 &p) const { return GF2(*this) *= p; }\n  GF2 operator/(const\
    \ GF2 &p) const { return GF2(*this) /= p; }\n  bool operator==(const GF2 &p) const\
    \ { return val == p.val; }\n  bool operator!=(const GF2 &p) const { return val\
    \ != p.val; }\n\n  GF2 inverse() const {\n    assert(val != 0);\n    return pow(MASK\
    \ - 1);\n  }\n  GF2 pow(u64 n) const {\n    GF2 ret(1), mul(val);\n    while (n\
    \ > 0) {\n      if (n & 1) ret *= mul;\n      mul *= mul;\n      n >>= 1;\n  \
    \  }\n    return ret;\n  }\n};\n\n#ifdef FASTIO\ntemplate <int ID>\nvoid rd(GF2<ID>\
    \ &x) {\n  fastio::rd(x.val);\n  x.val &= GF2<ID>::mask();\n}\ntemplate <int ID>\n\
    void wt(GF2<ID> x) {\n  fastio::wt(x.val);\n}\n#endif\n#line 5 \"graph/find_path_through_specified.hpp\"\
    \n\n// (s,t) path \u3067\u3042\u3063\u3066 need \u3092\u3059\u3079\u3066\u901A\
    \u308B\u3082\u306E\u306E\u6700\u5C0F\u9577\u3055\u3092\u6C42\u3081\u308B.\n//\
    \ s=t \u3067\u3082\u3088\u3044. \u6700\u521D\u306E 1 \u6B69\u76EE\u3082\u6C42\u3081\
    \u308B.\n// {length, first v}. \u306A\u3051\u308C\u3070 {-1,-1}.\n// O(2^K(N+M)L),\
    \ L = shortest path length\ntemplate <typename GT>\npair<int, int> find_path_through_specified(GT&\
    \ G, int s, int t, vc<int> need) {\n  static_assert(!GT::is_directed);\n  int\
    \ N = G.N;\n  assert(0 <= s && s < N && 0 <= t && t < N);\n  using F = GF2<0>;\n\
    \  F::set_K(64);\n  // frm, to, wt\n  vc<tuple<int, int, F>> edges;\n  vc<int>\
    \ S, T;\n  for (auto& e : G.edges) {\n    int a = e.frm, b = e.to;\n    if ((a\
    \ == s && b == t) || (a == t && b == s)) {\n      if (need.empty()) return {1,\
    \ t};\n      continue;\n    }\n    if (a == s || b == s) {\n      S.eb(a ^ b ^\
    \ s);\n    }\n    if (a == t || b == t) {\n      T.eb(a ^ b ^ t);\n    }\n   \
    \ if (a != s && a != t && b != s && b != t) {\n      F x = RNG_64();\n      edges.eb(a,\
    \ b, x), edges.eb(b, a, x);\n    }\n  }\n  int K = len(need);\n  vc<int> get(N);\n\
    \  FOR(k, K) get[need[k]] = 1 << k;\n  int M = len(edges);\n\n  vv(F, dp_e, 1\
    \ << K, M);\n  vv(F, dp_v, 1 << K, N);\n  for (auto& v : T) dp_v[get[v]][v] =\
    \ RNG_64();\n  FOR(L, 1, N) {\n    for (auto& v : S) {\n      if (dp_v.back()[v]\
    \ != F(0)) return {1 + L, v};\n    }\n    vv(F, newdp_e, 1 << K, M);\n    vv(F,\
    \ newdp_v, 1 << K, N);\n    FOR(s, 1 << K) {\n      FOR(m, M) {\n        auto\
    \ [a, b, c] = edges[m];\n        int t = s | get[b];\n        if (get[b] && s\
    \ == t) continue;\n        F x = (dp_v[s][a] + dp_e[s][m ^ 1]) * c;\n        newdp_e[t][m]\
    \ += x, newdp_v[t][b] += x;\n      }\n    }\n    swap(dp_v, newdp_v), swap(dp_e,\
    \ newdp_e);\n  }\n  return {-1, -1};\n}\n#line 3 \"test/6_pending_ai_test/find_path_through_specified_gf2_context.cpp\"\
    \n\n// GF2<ID> \u306F ID \u3054\u3068\u306B\u6CD5\u3092\u4FDD\u6301\u3059\u308B\
    \u3002\u7D4C\u8DEF\u63A2\u7D22\u306E\u5185\u90E8\u306E\u6709\u9650\u4F53\u8A2D\
    \u5B9A\u304C\n// \u7121\u95A2\u4FC2\u306A\u547C\u51FA\u5143\u306E\u65E2\u5B58\u306E\
    \u5024\u306B\u5F71\u97FF\u3057\u306A\u3044\u3053\u3068\u3092\u691C\u67FB\u3059\
    \u308B\u3002\n// \u30B0\u30E9\u30D5\u306E\u6B63\u89E3\u306F\u76F4\u901A\u8FBA\
    \ (need \u304C\u7A7A) \u3068\u975E\u9023\u7D50\u306B\u3088\u308B\u89E3\u306A\u3057\
    \u3060\u3051\u3002\n// \u3057\u305F\u304C\u3063\u3066\u4E71\u629E\u7D4C\u8DEF\u63A2\
    \u7D22\u306E\u507D\u9670\u6027\u306B\u4F9D\u5B58\u3057\u306A\u3044\u3002\n// GF2\
    \ \u306E\u4E57\u7B97\u306F carryless \u7A4D\u3068\u72EC\u7ACB\u306A\u591A\u9805\
    \u5F0F\u306E\u7B46\u7B97\u5270\u4F59\u3067\u6BD4\u8F03\u3059\u308B\u3002\nll calls=0,wrong_path=0,contexts=0,wrong_context=0,products=0,wrong_product=0,controls=0;\n\
    u64 mask_for(int k){return u64(-1)>>(64-k);}\nu64 ref_mul(int k,u64 poly,u64 a,u64\
    \ b){\n  u128 x=0;\n  FOR(i,k)if((b>>i)&1)x^=u128(a)<<i;\n  u128 p=(u128(1)<<k)|poly;\n\
    \  for(int i=2*k-2;i>=k;--i)if((x>>i)&1)x^=p<<(i-k);\n  return u64(x);\n}\ntemplate<int\
    \ ID> struct Caller {\n  using F=GF2<ID>;\n  int k;u64 poly,mask;\n  vc<tuple<F,F,u64>>\
    \ data;\n  Caller(int k,u64 poly):k(k),poly(poly),mask(mask_for(k)){\n    F::set_K(k);\n\
    \    auto add=[&](u64 a,u64 b){data.eb(F(a),F(b),ref_mul(k,poly,a,b));};\n   \
    \ add(u64(1)<<(k-1),2);\n    add(mask,mask);\n    add(0,mask);\n    if(k<=4){FOR(a,mask+1)FOR(b,mask+1)add(a,b);}\n\
    \    mt19937_64 rng(82121+k+ID);\n    FOR(100)add(rng()&mask,rng()&mask);\n  \
    \  assert(compare(false));\n  }\n  bool compare(bool post){\n    bool good=F::mask()==mask;\n\
    \    ll errors=0;\n    for(auto& [a,b,want]:data){\n      u64 got=(a*b).val;\n\
    \      if(got!=want){\n        ++errors;\n        if(post&&wrong_product==0&&errors==1)\n\
    \          cerr<<\"ID=\"<<ID<<\" K=\"<<k<<\" a=\"<<a.val<<\" b=\"<<b.val\n   \
    \           <<\" expected=\"<<want<<\" got=\"<<got<<endl;\n      }\n    }\n  \
    \  good&=(errors==0);\n    if(post){\n      ++contexts;wrong_context+=!good;\n\
    \      products+=len(data);wrong_product+=errors;\n      if(ID!=0)++controls;\n\
    \    }\n    return good;\n  }\n};\nstruct Case{int n,s,t;vc<pair<int,int>> edges;vc<int>\
    \ need;pair<int,int> answer;};\nvoid check(const Case& c,int k,u64 poly){\n  Graph<int,0>\
    \ G(c.n);\n  for(auto [a,b]:c.edges)G.add(a,b);\n  G.build();\n  Caller<0> A(k,poly);\n\
    \  Caller<7> B(5,5);\n  assert(A.compare(false));\n  // \u540C\u4E00\u306E\u547C\
    \u51FA\u5143\u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\u3092\u4FDD\u6301\u3057\u305F\
    \u307E\u307E2\u56DE\u547C\u3073\u51FA\u3059\u3002\n  FOR(rep,2){\n    auto got=find_path_through_specified(G,c.s,c.t,c.need);\n\
    \    ++calls;\n    if(got!=c.answer){\n      ++wrong_path;cerr<<\"graph mismatch\
    \ n=\"<<c.n<<\" s=\"<<c.s<<\" t=\"<<c.t<<endl;\n    }\n    A.compare(true);B.compare(true);\n\
    \  }\n}\nsigned main(){\n  const vc<Case> C={\n    {2,0,1,{{0,1}},{},{1,1}},\n\
    \    {2,1,0,{{0,1}},{},{1,0}},\n    {2,0,1,{},{},{-1,-1}},\n    // \u5185\u90E8\
    \u8FBA (2,3) \u3092\u6301\u3064\u975E\u9023\u7D50\u30B0\u30E9\u30D5\u3002\u672C\
    \u4F53\u306EDP\u306B\u5165\u308B\u3002\n    {5,0,4,{{0,1},{2,3},{3,4}},{3},{-1,-1}},\n\
    \    {6,0,5,{{0,1},{1,2},{3,4},{4,5}},{1,4},{-1,-1}},\n    // s,t \u306F\u76F4\
    \u901A\u3067\u3082\u5FC5\u9808\u9802\u70B9\u304C\u5225\u9023\u7D50\u6210\u5206\
    \u3002\n    {5,0,1,{{0,1},{2,3},{3,4}},{3},{-1,-1}},\n    // \u76F4\u901A\u8FBA\
    \u3088\u308A\u524D\u306B\u7121\u95A2\u4FC2\u306A\u5185\u90E8\u8FBA\u304C\u3042\
    \u308B\u3002\n    {5,0,1,{{2,3},{3,4},{0,1}},{},{1,1}}\n  };\n  // \u4E0B\u4F4D\
    \u4FC2\u6570\u306F\u5BFE\u8C61\u6B21\u6570\u306E\u65E2\u7D04\u591A\u9805\u5F0F\
    \u3092\u660E\u8A18\u3057\u3001\u30E9\u30A4\u30D6\u30E9\u30EA\u306E\u8868\u3092\
    \u53C2\u7167\u3057\u306A\u3044\u3002\n  const vc<pair<int,u64>> fields={{2,3},{3,3},{4,3},{8,27},{16,43},{64,27}};\n\
    \  for(auto [k,p]:fields)for(auto& c:C)check(c,k,p);\n  cerr<<calls<<\" graph\
    \ calls, \"<<wrong_path<<\" wrong paths, \"\n      <<contexts<<\" contexts (\"\
    <<controls<<\" ID7 controls), \"<<wrong_context\n      <<\" changed, \"<<products<<\"\
    \ products, \"<<wrong_product<<\" wrong products\"<<endl;\n  assert(wrong_path==0&&wrong_context==0&&wrong_product==0);\n\
    }\n"
  code: "#include \"my_template.hpp\"\n#include \"graph/find_path_through_specified.hpp\"\
    \n\n// GF2<ID> \u306F ID \u3054\u3068\u306B\u6CD5\u3092\u4FDD\u6301\u3059\u308B\
    \u3002\u7D4C\u8DEF\u63A2\u7D22\u306E\u5185\u90E8\u306E\u6709\u9650\u4F53\u8A2D\
    \u5B9A\u304C\n// \u7121\u95A2\u4FC2\u306A\u547C\u51FA\u5143\u306E\u65E2\u5B58\u306E\
    \u5024\u306B\u5F71\u97FF\u3057\u306A\u3044\u3053\u3068\u3092\u691C\u67FB\u3059\
    \u308B\u3002\n// \u30B0\u30E9\u30D5\u306E\u6B63\u89E3\u306F\u76F4\u901A\u8FBA\
    \ (need \u304C\u7A7A) \u3068\u975E\u9023\u7D50\u306B\u3088\u308B\u89E3\u306A\u3057\
    \u3060\u3051\u3002\n// \u3057\u305F\u304C\u3063\u3066\u4E71\u629E\u7D4C\u8DEF\u63A2\
    \u7D22\u306E\u507D\u9670\u6027\u306B\u4F9D\u5B58\u3057\u306A\u3044\u3002\n// GF2\
    \ \u306E\u4E57\u7B97\u306F carryless \u7A4D\u3068\u72EC\u7ACB\u306A\u591A\u9805\
    \u5F0F\u306E\u7B46\u7B97\u5270\u4F59\u3067\u6BD4\u8F03\u3059\u308B\u3002\nll calls=0,wrong_path=0,contexts=0,wrong_context=0,products=0,wrong_product=0,controls=0;\n\
    u64 mask_for(int k){return u64(-1)>>(64-k);}\nu64 ref_mul(int k,u64 poly,u64 a,u64\
    \ b){\n  u128 x=0;\n  FOR(i,k)if((b>>i)&1)x^=u128(a)<<i;\n  u128 p=(u128(1)<<k)|poly;\n\
    \  for(int i=2*k-2;i>=k;--i)if((x>>i)&1)x^=p<<(i-k);\n  return u64(x);\n}\ntemplate<int\
    \ ID> struct Caller {\n  using F=GF2<ID>;\n  int k;u64 poly,mask;\n  vc<tuple<F,F,u64>>\
    \ data;\n  Caller(int k,u64 poly):k(k),poly(poly),mask(mask_for(k)){\n    F::set_K(k);\n\
    \    auto add=[&](u64 a,u64 b){data.eb(F(a),F(b),ref_mul(k,poly,a,b));};\n   \
    \ add(u64(1)<<(k-1),2);\n    add(mask,mask);\n    add(0,mask);\n    if(k<=4){FOR(a,mask+1)FOR(b,mask+1)add(a,b);}\n\
    \    mt19937_64 rng(82121+k+ID);\n    FOR(100)add(rng()&mask,rng()&mask);\n  \
    \  assert(compare(false));\n  }\n  bool compare(bool post){\n    bool good=F::mask()==mask;\n\
    \    ll errors=0;\n    for(auto& [a,b,want]:data){\n      u64 got=(a*b).val;\n\
    \      if(got!=want){\n        ++errors;\n        if(post&&wrong_product==0&&errors==1)\n\
    \          cerr<<\"ID=\"<<ID<<\" K=\"<<k<<\" a=\"<<a.val<<\" b=\"<<b.val\n   \
    \           <<\" expected=\"<<want<<\" got=\"<<got<<endl;\n      }\n    }\n  \
    \  good&=(errors==0);\n    if(post){\n      ++contexts;wrong_context+=!good;\n\
    \      products+=len(data);wrong_product+=errors;\n      if(ID!=0)++controls;\n\
    \    }\n    return good;\n  }\n};\nstruct Case{int n,s,t;vc<pair<int,int>> edges;vc<int>\
    \ need;pair<int,int> answer;};\nvoid check(const Case& c,int k,u64 poly){\n  Graph<int,0>\
    \ G(c.n);\n  for(auto [a,b]:c.edges)G.add(a,b);\n  G.build();\n  Caller<0> A(k,poly);\n\
    \  Caller<7> B(5,5);\n  assert(A.compare(false));\n  // \u540C\u4E00\u306E\u547C\
    \u51FA\u5143\u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\u3092\u4FDD\u6301\u3057\u305F\
    \u307E\u307E2\u56DE\u547C\u3073\u51FA\u3059\u3002\n  FOR(rep,2){\n    auto got=find_path_through_specified(G,c.s,c.t,c.need);\n\
    \    ++calls;\n    if(got!=c.answer){\n      ++wrong_path;cerr<<\"graph mismatch\
    \ n=\"<<c.n<<\" s=\"<<c.s<<\" t=\"<<c.t<<endl;\n    }\n    A.compare(true);B.compare(true);\n\
    \  }\n}\nsigned main(){\n  const vc<Case> C={\n    {2,0,1,{{0,1}},{},{1,1}},\n\
    \    {2,1,0,{{0,1}},{},{1,0}},\n    {2,0,1,{},{},{-1,-1}},\n    // \u5185\u90E8\
    \u8FBA (2,3) \u3092\u6301\u3064\u975E\u9023\u7D50\u30B0\u30E9\u30D5\u3002\u672C\
    \u4F53\u306EDP\u306B\u5165\u308B\u3002\n    {5,0,4,{{0,1},{2,3},{3,4}},{3},{-1,-1}},\n\
    \    {6,0,5,{{0,1},{1,2},{3,4},{4,5}},{1,4},{-1,-1}},\n    // s,t \u306F\u76F4\
    \u901A\u3067\u3082\u5FC5\u9808\u9802\u70B9\u304C\u5225\u9023\u7D50\u6210\u5206\
    \u3002\n    {5,0,1,{{0,1},{2,3},{3,4}},{3},{-1,-1}},\n    // \u76F4\u901A\u8FBA\
    \u3088\u308A\u524D\u306B\u7121\u95A2\u4FC2\u306A\u5185\u90E8\u8FBA\u304C\u3042\
    \u308B\u3002\n    {5,0,1,{{2,3},{3,4},{0,1}},{},{1,1}}\n  };\n  // \u4E0B\u4F4D\
    \u4FC2\u6570\u306F\u5BFE\u8C61\u6B21\u6570\u306E\u65E2\u7D04\u591A\u9805\u5F0F\
    \u3092\u660E\u8A18\u3057\u3001\u30E9\u30A4\u30D6\u30E9\u30EA\u306E\u8868\u3092\
    \u53C2\u7167\u3057\u306A\u3044\u3002\n  const vc<pair<int,u64>> fields={{2,3},{3,3},{4,3},{8,27},{16,43},{64,27}};\n\
    \  for(auto [k,p]:fields)for(auto& c:C)check(c,k,p);\n  cerr<<calls<<\" graph\
    \ calls, \"<<wrong_path<<\" wrong paths, \"\n      <<contexts<<\" contexts (\"\
    <<controls<<\" ID7 controls), \"<<wrong_context\n      <<\" changed, \"<<products<<\"\
    \ products, \"<<wrong_product<<\" wrong products\"<<endl;\n  assert(wrong_path==0&&wrong_context==0&&wrong_product==0);\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - graph/find_path_through_specified.hpp
  - graph/base.hpp
  - ds/hashmap.hpp
  - random/base.hpp
  - nt/GF2.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/find_path_through_specified_gf2_context.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/find_path_through_specified_gf2_context.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/find_path_through_specified_gf2_context.cpp
- /library/test/6_pending_ai_test/find_path_through_specified_gf2_context.cpp.html
title: test/6_pending_ai_test/find_path_through_specified_gf2_context.cpp
---
