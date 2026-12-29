---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/unionfind/unionfind.hpp
    title: ds/unionfind/unionfind.hpp
  - icon: ':heavy_check_mark:'
    path: graph/ds/incremental_bridge_connectivity.hpp
    title: graph/ds/incremental_bridge_connectivity.hpp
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
    #line 1 \"ds/unionfind/unionfind.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/unionfind/unionfind.hpp\n\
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
    \ n) A[i] = (*this)[i];\n    return A;\n  }\n};\n#line 1 \"graph/ds/incremental_bridge_connectivity.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/graph/ds/incremental_bridge_connectivity.hpp\n\
    \n// O((N + Q) log N)\nstruct Incremental_Bridge_Connectivity {\n  int n;\n  UnionFind\
    \ uf, uf_bridge;\n\n  Incremental_Bridge_Connectivity(int n)\n      : n(n), uf(n),\
    \ uf_bridge(n), par(n, -1), vis(n, -1), time(0) {}\n\n  void add_edge(int a, int\
    \ b) {\n    a = uf_bridge[a], b = uf_bridge[b];\n    if (a == b) return;\n   \
    \ if (uf[a] != uf[b]) {\n      // bridge\n      if (uf.size(a) < uf.size(b)) swap(a,\
    \ b);\n      make_root(b);\n      par[b] = a;\n      uf.merge(a, b);\n      return;\n\
    \    }\n\n    // cycle. some 2ecc are merged.\n    P.clear(), Q.clear();\n   \
    \ int t = time++;\n    int p = a, q = b;\n    int lca = [&]() -> int {\n     \
    \ while (1) {\n        if (p != -1) {\n          if (vis[p] == t) return p;\n\
    \          P.eb(p), vis[p] = t, p = par[p];\n          if (p != -1) p = uf_bridge[p];\n\
    \        }\n        if (q != -1) {\n          if (vis[q] == t) return q;\n   \
    \       Q.eb(q), vis[q] = t, q = par[q];\n          if (q != -1) q = uf_bridge[q];\n\
    \        }\n      }\n      assert(0);\n      return -1;\n    }();\n    // merge\
    \ path\n    for (int i : P) {\n      uf_bridge.merge(i, a);\n      if (i == lca)\
    \ break;\n    }\n    for (int i : Q) {\n      uf_bridge.merge(i, a);\n      if\
    \ (i == lca) break;\n    }\n    int r = uf_bridge[a];\n    par[r] = par[lca];\n\
    \  }\n\n  int count_bridges() const { return uf_bridge.n_comp - uf.n_comp; }\n\
    \n private:\n  // 2 edge component \u304B\u3089\u306A\u308B\u68EE\u3092\u7BA1\u7406\
    \n  // uf_bridge \u306E\u4EE3\u8868\u5143\u306E\u89AA\u3092\u6B63\u3057\u304F\u4FDD\
    \u6301\u3059\u308B\n  // \u305F\u3060\u3057\u884C\u5148\u306F\u68EE\u306E\u4E2D\
    \u306E 1 \u70B9\u306A\u306E\u3067\u3001uf_bridge \u306B\u5165\u308C\u308B\u3068\
    \u6B63\u3057\u304F\u306A\u308B\n  vc<int> par;\n  void make_root(int v) {\n  \
    \  assert(uf_bridge[v] == v);\n    int ch = -1;\n    while (v != -1) {\n     \
    \ int p = par[v];\n      if (p != -1) p = uf_bridge[p];\n      par[v] = ch;\n\
    \      ch = v;\n      v = p;\n    }\n  }\n\n  // lca \u8A08\u7B97\u7528\n  vc<int>\
    \ vis;\n  vc<int> P, Q;\n  int time;\n};\n#line 4 \"test/5_ai_generated_test/incremental_bridge_connectivity_prefixes.test.cpp\"\
    \n\n// \u5404\u8FBA\u3092 1 \u672C\u305A\u3064\u9664\u3044\u305F\u30B0\u30E9\u30D5\
    \u3067\u4E21\u7AEF\u70B9\u304C\u307E\u3060\u9023\u7D50\u304B\u3092 BFS \u3067\u8ABF\
    \u3079\u308B\u3002\n// \u5404\u8FFD\u52A0\u76F4\u5F8C\u306B\u6A4B\u306E\u7DCF\u6570\
    \u3092\u6BD4\u8F03\u3059\u308B\u3002\u4E26\u884C\u8FBA\u306F\u5225\u306E\u8FBA\
    \u3001\u81EA\u5DF1\u30EB\u30FC\u30D7\u306F\u6A4B\u3067\u306A\u3044\u3002\n// \u30E9\
    \u30F3\u30C0\u30E0\u633F\u5165\u306B\u52A0\u3048\u3001\u7570\u306A\u308B\u6728\
    \u3092\u7D50\u3093\u3060\u5F8C\u306E\u9589\u8DEF\u3067\u6A4B\u304C\u307E\u3068\
    \u3081\u3066\u6D88\u3048\u308B\u4F8B\u3092\u542B\u3080\u3002\nint prefixes = 0;\n\
    void check(int n, const vector<pair<int,int>>& edges, int trial) {\n  Incremental_Bridge_Connectivity\
    \ g(n);\n  vector<vector<pair<int,int>>> adj(n);\n  auto verify = [&](int m) {\n\
    \    int want = 0;\n    for (int e = 0; e < m; ++e) {\n      auto [a,b] = edges[e];\n\
    \      bool seen[32]{};\n      int queue[32], size = 1;\n      queue[0] = a;\n\
    \      seen[a] = true;\n      for (int j = 0; j < size && !seen[b]; ++j) {\n \
    \       for (auto [v,id] : adj[queue[j]]) {\n          if (id != e && !seen[v])\
    \ {\n            seen[v] = true;\n            queue[size++] = v;\n          }\n\
    \        }\n      }\n      want += !seen[b];\n    }\n    int got = g.count_bridges();\n\
    \    if (got != want) {\n      cerr << \"n=\" << n << \" trial=\" << trial <<\
    \ \" prefix=\" << m\n           << \" got=\" << got << \" expected=\" << want\
    \ << '\\n';\n      abort();\n    }\n    ++prefixes;\n  };\n  verify(0);\n  for\
    \ (int e = 0; e < int(edges.size()); ++e) {\n    auto [a,b] = edges[e];\n    adj[a].emplace_back(b,e);\n\
    \    adj[b].emplace_back(a,e);\n    g.add_edge(a,b);\n    verify(e+1);\n  }\n\
    }\nint main() {\n  check(0,{},-1);\n  check(1,{{0,0},{0,0}},-2);\n  check(12,{{0,1},{1,2},{2,3},{4,5},{5,6},{7,8},{8,9},{9,10},\n\
    \      {6,10},{3,5},{0,7},{6,6},{1,1},{10,11},{11,10},{2,11}},-3);\n  mt19937\
    \ rng(20261202);\n  for (int n=2; n<=12; ++n) for (int t=0; t<80; ++t) {\n   \
    \ vector<pair<int,int>> edges;\n    for (int k=0; k<4*n; ++k) {\n      int a=rng()%n,\
    \ b=rng()%n;\n      if (k%7==0) b=a;\n      if (k%11==0 && !edges.empty()) {\n\
    \        auto [u,v]=edges[rng()%edges.size()];\n        a=v; b=u;\n      }\n \
    \     edges.emplace_back(a,b);\n    }\n    check(n,edges,t);\n  }\n  cout << prefixes\
    \ << \" prefixes checked\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"ds/unionfind/unionfind.hpp\"\n#include\
    \ \"graph/ds/incremental_bridge_connectivity.hpp\"\n\n// \u5404\u8FBA\u3092 1\
    \ \u672C\u305A\u3064\u9664\u3044\u305F\u30B0\u30E9\u30D5\u3067\u4E21\u7AEF\u70B9\
    \u304C\u307E\u3060\u9023\u7D50\u304B\u3092 BFS \u3067\u8ABF\u3079\u308B\u3002\n\
    // \u5404\u8FFD\u52A0\u76F4\u5F8C\u306B\u6A4B\u306E\u7DCF\u6570\u3092\u6BD4\u8F03\
    \u3059\u308B\u3002\u4E26\u884C\u8FBA\u306F\u5225\u306E\u8FBA\u3001\u81EA\u5DF1\
    \u30EB\u30FC\u30D7\u306F\u6A4B\u3067\u306A\u3044\u3002\n// \u30E9\u30F3\u30C0\u30E0\
    \u633F\u5165\u306B\u52A0\u3048\u3001\u7570\u306A\u308B\u6728\u3092\u7D50\u3093\
    \u3060\u5F8C\u306E\u9589\u8DEF\u3067\u6A4B\u304C\u307E\u3068\u3081\u3066\u6D88\
    \u3048\u308B\u4F8B\u3092\u542B\u3080\u3002\nint prefixes = 0;\nvoid check(int\
    \ n, const vector<pair<int,int>>& edges, int trial) {\n  Incremental_Bridge_Connectivity\
    \ g(n);\n  vector<vector<pair<int,int>>> adj(n);\n  auto verify = [&](int m) {\n\
    \    int want = 0;\n    for (int e = 0; e < m; ++e) {\n      auto [a,b] = edges[e];\n\
    \      bool seen[32]{};\n      int queue[32], size = 1;\n      queue[0] = a;\n\
    \      seen[a] = true;\n      for (int j = 0; j < size && !seen[b]; ++j) {\n \
    \       for (auto [v,id] : adj[queue[j]]) {\n          if (id != e && !seen[v])\
    \ {\n            seen[v] = true;\n            queue[size++] = v;\n          }\n\
    \        }\n      }\n      want += !seen[b];\n    }\n    int got = g.count_bridges();\n\
    \    if (got != want) {\n      cerr << \"n=\" << n << \" trial=\" << trial <<\
    \ \" prefix=\" << m\n           << \" got=\" << got << \" expected=\" << want\
    \ << '\\n';\n      abort();\n    }\n    ++prefixes;\n  };\n  verify(0);\n  for\
    \ (int e = 0; e < int(edges.size()); ++e) {\n    auto [a,b] = edges[e];\n    adj[a].emplace_back(b,e);\n\
    \    adj[b].emplace_back(a,e);\n    g.add_edge(a,b);\n    verify(e+1);\n  }\n\
    }\nint main() {\n  check(0,{},-1);\n  check(1,{{0,0},{0,0}},-2);\n  check(12,{{0,1},{1,2},{2,3},{4,5},{5,6},{7,8},{8,9},{9,10},\n\
    \      {6,10},{3,5},{0,7},{6,6},{1,1},{10,11},{11,10},{2,11}},-3);\n  mt19937\
    \ rng(20261202);\n  for (int n=2; n<=12; ++n) for (int t=0; t<80; ++t) {\n   \
    \ vector<pair<int,int>> edges;\n    for (int k=0; k<4*n; ++k) {\n      int a=rng()%n,\
    \ b=rng()%n;\n      if (k%7==0) b=a;\n      if (k%11==0 && !edges.empty()) {\n\
    \        auto [u,v]=edges[rng()%edges.size()];\n        a=v; b=u;\n      }\n \
    \     edges.emplace_back(a,b);\n    }\n    check(n,edges,t);\n  }\n  cout << prefixes\
    \ << \" prefixes checked\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - ds/unionfind/unionfind.hpp
  - graph/ds/incremental_bridge_connectivity.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/incremental_bridge_connectivity_prefixes.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/incremental_bridge_connectivity_prefixes.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/incremental_bridge_connectivity_prefixes.test.cpp
- /verify/test/5_ai_generated_test/incremental_bridge_connectivity_prefixes.test.cpp.html
title: test/5_ai_generated_test/incremental_bridge_connectivity_prefixes.test.cpp
---
