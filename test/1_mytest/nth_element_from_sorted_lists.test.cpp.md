---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: convex/nth_element_from_sorted_lists.hpp
    title: convex/nth_element_from_sorted_lists.hpp
  - icon: ':heavy_check_mark:'
    path: ds/double_ended_queue.hpp
    title: ds/double_ended_queue.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: other/io.hpp
    title: other/io.hpp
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
  bundledCode: "#line 1 \"test/1_mytest/nth_element_from_sorted_lists.test.cpp\"\n\
    #define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#line 1 \"my_template.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/my_template.hpp\n#if\
    \ defined(USE_PCH)\n#include <my_template_compiled.hpp>\n\n#if defined(__GNUC__)\n\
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
    #line 1 \"other/io.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/other/io.hpp\n\
    #define FASTIO\n\n// https://judge.yosupo.jp/submission/21623\nnamespace fastio\
    \ {\nstatic constexpr uint32_t SZ = 1 << 17;\nchar ibuf[SZ];\nchar obuf[SZ];\n\
    char out[100];\n// pointer of ibuf, obuf\nuint32_t pil = 0, pir = 0, por = 0;\n\
    bool input_eof = false;\n\ntemplate <class T>\nconstexpr bool is_signed_integer_v\
    \ = is_signed_v<T> || is_same_v<T, i128>;\n\ntemplate <class T>\nstruct unsigned_integer\
    \ {\n  using type = make_unsigned_t<T>;\n};\ntemplate <>\nstruct unsigned_integer<i128>\
    \ {\n  using type = u128;\n};\ntemplate <>\nstruct unsigned_integer<u128> {\n\
    \  using type = u128;\n};\ntemplate <class T>\nusing unsigned_integer_t = typename\
    \ unsigned_integer<T>::type;\n\n[[noreturn]] inline void input_error(const char\
    \ *message) {\n  fputs(message, stderr);\n  fputc('\\n', stderr);\n  exit(EXIT_FAILURE);\n\
    }\n\nstruct Pre {\n  char num[10000][4];\n  constexpr Pre() : num() {\n    for\
    \ (int i = 0; i < 10000; i++) {\n      int n = i;\n      for (int j = 3; j >=\
    \ 0; j--) {\n        num[i][j] = n % 10 | '0';\n        n /= 10;\n      }\n  \
    \  }\n  }\n} constexpr pre;\n\ninline void load() {\n  uint32_t n = pir - pil;\n\
    \  memmove(ibuf, ibuf + pil, n);\n  pil = 0;\n  pir = n;\n  if (input_eof) return;\n\
    \n  pir += fread(ibuf + pir, 1, SZ - pir, stdin);\n  if (ferror(stdin)) input_error(\"\
    fastio: input error\");\n  if (feof(stdin)) {\n    input_eof = true;\n    // Allows\
    \ the last token to end exactly at EOF without a trailing\n    // whitespace.\n\
    \    if (pir < SZ) ibuf[pir++] = '\\n';\n  }\n}\n\ninline char get_char() {\n\
    \  if (pil == pir) {\n    load();\n    if (pil == pir) input_error(\"fastio: unexpected\
    \ EOF\");\n  }\n  return ibuf[pil++];\n}\n\ninline void flush() {\n  fwrite(obuf,\
    \ 1, por, stdout);\n  por = 0;\n}\n\nvoid rd(char &c) {\n  do c = get_char();\n\
    \  while (isspace(static_cast<unsigned char>(c)));\n}\n\nvoid rd(string &x) {\n\
    \  x.clear();\n  char c;\n  do c = get_char();\n  while (isspace(static_cast<unsigned\
    \ char>(c)));\n  do {\n    x += c;\n    c = get_char();\n  } while (!isspace(static_cast<unsigned\
    \ char>(c)));\n}\n\ntemplate <typename T>\nvoid rd_real(T &x) {\n  string s;\n\
    \  rd(s);\n  x = stod(s);\n}\n\ntemplate <typename T>\nvoid rd_integer_slow(T\
    \ &x) {\n  char c;\n  do c = get_char();\n  while (c < '-');\n  bool minus = 0;\n\
    \  if constexpr (is_signed_integer_v<T>) {\n    if (c == '-') {\n      minus =\
    \ 1, c = get_char();\n    }\n  }\n  x = 0;\n  assert('0' <= c && c <= '9');\n\
    \  while ('0' <= c && c <= '9') {\n    x = x * 10 + (c & 15), c = get_char();\n\
    \  }\n  assert(isspace(static_cast<unsigned char>(c)));\n  if constexpr (is_signed_integer_v<T>)\
    \ {\n    if (minus) x = -x;\n  }\n}\n\ntemplate <typename T>\nvoid rd_integer(T\
    \ &x) {\n  if (pil + 100 > pir) {\n    load();\n    if (pil + 100 > pir) {\n \
    \     rd_integer_slow(x);\n      return;\n    }\n  }\n  char c;\n  do c = ibuf[pil++];\n\
    \  while (c < '-');\n  bool minus = 0;\n  if constexpr (is_signed_integer_v<T>)\
    \ {\n    if (c == '-') {\n      minus = 1, c = ibuf[pil++];\n    }\n  }\n  x =\
    \ 0;\n  assert('0' <= c && c <= '9');\n  while ('0' <= c && c <= '9') {\n    x\
    \ = x * 10 + (c & 15), c = ibuf[pil++];\n  }\n  assert(isspace(static_cast<unsigned\
    \ char>(c)));\n  if constexpr (is_signed_integer_v<T>) {\n    if (minus) x = -x;\n\
    \  }\n}\n\ntemplate <class T>\nenable_if_t<is_integral_v<T> || is_same_v<T, i128>\
    \ || is_same_v<T, u128>> rd(\n    T &x) {\n  rd_integer(x);\n}\n\ntemplate <class\
    \ T>\nenable_if_t<is_floating_point_v<T> || is_same_v<T, f128>> rd(T &x) {\n \
    \ rd_real(x);\n}\n\ntemplate <class T, class U>\nvoid rd(pair<T, U> &p) {\n  rd(p.first),\
    \ rd(p.second);\n}\ntemplate <size_t N = 0, typename T>\nvoid rd_tuple(T &t) {\n\
    \  if constexpr (N < tuple_size<T>::value) {\n    auto &x = get<N>(t);\n    rd(x);\n\
    \    rd_tuple<N + 1>(t);\n  }\n}\ntemplate <class... T>\nvoid rd(tuple<T...> &tpl)\
    \ {\n  rd_tuple(tpl);\n}\n\ntemplate <class T, size_t N>\nvoid rd(array<T, N>\
    \ &x) {\n  for (auto &d : x) rd(d);\n}\ntemplate <class T>\nvoid rd(vc<T> &x)\
    \ {\n  for (auto &d : x) rd(d);\n}\n\ntemplate <class... T>\nvoid read(T &...x)\
    \ {\n  (rd(x), ...);\n}\n\ninline void wt_range(const char *s, size_t n) {\n \
    \ size_t i = 0;\n  while (i < n) {\n    if (por == SZ) flush();\n    size_t chunk\
    \ = min(n - i, (size_t)(SZ - por));\n    memcpy(obuf + por, s + i, chunk);\n \
    \   por += chunk;\n    i += chunk;\n  }\n}\n\nvoid wt(const char c) {\n  if (por\
    \ == SZ) flush();\n  obuf[por++] = c;\n}\nvoid wt(const char *s) { wt_range(s,\
    \ strlen(s)); }\nvoid wt(const string &s) { wt_range(s.data(), s.size()); }\n\n\
    template <typename T>\nvoid wt_integer(T x) {\n  if (por > SZ - 100) flush();\n\
    \  using U = unsigned_integer_t<T>;\n  U y = static_cast<U>(x);\n  if constexpr\
    \ (is_signed_integer_v<T>) {\n    if (x < 0) {\n      obuf[por++] = '-';\n   \
    \   y = U(0) - y;\n    }\n  }\n  int outi;\n  for (outi = 96; y >= 10000; outi\
    \ -= 4) {\n    memcpy(out + outi, pre.num[y % 10000], 4);\n    y /= 10000;\n \
    \ }\n  if (y >= 1000) {\n    memcpy(obuf + por, pre.num[y], 4);\n    por += 4;\n\
    \  } else if (y >= 100) {\n    memcpy(obuf + por, pre.num[y] + 1, 3);\n    por\
    \ += 3;\n  } else if (y >= 10) {\n    int q = (y * 103) >> 10;\n    obuf[por]\
    \ = q | '0';\n    obuf[por + 1] = (y - q * 10) | '0';\n    por += 2;\n  } else\n\
    \    obuf[por++] = y | '0';\n  memcpy(obuf + por, out + outi + 4, 96 - outi);\n\
    \  por += 96 - outi;\n}\n\ntemplate <typename T>\ninline void wt_real(T x) {\n\
    \  static char buf[1000];\n  int n = std::snprintf(buf, sizeof(buf), \"%.15f\"\
    , (double)x);\n  wt_range(buf, (size_t)n);\n}\n\ntemplate <class T>\nenable_if_t<is_integral_v<T>\
    \ || is_same_v<T, i128> || is_same_v<T, u128>> wt(\n    T x) {\n  wt_integer(x);\n\
    }\n\ntemplate <class T>\nenable_if_t<is_floating_point_v<T> || is_same_v<T, f128>>\
    \ wt(T x) {\n  wt_real(x);\n}\n\ninline void wt(bool b) { wt(static_cast<char>('0'\
    \ + (b ? 1 : 0))); }\n\ntemplate <class T, class U>\nvoid wt(const pair<T, U>\
    \ &val) {\n  wt(val.first);\n  wt(' ');\n  wt(val.second);\n}\ntemplate <size_t\
    \ N = 0, typename T>\nvoid wt_tuple(const T &t) {\n  if constexpr (N < tuple_size<T>::value)\
    \ {\n    if constexpr (N > 0) wt(' ');\n    wt(get<N>(t));\n    wt_tuple<N + 1>(t);\n\
    \  }\n}\ntemplate <class... T>\nvoid wt(const tuple<T...> &tpl) {\n  wt_tuple(tpl);\n\
    }\ntemplate <class T, size_t S>\nvoid wt(const array<T, S> &val) {\n  auto n =\
    \ val.size();\n  for (size_t i = 0; i < n; i++) {\n    if (i) wt(' ');\n    wt(val[i]);\n\
    \  }\n}\ntemplate <class T>\nvoid wt(const vector<T> &val) {\n  auto n = val.size();\n\
    \  for (size_t i = 0; i < n; i++) {\n    if (i) wt(' ');\n    wt(val[i]);\n  }\n\
    }\n\nvoid print() { wt('\\n'); }\ntemplate <class Head, class... Tail>\nvoid print(Head\
    \ &&head, Tail &&...tail) {\n  wt(forward<Head>(head));\n  ((wt(' '), wt(forward<Tail>(tail))),\
    \ ...);\n  wt('\\n');\n}\n\n// gcc expansion. called automaticall after main.\n\
    void __attribute__((destructor)) _d() { flush(); }\n}  // namespace fastio\nusing\
    \ fastio::flush;\nusing fastio::print;\nusing fastio::read;\n\n#if defined(LOCAL)\n\
    #define HDR \"[DEBUG:\", __func__, __LINE__, \"]\"\n#define SHOW(...)        \
    \                                                 \\\n  SHOW_IMPL(__VA_ARGS__,\
    \ SHOW8, SHOW7, SHOW6, SHOW5, SHOW4, SHOW3, SHOW2, \\\n            SHOW1)    \
    \                                                    \\\n  (__VA_ARGS__)\n#define\
    \ SHOW_IMPL(_1, _2, _3, _4, _5, _6, _7, _8, NAME, ...) NAME\n#define SHOW1(x)\
    \ print(HDR, #x, \"=\", (x)), flush()\n#define SHOW2(x, y) print(HDR, #x, \"=\"\
    , (x), #y, \"=\", (y)), flush()\n#define SHOW3(x, y, z) \\\n  print(HDR, #x, \"\
    =\", (x), #y, \"=\", (y), #z, \"=\", (z)), flush()\n#define SHOW4(x, y, z, w)\
    \ \\\n  print(HDR, #x, \"=\", (x), #y, \"=\", (y), #z, \"=\", (z), #w, \"=\",\
    \ (w)), flush()\n#define SHOW5(x, y, z, w, v)                                \
    \                  \\\n  print(HDR, #x, \"=\", (x), #y, \"=\", (y), #z, \"=\"\
    , (z), #w, \"=\", (w), #v, \"=\", \\\n        (v)),                          \
    \                                       \\\n      flush()\n#define SHOW6(x, y,\
    \ z, w, v, u)                                               \\\n  print(HDR, #x,\
    \ \"=\", (x), #y, \"=\", (y), #z, \"=\", (z), #w, \"=\", (w), #v, \"=\", \\\n\
    \        (v), #u, \"=\", (u)),                                               \
    \    \\\n      flush()\n#define SHOW7(x, y, z, w, v, u, t)                   \
    \                         \\\n  print(HDR, #x, \"=\", (x), #y, \"=\", (y), #z,\
    \ \"=\", (z), #w, \"=\", (w), #v, \"=\", \\\n        (v), #u, \"=\", (u), #t,\
    \ \"=\", (t)),                                     \\\n      flush()\n#define\
    \ SHOW8(x, y, z, w, v, u, t, s)                                         \\\n \
    \ print(HDR, #x, \"=\", (x), #y, \"=\", (y), #z, \"=\", (z), #w, \"=\", (w), #v,\
    \ \"=\", \\\n        (v), #u, \"=\", (u), #t, \"=\", (t), #s, \"=\", (s)),   \
    \                    \\\n      flush()\n#else\n#define SHOW(...)\n#endif\n\n#define\
    \ INT(...)   \\\n  int __VA_ARGS__; \\\n  read(__VA_ARGS__)\n#define LL(...) \
    \  \\\n  ll __VA_ARGS__; \\\n  read(__VA_ARGS__)\n#define U32(...)   \\\n  u32\
    \ __VA_ARGS__; \\\n  read(__VA_ARGS__)\n#define U64(...)   \\\n  u64 __VA_ARGS__;\
    \ \\\n  read(__VA_ARGS__)\n#define STR(...)      \\\n  string __VA_ARGS__; \\\n\
    \  read(__VA_ARGS__)\n#define CHAR(...)   \\\n  char __VA_ARGS__; \\\n  read(__VA_ARGS__)\n\
    #define DBL(...)      \\\n  double __VA_ARGS__; \\\n  read(__VA_ARGS__)\n\n#define\
    \ VEC(type, name, size) \\\n  vector<type> name(size);    \\\n  read(name)\n#define\
    \ VV(type, name, h, w)                     \\\n  vector<vector<type>> name(h,\
    \ vector<type>(w)); \\\n  read(name)\n\nvoid YES(bool t = 1) { print(t ? \"YES\"\
    \ : \"NO\"); }\nvoid NO(bool t = 1) { YES(!t); }\nvoid Yes(bool t = 1) { print(t\
    \ ? \"Yes\" : \"No\"); }\nvoid No(bool t = 1) { Yes(!t); }\nvoid yes(bool t =\
    \ 1) { print(t ? \"yes\" : \"no\"); }\nvoid no(bool t = 1) { yes(!t); }\nvoid\
    \ YA(bool t = 1) { print(t ? \"YA\" : \"TIDAK\"); }\nvoid TIDAK(bool t = 1) {\
    \ YA(!t); }\nvoid Alice(bool t = 1) { print(t ? \"Alice\" : \"Bob\"); }\nvoid\
    \ Bob(bool t = 1) { Alice(!t); }\n#line 4 \"test/1_mytest/nth_element_from_sorted_lists.test.cpp\"\
    \n\n#line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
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
    \ }\n}\n#line 7 \"test/1_mytest/nth_element_from_sorted_lists.test.cpp\"\n\n#line\
    \ 1 \"convex/nth_element_from_sorted_lists.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/convex/nth_element_from_sorted_lists.hpp\n\
    \n#line 1 \"ds/double_ended_queue.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/double_ended_queue.hpp\n\
    // T \u306F operator< \u3092\u6301\u3064\ntemplate <typename T>\nstruct Double_Ended_Queue\
    \ {\n  // interval heap\n  // \u5B50\u3088\u308A\u3082\u89AA\u306E\u65B9\u304C\
    \u5927\u304D\u306A\u533A\u9593\u3092\u4F5C\u308B\u3088\u3046\u306B\u3059\u308B\
    \n  // \u5947\u6570\u8981\u7D20\u306E\u3068\u304D\u306F [a,a] \u3068\u3044\u3046\
    \u533A\u9593\u304C\u3042\u308B\u3068\u601D\u3046\n  // \u3059\u308B\u3068\u6839\
    \u306E\u533A\u9593\u304C min,max \u3092\u4E0E\u3048\u308B\n  vector<T> dat;\n\n\
    \  Double_Ended_Queue() {}\n  Double_Ended_Queue(vc<T>& A) { build(A); }\n\n \
    \ int size() { return dat.size(); }\n  bool empty() { return dat.empty(); }\n\
    \  T min() {\n    assert(!empty());\n    return dat[0];\n  }\n  T max() {\n  \
    \  assert(!empty());\n    return len(dat) == 1 ? dat[0] : dat[1];\n  }\n\n  void\
    \ build(vc<T>& A) {\n    dat = A;\n    int n = len(dat);\n    FOR_R(i, n) { down(i);\
    \ }\n  }\n\n  void push(T x) { dat.eb(x), up(); }\n\n  T pop_min() {\n    assert(!dat.empty());\n\
    \    swap(dat[0], dat.back());\n    T res = POP(dat);\n    down(0);\n    return\
    \ res;\n  }\n\n  T pop_max() {\n    assert(!dat.empty());\n    if (len(dat) <=\
    \ 2) {\n      return POP(dat);\n    }\n    swap(dat[1], dat.back());\n    T res\
    \ = POP(dat);\n    down(1);\n    return res;\n  }\n\n  void debug() {\n    print(\"\
    debug dat=\", dat);\n    FOR(i, len(dat) - 1) if (i % 2 == 0) assert(!(dat[i +\
    \ 1] < dat[i]));\n    FOR(i, 1, ceil<int>(len(dat), 2)) {\n      int p = (i -\
    \ 1) / 2;\n      T a = dat[2 * p + 0], b = dat[2 * p + 1];\n      T c = dat[2\
    \ * i + 0];\n      T d = (2 * i + 1 >= len(dat) ? dat.back() : dat[2 * i + 1]);\n\
    \      assert(a <= c && c <= d && d <= b);\n    }\n    print(\"heap condition\
    \ ok\");\n  }\n\n private:\n  inline int parent(int i) { return (i - 4 + (i &\
    \ 3)) / 2; }\n\n  void down(int i) {\n    int n = len(dat);\n    if (i % 2 ==\
    \ 0) {\n      while (1) {\n        if (i + 1 < n && dat[i + 1] < dat[i]) swap(dat[i],\
    \ dat[i + 1]);\n        int j = i, l = 2 * i + 2, r = 2 * i + 4;\n        if (l\
    \ < n && dat[l] < dat[j]) j = l;\n        if (r < n && dat[r] < dat[j]) j = r;\n\
    \        if (i == j) break;\n        swap(dat[i], dat[j]), i = j;\n      }\n \
    \   } else {\n      while (1) {\n        if (dat[i] < dat[i - 1]) swap(dat[i -\
    \ 1], dat[i]);\n        int j = i, l = 2 * i + 1, r = 2 * i + 3;\n        if (r\
    \ >= n) --r;\n        if (l >= n) --l;\n        if (l < n && dat[j] < dat[l])\
    \ j = l;\n        if (r < n && dat[j] < dat[r]) j = r;\n        if (i == j) break;\n\
    \        swap(dat[i], dat[j]), i = j;\n        if (i % 2 == 0) break;\n      }\n\
    \    }\n  }\n\n  void up() {\n    int i = len(dat) - 1;\n    if (2 <= i && i %\
    \ 2 == 0) {\n      int p = parent(i) ^ 1;\n      if (dat[p] < dat[i]) {\n    \
    \    swap(dat[i], dat[p]), i = p;\n      }\n    }\n    if (i % 2 == 1 && dat[i]\
    \ < dat[i - 1]) {\n      swap(dat[i - 1], dat[i]), --i;\n    }\n    if (i % 2\
    \ == 0) {\n      while (i >= 2) {\n        int p = parent(i);\n        if (!(dat[i]\
    \ < dat[p])) break;\n        swap(dat[p], dat[i]), i = p;\n      }\n      return;\n\
    \    }\n    while (i >= 3) {\n      int p = parent(i);\n      if (!(dat[p] < dat[i]))\
    \ break;\n      swap(dat[p], dat[i]), i = p;\n    }\n  }\n};\n#line 4 \"convex/nth_element_from_sorted_lists.hpp\"\
    \n\n// \u5404\u884C\u306E\u9577\u3055 S[i], \u5024 f(i,j). \u5168\u4F53\u306E\u5148\
    \u982D K \u500B\u306B\u542B\u307E\u308C\u308B\u5404\u884C\u306E\u500B\u6570\u3092\
    \u8FD4\u3059.\n// MINIMIZE=true: \u6607\u9806, false: \u964D\u9806. \u540C\u5024\
    \u306F\u884C\u756A\u53F7\u9806.\n// N \u884C, H=min(K,sum(S)-K). N \u306F\u975E\
    \u7A7A\u884C\u6570.\n// oracle call:\n//   H=0: 0\n//   1<=H<=N: N+H-1 \u4EE5\u4E0B\
    \n//   H>N: N*log2(H/N)+4*N-1 \u4EE5\u4E0B\n// time: O(N log(2+H/N) log(N+1))\n\
    template <typename T, bool MINIMIZE, typename F>\nvi nth_element_from_sorted_lists(vi\
    \ S, ll K, F f, int k = 0) {\n  assert(0 <= k && k < 63);\n  int N = len(S);\n\
    \  i128 sm = 0;\n  for (auto& x : S) {\n    assert(x >= 0);\n    sm += (x >>=\
    \ k);\n  }\n  assert(0 <= K && K <= sm);\n  if (!K) return vi(N, 0);\n  if (K\
    \ == sm) return S;\n  bool rev = sm - K < K;\n  if (rev) K = sm - K;\n  struct\
    \ P {\n    T x;\n    int i;\n    bool rev;\n    bool operator<(const P& b) const\
    \ {\n      if (x == b.x) return rev ? i > b.i : i < b.i;\n      return MINIMIZE\
    \ != rev ? x < b.x : x > b.x;\n    }\n  };\n  auto get = [&](int i, ll j) -> T\
    \ {\n    if (rev) j = S[i] - 1 - j;\n    return f(i, ((j + 1) << k) - 1);\n  };\n\
    \  vi lim(N), L(N), R(N), mid(N);\n  ll n = 0;\n  i128 total = 0;\n  FOR(i, N)\
    \ {\n    lim[i] = min(S[i], K);\n    n += lim[i] > 0;\n    total += lim[i];\n\
    \  }\n  auto finish = [&]() -> vi {\n    if (rev) FOR(i, N) L[i] = S[i] - L[i];\n\
    \    return L;\n  };\n  if (n == 1) {\n    FOR(i, N) if (lim[i]) L[i] = K;\n \
    \   return finish();\n  }\n\n  // \u5404\u884C\u3092\u9577\u3055 B \u306E\u30D6\
    \u30ED\u30C3\u30AF\u306B\u5206\u3051, \u672B\u5C3E\u306E\u5024\u306E\u9806\u306B\
    \u30D6\u30ED\u30C3\u30AF\u3092\u53D6\u308B.\n  // \u53D6\u3063\u305F\u30D6\u30ED\
    \u30C3\u30AF\u306E\u9577\u3055\u306E\u5408\u8A08\u304C K \u4EE5\u4E0A\u306B\u306A\
    \u308C\u3070, \u6B21\u306E\u30D6\u30ED\u30C3\u30AF\u3088\u308A\n  // \u5F8C\u308D\
    \u306E\u8981\u7D20\u306F\u4E0D\u8981. \u9AD8\u3005 2n \u30D6\u30ED\u30C3\u30AF\
    \u3092\u53D6\u308B\u306E\u3067\u554F\u3044\u5408\u308F\u305B O(n).\n  ll B = (K\
    \ - 1) / n + 1;\n  vvc<T> cache(N);\n  Double_Ended_Queue<P> que;\n  que.dat.reserve(n);\n\
    \  R = lim;\n  if (B == 1 || total > i128(K) + i128(n) * B) {\n    vi cnt(N);\n\
    \    auto push = [&](int i) {\n      ll j = cnt[i] + min(B, lim[i] - cnt[i]) -\
    \ 1;\n      T x = get(i, j);\n      cache[i].eb(x);\n      que.push({x, i, rev});\n\
    \    };\n    FOR(i, N) if (lim[i]) push(i);\n    i128 s = 0;\n    while (s < K)\
    \ {\n      int i = que.pop_min().i;\n      ll b = min(B, lim[i] - cnt[i]);\n \
    \     cnt[i] += b, s += b;\n      if (s >= K) {\n        FOR(j, N) R[j] = cnt[j]\
    \ + min(B - 1, lim[j] - cnt[j]);\n        R[i] = cnt[i];\n        break;\n   \
    \   }\n      if (cnt[i] < lim[i]) push(i);\n    }\n    if (B == 1) {\n      L\
    \ = cnt;\n      return finish();\n    }\n    que.dat.clear();\n  }\n\n  // \u30D6\
    \u30ED\u30C3\u30AF\u672B\u5C3E\u306E\u554F\u3044\u5408\u308F\u305B\u7D50\u679C\
    \u3092\u518D\u5229\u7528\u3059\u308B.\n  auto query = [&](int i, ll j) -> T {\n\
    \    if ((j % B == B - 1 || j == lim[i] - 1) && j / B < len(cache[i]))\n     \
    \ return cache[i][j / B];\n    return get(i, j);\n  };\n\n  // \u5404\u6B8B\u5B58\
    \u533A\u9593\u306E\u4E2D\u592E\u3092\u7BA1\u7406. rank \u306E\u4E0A\u4E0B\u754C\
    \u304B\u3089\u4E00\u884C\u3092\u534A\u6E1B\u3059\u308B.\n  i128 sum = 0;\n  auto\
    \ push = [&](int i) {\n    mid[i] = L[i] + (R[i] - L[i]) / 2;\n    sum += mid[i]\
    \ - L[i] + 1;\n    que.push({query(i, mid[i]), i, rev});\n  };\n  FOR(i, N) if\
    \ (L[i] < R[i]) push(i);\n  while (K) {\n    assert(!que.empty());\n    if (que.size()\
    \ == 1) {\n      L[que.min().i] += K;\n      break;\n    }\n    bool take = K\
    \ >= sum;\n    int i = (take ? que.pop_min() : que.pop_max()).i;\n    ll m = mid[i]\
    \ - L[i] + 1;\n    sum -= m;\n    if (take)\n      L[i] = mid[i] + 1, K -= m;\n\
    \    else\n      R[i] = mid[i];\n    if (K && L[i] < R[i]) push(i);\n  }\n  return\
    \ finish();\n}\n#line 9 \"test/1_mytest/nth_element_from_sorted_lists.test.cpp\"\
    \n\nvoid test() {\n  ll N = RNG(1, 20);\n  vi S(N);\n  FOR(i, N) S[i] = RNG(0,\
    \ 20);\n  vvc<int> dat(N);\n  vc<int> A;\n  FOR(i, N) FOR(S[i]) A.eb(i);\n  shuffle(A);\n\
    \  FOR(p, len(A)) dat[A[p]].eb(p);\n  int K = RNG(0, SUM<ll>(S) + 1);\n\n  set<pair<int,\
    \ int>> st;\n  auto f = [&](int i, int j) -> int { return dat[i][j]; };\n  vi\
    \ L = nth_element_from_sorted_lists<int, true>(S, K, f);\n  FOR(i, N) {\n    FOR(j,\
    \ L[i]) { assert(dat[i][j] < K); }\n    FOR(j, L[i], len(dat[i])) { assert(dat[i][j]\
    \ >= K); }\n  }\n}\n\nvoid solve() {\n  int a, b;\n  cin >> a >> b;\n  cout <<\
    \ a + b << \"\\n\";\n}\n\nsigned main() {\n  FOR(500000) test();\n  solve();\n\
    \  return 0;\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include \"my_template.hpp\"\
    \n#include \"other/io.hpp\"\n\n#include \"random/base.hpp\"\n#include \"random/shuffle.hpp\"\
    \n\n#include \"convex/nth_element_from_sorted_lists.hpp\"\n\nvoid test() {\n \
    \ ll N = RNG(1, 20);\n  vi S(N);\n  FOR(i, N) S[i] = RNG(0, 20);\n  vvc<int> dat(N);\n\
    \  vc<int> A;\n  FOR(i, N) FOR(S[i]) A.eb(i);\n  shuffle(A);\n  FOR(p, len(A))\
    \ dat[A[p]].eb(p);\n  int K = RNG(0, SUM<ll>(S) + 1);\n\n  set<pair<int, int>>\
    \ st;\n  auto f = [&](int i, int j) -> int { return dat[i][j]; };\n  vi L = nth_element_from_sorted_lists<int,\
    \ true>(S, K, f);\n  FOR(i, N) {\n    FOR(j, L[i]) { assert(dat[i][j] < K); }\n\
    \    FOR(j, L[i], len(dat[i])) { assert(dat[i][j] >= K); }\n  }\n}\n\nvoid solve()\
    \ {\n  int a, b;\n  cin >> a >> b;\n  cout << a + b << \"\\n\";\n}\n\nsigned main()\
    \ {\n  FOR(500000) test();\n  solve();\n  return 0;\n}"
  dependsOn:
  - my_template.hpp
  - other/io.hpp
  - random/base.hpp
  - random/shuffle.hpp
  - convex/nth_element_from_sorted_lists.hpp
  - ds/double_ended_queue.hpp
  isVerificationFile: true
  path: test/1_mytest/nth_element_from_sorted_lists.test.cpp
  requiredBy: []
  timestamp: '2027-01-01 11:19:46+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/1_mytest/nth_element_from_sorted_lists.test.cpp
layout: document
redirect_from:
- /verify/test/1_mytest/nth_element_from_sorted_lists.test.cpp
- /verify/test/1_mytest/nth_element_from_sorted_lists.test.cpp.html
title: test/1_mytest/nth_element_from_sorted_lists.test.cpp
---
