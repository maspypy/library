---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: convex/extended_lichao_2.hpp
    title: convex/extended_lichao_2.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  - icon: ':heavy_check_mark:'
    path: random/shuffle.hpp
    title: random/shuffle.hpp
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
  bundledCode: "#line 1 \"test/1_mytest/extended_lichao_2.test.cpp\"\n#define PROBLEM\
    \ \"https://judge.yosupo.jp/problem/aplusb\"\n#line 1 \"my_template.hpp\"\n//\
    \ Source: https://github.com/maspypy/library/blob/main/my_template.hpp\n#if defined(USE_PCH)\n\
    #include <my_template_compiled.hpp>\n\n#if defined(__GNUC__)\n#pragma GCC optimize(\"\
    Ofast,unroll-loops\")\n#if !defined(MASPY_NON_AVX2)\n#pragma GCC target(\"avx2,popcnt\"\
    )\n#endif\n#endif\n\n#else  // MASPY_TEMPLATE_BODY\n\n#if defined(__GNUC__)\n\
    #pragma GCC optimize(\"Ofast,unroll-loops\")\n#if !defined(MASPY_NON_AVX2) &&\
    \ !defined(__MINGW32__)\n#pragma GCC target(\"avx2,popcnt\")\n#endif\n#endif\n\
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
    #line 3 \"test/1_mytest/extended_lichao_2.test.cpp\"\n\n#line 1 \"convex/extended_lichao_2.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/convex/extended_lichao_2.hpp\n\
    // https://codeforces.com/blog/entry/86731)\n// chmin(A[x],ax+b), A[x]+=b, get\
    \ range min\ntemplate <bool MINIMIZE>\nstruct Extended_LiChao_Tree_2 {\n  // \u5165\
    \u51FA\u529B\u4EE5\u5916\u3067\u306F minimize \u3057\u3066\u3044\u308B\n  struct\
    \ F {\n    ll a, b;\n    F(ll a = 0, ll b = 0) : a(a), b(b) {}\n    ll operator()(ll\
    \ x) { return a * x + b; }\n    void add(ll c) {\n      if (b != infty<ll>) b\
    \ += c;\n    }\n  };\n\n  vi X, lazy;\n  vc<F> dat;\n  vi val;\n  int n, log,\
    \ size;\n\n  Extended_LiChao_Tree_2(vi X_) : X(X_) {\n    UNIQUE(X);\n    n =\
    \ len(X), log = 0;\n    while ((1 << log) < n) ++log;\n    size = 1 << log;\n\
    \    dat.assign(size << 1, F(0, infty<ll>));\n    lazy.assign(size << 1, 0);\n\
    \    val.assign(size << 1, infty<ll>);\n  }\n\n  // O(logN). f(x) := min(f(x),\
    \ ax+b).\n  void chmin_line(ll a, ll b) {\n    static_assert(MINIMIZE);\n    chmin_line_rec(1,\
    \ F(a, b), 0, n);\n  }\n\n  // O(logN). f(x) := max(f(x), ax+b).\n  void chmax_line(ll\
    \ a, ll b) {\n    static_assert(!MINIMIZE);\n    chmin_line_rec(1, F(-a, -b),\
    \ 0, n);\n  }\n\n  // O(log^2N). f(x) := min(f(x), ax+b) for L<=x<R.\n  // index\
    \ \u3067\u306F\u306A\u304F\u3066 X[] \u306E\u7BC4\u56F2.\n  void chmin_segment(ll\
    \ L, ll R, ll a, ll b) {\n    static_assert(MINIMIZE);\n    chmin_segment_rec(1,\
    \ LB(X, L), LB(X, R), F(a, b), 0, n);\n  }\n\n  // O(log^2N). f(x) := max(f(x),\
    \ ax+b) for L<=x<R.\n  // index \u3067\u306F\u306A\u304F\u3066 X[] \u306E\u7BC4\
    \u56F2.\n  void chmax_segment(ll L, ll R, ll a, ll b) {\n    static_assert(!MINIMIZE);\n\
    \    chmin_segment_rec(1, LB(X, L), LB(X, R), F(-a, -b), 0, n);\n  }\n\n  // O(1).\
    \ f(x) := f(x)+b.\n  void add_line(ll b) {\n    if (!MINIMIZE) b = -b;\n    add_segment_rec(1,\
    \ 0, n, b, 0, n);\n  }\n\n  // O(log^2N). f(x) := f(x)+b for L<=x<R.\n  // index\
    \ \u3067\u306F\u306A\u304F\u3066 X[] \u306E\u7BC4\u56F2.\n  void add_segment(ll\
    \ L, ll R, ll b) {\n    if (!MINIMIZE) b = -b;\n    add_segment_rec(1, LB(X, L),\
    \ LB(X, R), b, 0, n);\n  }\n\n  ll query(ll L, ll R) {\n    ll ans = query_rec(1,\
    \ LB(X, L), LB(X, R), 0, n, 0);\n    return (MINIMIZE ? ans : -ans);\n  }\n\n\
    \ private:\n  void push(int i) {\n    dat[2 * i + 0].add(lazy[i]), lazy[2 * i\
    \ + 0] += lazy[i];\n    dat[2 * i + 1].add(lazy[i]), lazy[2 * i + 1] += lazy[i];\n\
    \    if (val[2 * i + 0] < infty<ll>) val[2 * i + 0] += lazy[i];\n    if (val[2\
    \ * i + 1] < infty<ll>) val[2 * i + 1] += lazy[i];\n    lazy[i] = 0;\n  }\n\n\
    \  void chmin_segment_rec(int i, ll xl, ll xr, F f, ll node_l, ll node_r) {\n\
    \    chmax(xl, node_l), chmin(xr, node_r);\n    if (xl >= xr) return;\n    if\
    \ (node_l < xl || xr < node_r) {\n      ll node_m = (node_l + node_r) / 2;\n \
    \     push(i);\n      chmin_segment_rec(2 * i + 0, xl, xr, f, node_l, node_m);\n\
    \      chmin_segment_rec(2 * i + 1, xl, xr, f, node_m, node_r);\n      chmin(val[i],\
    \ min(val[2 * i + 0], val[2 * i + 1]));\n      return;\n    }\n    chmin_line_rec(i,\
    \ f, node_l, node_r);\n  }\n\n  void chmin_line_rec(int i, F f, ll node_l, ll\
    \ node_r) {\n    F g = dat[i];\n    ll fl = f(X[node_l]), fr = f(X[node_r - 1]);\n\
    \    ll gl = g(X[node_l]), gr = g(X[node_r - 1]);\n    chmin(val[i], min(fl, fr));\n\
    \    if (fl <= gl && fr <= gr) {\n      dat[i] = f;\n      return;\n    }\n  \
    \  if (fl >= gl && fr >= gr) {\n      return;\n    }\n    ll node_m = (node_l\
    \ + node_r) / 2;\n    ll fm = f(X[node_m]), gm = g(X[node_m]);\n    push(i);\n\
    \    if (fm < gm && fl < gl)\n      dat[i] = f, chmin_line_rec(2 * i + 1, g, node_m,\
    \ node_r);\n    elif (fm < gm && fl >= gl) dat[i] = f,\n                     \
    \          chmin_line_rec(2 * i + 0, g, node_l, node_m);\n    elif (fm >= gm &&\
    \ gl < fl) chmin_line_rec(2 * i + 1, f, node_m, node_r);\n    elif (fm >= gm &&\
    \ gl >= fl) chmin_line_rec(2 * i + 0, f, node_l, node_m);\n  }\n\n  void add_segment_rec(int\
    \ i, ll xl, ll xr, ll b, ll node_l, ll node_r) {\n    chmax(xl, node_l), chmin(xr,\
    \ node_r);\n    if (xl >= xr) return;\n    if (node_l < xl || xr < node_r) {\n\
    \      ll node_m = (node_l + node_r) / 2;\n      push(i);\n      chmin_line_rec(2\
    \ * i + 0, dat[i], node_l, node_m);\n      chmin_line_rec(2 * i + 1, dat[i], node_m,\
    \ node_r);\n      dat[i] = F(0, infty<ll>);\n      add_segment_rec(2 * i + 0,\
    \ xl, xr, b, node_l, node_m);\n      add_segment_rec(2 * i + 1, xl, xr, b, node_m,\
    \ node_r);\n      val[i] = min(val[2 * i + 0], val[2 * i + 1]);\n      chmin(val[i],\
    \ dat[i](X[node_l]));\n      chmin(val[i], dat[i](X[node_r - 1]));\n      return;\n\
    \    }\n    dat[i].add(b), lazy[i] += b;\n    if (val[i] < infty<ll>) val[i] +=\
    \ b;\n  }\n\n  ll query_rec(int i, ll L, ll R, ll node_l, ll node_r, ll laz) {\n\
    \    chmax(L, node_l), chmin(R, node_r);\n    if (L >= R) return infty<ll>;\n\
    \    if (node_l < L || R < node_r) {\n      ll node_m = (node_l + node_r) / 2;\n\
    \      ll ans = infty<ll>;\n      if (dat[i].b != infty<ll>)\n        chmin(ans,\
    \ min(dat[i](X[L]), dat[i](X[R - 1])) + laz);\n      laz += lazy[i];\n      chmin(ans,\
    \ query_rec(2 * i + 0, L, R, node_l, node_m, laz));\n      chmin(ans, query_rec(2\
    \ * i + 1, L, R, node_m, node_r, laz));\n      return ans;\n    }\n    return\
    \ (val[i] == infty<ll> ? infty<ll> : val[i] + laz);\n  }\n};\n#line 1 \"random/base.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\n\
    // SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 1 \"\
    random/shuffle.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/shuffle.hpp\n\
    #line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 3 \"\
    random/shuffle.hpp\"\n\ntemplate <typename T>\nvoid shuffle(vc<T>& A) {\n  FOR(i,\
    \ len(A)) {\n    int j = RNG(0, i + 1);\n    if (i != j) swap(A[i], A[j]);\n \
    \ }\n}\n#line 7 \"test/1_mytest/extended_lichao_2.test.cpp\"\n\nvoid test_minimize()\
    \ {\n  ll N = RNG(1, 100);\n  vi X(201);\n  FOR(i, 201) X[i] = i - 100;\n  shuffle(X);\n\
    \  X.resize(N);\n\n  Extended_LiChao_Tree_2<true> LCT(X);\n  vi A(N, infty<ll>);\n\
    \n  ll Q = 100;\n  FOR(Q) {\n    ll t = RNG(0, 3);\n    ll L = RNG(-100, 101);\n\
    \    ll R = RNG(-100, 101);\n    if (L > R) swap(L, R);\n    ++R;\n    ll a =\
    \ RNG(-10, 10);\n    ll b = RNG(-100, 100);\n    if (t == 0) {\n      // line\n\
    \      LCT.chmin_line(a, b);\n      FOR(i, N) chmin(A[i], a * X[i] + b);\n   \
    \ }\n    if (t == 1) {\n      // segment\n      LCT.chmin_segment(L, R, a, b);\n\
    \      FOR(i, N) {\n        if (L <= X[i] && X[i] < R) chmin(A[i], a * X[i] +\
    \ b);\n      }\n    }\n    if (t == 2) {\n      // apply\n      LCT.add_segment(L,\
    \ R, b);\n      FOR(i, N) {\n        if (L <= X[i] && X[i] < R && A[i] < infty<ll>)\
    \ A[i] += b;\n      }\n    }\n    ll god = infty<ll>;\n    FOR(i, N) {\n     \
    \ if (L <= X[i] && X[i] < R) chmin(god, A[i]);\n    }\n    ll ans = LCT.query(L,\
    \ R);\n    assert(god == ans);\n  }\n}\n\nvoid test_maximize() {\n  ll N = RNG(1,\
    \ 100);\n  vi X(201);\n  FOR(i, 201) X[i] = i - 100;\n  shuffle(X);\n  X.resize(N);\n\
    \n  Extended_LiChao_Tree_2<false> LCT(X);\n  vi A(N, -infty<ll>);\n\n  ll Q =\
    \ 100;\n  FOR(Q) {\n    ll t = RNG(0, 3);\n    ll L = RNG(-100, 101);\n    ll\
    \ R = RNG(-100, 101);\n    if (L > R) swap(L, R);\n    ++R;\n    ll a = RNG(-10,\
    \ 10);\n    ll b = RNG(-100, 100);\n    if (t == 0) {\n      // line\n      LCT.chmax_line(a,\
    \ b);\n      FOR(i, N) chmax(A[i], a * X[i] + b);\n    }\n    if (t == 1) {\n\
    \      // segment\n      LCT.chmax_segment(L, R, a, b);\n      FOR(i, N) {\n \
    \       if (L <= X[i] && X[i] < R) chmax(A[i], a * X[i] + b);\n      }\n    }\n\
    \    if (t == 2) {\n      // apply\n      LCT.add_segment(L, R, b);\n      FOR(i,\
    \ N) {\n        if (L <= X[i] && X[i] < R && A[i] > -infty<ll>) A[i] += b;\n \
    \     }\n    }\n    ll god = -infty<ll>;\n    FOR(i, N) {\n      if (L <= X[i]\
    \ && X[i] < R) chmax(god, A[i]);\n    }\n    ll ans = LCT.query(L, R);\n    assert(god\
    \ == ans);\n  }\n}\n\nvoid solve() {\n  int a, b;\n  cin >> a >> b;\n  cout <<\
    \ a + b << \"\\n\";\n}\n\nsigned main() {\n  FOR(10000) test_minimize();\n  FOR(10000)\
    \ test_maximize();\n  solve();\n  return 0;\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include \"my_template.hpp\"\
    \n\n#include \"convex/extended_lichao_2.hpp\"\n#include \"random/base.hpp\"\n\
    #include \"random/shuffle.hpp\"\n\nvoid test_minimize() {\n  ll N = RNG(1, 100);\n\
    \  vi X(201);\n  FOR(i, 201) X[i] = i - 100;\n  shuffle(X);\n  X.resize(N);\n\n\
    \  Extended_LiChao_Tree_2<true> LCT(X);\n  vi A(N, infty<ll>);\n\n  ll Q = 100;\n\
    \  FOR(Q) {\n    ll t = RNG(0, 3);\n    ll L = RNG(-100, 101);\n    ll R = RNG(-100,\
    \ 101);\n    if (L > R) swap(L, R);\n    ++R;\n    ll a = RNG(-10, 10);\n    ll\
    \ b = RNG(-100, 100);\n    if (t == 0) {\n      // line\n      LCT.chmin_line(a,\
    \ b);\n      FOR(i, N) chmin(A[i], a * X[i] + b);\n    }\n    if (t == 1) {\n\
    \      // segment\n      LCT.chmin_segment(L, R, a, b);\n      FOR(i, N) {\n \
    \       if (L <= X[i] && X[i] < R) chmin(A[i], a * X[i] + b);\n      }\n    }\n\
    \    if (t == 2) {\n      // apply\n      LCT.add_segment(L, R, b);\n      FOR(i,\
    \ N) {\n        if (L <= X[i] && X[i] < R && A[i] < infty<ll>) A[i] += b;\n  \
    \    }\n    }\n    ll god = infty<ll>;\n    FOR(i, N) {\n      if (L <= X[i] &&\
    \ X[i] < R) chmin(god, A[i]);\n    }\n    ll ans = LCT.query(L, R);\n    assert(god\
    \ == ans);\n  }\n}\n\nvoid test_maximize() {\n  ll N = RNG(1, 100);\n  vi X(201);\n\
    \  FOR(i, 201) X[i] = i - 100;\n  shuffle(X);\n  X.resize(N);\n\n  Extended_LiChao_Tree_2<false>\
    \ LCT(X);\n  vi A(N, -infty<ll>);\n\n  ll Q = 100;\n  FOR(Q) {\n    ll t = RNG(0,\
    \ 3);\n    ll L = RNG(-100, 101);\n    ll R = RNG(-100, 101);\n    if (L > R)\
    \ swap(L, R);\n    ++R;\n    ll a = RNG(-10, 10);\n    ll b = RNG(-100, 100);\n\
    \    if (t == 0) {\n      // line\n      LCT.chmax_line(a, b);\n      FOR(i, N)\
    \ chmax(A[i], a * X[i] + b);\n    }\n    if (t == 1) {\n      // segment\n   \
    \   LCT.chmax_segment(L, R, a, b);\n      FOR(i, N) {\n        if (L <= X[i] &&\
    \ X[i] < R) chmax(A[i], a * X[i] + b);\n      }\n    }\n    if (t == 2) {\n  \
    \    // apply\n      LCT.add_segment(L, R, b);\n      FOR(i, N) {\n        if\
    \ (L <= X[i] && X[i] < R && A[i] > -infty<ll>) A[i] += b;\n      }\n    }\n  \
    \  ll god = -infty<ll>;\n    FOR(i, N) {\n      if (L <= X[i] && X[i] < R) chmax(god,\
    \ A[i]);\n    }\n    ll ans = LCT.query(L, R);\n    assert(god == ans);\n  }\n\
    }\n\nvoid solve() {\n  int a, b;\n  cin >> a >> b;\n  cout << a + b << \"\\n\"\
    ;\n}\n\nsigned main() {\n  FOR(10000) test_minimize();\n  FOR(10000) test_maximize();\n\
    \  solve();\n  return 0;\n}\n"
  dependsOn:
  - my_template.hpp
  - convex/extended_lichao_2.hpp
  - random/base.hpp
  - random/shuffle.hpp
  isVerificationFile: true
  path: test/1_mytest/extended_lichao_2.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/1_mytest/extended_lichao_2.test.cpp
layout: document
redirect_from:
- /verify/test/1_mytest/extended_lichao_2.test.cpp
- /verify/test/1_mytest/extended_lichao_2.test.cpp.html
title: test/1_mytest/extended_lichao_2.test.cpp
---
