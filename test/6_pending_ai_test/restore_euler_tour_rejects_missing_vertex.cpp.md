---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/decremental_fastset.hpp
    title: ds/decremental_fastset.hpp
  - icon: ':heavy_check_mark:'
    path: ds/unionfind/unionfind.hpp
    title: ds/unionfind/unionfind.hpp
  - icon: ':warning:'
    path: graph/restore_euler_tour.hpp
    title: graph/restore_euler_tour.hpp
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
    #line 1 \"graph/restore_euler_tour.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/restore_euler_tour.hpp\n\
    #line 1 \"ds/decremental_fastset.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/decremental_fastset.hpp\n\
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
    \ n) A[i] = (*this)[i];\n    return A;\n  }\n};\n#line 3 \"ds/decremental_fastset.hpp\"\
    \n\n// amortized linear\n// MoFR \u306A\u3057\u3060\u3068 FastSet \u3088\u308A\
    \u9045\u304B\u3063\u305F\nstruct Decremental_FastSet {\n  struct Decremental_Neighbor_UF\
    \ {\n    int n;\n    UnionFind uf;\n    vc<int> L, R;\n    Decremental_Neighbor_UF(int\
    \ n) : n(n), uf(n + 2), L(n + 2), R(n + 2) {\n      FOR(i, n + 2) L[i] = i, R[i]\
    \ = i;\n    }\n    void erase(int i) {\n      assert(0 <= i && i < n);\n     \
    \ ++i;\n      int l = L[uf[i - 1]], r = R[uf[i]];\n      uf.merge(i, i - 1);\n\
    \      L[uf[i]] = l, R[uf[i]] = r;\n    }\n    int prev(int i) {\n      assert(-1\
    \ <= i);\n      chmin(i, n - 1);\n      return L[uf[i + 1]] - 1;\n    }\n    int\
    \ next(int i) {\n      assert(i <= n);\n      chmax(i, 0);\n      return R[uf[i]];\n\
    \    }\n  };\n  int N, n;\n  vc<u64> dat;\n  Decremental_Neighbor_UF X;\n  Decremental_FastSet(int\
    \ N) : N(N), n((N + 63) / 64), X(n) {\n    dat.assign(n, u64(-1));\n    if (n)\
    \ dat.back() = u64(-1) >> (64 * n - N);\n  }\n\n  bool operator[](int i) { return\
    \ (dat[i / 64] >> (i & 63) & 1); }\n\n  void erase(int i) {\n    int a = i / 64,\
    \ b = i & 63;\n    if (!(dat[a] >> b & 1)) return;\n    dat[a] &= ~(u64(1) <<\
    \ b);\n    if (dat[a] == 0) {\n      X.erase(a);\n    }\n  }\n  int prev(int i)\
    \ {\n    assert(-1 <= i);\n    chmin(i, N - 1);\n    if (i == -1) return -1;\n\
    \    int a = i / 64, b = i & 63;\n    u64 x = dat[a] & (u64(-1) >> (63 - b));\n\
    \    if (x != 0) return 64 * a + topbit(x);\n    a = X.prev(a - 1);\n    return\
    \ (a == -1 ? -1 : 64 * a + topbit(dat[a]));\n  }\n  int next(int i) {\n    assert(i\
    \ <= N);\n    chmax(i, 0);\n    if (i == N) return N;\n    int a = i / 64, b =\
    \ i & 63;\n    u64 x = dat[a] >> b;\n    if (x != 0) return 64 * a + b + lowbit(x);\n\
    \    a = X.next(a + 1);\n    return (a == n ? N : 64 * a + lowbit(dat[a]));\n\
    \  }\n\n  // [l, r)\n  template <typename F>\n  void enumerate(int l, int r, F&&\
    \ f) {\n    bool end = false;\n    for (int x = next(l); x < r; x = next(x + 1))\
    \ {\n      f(x, end);\n      if (end) return;\n    }\n  }\n\n  string to_string()\
    \ {\n    string S(N, '.');\n    FOR(i, N) S[i] = '0' + (dat[i / 64] >> (i & 63)\
    \ & 1);\n    return S;\n  }\n};\n#line 3 \"graph/restore_euler_tour.hpp\"\n\n\
    // \u672A\u77E5\u306E\u6728\u306E euler tour \u306E\u9802\u70B9\u5217\u304C -1\
    \ \u8FBC\u307F\u3067\u4E0E\u3048\u3089\u308C\u308B\n// https://codeforces.com/problemset/problem/1053/E\n\
    // \u59CB\u70B9\u304C 0 \u3068\u306F\u9650\u308A\u307E\u305B\u3093\nvc<int> restore_euler_tour(int\
    \ N, vc<int> A) {\n  if (N == 1) return {0};\n  assert(len(A) == N + N - 1);\n\
    \  if (A[0] == -1) A[0] = A.back();\n  if (A.back() == -1) A.back() = A[0];\n\
    \  if (A[0] != -1 && A.back() != -1 && A[0] != A.back()) return {};\n\n  vc<int>\
    \ exist(N);\n  for (auto& x : A)\n    if (0 <= x) exist[x] = 1;\n  vc<int> other;\n\
    \  FOR(x, N) if (!exist[x]) other.eb(x);\n  FOR(N + N - 1) other.eb(N);\n  reverse(all(other));\n\
    \n  vc<int> nxt(N + N - 1, -1), pre(N + N - 1, -1);\n  {\n    vc<int> pos(N, -1);\n\
    \    FOR(i, N + N - 1) {\n      int x = A[i];\n      if (x == -1) continue;\n\
    \      if (pos[x] != -1) nxt[pos[x]] = i, pre[i] = pos[x];\n      pos[x] = i;\n\
    \    }\n  }\n\n  pq_min<tuple<int, int, int>> que;\n  FOR(i, N + N - 1) if (nxt[i]\
    \ != -1) que.emplace(nxt[i] - i, i, nxt[i]);\n  Decremental_FastSet FS(N + N -\
    \ 1);\n\n  auto rm = [&](int i) -> void {\n    assert(FS[i]);\n    FS.erase(i);\n\
    \    int a = pre[i], b = nxt[i];\n    if (a != -1) nxt[a] = b;\n    if (b != -1)\
    \ pre[b] = a;\n    if (a != -1 && b != -1) que.emplace(b - a, a, b);\n  };\n\n\
    \  auto solve_local = [&](vc<int>& A) -> void {\n    int N = len(A);\n    assert(N\
    \ >= 3 && A[0] == A[N - 1] && N % 2 == 1);\n    // r.....r\n    // \u9593\u306F\
    \ distinct \u3067\u7A2E\u985E\u6570\u306F\u5C11\u306A\u3044\u3068\u3057\u3066\u3088\
    \u3044\n    int n = 0;\n    FOR(i, 1, N - 1) n += (A[i] != -1);\n    if (n > N\
    \ / 2) return;\n    FOR(i, 1, N - 1) {\n      if (A[i] == -1 && n < N / 2) A[i]\
    \ = POP(other), ++n;\n    }\n\n    vc<int> I;\n    FOR(i, 1, N - 1) {\n      I.eb(i);\n\
    \      while (len(I) >= 3) {\n        int a = I[len(I) - 3];\n        int b =\
    \ I[len(I) - 2];\n        int c = I[len(I) - 1];\n        if (A[a] == -1 && A[b]\
    \ != -1 && A[c] != -1) {\n          A[a] = A[c];\n          POP(I), POP(I);\n\
    \        }\n        elif (A[a] != -1 && A[b] != -1 && A[c] == -1) {\n        \
    \  A[c] = A[a];\n          POP(I), POP(I);\n        }\n        else break;\n \
    \     }\n    }\n    if (MIN(A) >= 0) return;\n    for (auto& x : A)\n      if\
    \ (x == -1) x = A[0];\n  };\n\n  while (len(que)) {\n    auto [pri, L, R] = POP(que);\n\
    \    if (!FS[L] || !FS[R]) continue;\n    vc<int> I;\n    I.eb(L);\n    FS.enumerate(L\
    \ + 1, R, [&](int i, bool) -> void { I.eb(i); });\n    I.eb(R);\n    vc<int> B\
    \ = rearrange(A, I);\n    if (len(B) % 2 == 0) return {};\n    solve_local(B);\n\
    \    FOR(i, len(B)) A[I[i]] = B[i];\n    FS.enumerate(L, R, [&](int i, bool) ->\
    \ void { rm(i); });\n  }\n\n  auto solve_local_2 = [&](vc<int>& A) -> void {\n\
    \    int N = len(A);\n    assert(N >= 3 && A[0] == A[N - 1] && N % 2 == 1 && A[0]\
    \ == -1);\n    if (N == 3) {\n      A[0] = A[N - 1] = POP(other);\n      solve_local(A);\n\
    \      return;\n    }\n    // ?.....?\n    // \u9593\u306F distinct \u3067\u7A2E\
    \u985E\u6570\u306F\u5C11\u306A\u3044\u3068\u3057\u3066\u3088\u3044\n    int n\
    \ = 0;\n    FOR(i, 1, N - 1) n += (A[i] != -1);\n    if (n > 1 + N / 2) return;\n\
    \    if (n <= N / 2) {\n      A[0] = A[N - 1] = POP(other);\n      solve_local(A);\n\
    \      return;\n    }\n    // .23.10. \u5168\u7A2E\u985E\u767B\u5834\u306F\u3057\
    \u3066\u3044\u308B\n    // \u3084\u3063\u3071\u308A\u3060\u3044\u305F\u3044\u540C\
    \u3058\u3053\u3068\u3092\u3084\u308C\u3070\u3088\u3044\n\n    vc<int> I;\n   \
    \ FOR(i, 1, N - 1) {\n      I.eb(i);\n      while (len(I) >= 3) {\n        int\
    \ a = I[len(I) - 3];\n        int b = I[len(I) - 2];\n        int c = I[len(I)\
    \ - 1];\n        if (A[a] == -1 && A[b] != -1 && A[c] != -1) {\n          A[a]\
    \ = A[c];\n          POP(I), POP(I);\n        }\n        elif (A[a] != -1 && A[b]\
    \ != -1 && A[c] == -1) {\n          A[c] = A[a];\n          POP(I), POP(I);\n\
    \        }\n        else break;\n      }\n    }\n    assert(len(I) == 3);\n  \
    \  A[0] = A[N - 1] = A[I[1]];\n  };\n\n  if (A[0] == -1) {\n    vc<int> I;\n \
    \   FS.enumerate(0, len(A), [&](int i, bool) -> void { I.eb(i); });\n    vc<int>\
    \ B = rearrange(A, I);\n    solve_local_2(B);\n    FOR(i, len(I)) A[I[i]] = B[i];\n\
    \  }\n\n  // check\n  if (MAX(A) >= N) return {};\n  if (MIN(A) == -1) return\
    \ {};\n  vc<int> vis(N);\n  vc<int> path = {A[0]};\n  FOR(i, 1, len(A)) {\n  \
    \  int v = A[i];\n    if (len(path) >= 2 && path[len(path) - 2] == v) {\n    \
    \  POP(path);\n    } else {\n      if (vis[v]) return {};\n      path.eb(v);\n\
    \      vis[v] = 1;\n    }\n  }\n  if (len(path) != 1) return {};\n  return A;\n\
    }\n#line 3 \"test/6_pending_ai_test/restore_euler_tour_rejects_missing_vertex.cpp\"\
    \n\n// \u6B20\u640D\u5024\u306E\u306A\u3044\u89B3\u6E2C\u3060\u3051\u3092\u6271\
    \u3046\u3002\u9589\u3058\u305F\u6B69\u9053\u304C\u5168\u9802\u70B9\u3092\u901A\
    \u308A\u3001\u81EA\u5DF1\u8FBA\u304C\u306A\u304F\u3001\n// \u7570\u306A\u308B\u7121\
    \u5411\u8FBA\u304C N-1 \u672C\u306A\u3089\u3001\u6B69\u9053\u306E\u8FBA\u96C6\u5408\
    \u306F\u9023\u7D50\u306A\u306E\u3067\u6728\u306B\u306A\u308B\u3002\n// \u6728\u306E\
    \u5404\u8FBA\u3092\u9589\u3058\u305F\u6B69\u9053\u306F\u5C11\u306A\u304F\u3068\
    \u30822\u56DE\u901A\u308B\u3002\u5168\u4F53\u304C 2N-2 \u6B69\u306A\u306E\u3067\
    \u5404\u8FBA\u3092\u3061\u3087\u3046\u30692\u56DE\u901A\u308B\u3002\n// \u3053\
    \u308C\u3092\u5FA9\u5143\u51E6\u7406\u306E\u30B9\u30BF\u30C3\u30AF\u3068\u306F\
    \u72EC\u7ACB\u306A\u5224\u5B9A\u306B\u4F7F\u3044\u3001\u65E2\u77E5\u306E\u5168\
    \u30E9\u30D9\u30EB\u3082\u4FDD\u6301\u3055\u308C\u308B\u3053\u3068\u3092\u8ABF\
    \u3079\u308B\u3002\nlong long tested = 0, valid = 0, false_accepts = 0, bad_valid\
    \ = 0;\n\nbool is_tree_tour(int n, const vc<int>& a) {\n  if (len(a) != 2 * n\
    \ - 1 || a.front() != a.back()) return false;\n  vector<bool> seen(n);\n  set<pair<int,\
    \ int>> edges;\n  for (int i = 0; i < len(a); ++i) {\n    if (a[i] < 0 || a[i]\
    \ >= n) return false;\n    seen[a[i]] = true;\n    if (i == 0) continue;\n   \
    \ if (a[i - 1] == a[i]) return false;\n    edges.emplace(min(a[i - 1], a[i]),\
    \ max(a[i - 1], a[i]));\n  }\n  return count(seen.begin(), seen.end(), true) ==\
    \ n && int(edges.size()) == n - 1;\n}\n\nvoid verify_tour(int n, const vc<int>&\
    \ a) {\n  const bool want = is_tree_tour(n, a);\n  const auto got = restore_euler_tour(n,\
    \ a);\n  ++tested;\n  valid += want;\n  if (want ? got == a : got.empty()) return;\n\
    \  if (false_accepts + bad_valid < 4) {\n    cerr << \"n=\" << n << \" expected=\"\
    \ << (want ? \"unchanged\" : \"empty\") << \" input:\";\n    for (int v : a) cerr\
    \ << ' ' << v;\n    cerr << \" got:\";\n    for (int v : got) cerr << ' ' << v;\n\
    \    cerr << '\\n';\n  }\n  if (want) ++bad_valid;\n  else ++false_accepts;\n\
    }\n\nint main() {\n  verify_tour(1, {0});\n  verify_tour(4, {0, 1, 2, 0, 2, 1,\
    \ 0});\n  verify_tour(4, {0, 1, 2, 1, 0, 3, 0});\n  verify_tour(4, {2, 0, 3, 2,\
    \ 3, 0, 2});\n  verify_tour(4, {2, 0, 3, 0, 2, 1, 2});\n  for (int n = 2; n <=\
    \ 5; ++n) {\n    vc<int> a(2 * n - 1, 0);\n    auto enumerate = [&](auto&& self,\
    \ int i) -> void {\n      if (i == len(a) - 1) {\n        verify_tour(n, a);\n\
    \        return;\n      }\n      for (a[i] = 0; a[i] < n; ++a[i]) self(self, i\
    \ + 1);\n    };\n    enumerate(enumerate, 1);\n  }\n  cerr << tested << \" sequences,\
    \ \" << valid << \" valid, \" << false_accepts\n       << \" false accepts, \"\
    \ << bad_valid << \" bad valid outputs\\n\";\n  return false_accepts != 0 || bad_valid\
    \ != 0;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"graph/restore_euler_tour.hpp\"\n\
    \n// \u6B20\u640D\u5024\u306E\u306A\u3044\u89B3\u6E2C\u3060\u3051\u3092\u6271\u3046\
    \u3002\u9589\u3058\u305F\u6B69\u9053\u304C\u5168\u9802\u70B9\u3092\u901A\u308A\
    \u3001\u81EA\u5DF1\u8FBA\u304C\u306A\u304F\u3001\n// \u7570\u306A\u308B\u7121\u5411\
    \u8FBA\u304C N-1 \u672C\u306A\u3089\u3001\u6B69\u9053\u306E\u8FBA\u96C6\u5408\u306F\
    \u9023\u7D50\u306A\u306E\u3067\u6728\u306B\u306A\u308B\u3002\n// \u6728\u306E\u5404\
    \u8FBA\u3092\u9589\u3058\u305F\u6B69\u9053\u306F\u5C11\u306A\u304F\u3068\u3082\
    2\u56DE\u901A\u308B\u3002\u5168\u4F53\u304C 2N-2 \u6B69\u306A\u306E\u3067\u5404\
    \u8FBA\u3092\u3061\u3087\u3046\u30692\u56DE\u901A\u308B\u3002\n// \u3053\u308C\
    \u3092\u5FA9\u5143\u51E6\u7406\u306E\u30B9\u30BF\u30C3\u30AF\u3068\u306F\u72EC\
    \u7ACB\u306A\u5224\u5B9A\u306B\u4F7F\u3044\u3001\u65E2\u77E5\u306E\u5168\u30E9\
    \u30D9\u30EB\u3082\u4FDD\u6301\u3055\u308C\u308B\u3053\u3068\u3092\u8ABF\u3079\
    \u308B\u3002\nlong long tested = 0, valid = 0, false_accepts = 0, bad_valid =\
    \ 0;\n\nbool is_tree_tour(int n, const vc<int>& a) {\n  if (len(a) != 2 * n -\
    \ 1 || a.front() != a.back()) return false;\n  vector<bool> seen(n);\n  set<pair<int,\
    \ int>> edges;\n  for (int i = 0; i < len(a); ++i) {\n    if (a[i] < 0 || a[i]\
    \ >= n) return false;\n    seen[a[i]] = true;\n    if (i == 0) continue;\n   \
    \ if (a[i - 1] == a[i]) return false;\n    edges.emplace(min(a[i - 1], a[i]),\
    \ max(a[i - 1], a[i]));\n  }\n  return count(seen.begin(), seen.end(), true) ==\
    \ n && int(edges.size()) == n - 1;\n}\n\nvoid verify_tour(int n, const vc<int>&\
    \ a) {\n  const bool want = is_tree_tour(n, a);\n  const auto got = restore_euler_tour(n,\
    \ a);\n  ++tested;\n  valid += want;\n  if (want ? got == a : got.empty()) return;\n\
    \  if (false_accepts + bad_valid < 4) {\n    cerr << \"n=\" << n << \" expected=\"\
    \ << (want ? \"unchanged\" : \"empty\") << \" input:\";\n    for (int v : a) cerr\
    \ << ' ' << v;\n    cerr << \" got:\";\n    for (int v : got) cerr << ' ' << v;\n\
    \    cerr << '\\n';\n  }\n  if (want) ++bad_valid;\n  else ++false_accepts;\n\
    }\n\nint main() {\n  verify_tour(1, {0});\n  verify_tour(4, {0, 1, 2, 0, 2, 1,\
    \ 0});\n  verify_tour(4, {0, 1, 2, 1, 0, 3, 0});\n  verify_tour(4, {2, 0, 3, 2,\
    \ 3, 0, 2});\n  verify_tour(4, {2, 0, 3, 0, 2, 1, 2});\n  for (int n = 2; n <=\
    \ 5; ++n) {\n    vc<int> a(2 * n - 1, 0);\n    auto enumerate = [&](auto&& self,\
    \ int i) -> void {\n      if (i == len(a) - 1) {\n        verify_tour(n, a);\n\
    \        return;\n      }\n      for (a[i] = 0; a[i] < n; ++a[i]) self(self, i\
    \ + 1);\n    };\n    enumerate(enumerate, 1);\n  }\n  cerr << tested << \" sequences,\
    \ \" << valid << \" valid, \" << false_accepts\n       << \" false accepts, \"\
    \ << bad_valid << \" bad valid outputs\\n\";\n  return false_accepts != 0 || bad_valid\
    \ != 0;\n}\n"
  dependsOn:
  - my_template.hpp
  - graph/restore_euler_tour.hpp
  - ds/decremental_fastset.hpp
  - ds/unionfind/unionfind.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/restore_euler_tour_rejects_missing_vertex.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/restore_euler_tour_rejects_missing_vertex.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/restore_euler_tour_rejects_missing_vertex.cpp
- /library/test/6_pending_ai_test/restore_euler_tour_rejects_missing_vertex.cpp.html
title: test/6_pending_ai_test/restore_euler_tour_rejects_missing_vertex.cpp
---
