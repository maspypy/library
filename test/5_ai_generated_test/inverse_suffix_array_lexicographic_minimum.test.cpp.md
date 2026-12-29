---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: string/inverse_suffix_array.hpp
    title: string/inverse_suffix_array.hpp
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
    #line 1 \"string/inverse_suffix_array.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/inverse_suffix_array.hpp\n\
    \n// https://atcoder.jp/contests/arc044/tasks/arc044_d\n// \u8F9E\u66F8\u6700\u5C0F\
    \ OR\n// \u5165\u529B\u306F [0,N) permutation\nvc<int> inverse_suffix_array(vc<int>\
    \ A) {\n  int N = len(A);\n  vc<int> rk(N);\n  FOR(i, N) rk[A[i]] = i;\n  FOR(i,\
    \ N) assert(rk[A[i]] == i && A[rk[i]] == i);\n  vc<int> S(N);\n  FOR(k, 1, N)\
    \ {\n    int i = A[k - 1], j = A[k];\n    S[j] = S[i];\n    if (i < N - 1 && (j\
    \ == N - 1 || (rk[i + 1] > rk[j + 1]))) S[j]++;\n  }\n  return S;\n}\n#line 3\
    \ \"test/5_ai_generated_test/inverse_suffix_array_lexicographic_minimum.test.cpp\"\
    \n\n// \u63A5\u5C3E\u8F9E\u9806\u306E\u7F6E\u63DB\u304B\u3089\u3001\u8F9E\u66F8\
    \u9806\u6700\u5C0F\u306E\u975E\u8CA0\u6574\u6570\u5217\u3092\u5FA9\u5143\u3067\
    \u304D\u308B\u3053\u3068\u3092\u691C\u67FB\u3059\u308B\u3002\n// \u5C0F\u3055\u3044\
    \ N \u3067\u306F [0,N) \u306E\u6587\u5B57\u3092\u4F7F\u3046\u5168\u5217\u3092\u8F9E\
    \u66F8\u9806\u3067\u5217\u6319\u3057\u3001\u5B9F\u969B\u306E\u63A5\u5C3E\u8F9E\
    \u3092\n// \u76F4\u63A5\u6BD4\u8F03\u3057\u3066\u3001\u5404\u63A5\u5C3E\u8F9E\u9806\
    \u3092\u521D\u3081\u3066\u4E0E\u3048\u305F\u5217\u3092\u6B63\u89E3\u3068\u3059\
    \u308B\u3002\u6700\u5C0F\u5217\u306F\u5EA7\u6A19\u5727\u7E2E\u3067\n// \u63A5\u5C3E\
    \u8F9E\u9806\u3092\u4FDD\u3063\u305F\u307E\u307E [0,N) \u306B\u5165\u308B\u305F\
    \u3081\u3001\u3053\u306E\u6709\u9650\u5168\u63A2\u7D22\u3067\u5341\u5206\u3002\
    \n// \u3068\u304F\u306B\u540C\u3058\u5148\u982D\u6587\u5B57\u306E\u518D\u5229\u7528\
    \u3068\u3001\u77ED\u3044\u63A5\u5C3E\u8F9E\u304C\u9577\u3044\u63A5\u5C3E\u8F9E\
    \u306B\u5148\u884C\u3059\u308B\u5834\u5408\u3092\u542B\u3080\u3002\n\nnamespace\
    \ {\nusing Seq = vector<int>;\n\nSeq naive_order(const Seq& s) {\n  Seq a(s.size());\n\
    \  iota(a.begin(), a.end(), 0);\n  sort(a.begin(), a.end(), [&](int i, int j)\
    \ {\n    return lexicographical_compare(s.begin() + i, s.end(), s.begin() + j,\
    \ s.end());\n  });\n  return a;\n}\n\nvoid check(const Seq& a, const Seq& expected)\
    \ {\n  Seq actual = inverse_suffix_array(a);\n  if (actual == expected && naive_order(actual)\
    \ == a) return;\n  auto dump = [&](const char* label, const Seq& v) {\n    cerr\
    \ << label;\n    for (int x : v) cerr << ' ' << x;\n    cerr << '\\n';\n  };\n\
    \  dump(\"suffix order:\", a);\n  dump(\"expected minimum:\", expected);\n  dump(\"\
    actual:\", actual);\n  abort();\n}\n}  // namespace\n\nint main() {\n  int count\
    \ = 0, enumerated = 0;\n  for (int n = 1; n <= 6; ++n) {\n    map<Seq, Seq> first;\n\
    \    Seq s(n);\n    while (true) {\n      first.emplace(naive_order(s), s);\n\
    \      ++enumerated;\n      int i = n - 1;\n      while (i >= 0 && s[i] == n -\
    \ 1) s[i--] = 0;\n      if (i < 0) break;\n      ++s[i];\n    }\n    Seq a(n);\n\
    \    iota(a.begin(), a.end(), 0);\n    do {\n      check(a, first.at(a));\n  \
    \    ++count;\n    } while (next_permutation(a.begin(), a.end()));\n  }\n\n  //\
    \ \u6DFB\u5B57\u306E\u6607\u9806\u306B\u306F\u672B\u5C3E2\u6587\u5B57\u3060\u3051\
    \u771F\u306E\u5897\u52A0\u304C\u5FC5\u8981\u3002\u9006\u9806\u306A\u3089\u5168\
    \u3066\u540C\u3058\u3067\u3088\u3044\u3002\n  Seq a(257);\n  iota(a.begin(), a.end(),\
    \ 0);\n  Seq asc(a.size(), 0);\n  asc.back() = 1;\n  check(a, asc);\n  reverse(a.begin(),\
    \ a.end());\n  check(a, Seq(a.size(), 0));\n  cout << \"inverse_suffix_array:\
    \ \" << count << \" exhaustive permutations, \"\n       << enumerated << \" oracle\
    \ strings, 2 boundary cases passed\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"string/inverse_suffix_array.hpp\"\
    \n\n// \u63A5\u5C3E\u8F9E\u9806\u306E\u7F6E\u63DB\u304B\u3089\u3001\u8F9E\u66F8\
    \u9806\u6700\u5C0F\u306E\u975E\u8CA0\u6574\u6570\u5217\u3092\u5FA9\u5143\u3067\
    \u304D\u308B\u3053\u3068\u3092\u691C\u67FB\u3059\u308B\u3002\n// \u5C0F\u3055\u3044\
    \ N \u3067\u306F [0,N) \u306E\u6587\u5B57\u3092\u4F7F\u3046\u5168\u5217\u3092\u8F9E\
    \u66F8\u9806\u3067\u5217\u6319\u3057\u3001\u5B9F\u969B\u306E\u63A5\u5C3E\u8F9E\
    \u3092\n// \u76F4\u63A5\u6BD4\u8F03\u3057\u3066\u3001\u5404\u63A5\u5C3E\u8F9E\u9806\
    \u3092\u521D\u3081\u3066\u4E0E\u3048\u305F\u5217\u3092\u6B63\u89E3\u3068\u3059\
    \u308B\u3002\u6700\u5C0F\u5217\u306F\u5EA7\u6A19\u5727\u7E2E\u3067\n// \u63A5\u5C3E\
    \u8F9E\u9806\u3092\u4FDD\u3063\u305F\u307E\u307E [0,N) \u306B\u5165\u308B\u305F\
    \u3081\u3001\u3053\u306E\u6709\u9650\u5168\u63A2\u7D22\u3067\u5341\u5206\u3002\
    \n// \u3068\u304F\u306B\u540C\u3058\u5148\u982D\u6587\u5B57\u306E\u518D\u5229\u7528\
    \u3068\u3001\u77ED\u3044\u63A5\u5C3E\u8F9E\u304C\u9577\u3044\u63A5\u5C3E\u8F9E\
    \u306B\u5148\u884C\u3059\u308B\u5834\u5408\u3092\u542B\u3080\u3002\n\nnamespace\
    \ {\nusing Seq = vector<int>;\n\nSeq naive_order(const Seq& s) {\n  Seq a(s.size());\n\
    \  iota(a.begin(), a.end(), 0);\n  sort(a.begin(), a.end(), [&](int i, int j)\
    \ {\n    return lexicographical_compare(s.begin() + i, s.end(), s.begin() + j,\
    \ s.end());\n  });\n  return a;\n}\n\nvoid check(const Seq& a, const Seq& expected)\
    \ {\n  Seq actual = inverse_suffix_array(a);\n  if (actual == expected && naive_order(actual)\
    \ == a) return;\n  auto dump = [&](const char* label, const Seq& v) {\n    cerr\
    \ << label;\n    for (int x : v) cerr << ' ' << x;\n    cerr << '\\n';\n  };\n\
    \  dump(\"suffix order:\", a);\n  dump(\"expected minimum:\", expected);\n  dump(\"\
    actual:\", actual);\n  abort();\n}\n}  // namespace\n\nint main() {\n  int count\
    \ = 0, enumerated = 0;\n  for (int n = 1; n <= 6; ++n) {\n    map<Seq, Seq> first;\n\
    \    Seq s(n);\n    while (true) {\n      first.emplace(naive_order(s), s);\n\
    \      ++enumerated;\n      int i = n - 1;\n      while (i >= 0 && s[i] == n -\
    \ 1) s[i--] = 0;\n      if (i < 0) break;\n      ++s[i];\n    }\n    Seq a(n);\n\
    \    iota(a.begin(), a.end(), 0);\n    do {\n      check(a, first.at(a));\n  \
    \    ++count;\n    } while (next_permutation(a.begin(), a.end()));\n  }\n\n  //\
    \ \u6DFB\u5B57\u306E\u6607\u9806\u306B\u306F\u672B\u5C3E2\u6587\u5B57\u3060\u3051\
    \u771F\u306E\u5897\u52A0\u304C\u5FC5\u8981\u3002\u9006\u9806\u306A\u3089\u5168\
    \u3066\u540C\u3058\u3067\u3088\u3044\u3002\n  Seq a(257);\n  iota(a.begin(), a.end(),\
    \ 0);\n  Seq asc(a.size(), 0);\n  asc.back() = 1;\n  check(a, asc);\n  reverse(a.begin(),\
    \ a.end());\n  check(a, Seq(a.size(), 0));\n  cout << \"inverse_suffix_array:\
    \ \" << count << \" exhaustive permutations, \"\n       << enumerated << \" oracle\
    \ strings, 2 boundary cases passed\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - string/inverse_suffix_array.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/inverse_suffix_array_lexicographic_minimum.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/inverse_suffix_array_lexicographic_minimum.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/inverse_suffix_array_lexicographic_minimum.test.cpp
- /verify/test/5_ai_generated_test/inverse_suffix_array_lexicographic_minimum.test.cpp.html
title: test/5_ai_generated_test/inverse_suffix_array_lexicographic_minimum.test.cpp
---
