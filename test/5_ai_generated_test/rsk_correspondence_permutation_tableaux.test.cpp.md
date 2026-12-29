---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: seq/rsk_correspondence.hpp
    title: seq/rsk_correspondence.hpp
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
    #line 1 \"seq/rsk_correspondence.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/seq/rsk_correspondence.hpp\n\
    \npair<vvc<int>, vvc<int>> rsk_correspondence_prefix(vc<int> A, int nrow = -1)\
    \ {\n  int N = len(A);\n  if (nrow == -1) nrow = N;\n  vvc<int> X(nrow), Y(nrow);\n\
    \  FOR(i, len(A)) {\n    int a = A[i];\n    int col = i;\n    FOR(row, nrow) {\n\
    \      // \u6307\u6570\u63A2\u7D22\n      int r = min<int>(col + 1, len(X[row]));\n\
    \      // [r] > a\n      int l = r - 1;\n      while (0 <= l && X[row][l] > a)\
    \ {\n        tie(l, r) = mp(3 * l - 2 * r, l);\n      }\n      // [l] < a, [r]\
    \ > a\n      while (l + 1 < r) {\n        int m = (l + r) / 2;\n        (m < 0\
    \ || X[row][m] < a ? l : r) = m;\n      }\n      col = r;\n      if (col == len(X[row]))\
    \ {\n        X[row].eb(a), Y[row].eb(i);\n        break;\n      } else {\n   \
    \     swap(X[row][col], a);\n      }\n    }\n  }\n  while (len(X) && X.back().empty())\
    \ POP(X);\n  return {X, Y};\n}\n\n// \u6307\u6570\u63A2\u7D22\u3068\u8EE2\u7F6E\
    \u306E\u5229\u7528\u306B\u3088\u308A worst(N^1.5) \u306B\u306A\u3063\u3066\u3044\
    \u308B.\n// \u30E9\u30F3\u30C0\u30E0\u30B1\u30FC\u30B9\u3060\u3068\u666E\u901A\
    \u306B\u3084\u308B\u65B9\u304C\u901F\u3044.\npair<vvc<int>, vvc<int>> rsk_correspondence(vc<int>\
    \ A) {\n  int N = len(A);\n  if (N == 0) return {};\n  int M = 1;\n  while (M\
    \ * M < N) ++M;\n  auto [X1, Y1] = rsk_correspondence_prefix(A, M);\n  reverse(all(A));\n\
    \  int m = len(X1);\n  auto [X2, Y2] = rsk_correspondence_prefix(A, m);\n  reverse(all(A));\n\
    \  for (auto& x : A) x = N - 1 - x;\n  auto [X3, Y3] = rsk_correspondence_prefix(A,\
    \ m);\n  X1.resize(len(X2[0]));\n  Y1.resize(len(X2[0]));\n  FOR(i, len(X2)) {\n\
    \    FOR(j, M, len(X2[i])) {\n      X1[j].eb(X2[i][j]);\n      Y1[j].eb(Y3[i][j]);\n\
    \    }\n  }\n  return {X1, Y1};\n}\n#line 3 \"test/5_ai_generated_test/rsk_correspondence_permutation_tableaux.test.cpp\"\
    \n\n// TST-0201: 0..N-1 \u306E\u9806\u5217\u306B\u5BFE\u3059\u308B RSK \u5BFE\u5FDC\
    \u3002\n// \u72EC\u7ACB oracle \u306F\u901A\u5E38\u306E\u884C\u633F\u5165\uFF08\
    \u5DE6\u304B\u3089\u7DDA\u5F62\u8D70\u67FB\u3057\u3066\u6700\u521D\u306E\u5927\
    \u304D\u3044\n// \u5143\u3092\u62BC\u3057\u51FA\u3059\uFF09\u3002\u6307\u6570\u63A2\
    \u7D22\u30FB\u9006\u9806\u30FB\u8EE2\u7F6E\u306F\u4E00\u5207\u4F7F\u308F\u306A\
    \u3044\u3002\n// \u633F\u5165 P \u3068\u8A18\u9332 Q \u306E\u5168\u6210\u5206\u3092\
    \u7167\u5408\u3057\u3001\u5E73\u65B9\u6839\u3088\u308A\u6DF1\u3044\u884C\u306E\
    \n// \u5FA9\u5143\u3001\u7D30\u9577\u3044\u5F62\u3001N \u304C\u5E73\u65B9\u6570\
    \u4ED8\u8FD1\u306E\u5834\u5408\u3092\u91CD\u70B9\u7684\u306B\u691C\u67FB\u3002\
    \nusing Table=vector<vector<int>>;\nusing Pair=pair<Table,Table>;\nll cases=0,cells=0,tail_cases=0,tail_cells=0;\n\
    Pair ref_rsk(const vector<int>& a) {\n  Table p,q;\n  for(int t=0;t<int(a.size());++t)\
    \ {\n    int x=a[t];\n    for(int r=0;;++r) {\n      if(r==int(p.size())) {\n\
    \        p.push_back({x});q.push_back({t});\n        break;\n      }\n      int\
    \ c=0;\n      while(c<int(p[r].size()) && p[r][c]<x) ++c;\n      if(c==int(p[r].size()))\
    \ {\n        p[r].push_back(x);q[r].push_back(t);\n        break;\n      }\n \
    \     swap(x,p[r][c]);\n    }\n  }\n  return {p,q};\n}\nvoid check(const vector<int>&\
    \ a) {\n  auto expected=ref_rsk(a);\n  auto got=rsk_correspondence(a);\n  if(got!=expected)\
    \ {\n    cerr<<\"case=\"<<cases<<\" n=\"<<a.size()<<\" permutation:\";\n    for(int\
    \ x:a) cerr<<\" \"<<x;\n    cerr<<endl;\n    for(int k=0;k<2;++k) {\n      const\
    \ Table& x=k?got.second:got.first;\n      const Table& y=k?expected.second:expected.first;\n\
    \      cerr<<(k?\"Q\":\"P\")<<\" got:\";\n      for(auto& row:x) {cerr<<\" [\"\
    ;for(int z:row) cerr<<z<<\",\";cerr<<\"]\";}\n      cerr<<\" expected:\";\n  \
    \    for(auto& row:y) {cerr<<\" [\";for(int z:row) cerr<<z<<\",\";cerr<<\"]\"\
    ;}\n      cerr<<endl;\n    }\n    assert(false);\n  }\n  ++cases;\n  cells+=2*ll(a.size());\n\
    \  int m=0;\n  while(m*m<int(a.size())) ++m;\n  if(int(expected.first.size())>m)\
    \ {\n    ++tail_cases;\n    for(int r=m;r<int(expected.first.size());++r)\n  \
    \    tail_cells+=2*ll(expected.first[r].size());\n  }\n}\nint main() {\n  for(int\
    \ n=0;n<=9;++n) {\n    vector<int> a(n);\n    iota(a.begin(),a.end(),0);\n   \
    \ do {check(a);} while(next_permutation(a.begin(),a.end()));\n  }\n  mt19937 rng(2012026);\n\
    \  // \u5897\u52A0\u30FB\u6E1B\u5C11\u3001\u5897\u52A0\u30D6\u30ED\u30C3\u30AF\
    \u5185\u304C\u6E1B\u5C11\uFF08\u9577\u65B9\u5F62\u306E\u5F62\uFF09\u3001\n  //\
    \ \u9006\u306B\u4E0B\u964D\u30D6\u30ED\u30C3\u30AF\u5185\u304C\u5897\u52A0\u3001\
    \u4EA4\u4E92\u306B\u5C0F/\u5927\u3092\u9078\u3076\u9806\u5217\u3002\n  for(int\
    \ n:{10,15,16,17,24,25,26,35,36,37,63,64,65,80,81,82,\n             99,100,101,255,256,257,399,400,401,1023,1024,1025})\
    \ {\n    vector<int> a(n);iota(a.begin(),a.end(),0);\n    check(a);\n    reverse(a.begin(),a.end());check(a);\n\
    \    for(int b:{2,3,5,7,16,31,64,n-1}) {\n      iota(a.begin(),a.end(),0);\n \
    \     for(int l=0;l<n;l+=b) reverse(a.begin()+l,a.begin()+min(n,l+b));\n     \
    \ check(a);\n      for(auto& x:a) x=n-1-x;\n      check(a);\n    }\n    int l=0,r=n-1;\n\
    \    for(int i=0;i<n;++i) a[i]=i%2? r--:l++;\n    check(a);\n    for(int t=0;t<30;++t)\
    \ {\n      shuffle(a.begin(),a.end(),rng);check(a);\n      // \u30E9\u30F3\u30C0\
    \u30E0\u306A\u9806\u5217\u306E\u9006\u5199\u50CF\u3082\u6BD4\u8F03\u3059\u308B\
    \u3002\n      vector<int> inv(n);\n      for(int i=0;i<n;++i) inv[a[i]]=i;\n \
    \     check(inv);\n    }\n  }\n  for(int t=0;t<2500;++t) {\n    int n=10+rng()%250;\n\
    \    vector<int> a(n);iota(a.begin(),a.end(),0);\n    shuffle(a.begin(),a.end(),rng);check(a);\n\
    \  }\n  cerr<<\"cases=\"<<cases<<\" cells=\"<<cells<<\" tail_cases=\"<<tail_cases\n\
    \      <<\" tail_cells=\"<<tail_cells<<endl;\n  assert(tail_cases>0 && tail_cells>0);\n\
    }\n"
  code: "#include \"my_template.hpp\"\n#include \"seq/rsk_correspondence.hpp\"\n\n\
    // TST-0201: 0..N-1 \u306E\u9806\u5217\u306B\u5BFE\u3059\u308B RSK \u5BFE\u5FDC\
    \u3002\n// \u72EC\u7ACB oracle \u306F\u901A\u5E38\u306E\u884C\u633F\u5165\uFF08\
    \u5DE6\u304B\u3089\u7DDA\u5F62\u8D70\u67FB\u3057\u3066\u6700\u521D\u306E\u5927\
    \u304D\u3044\n// \u5143\u3092\u62BC\u3057\u51FA\u3059\uFF09\u3002\u6307\u6570\u63A2\
    \u7D22\u30FB\u9006\u9806\u30FB\u8EE2\u7F6E\u306F\u4E00\u5207\u4F7F\u308F\u306A\
    \u3044\u3002\n// \u633F\u5165 P \u3068\u8A18\u9332 Q \u306E\u5168\u6210\u5206\u3092\
    \u7167\u5408\u3057\u3001\u5E73\u65B9\u6839\u3088\u308A\u6DF1\u3044\u884C\u306E\
    \n// \u5FA9\u5143\u3001\u7D30\u9577\u3044\u5F62\u3001N \u304C\u5E73\u65B9\u6570\
    \u4ED8\u8FD1\u306E\u5834\u5408\u3092\u91CD\u70B9\u7684\u306B\u691C\u67FB\u3002\
    \nusing Table=vector<vector<int>>;\nusing Pair=pair<Table,Table>;\nll cases=0,cells=0,tail_cases=0,tail_cells=0;\n\
    Pair ref_rsk(const vector<int>& a) {\n  Table p,q;\n  for(int t=0;t<int(a.size());++t)\
    \ {\n    int x=a[t];\n    for(int r=0;;++r) {\n      if(r==int(p.size())) {\n\
    \        p.push_back({x});q.push_back({t});\n        break;\n      }\n      int\
    \ c=0;\n      while(c<int(p[r].size()) && p[r][c]<x) ++c;\n      if(c==int(p[r].size()))\
    \ {\n        p[r].push_back(x);q[r].push_back(t);\n        break;\n      }\n \
    \     swap(x,p[r][c]);\n    }\n  }\n  return {p,q};\n}\nvoid check(const vector<int>&\
    \ a) {\n  auto expected=ref_rsk(a);\n  auto got=rsk_correspondence(a);\n  if(got!=expected)\
    \ {\n    cerr<<\"case=\"<<cases<<\" n=\"<<a.size()<<\" permutation:\";\n    for(int\
    \ x:a) cerr<<\" \"<<x;\n    cerr<<endl;\n    for(int k=0;k<2;++k) {\n      const\
    \ Table& x=k?got.second:got.first;\n      const Table& y=k?expected.second:expected.first;\n\
    \      cerr<<(k?\"Q\":\"P\")<<\" got:\";\n      for(auto& row:x) {cerr<<\" [\"\
    ;for(int z:row) cerr<<z<<\",\";cerr<<\"]\";}\n      cerr<<\" expected:\";\n  \
    \    for(auto& row:y) {cerr<<\" [\";for(int z:row) cerr<<z<<\",\";cerr<<\"]\"\
    ;}\n      cerr<<endl;\n    }\n    assert(false);\n  }\n  ++cases;\n  cells+=2*ll(a.size());\n\
    \  int m=0;\n  while(m*m<int(a.size())) ++m;\n  if(int(expected.first.size())>m)\
    \ {\n    ++tail_cases;\n    for(int r=m;r<int(expected.first.size());++r)\n  \
    \    tail_cells+=2*ll(expected.first[r].size());\n  }\n}\nint main() {\n  for(int\
    \ n=0;n<=9;++n) {\n    vector<int> a(n);\n    iota(a.begin(),a.end(),0);\n   \
    \ do {check(a);} while(next_permutation(a.begin(),a.end()));\n  }\n  mt19937 rng(2012026);\n\
    \  // \u5897\u52A0\u30FB\u6E1B\u5C11\u3001\u5897\u52A0\u30D6\u30ED\u30C3\u30AF\
    \u5185\u304C\u6E1B\u5C11\uFF08\u9577\u65B9\u5F62\u306E\u5F62\uFF09\u3001\n  //\
    \ \u9006\u306B\u4E0B\u964D\u30D6\u30ED\u30C3\u30AF\u5185\u304C\u5897\u52A0\u3001\
    \u4EA4\u4E92\u306B\u5C0F/\u5927\u3092\u9078\u3076\u9806\u5217\u3002\n  for(int\
    \ n:{10,15,16,17,24,25,26,35,36,37,63,64,65,80,81,82,\n             99,100,101,255,256,257,399,400,401,1023,1024,1025})\
    \ {\n    vector<int> a(n);iota(a.begin(),a.end(),0);\n    check(a);\n    reverse(a.begin(),a.end());check(a);\n\
    \    for(int b:{2,3,5,7,16,31,64,n-1}) {\n      iota(a.begin(),a.end(),0);\n \
    \     for(int l=0;l<n;l+=b) reverse(a.begin()+l,a.begin()+min(n,l+b));\n     \
    \ check(a);\n      for(auto& x:a) x=n-1-x;\n      check(a);\n    }\n    int l=0,r=n-1;\n\
    \    for(int i=0;i<n;++i) a[i]=i%2? r--:l++;\n    check(a);\n    for(int t=0;t<30;++t)\
    \ {\n      shuffle(a.begin(),a.end(),rng);check(a);\n      // \u30E9\u30F3\u30C0\
    \u30E0\u306A\u9806\u5217\u306E\u9006\u5199\u50CF\u3082\u6BD4\u8F03\u3059\u308B\
    \u3002\n      vector<int> inv(n);\n      for(int i=0;i<n;++i) inv[a[i]]=i;\n \
    \     check(inv);\n    }\n  }\n  for(int t=0;t<2500;++t) {\n    int n=10+rng()%250;\n\
    \    vector<int> a(n);iota(a.begin(),a.end(),0);\n    shuffle(a.begin(),a.end(),rng);check(a);\n\
    \  }\n  cerr<<\"cases=\"<<cases<<\" cells=\"<<cells<<\" tail_cases=\"<<tail_cases\n\
    \      <<\" tail_cells=\"<<tail_cells<<endl;\n  assert(tail_cases>0 && tail_cells>0);\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - seq/rsk_correspondence.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/rsk_correspondence_permutation_tableaux.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/rsk_correspondence_permutation_tableaux.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/rsk_correspondence_permutation_tableaux.test.cpp
- /verify/test/5_ai_generated_test/rsk_correspondence_permutation_tableaux.test.cpp.html
title: test/5_ai_generated_test/rsk_correspondence_permutation_tableaux.test.cpp
---
