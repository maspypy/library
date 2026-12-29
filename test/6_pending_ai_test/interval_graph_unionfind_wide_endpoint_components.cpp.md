---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/unionfind/unionfind.hpp
    title: ds/unionfind/unionfind.hpp
  - icon: ':warning:'
    path: graph/blackbox/interval_graph_unionfind.hpp
    title: graph/blackbox/interval_graph_unionfind.hpp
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
    #line 1 \"graph/blackbox/interval_graph_unionfind.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/blackbox/interval_graph_unionfind.hpp\n\
    \n#line 1 \"ds/unionfind/unionfind.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/unionfind/unionfind.hpp\n\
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
    \ n) A[i] = (*this)[i];\n    return A;\n  }\n};\n#line 4 \"graph/blackbox/interval_graph_unionfind.hpp\"\
    \n\n// \u533A\u9593\u306F [L, R). \u4EA4\u308F\u308A\u304C\u7A7A\u3067\u306A\u3044\
    \u3082\u306E\u3092 union\uFF0E\n// https://codeforces.com/contest/1209/problem/G1\n\
    UnionFind interval_graph_unionfind(int N, vc<int> L, vc<int> R) {\n  // \u5305\
    \u542B\u306E\u3042\u308B\u5834\u5408\u542B\u307E\u308C\u3066\u3044\u308B\u3082\
    \u306E\u3092\u30DE\u30FC\u30B8\u3057\u3066\u524A\u9664\u3059\u308B\n  // \u5305\
    \u542B\u304C\u306A\u304F\u306A\u3063\u305F\u3089\u96A3\u63A5\u3057\u3066\u3044\
    \u308B\u3082\u306E\u3092\u30DE\u30FC\u30B8\u3059\u308B\n  assert(len(L) == N &&\
    \ len(R) == N);\n  vc<int> I(N);\n  FOR(i, N) I[i] = i;\n\n  sort(all(I), [&](auto&\
    \ a, auto& b) -> bool {\n    if (L[a] != L[b]) return L[a] < L[b];\n    return\
    \ R[a] > R[b];\n  });\n\n  UnionFind uf(N);\n  vc<int> keep;\n  for (auto& j:\
    \ I) {\n    if (!keep.empty()) {\n      int i = keep.back();\n      if (R[j] <=\
    \ R[i] && R[j] - L[j] < R[i] - L[i]) {\n        uf.merge(i, j);\n        continue;\n\
    \      }\n    }\n    keep.eb(j);\n  }\n  FOR(k, len(keep) - 1) {\n    int i =\
    \ keep[k], j = keep[k + 1];\n    if (max(L[i], L[j]) < min(R[i], R[j])) uf.merge(i,\
    \ j);\n  }\n  return uf;\n}\n#line 3 \"test/6_pending_ai_test/interval_graph_unionfind_wide_endpoint_components.cpp\"\
    \n\nvoid check(const vector<int>& L, const vector<int>& R) {\n  // \u5168\u9802\
    \u70B9\u5BFE\u306E\u534A\u958B\u533A\u9593\u306E\u4EA4\u5DEE\u304B\u3089\u9023\
    \u7D50\u6027\u3092\u76F4\u63A5\u8A08\u7B97\u3002\u533A\u9593\u9577\u306F\u4F7F\
    \u308F\u306A\u3044\u3002\n  const int n = L.size();\n  bool connected[3][3] =\
    \ {};\n  for (int i = 0; i < n; ++i)\n    for (int j = 0; j < n; ++j)\n      connected[i][j]\
    \ = max(L[i], L[j]) < min(R[i], R[j]);\n  for (int k = 0; k < n; ++k)\n    for\
    \ (int i = 0; i < n; ++i)\n      for (int j = 0; j < n; ++j)\n        connected[i][j]\
    \ |= connected[i][k] && connected[k][j];\n  auto uf = interval_graph_unionfind(n,\
    \ L, R);\n  for (int i = 0; i < n; ++i)\n    for (int j = 0; j < n; ++j)\n   \
    \   assert((uf[i] == uf[j]) == connected[i][j]);\n}\n\nint main() {\n  constexpr\
    \ int lo = numeric_limits<int>::min();\n  constexpr int hi = numeric_limits<int>::max();\n\
    \  check({lo, 0, 2}, {hi, 1, 3});\n  vector<pair<int, int>> intervals;\n  for\
    \ (int l : {lo, lo + 1, -1, 0, 1, hi - 1, hi})\n    for (int r : {lo, lo + 1,\
    \ -1, 0, 1, hi - 1, hi})\n      if (l < r) intervals.emplace_back(l, r);\n  for\
    \ (auto [a,b] : intervals)\n    for (auto [c,d] : intervals)\n      for (auto\
    \ [e,f] : intervals) check({a,c,e}, {b,d,f});\n}\n\n"
  code: "#include \"my_template.hpp\"\n#include \"graph/blackbox/interval_graph_unionfind.hpp\"\
    \n\nvoid check(const vector<int>& L, const vector<int>& R) {\n  // \u5168\u9802\
    \u70B9\u5BFE\u306E\u534A\u958B\u533A\u9593\u306E\u4EA4\u5DEE\u304B\u3089\u9023\
    \u7D50\u6027\u3092\u76F4\u63A5\u8A08\u7B97\u3002\u533A\u9593\u9577\u306F\u4F7F\
    \u308F\u306A\u3044\u3002\n  const int n = L.size();\n  bool connected[3][3] =\
    \ {};\n  for (int i = 0; i < n; ++i)\n    for (int j = 0; j < n; ++j)\n      connected[i][j]\
    \ = max(L[i], L[j]) < min(R[i], R[j]);\n  for (int k = 0; k < n; ++k)\n    for\
    \ (int i = 0; i < n; ++i)\n      for (int j = 0; j < n; ++j)\n        connected[i][j]\
    \ |= connected[i][k] && connected[k][j];\n  auto uf = interval_graph_unionfind(n,\
    \ L, R);\n  for (int i = 0; i < n; ++i)\n    for (int j = 0; j < n; ++j)\n   \
    \   assert((uf[i] == uf[j]) == connected[i][j]);\n}\n\nint main() {\n  constexpr\
    \ int lo = numeric_limits<int>::min();\n  constexpr int hi = numeric_limits<int>::max();\n\
    \  check({lo, 0, 2}, {hi, 1, 3});\n  vector<pair<int, int>> intervals;\n  for\
    \ (int l : {lo, lo + 1, -1, 0, 1, hi - 1, hi})\n    for (int r : {lo, lo + 1,\
    \ -1, 0, 1, hi - 1, hi})\n      if (l < r) intervals.emplace_back(l, r);\n  for\
    \ (auto [a,b] : intervals)\n    for (auto [c,d] : intervals)\n      for (auto\
    \ [e,f] : intervals) check({a,c,e}, {b,d,f});\n}\n\n"
  dependsOn:
  - my_template.hpp
  - graph/blackbox/interval_graph_unionfind.hpp
  - ds/unionfind/unionfind.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/interval_graph_unionfind_wide_endpoint_components.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/interval_graph_unionfind_wide_endpoint_components.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/interval_graph_unionfind_wide_endpoint_components.cpp
- /library/test/6_pending_ai_test/interval_graph_unionfind_wide_endpoint_components.cpp.html
title: test/6_pending_ai_test/interval_graph_unionfind_wide_endpoint_components.cpp
---
