---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: string/online_z_algorithm.hpp
    title: string/online_z_algorithm.hpp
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
    #line 1 \"string/online_z_algorithm.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/online_z_algorithm.hpp\n\
    \n// https://heno239.hatenablog.com/entry/2020/07/07/140651\n// S[i] \u3092\u8FFD\
    \u52A0\u3059\u308B\u3068\uFF0CS[j:i] \u304C lcp \u3067\u3042\u308B\u3088\u3046\
    \u306A j \u5168\u4F53\u306E vector \u304C\u304B\u3048\u308B.\n// https://codeforces.com/problemset/problem/1286/E\n\
    template <typename CHAR = char>\nstruct Online_Z_Algorithm {\n  vc<CHAR> S;\n\
    \  vc<int> Z;\n  vvc<int> memo;\n  int p;\n\n  Online_Z_Algorithm() : p(1){};\n\
    \n  vc<int> add(int i, CHAR c) {\n    assert(i == len(S));\n    S.push_back(c);\n\
    \    int len = S.size();\n    Z.eb(-1);\n    memo.resize(1 + i);\n    vc<int>\
    \ end;\n\n    if (len == 1) return end;\n    if (S[0] != c) Z[i] = 0, end.eb(i);\n\
    \n    auto del = [&](int j) -> void { Z[j] = i - j, memo[i].eb(j), end.eb(j);\
    \ };\n\n    while (p <= i) {\n      if (Z[p] != -1) { ++p; }\n      elif (S[i\
    \ - p] != S[i]) { del(p++); }\n      else {\n        break;\n      }\n    }\n\
    \    if (p < i) {\n      for (int j: memo[i - p]) { del(j + p); }\n    }\n   \
    \ return end;\n  }\n  int query(int i) { return (Z[i] == -1 ? len(S) - i : Z[i]);\
    \ }\n};\n#line 3 \"test/5_ai_generated_test/online_z_prefix_queries_notifications.test.cpp\"\
    \n\n// \u6587\u5B57\u3092\u8FFD\u52A0\u3059\u308B\u305F\u3073\u306B\u3001\u73FE\
    \u5728\u306E\u63A5\u982D\u8F9E\u306B\u5BFE\u3059\u308B\u5168 Z \u5024\u3092\u76F4\
    \u63A5\u6BD4\u8F03\u3059\u308B\u3002\n// \u4ECA\u56DE\u521D\u3081\u3066\u4E0D\u4E00\
    \u81F4\u304C\u5224\u660E\u3057\u305F\u6DFB\u5B57\u306E\u96C6\u5408\u3082\u7167\
    \u5408\u3059\u308B\uFF08\u9806\u5E8F\u306F\u554F\u308F\u306A\u3044\uFF09\u3002\
    \n// \u6700\u7D42 Z \u3060\u3051\u3067\u306F\u898B\u9003\u305B\u308B\u9014\u4E2D\
    \u306E query\u3001\u901A\u77E5\u306E\u91CD\u8907\u3092\u691C\u51FA\u3059\u308B\
    \u3002\ntemplate <class C>\nvoid check(const vector<C>& s) {\n  Online_Z_Algorithm<C>\
    \ z;\n  vector<bool> ended(s.size());\n  auto fail = [&](int i, int j, const char*\
    \ what, int got, int want) {\n    cerr << what << \": prefix=\" << i + 1 << \"\
    \ offset=\" << j\n         << \" got=\" << got << \" want=\" << want << \"\\n\"\
    ;\n    for (C c : s) cerr << static_cast<long long>(c) << \" \";\n    cerr <<\
    \ \"\\n\";\n    abort();\n  };\n  for (int i = 0; i < int(s.size()); ++i) {\n\
    \    vector<int> seen(i + 1);\n    for (int j : z.add(i, s[i])) {\n      if (j\
    \ < 0 || j > i) fail(i, j, \"invalid notification\", j, i);\n      ++seen[j];\n\
    \    }\n    for (int j = 0; j <= i; ++j) {\n      int k = 0;\n      while (j +\
    \ k <= i && s[k] == s[j + k]) ++k;\n      const int got = z.query(j);\n      if\
    \ (got != k) fail(i, j, \"query\", got, k);\n      const bool mismatch = j + k\
    \ <= i;\n      const int new_mismatch = mismatch && !ended[j];\n      if (seen[j]\
    \ != new_mismatch) fail(i, j, \"notification\", seen[j], new_mismatch);\n    \
    \  ended[j] = mismatch;\n    }\n  }\n}\n\nint main() {\n  int ways = 1;\n  for\
    \ (int n = 0; n <= 8; ++n) {\n    for (int mask = 0; mask < ways; ++mask) {\n\
    \      vector<char> s(n);\n      int digits = mask;\n      for (char& c : s) {\n\
    \        c = \"abc\"[digits % 3];\n        digits /= 3;\n      }\n      check(s);\n\
    \    }\n    ways *= 3;\n  }\n  for (int n : {63, 64, 65, 127, 128, 129}) {\n \
    \   vector<int> s(n, -16384);\n    check(s);\n    s.back() = 1024;\n    check(s);\n\
    \    for (int i = 0; i < n - 1; ++i) s[i] = (i % 3 == 2 ? 0 : -16384);\n    check(s);\n\
    \  }\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"string/online_z_algorithm.hpp\"\n\
    \n// \u6587\u5B57\u3092\u8FFD\u52A0\u3059\u308B\u305F\u3073\u306B\u3001\u73FE\u5728\
    \u306E\u63A5\u982D\u8F9E\u306B\u5BFE\u3059\u308B\u5168 Z \u5024\u3092\u76F4\u63A5\
    \u6BD4\u8F03\u3059\u308B\u3002\n// \u4ECA\u56DE\u521D\u3081\u3066\u4E0D\u4E00\u81F4\
    \u304C\u5224\u660E\u3057\u305F\u6DFB\u5B57\u306E\u96C6\u5408\u3082\u7167\u5408\
    \u3059\u308B\uFF08\u9806\u5E8F\u306F\u554F\u308F\u306A\u3044\uFF09\u3002\n// \u6700\
    \u7D42 Z \u3060\u3051\u3067\u306F\u898B\u9003\u305B\u308B\u9014\u4E2D\u306E query\u3001\
    \u901A\u77E5\u306E\u91CD\u8907\u3092\u691C\u51FA\u3059\u308B\u3002\ntemplate <class\
    \ C>\nvoid check(const vector<C>& s) {\n  Online_Z_Algorithm<C> z;\n  vector<bool>\
    \ ended(s.size());\n  auto fail = [&](int i, int j, const char* what, int got,\
    \ int want) {\n    cerr << what << \": prefix=\" << i + 1 << \" offset=\" << j\n\
    \         << \" got=\" << got << \" want=\" << want << \"\\n\";\n    for (C c\
    \ : s) cerr << static_cast<long long>(c) << \" \";\n    cerr << \"\\n\";\n   \
    \ abort();\n  };\n  for (int i = 0; i < int(s.size()); ++i) {\n    vector<int>\
    \ seen(i + 1);\n    for (int j : z.add(i, s[i])) {\n      if (j < 0 || j > i)\
    \ fail(i, j, \"invalid notification\", j, i);\n      ++seen[j];\n    }\n    for\
    \ (int j = 0; j <= i; ++j) {\n      int k = 0;\n      while (j + k <= i && s[k]\
    \ == s[j + k]) ++k;\n      const int got = z.query(j);\n      if (got != k) fail(i,\
    \ j, \"query\", got, k);\n      const bool mismatch = j + k <= i;\n      const\
    \ int new_mismatch = mismatch && !ended[j];\n      if (seen[j] != new_mismatch)\
    \ fail(i, j, \"notification\", seen[j], new_mismatch);\n      ended[j] = mismatch;\n\
    \    }\n  }\n}\n\nint main() {\n  int ways = 1;\n  for (int n = 0; n <= 8; ++n)\
    \ {\n    for (int mask = 0; mask < ways; ++mask) {\n      vector<char> s(n);\n\
    \      int digits = mask;\n      for (char& c : s) {\n        c = \"abc\"[digits\
    \ % 3];\n        digits /= 3;\n      }\n      check(s);\n    }\n    ways *= 3;\n\
    \  }\n  for (int n : {63, 64, 65, 127, 128, 129}) {\n    vector<int> s(n, -16384);\n\
    \    check(s);\n    s.back() = 1024;\n    check(s);\n    for (int i = 0; i < n\
    \ - 1; ++i) s[i] = (i % 3 == 2 ? 0 : -16384);\n    check(s);\n  }\n}\n"
  dependsOn:
  - my_template.hpp
  - string/online_z_algorithm.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/online_z_prefix_queries_notifications.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/online_z_prefix_queries_notifications.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/online_z_prefix_queries_notifications.test.cpp
- /verify/test/5_ai_generated_test/online_z_prefix_queries_notifications.test.cpp.html
title: test/5_ai_generated_test/online_z_prefix_queries_notifications.test.cpp
---
