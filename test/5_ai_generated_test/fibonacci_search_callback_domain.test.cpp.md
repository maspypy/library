---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: other/fibonacci_search.hpp
    title: other/fibonacci_search.hpp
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
    #line 1 \"other/fibonacci_search.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/other/fibonacci_search.hpp\n\
    \n// returns: {fx, x}\n// [L, R) \u3067\u306E\u6975\u5C0F\u5024\u3092\u3072\u3068\
    \u3064\u6C42\u3081\u308B\u3001\u5358\u5CF0\u306F\u4E0D\u8981\n// https://info.atcoder.jp/entry/algorithm_lectures/extremum_search\n\
    template <typename T, bool MINIMIZE, typename F>\npair<T, i128> fibonacci_search(F\
    \ f, i128 L, i128 R) {\n  assert(L < R);\n  i128 a = 1, b = 1;\n  while (a + b\
    \ < R - L + 1) tie(a, b) = mp(b, a + b);\n\n  i128 l = i128(L) - 1;\n  i128 m\
    \ = l + a, r = m + b;\n  T fm = f(m);\n\n  while (r - l > 2) {\n    i128 x = l\
    \ + r - m;\n    if (x < R) {\n      T fx = f(x);\n      bool change = (MINIMIZE\
    \ ? fx < fm : fx > fm);\n      if (change) swap(m, x), swap(fm, fx);\n    }\n\
    \    (x < m ? l : r) = x;\n  }\n  return {fm, m};\n}\n#line 3 \"test/5_ai_generated_test/fibonacci_search_callback_domain.test.cpp\"\
    \n\n// [L,R) \u5916\u306E\u756A\u5175\u3092\u30B3\u30FC\u30EB\u30D0\u30C3\u30AF\
    \u306B\u6E21\u3055\u306A\u3044\u3053\u3068\u3068\u3001\u7A7A\u3067\u306A\u3044\
    \u533A\u9593\u3067\u7D42\u4E86\u3059\u308B\u3053\u3068\u3002\n// \u5C40\u6240\u6975\
    \u5024\u306E\u5019\u88DC\u306F\u914D\u5217\u306E\u96A3\u63A5\u6BD4\u8F03\u3067\
    \u5168\u5217\u6319\u3057\u3001\u8FD4\u3055\u308C\u305F\u5024\u3082\u5143\u306E\
    \u914D\u5217\u3068\u7167\u5408\u3059\u308B\u3002\n// \u5358\u5CF0\u6027\u306F\u4EEE\
    \u5B9A\u3057\u306A\u3044\u3002\u65E2\u5B58\u30C6\u30B9\u30C8\u3068\u306F\u5225\
    \u306B\u6700\u5927\u5316\u30FB64 bit \u306E\u5E73\u884C\u79FB\u52D5\u3082\u691C\
    \u67FB\u3059\u308B\u3002\nlong long cases = 0, evals = 0;\ntemplate <bool MINIMIZE>\n\
    void check(const vector<int>& a, ll L) {\n  const ll R = L + static_cast<ll>(a.size());\n\
    \  int calls = 0;\n  auto fail = [&](const char* what, ll i) {\n    cerr << what\
    \ << \": case=\" << cases << \" L=\" << L << \" R=\" << R\n         << \" index=\"\
    \ << i << \" calls=\" << calls << \" minimize=\" << MINIMIZE << endl;\n    abort();\n\
    \  };\n  auto value = [&](ll i) {\n    ++calls;\n    if (i < L || i >= R) fail(\"\
    callback out of range\", i);\n    if (calls > 160) fail(\"callback limit exceeded\"\
    , i);\n    return a[i-L];\n  };\n  auto [y,i] = fibonacci_search<int, MINIMIZE>(value,L,R);\n\
    \  if (i < L || i >= R || y != a[i-L]) fail(\"inconsistent return\", i);\n  auto\
    \ better = [](int x,int y) { return MINIMIZE ? x < y : x > y; };\n  vector<int>\
    \ valid;\n  for (int j=0;j<(int)a.size();++j) {\n    if (j > 0 && better(a[j-1],a[j]))\
    \ continue;\n    if (j+1 < (int)a.size() && better(a[j+1],a[j])) continue;\n \
    \   valid.push_back(j);\n  }\n  if (find(valid.begin(),valid.end(),i-L) == valid.end())\
    \ fail(\"not a local extremum\",i);\n  ++cases;\n  evals += calls;\n}\n\nint main()\
    \ {\n  check<true>({7},0);\n  check<false>({-13},-7000000000LL);\n  for (int n=1,lim=3;n<=8;++n,lim*=3)\
    \ {\n    for (int mask=0;mask<lim;++mask) {\n      vector<int> a(n);\n      int\
    \ x=mask;\n      for (int& v:a) { v=x%3-1; x/=3; }\n      const ll L=(mask&1 ?\
    \ 4000000000LL : -20000000000LL);\n      check<true>(a,L);\n      check<false>(a,L);\n\
    \    }\n  }\n  for (int f:{13,21,34,55,89,144,233,377,610,987,1597,2584,4181})\
    \ {\n    for (int n:{f-2,f-1,f,f+1}) {\n      vector<int> a(n);\n      for (int\
    \ i=0;i<n;++i) a[i]=i-42;\n      check<true>(a,37);\n      check<false>(a,37);\n\
    \      reverse(a.begin(),a.end());\n      check<true>(a,-511);\n      check<false>(a,-511);\n\
    \      fill(a.begin(),a.end(),-6);\n      check<true>(a,4000000000LL);\n     \
    \ check<false>(a,4000000000LL);\n    }\n  }\n  cerr << cases << \" searches, \"\
    \ << evals << \" evaluations\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"other/fibonacci_search.hpp\"\n\n\
    // [L,R) \u5916\u306E\u756A\u5175\u3092\u30B3\u30FC\u30EB\u30D0\u30C3\u30AF\u306B\
    \u6E21\u3055\u306A\u3044\u3053\u3068\u3068\u3001\u7A7A\u3067\u306A\u3044\u533A\
    \u9593\u3067\u7D42\u4E86\u3059\u308B\u3053\u3068\u3002\n// \u5C40\u6240\u6975\u5024\
    \u306E\u5019\u88DC\u306F\u914D\u5217\u306E\u96A3\u63A5\u6BD4\u8F03\u3067\u5168\
    \u5217\u6319\u3057\u3001\u8FD4\u3055\u308C\u305F\u5024\u3082\u5143\u306E\u914D\
    \u5217\u3068\u7167\u5408\u3059\u308B\u3002\n// \u5358\u5CF0\u6027\u306F\u4EEE\u5B9A\
    \u3057\u306A\u3044\u3002\u65E2\u5B58\u30C6\u30B9\u30C8\u3068\u306F\u5225\u306B\
    \u6700\u5927\u5316\u30FB64 bit \u306E\u5E73\u884C\u79FB\u52D5\u3082\u691C\u67FB\
    \u3059\u308B\u3002\nlong long cases = 0, evals = 0;\ntemplate <bool MINIMIZE>\n\
    void check(const vector<int>& a, ll L) {\n  const ll R = L + static_cast<ll>(a.size());\n\
    \  int calls = 0;\n  auto fail = [&](const char* what, ll i) {\n    cerr << what\
    \ << \": case=\" << cases << \" L=\" << L << \" R=\" << R\n         << \" index=\"\
    \ << i << \" calls=\" << calls << \" minimize=\" << MINIMIZE << endl;\n    abort();\n\
    \  };\n  auto value = [&](ll i) {\n    ++calls;\n    if (i < L || i >= R) fail(\"\
    callback out of range\", i);\n    if (calls > 160) fail(\"callback limit exceeded\"\
    , i);\n    return a[i-L];\n  };\n  auto [y,i] = fibonacci_search<int, MINIMIZE>(value,L,R);\n\
    \  if (i < L || i >= R || y != a[i-L]) fail(\"inconsistent return\", i);\n  auto\
    \ better = [](int x,int y) { return MINIMIZE ? x < y : x > y; };\n  vector<int>\
    \ valid;\n  for (int j=0;j<(int)a.size();++j) {\n    if (j > 0 && better(a[j-1],a[j]))\
    \ continue;\n    if (j+1 < (int)a.size() && better(a[j+1],a[j])) continue;\n \
    \   valid.push_back(j);\n  }\n  if (find(valid.begin(),valid.end(),i-L) == valid.end())\
    \ fail(\"not a local extremum\",i);\n  ++cases;\n  evals += calls;\n}\n\nint main()\
    \ {\n  check<true>({7},0);\n  check<false>({-13},-7000000000LL);\n  for (int n=1,lim=3;n<=8;++n,lim*=3)\
    \ {\n    for (int mask=0;mask<lim;++mask) {\n      vector<int> a(n);\n      int\
    \ x=mask;\n      for (int& v:a) { v=x%3-1; x/=3; }\n      const ll L=(mask&1 ?\
    \ 4000000000LL : -20000000000LL);\n      check<true>(a,L);\n      check<false>(a,L);\n\
    \    }\n  }\n  for (int f:{13,21,34,55,89,144,233,377,610,987,1597,2584,4181})\
    \ {\n    for (int n:{f-2,f-1,f,f+1}) {\n      vector<int> a(n);\n      for (int\
    \ i=0;i<n;++i) a[i]=i-42;\n      check<true>(a,37);\n      check<false>(a,37);\n\
    \      reverse(a.begin(),a.end());\n      check<true>(a,-511);\n      check<false>(a,-511);\n\
    \      fill(a.begin(),a.end(),-6);\n      check<true>(a,4000000000LL);\n     \
    \ check<false>(a,4000000000LL);\n    }\n  }\n  cerr << cases << \" searches, \"\
    \ << evals << \" evaluations\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - other/fibonacci_search.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/fibonacci_search_callback_domain.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/fibonacci_search_callback_domain.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/fibonacci_search_callback_domain.test.cpp
- /verify/test/5_ai_generated_test/fibonacci_search_callback_domain.test.cpp.html
title: test/5_ai_generated_test/fibonacci_search_callback_domain.test.cpp
---
