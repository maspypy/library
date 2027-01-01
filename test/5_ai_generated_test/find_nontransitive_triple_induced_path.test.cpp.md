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
    path: graph/find_nontransitive_triple.hpp
    title: graph/find_nontransitive_triple.hpp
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
    #line 1 \"graph/find_nontransitive_triple.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/find_nontransitive_triple.hpp\n\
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
    \   }\n  }\n};\n#line 3 \"graph/find_nontransitive_triple.hpp\"\n\n// ab, bc \u8FBA\
    \u306F\u3042\u308B\u304C ac \u8FBA\u306F\u306A\u3044\u3088\u3046\u306A 3 \u3064\
    \u7D44 (a,b,c) \u3092\u63A2\u3059\u3002\n// \u306A\u3051\u308C\u3070 {-1,-1,-1}\n\
    // \u4E0D\u53EF\u80FD\uFF1A\u5B8C\u5168\u30B0\u30E9\u30D5, \u8FBA\u304C\u5168\u90E8\
    \u72EC\u7ACB\n// example: https://codeforces.com/contest/967/problem/F\ntemplate\
    \ <typename Graph>\ntuple<int, int, int> find_nontransitive_triple(Graph& G) {\n\
    \  int N = G.N;\n  assert(G.is_prepared());\n  static_assert(!Graph::is_directed);\n\
    \  vc<int> done(N);\n  vc<int> que;\n  FOR(root, N) {\n    if (done[root]) continue;\n\
    \    que = {root};\n    int p = 0;\n    while (p < len(que)) {\n      int v =\
    \ que[p++];\n      done[v] = 2;\n      ll s = 0;\n      for (auto&& e : G[v])\
    \ {\n        int to = e.to;\n        if (done[to] == 0) {\n          done[to]\
    \ = 1;\n          que.eb(to);\n        }\n        elif (done[to] == 2) { ++s;\
    \ }\n      }\n      if (s == p - 1) continue;\n      assert(p >= 3);\n      int\
    \ c = v;\n      int a = -1;\n      int b = -1;\n      for (auto&& e : G[v]) done[e.to]\
    \ = 0;\n      FOR(i, p - 1) {\n        int x = que[i];\n        if (done[x] ==\
    \ 2) a = x;\n        if (done[x] == 0) b = x;\n      }\n      assert(a != -1);\n\
    \      assert(b != -1);\n      return {a, b, c};\n    }\n  }\n  return {-1, -1,\
    \ -1};\n}\n#line 3 \"test/5_ai_generated_test/find_nontransitive_triple_induced_path.test.cpp\"\
    \n\n// \u73FE\u884C\u5B9F\u88C5\u306E\u30B3\u30F3\u30D1\u30A4\u30EB\u5931\u6557\
    \u3092\u518D\u73FE\u3059\u308B RED \u30C6\u30B9\u30C8\u3002\n// \u73FE\u884C\u30D8\
    \u30C3\u30C0\u306E G.is_directed() \u3092\u9759\u7684\u30E1\u30F3\u30D0\u3078\u306E\
    \u30A2\u30AF\u30BB\u30B9\u306B\u76F4\u3059\u307E\u3067\u901A\u5E38 CI \u306B\u5165\
    \u308C\u306A\u3044\u3002\n// \u5358\u7D14\u7121\u5411\u30B0\u30E9\u30D5\u306B\u8A98\
    \u5C0E P3 (a-b-c\u3001a-c \u306F\u975E\u8FBA) \u304C\u3042\u308B\u304B\u3001\n\
    // \u5B9F\u88C5\u306E BFS \u3068\u306F\u72EC\u7ACB\u306B\u3001\u96A3\u63A5\u884C\
    \u5217\u3067\u5168\u4E09\u3064\u7D44\u3092\u5217\u6319\u3057\u3066\u8ABF\u3079\
    \u308B\u3002\n// \u306A\u3051\u308C\u3070\u756A\u5175\u304C\u53B3\u5BC6\u306B\
    \ (-1,-1,-1)\u3001\u3042\u308C\u3070\u8FD4\u5024\u305D\u306E\u3082\u306E\u304C\
    \u8A3C\u62E0\u3067\u3042\u308B\u3053\u3068\u3092\u78BA\u8A8D\u3002\n// 6 \u9802\
    \u70B9\u4EE5\u4E0B\u306E\u5168\u30B0\u30E9\u30D5\u3092 2 \u901A\u308A\u306E\u8FBA\
    \u633F\u5165\u9806\u30FB\u7AEF\u70B9\u65B9\u5411\u3067\u691C\u67FB\u3059\u308B\
    \u3002\n// \u5927\u304D\u3081\u306E\u4F8B\u3067\u306F\u3001\u96E2\u308C\u305F\u30AF\
    \u30EA\u30FC\u30AF\u6210\u5206\u3092\u5148\u306B\u8AAD\u307F\u7D42\u3048\u3066\
    \u3082\u5225\u6210\u5206\u306E P3 \u3092\u898B\u3064\u3051\u308B\u304B\u3092\u691C\
    \u67FB\u3059\u308B\u3002\nstatic int checks = 0, yes = 0;\n\nvoid check(const\
    \ vector<vector<int>>& a, bool reverse_edges, int case_id) {\n  const int n =\
    \ int(a.size());\n  vector<pair<int, int>> es;\n  for (int u = 0; u < n; ++u)\
    \ {\n    for (int v = u + 1; v < n; ++v) {\n      if (a[u][v]) es.emplace_back(u,\
    \ v);\n    }\n  }\n  if (reverse_edges) reverse(es.begin(), es.end());\n  Graph<int,\
    \ false> g(n);\n  for (auto [u, v] : es) {\n    if (reverse_edges) swap(u, v);\n\
    \    g.add(u, v);\n  }\n  g.build();\n\n  bool exists = false;\n  for (int b =\
    \ 0; b < n; ++b) {\n    for (int u = 0; u < n; ++u) if (a[u][b]) {\n      for\
    \ (int v = u + 1; v < n; ++v) {\n        if (a[v][b] && !a[u][v]) exists = true;\n\
    \      }\n    }\n  }\n  auto [u, b, v] = find_nontransitive_triple(g);\n  auto\
    \ valid = [&](int x) { return 0 <= x && x < n; };\n  const bool ok = exists ?\
    \ (valid(u) && valid(b) && valid(v) &&\n      u != b && b != v && u != v && a[u][b]\
    \ && a[b][v] && !a[u][v])\n                         : (u == -1 && b == -1 && v\
    \ == -1);\n  if (!ok) {\n    cerr << \"n=\" << n << \" case=\" << case_id << \"\
    \ reverse=\" << reverse_edges\n         << \" expected existence=\" << exists\
    \ << \" got=\" << u << \",\" << b << \",\" << v\n         << '\\n';\n    abort();\n\
    \  }\n  ++checks;\n  yes += exists;\n}\n\nint main() {\n  for (int n = 0; n <=\
    \ 6; ++n) {\n    const int m = n * (n - 1) / 2;\n    for (int mask = 0; mask <\
    \ (1 << m); ++mask) {\n      vector<vector<int>> a(n, vector<int>(n));\n     \
    \ int k = 0;\n      for (int u = 0; u < n; ++u) {\n        for (int v = u + 1;\
    \ v < n; ++v, ++k) {\n          a[u][v] = a[v][u] = (mask >> k) & 1;\n       \
    \ }\n      }\n      check(a, false, mask);\n      check(a, true, mask);\n    }\n\
    \  }\n\n  // 0..31 \u306B\u8907\u6570\u306E\u30AF\u30EA\u30FC\u30AF\u3068\u5B64\
    \u7ACB\u70B9\u300232..47 \u306E\u30AF\u30EA\u30FC\u30AF\u306E 1 \u8FBA\u3092\n\
    \  // \u6D88\u3057\u305F\u5834\u5408\u3060\u3051 P3 \u304C\u3042\u308B\u3002\u9802\
    \u70B9\u9806\u306F\u56FA\u5B9A seed \u3067\u7F6E\u63DB\u3059\u308B\u3002\n  mt19937\
    \ rng(20261202);\n  vector<int> p(48);\n  iota(p.begin(), p.end(), 0);\n  for\
    \ (int trial = 0; trial < 32; ++trial) {\n    if (trial != 0) shuffle(p.begin(),\
    \ p.end(), rng);\n    vector<vector<int>> a(48, vector<int>(48));\n    const pair<int,\
    \ int> blocks[] = {{1, 9}, {9, 12}, {12, 27}, {32, 48}};\n    for (auto [l, r]\
    \ : blocks) {\n      for (int i = l; i < r; ++i) {\n        for (int j = i + 1;\
    \ j < r; ++j) a[p[i]][p[j]] = a[p[j]][p[i]] = 1;\n      }\n    }\n    check(a,\
    \ false, 2 * trial);\n    a[p[32]][p[47]] = a[p[47]][p[32]] = 0;\n    check(a,\
    \ true, 2 * trial + 1);\n  }\n  cout << checks << \" graphs checked, \" << yes\
    \ << \" with an induced P3\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"graph/find_nontransitive_triple.hpp\"\
    \n\n// \u73FE\u884C\u5B9F\u88C5\u306E\u30B3\u30F3\u30D1\u30A4\u30EB\u5931\u6557\
    \u3092\u518D\u73FE\u3059\u308B RED \u30C6\u30B9\u30C8\u3002\n// \u73FE\u884C\u30D8\
    \u30C3\u30C0\u306E G.is_directed() \u3092\u9759\u7684\u30E1\u30F3\u30D0\u3078\u306E\
    \u30A2\u30AF\u30BB\u30B9\u306B\u76F4\u3059\u307E\u3067\u901A\u5E38 CI \u306B\u5165\
    \u308C\u306A\u3044\u3002\n// \u5358\u7D14\u7121\u5411\u30B0\u30E9\u30D5\u306B\u8A98\
    \u5C0E P3 (a-b-c\u3001a-c \u306F\u975E\u8FBA) \u304C\u3042\u308B\u304B\u3001\n\
    // \u5B9F\u88C5\u306E BFS \u3068\u306F\u72EC\u7ACB\u306B\u3001\u96A3\u63A5\u884C\
    \u5217\u3067\u5168\u4E09\u3064\u7D44\u3092\u5217\u6319\u3057\u3066\u8ABF\u3079\
    \u308B\u3002\n// \u306A\u3051\u308C\u3070\u756A\u5175\u304C\u53B3\u5BC6\u306B\
    \ (-1,-1,-1)\u3001\u3042\u308C\u3070\u8FD4\u5024\u305D\u306E\u3082\u306E\u304C\
    \u8A3C\u62E0\u3067\u3042\u308B\u3053\u3068\u3092\u78BA\u8A8D\u3002\n// 6 \u9802\
    \u70B9\u4EE5\u4E0B\u306E\u5168\u30B0\u30E9\u30D5\u3092 2 \u901A\u308A\u306E\u8FBA\
    \u633F\u5165\u9806\u30FB\u7AEF\u70B9\u65B9\u5411\u3067\u691C\u67FB\u3059\u308B\
    \u3002\n// \u5927\u304D\u3081\u306E\u4F8B\u3067\u306F\u3001\u96E2\u308C\u305F\u30AF\
    \u30EA\u30FC\u30AF\u6210\u5206\u3092\u5148\u306B\u8AAD\u307F\u7D42\u3048\u3066\
    \u3082\u5225\u6210\u5206\u306E P3 \u3092\u898B\u3064\u3051\u308B\u304B\u3092\u691C\
    \u67FB\u3059\u308B\u3002\nstatic int checks = 0, yes = 0;\n\nvoid check(const\
    \ vector<vector<int>>& a, bool reverse_edges, int case_id) {\n  const int n =\
    \ int(a.size());\n  vector<pair<int, int>> es;\n  for (int u = 0; u < n; ++u)\
    \ {\n    for (int v = u + 1; v < n; ++v) {\n      if (a[u][v]) es.emplace_back(u,\
    \ v);\n    }\n  }\n  if (reverse_edges) reverse(es.begin(), es.end());\n  Graph<int,\
    \ false> g(n);\n  for (auto [u, v] : es) {\n    if (reverse_edges) swap(u, v);\n\
    \    g.add(u, v);\n  }\n  g.build();\n\n  bool exists = false;\n  for (int b =\
    \ 0; b < n; ++b) {\n    for (int u = 0; u < n; ++u) if (a[u][b]) {\n      for\
    \ (int v = u + 1; v < n; ++v) {\n        if (a[v][b] && !a[u][v]) exists = true;\n\
    \      }\n    }\n  }\n  auto [u, b, v] = find_nontransitive_triple(g);\n  auto\
    \ valid = [&](int x) { return 0 <= x && x < n; };\n  const bool ok = exists ?\
    \ (valid(u) && valid(b) && valid(v) &&\n      u != b && b != v && u != v && a[u][b]\
    \ && a[b][v] && !a[u][v])\n                         : (u == -1 && b == -1 && v\
    \ == -1);\n  if (!ok) {\n    cerr << \"n=\" << n << \" case=\" << case_id << \"\
    \ reverse=\" << reverse_edges\n         << \" expected existence=\" << exists\
    \ << \" got=\" << u << \",\" << b << \",\" << v\n         << '\\n';\n    abort();\n\
    \  }\n  ++checks;\n  yes += exists;\n}\n\nint main() {\n  for (int n = 0; n <=\
    \ 6; ++n) {\n    const int m = n * (n - 1) / 2;\n    for (int mask = 0; mask <\
    \ (1 << m); ++mask) {\n      vector<vector<int>> a(n, vector<int>(n));\n     \
    \ int k = 0;\n      for (int u = 0; u < n; ++u) {\n        for (int v = u + 1;\
    \ v < n; ++v, ++k) {\n          a[u][v] = a[v][u] = (mask >> k) & 1;\n       \
    \ }\n      }\n      check(a, false, mask);\n      check(a, true, mask);\n    }\n\
    \  }\n\n  // 0..31 \u306B\u8907\u6570\u306E\u30AF\u30EA\u30FC\u30AF\u3068\u5B64\
    \u7ACB\u70B9\u300232..47 \u306E\u30AF\u30EA\u30FC\u30AF\u306E 1 \u8FBA\u3092\n\
    \  // \u6D88\u3057\u305F\u5834\u5408\u3060\u3051 P3 \u304C\u3042\u308B\u3002\u9802\
    \u70B9\u9806\u306F\u56FA\u5B9A seed \u3067\u7F6E\u63DB\u3059\u308B\u3002\n  mt19937\
    \ rng(20261202);\n  vector<int> p(48);\n  iota(p.begin(), p.end(), 0);\n  for\
    \ (int trial = 0; trial < 32; ++trial) {\n    if (trial != 0) shuffle(p.begin(),\
    \ p.end(), rng);\n    vector<vector<int>> a(48, vector<int>(48));\n    const pair<int,\
    \ int> blocks[] = {{1, 9}, {9, 12}, {12, 27}, {32, 48}};\n    for (auto [l, r]\
    \ : blocks) {\n      for (int i = l; i < r; ++i) {\n        for (int j = i + 1;\
    \ j < r; ++j) a[p[i]][p[j]] = a[p[j]][p[i]] = 1;\n      }\n    }\n    check(a,\
    \ false, 2 * trial);\n    a[p[32]][p[47]] = a[p[47]][p[32]] = 0;\n    check(a,\
    \ true, 2 * trial + 1);\n  }\n  cout << checks << \" graphs checked, \" << yes\
    \ << \" with an induced P3\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - graph/find_nontransitive_triple.hpp
  - graph/base.hpp
  - ds/hashmap.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/find_nontransitive_triple_induced_path.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/find_nontransitive_triple_induced_path.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/find_nontransitive_triple_induced_path.test.cpp
- /verify/test/5_ai_generated_test/find_nontransitive_triple_induced_path.test.cpp.html
title: test/5_ai_generated_test/find_nontransitive_triple_induced_path.test.cpp
---
