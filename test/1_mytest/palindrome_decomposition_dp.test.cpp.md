---
data:
  _extendedDependsOn:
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
    path: string/palindrome_decomposition_dp.hpp
    title: string/palindrome_decomposition_dp.hpp
  - icon: ':heavy_check_mark:'
    path: string/palindromic_tree.hpp
    title: string/palindromic_tree.hpp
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
  bundledCode: "#line 1 \"test/1_mytest/palindrome_decomposition_dp.test.cpp\"\n#define\
    \ PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#line 1 \"my_template.hpp\"\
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
    \ Bob(bool t = 1) { Alice(!t); }\n#line 4 \"test/1_mytest/palindrome_decomposition_dp.test.cpp\"\
    \n\n#line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 1 \"\
    string/palindrome_decomposition_dp.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/palindrome_decomposition_dp.hpp\n\
    #line 1 \"string/palindromic_tree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/palindromic_tree.hpp\n\
    template <int sigma>\nstruct Palindromic_Tree {\n  struct Node {\n    array<int,\
    \ sigma> TO;\n    int link;\n    int length;\n    int diff;            // link\
    \ \u3068\u306E\u5DEE\u5206\n    int slink;           // series link, diff \u3067\
    \u306A\u308B\u3079\u304F\u305F\u3069\u3063\u305F\u5148\n    pair<int, int> pos;\
    \  // one occurrence [l, r)\n\n    Node(int link = -1, int length = 0, int l =\
    \ 0, int r = 0)\n        : link(link), length(length), diff(0), slink(0), pos({l,\
    \ r}) {\n      fill(all(TO), -1);\n    }\n  };\n\n  vc<Node> nodes;\n  // |path|=|S|+1\n\
    \  // path[i]: longest palindromic suffix of S[0, i)\n  vc<int> path;\n\n  Palindromic_Tree()\
    \ {}\n\n  template <typename STRING>\n  Palindromic_Tree(const STRING& S, char\
    \ off) {\n    build(S, off);\n  }\n\n  int size() const { return len(nodes); }\n\
    \n  template <typename STRING>\n  void build(const STRING& S, char off) {\n  \
    \  nodes.clear();\n    path.clear();\n\n    // 0: imaginary root (length = -1)\n\
    \    // 1: empty root (length = 0)\n    nodes.eb(Node(-1, -1, 0, -1));\n    nodes.eb(Node(0,\
    \ 0, 0, 0));\n    nodes[0].diff = nodes[1].diff = 0;\n    nodes[0].slink = nodes[1].slink\
    \ = 0;\n\n    int p = 1;\n    FOR(i, len(S)) {\n      path.eb(p);\n      int x\
    \ = S[i] - off;\n      assert(0 <= x && x < sigma);\n\n      while (p) {\n   \
    \     int j = i - 1 - nodes[p].length;\n        bool can = (j >= 0 && S[j] - off\
    \ == x);\n        if (can) break;\n        p = nodes[p].link;\n      }\n\n   \
    \   if (nodes[p].TO[x] != -1) {\n        p = nodes[p].TO[x];\n        continue;\n\
    \      }\n\n      int to = len(nodes);\n      int l = i - 1 - nodes[p].length;\n\
    \      int r = i + 1;\n      nodes[p].TO[x] = to;\n\n      int link = 1;\n   \
    \   if (p != 0) {\n        int q = nodes[p].link;\n        while (1) {\n     \
    \     int j = i - 1 - nodes[q].length;\n          bool can = (j >= 0 && S[j] -\
    \ off == x);\n          if (can) break;\n          q = nodes[q].link;\n      \
    \  }\n        assert(nodes[q].TO[x] != -1);\n        link = nodes[q].TO[x];\n\
    \      }\n\n      nodes.eb(Node(link, r - l, l, r));\n      nodes[to].diff = nodes[to].length\
    \ - nodes[link].length;\n      nodes[to].slink =\n          (nodes[to].diff ==\
    \ nodes[link].diff ? nodes[link].slink : link);\n      p = to;\n    }\n    path.eb(p);\n\
    \  }\n\n  // length of maximum suffix palindrome of [l,r)\n  int max_suffix_length(int\
    \ l, int r) {\n    assert(0 <= l && l < r && r < len(path));\n    int n = r -\
    \ l;\n    int v = path[r];\n    while (v > 1) {\n      int d = nodes[v].diff;\n\
    \      int hi = nodes[v].length;\n      int u = nodes[v].slink;\n      int low\
    \ = nodes[u].length + d;\n      if (hi <= n) return hi;\n      if (low <= n) {\n\
    \        // hi - xd <= n\n        int x = ceil<int>(hi - n, d);\n        return\
    \ hi - x * d;\n      }\n      v = u;\n    }\n    assert(false);\n  }\n\n  // node(>=2)\
    \ \u3054\u3068\u306E\u51FA\u73FE\u56DE\u6570\n  vc<int> count() {\n    vc<int>\
    \ res(len(nodes));\n    for (auto&& p : path) res[p]++;\n    FOR_R(k, 1, len(nodes))\
    \ {\n      int link = nodes[k].link;\n      res[link] += res[k];\n    }\n    res[0]\
    \ = res[1] = 0;\n    return res;\n  }\n};\n#line 3 \"string/palindrome_decomposition_dp.hpp\"\
    \n\n/*\nhttps://arxiv.org/pdf/1403.2431.pdf\n\u56DE\u6587\u306B\u5206\u5272\u3059\
    \u308B dp \u306F O(nlog n) time, O(n) space \u306B\u306A\u308B\n\u540C\u3058\u3068\
    \u3053\u308D\u306B\u9077\u79FB\u3059\u308B\u3082\u306E\u3092\u307E\u3068\u3081\
    \u305F\u3082\u306E gdp\n\u30FBdp[i] := dp_init[i]\n\u30FBF(i, dp[i], gdp[j]):\
    \ dp[i] \u306B gdp[j] \u304B\u3089\u306E\u9077\u79FB\u3092\u8FFD\u52A0\n\u30FB\
    gdp[i] := gdp_unit\n\u30FBG(i, gdp[j], dp[i]): gdp[j] \u306B dp[i] \u304B\u3089\
    \u306E\u9077\u79FB\u3092\u307E\u3068\u3081\u308B\n\u5076\u6570\u9577\u306E\u3082\
    \u306E\u306B\u5236\u9650\u3057\u3066\u3084\u308B\u3053\u3068\u3082\u3042\u308B\
    \n\u3053\u306E\u5834\u5408 i \u304C\u5947\u6570\u306E\u3068\u304D\u306E F \u306F\
    \u4F55\u3082\u3057\u306A\u3051\u308C\u3070\u3088\u3044\nhttps://codeforces.com/contest/932/problem/G\n\
    https://codeforces.com/problemset/problem/906/E\n*/\ntemplate <typename DP, typename\
    \ GDP, typename F1, typename F2>\nvc<DP> palindrome_decomposition_dp(string S,\
    \ vc<DP> dp_init, GDP gdp_unit, F1 F,\n                                   F2 G)\
    \ {\n  int N = len(S);\n  Palindromic_Tree<26> X(S, 'a');\n  int n = len(X.nodes);\n\
    \  /*\n  \u5404\u30CE\u30FC\u30C9\u306B\u5BFE\u3057\u3066\n  suffix \u3068\u306E\
    \u9577\u3055\u306E\u5DEE\u5206\n  \u540C\u3058\u5DEE\u5206\u3067\u4F55\u30B9\u30C6\
    \u30C3\u30D7\u9061\u308C\u308B\u304B\uFF1F\n  \u9061\u3063\u305F\u5148\u306E node\n\
    \  */\n  vc<int> diff(n, infty<int>);\n  vc<int> step(n);\n  vc<int> up(n);\n\
    \  FOR(v, 2, n) {\n    int w = X.nodes[v].link;\n    int d = X.nodes[v].length\
    \ - X.nodes[w].length;\n    diff[v] = d;\n    step[v] = (diff[v] == diff[w] ?\
    \ step[w] : 0) + 1;\n    up[v] = (diff[v] == diff[w] ? up[w] : w);\n  }\n\n  vc<DP>&\
    \ dp = dp_init;\n  assert(len(dp) == N + 1);\n  vc<GDP> gdp(N + 1);\n  auto& path\
    \ = X.path;\n  FOR(j, 1, N + 1) {\n    int v = path[j];\n    int i = j - X.nodes[v].length;\n\
    \    while (v >= 2) {\n      if (step[v] == 1) {\n        // 1 \u9805\u3060\u3051\
    \u304B\u3089\u306A\u308B\u7B49\u5DEE\u6570\u5217\u306E\u96C6\u7D04\u3067\u521D\
    \u671F\u5316\n        gdp[i] = gdp_unit;\n        gdp[i] = G(i, gdp[i], dp[i]);\n\
    \      } else {\n        // \u7B49\u5DEE\u6570\u5217\u306E\u672B\u5C3E\u3092\u8FFD\
    \u52A0\n        int idx = i + diff[v] * (step[v] - 1);\n        gdp[i] = G(idx,\
    \ gdp[i], dp[idx]);\n      }\n      dp[j] = F(j, dp[j], gdp[i]), i += diff[v]\
    \ * step[v], v = up[v];\n    }\n  }\n  return dp;\n}\n#line 7 \"test/1_mytest/palindrome_decomposition_dp.test.cpp\"\
    \n\nvoid test_min_palindrome_decomposition() {\n  FOR(N, 30) {\n    FOR(K, 1,\
    \ 5) {\n      FOR(10) {\n        string S;\n        FOR(N) {\n          char c\
    \ = 'a' + RNG(0, K);\n          S += c;\n        }\n        vv(int, is_pal, N\
    \ + 1, N + 1);\n        FOR_R(L, N + 1) {\n          FOR(R, N + 1) {\n       \
    \     if (R - L <= 1) {\n              is_pal[L][R] = 1;\n              continue;\n\
    \            }\n            is_pal[L][R] = (S[L] == S[R - 1]) && is_pal[L + 1][R\
    \ - 1];\n          }\n        }\n        vc<int> DP(N + 1, infty<int>);\n    \
    \    DP[0] = 0;\n        FOR(R, 1, N + 1) {\n          FOR(L, R) {\n         \
    \   if (is_pal[L][R]) chmin(DP[R], DP[L] + 1);\n          }\n        }\n     \
    \   vc<int> dp_init(N + 1, infty<int>);\n        dp_init[0] = 0;\n        auto\
    \ F = [&](int i, int a, int g) -> int { return min(a, g + 1); };\n        auto\
    \ G = [&](int i, int g, int a) -> int { return min(g, a); };\n\n        vc<int>\
    \ dp = palindrome_decomposition_dp<int, int>(S, dp_init,\n                   \
    \                                        infty<int>, F, G);\n        assert(dp\
    \ == DP);\n      }\n    }\n  }\n}\n\nvoid test_cnt_palindrome_decomposition()\
    \ {\n  FOR(N, 30) {\n    FOR(K, 1, 5) {\n      FOR(10) {\n        string S;\n\
    \        FOR(N) {\n          char c = 'a' + RNG(0, K);\n          S += c;\n  \
    \      }\n        vv(int, is_pal, N + 1, N + 1);\n        FOR_R(L, N + 1) {\n\
    \          FOR(R, N + 1) {\n            if (R - L <= 1) {\n              is_pal[L][R]\
    \ = 1;\n              continue;\n            }\n            is_pal[L][R] = (S[L]\
    \ == S[R - 1]) && is_pal[L + 1][R - 1];\n          }\n        }\n        vc<int>\
    \ DP(N + 1, 0);\n        DP[0] = 1;\n        FOR(R, 1, N + 1) {\n          FOR(L,\
    \ R) {\n            if (is_pal[L][R]) DP[R] += DP[L];\n          }\n        }\n\
    \        vc<int> dp_init(N + 1);\n        dp_init[0] = 1;\n        auto F = [&](int\
    \ i, int a, int g) -> int { return a + g; };\n        auto G = [&](int i, int\
    \ g, int a) -> int { return g + a; };\n\n        vc<int> dp = palindrome_decomposition_dp<int,\
    \ int>(S, dp_init, 0, F, G);\n        assert(dp == DP);\n      }\n    }\n  }\n\
    }\n\nvoid solve() {\n  int a, b;\n  cin >> a >> b;\n  cout << a + b << \"\\n\"\
    ;\n}\n\nsigned main() {\n  test_min_palindrome_decomposition();\n  test_cnt_palindrome_decomposition();\n\
    \  solve();\n  return 0;\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include \"my_template.hpp\"\
    \n#include \"other/io.hpp\"\n\n#include \"random/base.hpp\"\n#include \"string/palindrome_decomposition_dp.hpp\"\
    \n\nvoid test_min_palindrome_decomposition() {\n  FOR(N, 30) {\n    FOR(K, 1,\
    \ 5) {\n      FOR(10) {\n        string S;\n        FOR(N) {\n          char c\
    \ = 'a' + RNG(0, K);\n          S += c;\n        }\n        vv(int, is_pal, N\
    \ + 1, N + 1);\n        FOR_R(L, N + 1) {\n          FOR(R, N + 1) {\n       \
    \     if (R - L <= 1) {\n              is_pal[L][R] = 1;\n              continue;\n\
    \            }\n            is_pal[L][R] = (S[L] == S[R - 1]) && is_pal[L + 1][R\
    \ - 1];\n          }\n        }\n        vc<int> DP(N + 1, infty<int>);\n    \
    \    DP[0] = 0;\n        FOR(R, 1, N + 1) {\n          FOR(L, R) {\n         \
    \   if (is_pal[L][R]) chmin(DP[R], DP[L] + 1);\n          }\n        }\n     \
    \   vc<int> dp_init(N + 1, infty<int>);\n        dp_init[0] = 0;\n        auto\
    \ F = [&](int i, int a, int g) -> int { return min(a, g + 1); };\n        auto\
    \ G = [&](int i, int g, int a) -> int { return min(g, a); };\n\n        vc<int>\
    \ dp = palindrome_decomposition_dp<int, int>(S, dp_init,\n                   \
    \                                        infty<int>, F, G);\n        assert(dp\
    \ == DP);\n      }\n    }\n  }\n}\n\nvoid test_cnt_palindrome_decomposition()\
    \ {\n  FOR(N, 30) {\n    FOR(K, 1, 5) {\n      FOR(10) {\n        string S;\n\
    \        FOR(N) {\n          char c = 'a' + RNG(0, K);\n          S += c;\n  \
    \      }\n        vv(int, is_pal, N + 1, N + 1);\n        FOR_R(L, N + 1) {\n\
    \          FOR(R, N + 1) {\n            if (R - L <= 1) {\n              is_pal[L][R]\
    \ = 1;\n              continue;\n            }\n            is_pal[L][R] = (S[L]\
    \ == S[R - 1]) && is_pal[L + 1][R - 1];\n          }\n        }\n        vc<int>\
    \ DP(N + 1, 0);\n        DP[0] = 1;\n        FOR(R, 1, N + 1) {\n          FOR(L,\
    \ R) {\n            if (is_pal[L][R]) DP[R] += DP[L];\n          }\n        }\n\
    \        vc<int> dp_init(N + 1);\n        dp_init[0] = 1;\n        auto F = [&](int\
    \ i, int a, int g) -> int { return a + g; };\n        auto G = [&](int i, int\
    \ g, int a) -> int { return g + a; };\n\n        vc<int> dp = palindrome_decomposition_dp<int,\
    \ int>(S, dp_init, 0, F, G);\n        assert(dp == DP);\n      }\n    }\n  }\n\
    }\n\nvoid solve() {\n  int a, b;\n  cin >> a >> b;\n  cout << a + b << \"\\n\"\
    ;\n}\n\nsigned main() {\n  test_min_palindrome_decomposition();\n  test_cnt_palindrome_decomposition();\n\
    \  solve();\n  return 0;\n}"
  dependsOn:
  - my_template.hpp
  - other/io.hpp
  - random/base.hpp
  - string/palindrome_decomposition_dp.hpp
  - string/palindromic_tree.hpp
  isVerificationFile: true
  path: test/1_mytest/palindrome_decomposition_dp.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/1_mytest/palindrome_decomposition_dp.test.cpp
layout: document
redirect_from:
- /verify/test/1_mytest/palindrome_decomposition_dp.test.cpp
- /verify/test/1_mytest/palindrome_decomposition_dp.test.cpp.html
title: test/1_mytest/palindrome_decomposition_dp.test.cpp
---
