---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: flow/min_cost_flow.hpp
    title: flow/min_cost_flow.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: other/io.hpp
    title: other/io.hpp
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
    \ Bob(bool t = 1) { Alice(!t); }\n#line 1 \"flow/min_cost_flow.hpp\"\n// Source:\
    \ https://github.com/maspypy/library/blob/main/flow/min_cost_flow.hpp\n\n// atcoder\
    \ library \u306E\u3082\u306E\u3092\u6539\u5909\nnamespace internal {\ntemplate\
    \ <class E>\nstruct csr {\n  vector<int> start;\n  vector<E> elist;\n  explicit\
    \ csr(int n, const vector<pair<int, E>>& edges)\n      : start(n + 1), elist(edges.size())\
    \ {\n    for (auto e : edges) {\n      start[e.first + 1]++;\n    }\n    for (int\
    \ i = 1; i <= n; i++) {\n      start[i] += start[i - 1];\n    }\n    auto counter\
    \ = start;\n    for (auto e : edges) {\n      elist[counter[e.first]++] = e.second;\n\
    \    }\n  }\n};\n\ntemplate <class T>\nstruct simple_queue {\n  vector<T> payload;\n\
    \  int pos = 0;\n  void reserve(int n) { payload.reserve(n); }\n  int size() const\
    \ { return int(payload.size()) - pos; }\n  bool empty() const { return pos ==\
    \ int(payload.size()); }\n  void push(const T& t) { payload.push_back(t); }\n\
    \  T& front() { return payload[pos]; }\n  void clear() {\n    payload.clear();\n\
    \    pos = 0;\n  }\n  void pop() { pos++; }\n};\n\n}  // namespace internal\n\n\
    /*\n\u30FBatcoder library \u3092\u3059\u3053\u3057\u6539\u5909\u3057\u305F\u3082\
    \u306E\n\u30FBDAG = true \u3067\u3042\u308C\u3070\u3001\u8CA0\u8FBA OK \uFF08\
    1 \u56DE\u76EE\u306E\u6700\u77ED\u8DEF\u3092 dp \u3067\u884C\u3046\uFF09\n\u305F\
    \u3060\u3057\u3001\u9802\u70B9\u756A\u53F7\u306F toposort \u3055\u308C\u3066\u3044\
    \u308B\u3053\u3068\u3092\u4EEE\u5B9A\u3057\u3066\u3044\u308B\u3002\n*/\ntemplate\
    \ <class Cap = int, class Cost = ll, bool DAG = false>\nstruct Min_Cost_Flow {\n\
    \ public:\n  Min_Cost_Flow() {}\n  explicit Min_Cost_Flow(int n, int source, int\
    \ sink)\n      : n(n), source(source), sink(sink) {\n    assert(0 <= source &&\
    \ source < n);\n    assert(0 <= sink && sink < n);\n    assert(source != sink);\n\
    \  }\n\n  // frm, to, cap, cost\n  int add(int frm, int to, Cap cap, Cost cost)\
    \ {\n    assert(0 <= frm && frm < n);\n    assert(0 <= to && to < n);\n    assert(0\
    \ <= cap);\n    assert(DAG || 0 <= cost);\n    if (DAG) assert(frm < to);\n  \
    \  int m = int(_edges.size());\n    _edges.push_back({frm, to, cap, 0, cost});\n\
    \    return m;\n  }\n\n  void debug() {\n    print(\"flow graph\");\n    print(\"\
    frm, to, cap, cost\");\n    for (auto&& [frm, to, cap, flow, cost] : _edges) {\n\
    \      print(frm, to, cap, cost);\n    }\n  }\n\n  struct edge {\n    int frm,\
    \ to;\n    Cap cap, flow;\n    Cost cost;\n  };\n\n  edge get_edge(int i) {\n\
    \    int m = int(_edges.size());\n    assert(0 <= i && i < m);\n    return _edges[i];\n\
    \  }\n  vector<edge> edges() { return _edges; }\n\n  // (\u6D41\u91CF, \u8CBB\u7528\
    )\n  pair<Cap, Cost> flow() { return flow(infty<Cap>); }\n  // (\u6D41\u91CF,\
    \ \u8CBB\u7528)\n  pair<Cap, Cost> flow(Cap flow_limit) { return slope(flow_limit).back();\
    \ }\n  vector<pair<Cap, Cost>> slope() { return slope(infty<Cap>); }\n  vector<pair<Cap,\
    \ Cost>> slope(Cap flow_limit) {\n    int m = int(_edges.size());\n    vector<int>\
    \ edge_idx(m);\n\n    auto g = [&]() {\n      vector<int> degree(n), redge_idx(m);\n\
    \      vector<pair<int, _edge>> elist;\n      elist.reserve(2 * m);\n      for\
    \ (int i = 0; i < m; i++) {\n        auto e = _edges[i];\n        edge_idx[i]\
    \ = degree[e.frm]++;\n        redge_idx[i] = degree[e.to]++;\n        elist.push_back({e.frm,\
    \ {e.to, -1, e.cap - e.flow, e.cost}});\n        elist.push_back({e.to, {e.frm,\
    \ -1, e.flow, -e.cost}});\n      }\n      auto _g = internal::csr<_edge>(n, elist);\n\
    \      for (int i = 0; i < m; i++) {\n        auto e = _edges[i];\n        edge_idx[i]\
    \ += _g.start[e.frm];\n        redge_idx[i] += _g.start[e.to];\n        _g.elist[edge_idx[i]].rev\
    \ = redge_idx[i];\n        _g.elist[redge_idx[i]].rev = edge_idx[i];\n      }\n\
    \      return _g;\n    }();\n\n    auto result = slope(g, flow_limit);\n\n   \
    \ for (int i = 0; i < m; i++) {\n      auto e = g.elist[edge_idx[i]];\n      _edges[i].flow\
    \ = _edges[i].cap - e.cap;\n    }\n\n    return result;\n  }\n\n  // O(F(N+M))\
    \ \u304F\u3089\u3044\u4F7F\u3063\u3066\u7D4C\u8DEF\u5FA9\u5143\n  vvc<int> path_decomposition()\
    \ {\n    vvc<int> TO(n);\n    for (auto&& e : edges()) {\n      FOR(e.flow) TO[e.frm].eb(e.to);\n\
    \    }\n    vvc<int> res;\n    vc<int> vis(n);\n\n    while (!TO[source].empty())\
    \ {\n      vc<int> path = {source};\n      vis[source] = 1;\n      while (path.back()\
    \ != sink) {\n        int to = POP(TO[path.back()]);\n        while (vis[to])\
    \ {\n          vis[POP(path)] = 0;\n        }\n        path.eb(to), vis[to] =\
    \ 1;\n      }\n      for (auto&& v : path) vis[v] = 0;\n      res.eb(path);\n\
    \    }\n    return res;\n  }\n\n  vc<Cost> get_potentials() { return potential;\
    \ }\n\n private:\n  int n, source, sink;\n  vector<edge> _edges;\n\n  // inside\
    \ edge\n  struct _edge {\n    int to, rev;\n    Cap cap;\n    Cost cost;\n  };\n\
    \n  vc<Cost> potential;\n\n  vector<pair<Cap, Cost>> slope(internal::csr<_edge>&\
    \ g, Cap flow_limit) {\n    if (DAG) assert(source == 0 && sink == n - 1);\n \
    \   vector<pair<Cost, Cost>> dual_dist(n);\n    vector<int> prev_e(n);\n    vector<bool>\
    \ vis(n);\n    struct Q {\n      Cost key;\n      int to;\n      bool operator<(Q\
    \ r) const { return key > r.key; }\n    };\n    vector<int> que_min;\n    vector<Q>\
    \ que;\n    auto dual_ref = [&]() {\n      for (int i = 0; i < n; i++) {\n   \
    \     dual_dist[i].second = infty<Cost>;\n      }\n      fill(vis.begin(), vis.end(),\
    \ false);\n      que_min.clear();\n      que.clear();\n\n      // que[0..heap_r)\
    \ was heapified\n      size_t heap_r = 0;\n\n      dual_dist[source].second =\
    \ 0;\n      que_min.push_back(source);\n      while (!que_min.empty() || !que.empty())\
    \ {\n        int v;\n        if (!que_min.empty()) {\n          v = que_min.back();\n\
    \          que_min.pop_back();\n        } else {\n          while (heap_r < que.size())\
    \ {\n            heap_r++;\n            push_heap(que.begin(), que.begin() + heap_r);\n\
    \          }\n          v = que.front().to;\n          pop_heap(que.begin(), que.end());\n\
    \          que.pop_back();\n          heap_r--;\n        }\n        if (vis[v])\
    \ continue;\n        vis[v] = true;\n        if (v == sink) break;\n        Cost\
    \ dual_v = dual_dist[v].first, dist_v = dual_dist[v].second;\n        for (int\
    \ i = g.start[v]; i < g.start[v + 1]; i++) {\n          auto e = g.elist[i];\n\
    \          if (!e.cap) continue;\n          Cost cost = e.cost - dual_dist[e.to].first\
    \ + dual_v;\n          if (dual_dist[e.to].second > dist_v + cost) {\n       \
    \     Cost dist_to = dist_v + cost;\n            dual_dist[e.to].second = dist_to;\n\
    \            prev_e[e.to] = e.rev;\n            if (dist_to == dist_v) {\n   \
    \           que_min.push_back(e.to);\n            } else {\n              que.push_back(Q{dist_to,\
    \ e.to});\n            }\n          }\n        }\n      }\n      if (!vis[sink])\
    \ {\n        return false;\n      }\n\n      for (int v = 0; v < n; v++) {\n \
    \       if (!vis[v]) continue;\n        dual_dist[v].first -= dual_dist[sink].second\
    \ - dual_dist[v].second;\n      }\n      return true;\n    };\n\n    auto dual_ref_dag\
    \ = [&]() {\n      FOR(i, n) dual_dist[i].se = infty<Cost>;\n      dual_dist[source].se\
    \ = 0;\n      fill(vis.begin(), vis.end(), false);\n      vis[0] = true;\n\n \
    \     FOR(v, n) {\n        if (!vis[v]) continue;\n        Cost dual_v = dual_dist[v].fi,\
    \ dist_v = dual_dist[v].se;\n        for (int i = g.start[v]; i < g.start[v +\
    \ 1]; i++) {\n          auto e = g.elist[i];\n          if (!e.cap) continue;\n\
    \          Cost cost = e.cost - dual_dist[e.to].fi + dual_v;\n          if (dual_dist[e.to].se\
    \ > dist_v + cost) {\n            vis[e.to] = true;\n            Cost dist_to\
    \ = dist_v + cost;\n            dual_dist[e.to].second = dist_to;\n          \
    \  prev_e[e.to] = e.rev;\n          }\n        }\n      }\n      if (!vis[sink])\
    \ {\n        return false;\n      }\n\n      for (int v = 0; v < n; v++) {\n \
    \       if (!vis[v]) continue;\n        dual_dist[v].fi -= dual_dist[sink].se\
    \ - dual_dist[v].se;\n      }\n      return true;\n    };\n\n    Cap flow = 0;\n\
    \    Cost cost = 0, prev_cost_per_flow = -1;\n    vector<pair<Cap, Cost>> result\
    \ = {{Cap(0), Cost(0)}};\n    while (flow < flow_limit) {\n      if (DAG && flow\
    \ == 0) {\n        if (!dual_ref_dag()) break;\n      } else {\n        if (!dual_ref())\
    \ break;\n      }\n      Cap c = flow_limit - flow;\n      for (int v = sink;\
    \ v != source; v = g.elist[prev_e[v]].to) {\n        c = min(c, g.elist[g.elist[prev_e[v]].rev].cap);\n\
    \      }\n      for (int v = sink; v != source; v = g.elist[prev_e[v]].to) {\n\
    \        auto& e = g.elist[prev_e[v]];\n        e.cap += c;\n        g.elist[e.rev].cap\
    \ -= c;\n      }\n      Cost d = -dual_dist[source].first;\n      flow += c;\n\
    \      cost += c * d;\n      if (len(result) > 1 && prev_cost_per_flow == d) {\n\
    \        result.pop_back();\n      }\n      result.push_back({flow, cost});\n\
    \      prev_cost_per_flow = d;\n    }\n    dual_ref();\n    potential.resize(n);\n\
    \    FOR(v, n) potential[v] = dual_dist[v].fi;\n    return result;\n  }\n};\n\
    #line 4 \"test/5_ai_generated_test/min_cost_flow_nonnegative_enumeration.test.cpp\"\
    \n\n// \u5BFE\u8C61: Min_Cost_Flow<int,ll,false>::flow/slope/edges\u3002\n// \u72EC\
    \u7ACB\u30AA\u30E9\u30AF\u30EB: \u8FBA\u3054\u3068\u306E\u6D41\u91CF0..cap\u3092\
    \u5168\u5217\u6319\u3057\u3001\u4FDD\u5B58\u5247\u3092\u6E80\u305F\u3059\u6D41\
    \u91CFF\u3054\u3068\u306E\n// \u6700\u5C0F\u8CBB\u7528\u3092\u6C42\u3081\u308B\
    \u3002\u8FD4\u5374\u3059\u308B\u5897\u5206\u8CBB\u7528\u306E\u66F2\u7DDA\u3082\
    \u7DDA\u5F62\u88DC\u9593\u3057\u3066\u691C\u67FB\u3059\u308B\u3002\n// \u4ECA\u56DE\
    \u306F DAG=false\u3001\u8FBA\u306E\u8CBB\u7528\u306F\u975E\u8CA0\u306B\u9650\u5B9A\
    \u3002\u8CA0\u8CBB\u7528DAG\u306E slope \u30D0\u30B0\u306F\u5225\u306ERED\u30C6\
    \u30B9\u30C8\u306B\u5206\u96E2\u3002\n// \u56FA\u5B9Aseed 0x5A0710ECULL\u3002\
    n<=5\u3001m<=7\u3001cap<=2\u3001\u8CBB\u7528\u306F0..5\u3002\nnamespace {\nstruct\
    \ E { int u,v,c,price; };\nstruct Brute { vector<long long> best; int maxflow;\
    \ };\nBrute enumerate(int n,const vector<E>& es){\n  vector<int> bal(n);\n  vector<long\
    \ long> ans(32,(1LL<<60));\n  auto dfs=[&](auto&& self,int i,long long cost)->void{\n\
    \    if(i==(int)es.size()){\n      for(int v=1;v<n-1;v++)if(bal[v])return;\n \
    \     if(bal[0]+bal[n-1]||bal[n-1]<0)return;\n      int f=bal[n-1];if(f<(int)ans.size())\
    \ ans[f]=min(ans[f],cost);\n      return;\n    }\n    E e=es[i];\n    for(int\
    \ f=0;f<=e.c;f++){\n      bal[e.u]-=f;bal[e.v]+=f;\n      self(self,i+1,cost+1LL*f*e.price);\n\
    \      bal[e.u]+=f;bal[e.v]-=f;\n    }\n  };\n  dfs(dfs,0,0);\n  int mx=0;for(int\
    \ i=0;i<(int)ans.size();i++)if(ans[i]<(1LL<<50))mx=i;\n  if(ans[0]!=0){cerr<<\"\
    oracle cost(0) unexpected \"<<ans[0]<<'\\n';abort();}\n  for(int f=0;f<=mx;f++)if(ans[f]>=(1LL<<50))abort();\n\
    \  return {ans,mx};\n}\n[[noreturn]]void fail(int n,const vector<E>& es,int lim,const\
    \ string& what){\n  cerr<<\"min cost flow n=\"<<n<<\" limit=\"<<lim<<\" \"<<what<<'\\\
    n';\n  for(E e:es)cerr<<e.u<<' '<<e.v<<' '<<e.c<<' '<<e.price<<'\\n';\n  abort();\n\
    }\ntemplate<bool DAG>void check(int n,const vector<E>& es){\n  auto oracle=enumerate(n,es);\n\
    \  for(int limit=0;limit<=5;limit++){\n    Min_Cost_Flow<int,ll,DAG> mf(n,0,n-1);\n\
    \    for(E e:es)mf.add(e.u,e.v,e.c,e.price);\n    auto [gotflow,gotcost]=mf.flow(limit);\n\
    \    int expflow=min(limit,oracle.maxflow);\n    ll expcost=oracle.best[expflow];\n\
    \    if(gotflow!=expflow||gotcost!=expcost)\n      fail(n,es,limit,\"flow expected=\"\
    +to_string(expflow)+\",\"+to_string(expcost)+\n           \" got=\"+to_string(gotflow)+\"\
    ,\"+to_string(gotcost));\n    auto edges=mf.edges();if(edges.size()!=es.size())fail(n,es,limit,\"\
    size mismatch\");\n    vector<int> bal(n);\n    ll sum=0;\n    for(int i=0;i<(int)es.size();i++){\n\
    \      auto e=edges[i];E x=es[i];\n      if(e.frm!=x.u||e.to!=x.v||e.cap!=x.c||e.cost!=x.price||e.flow<0||e.flow>x.c)\n\
    \        fail(n,es,limit,\"invalid individual flow\");\n      bal[e.frm]-=e.flow;bal[e.to]+=e.flow;\n\
    \      sum+=1LL*e.flow*e.cost;\n    }\n    if(bal[0]!=-gotflow||bal[n-1]!=gotflow||sum!=gotcost)\n\
    \      fail(n,es,limit,\"returned edge flow conservation/cost\");\n    for(int\
    \ v=1;v+1<n;v++)if(bal[v])fail(n,es,limit,\"intermediate flow conservation\");\n\
    \  }\n  Min_Cost_Flow<int,ll,DAG> mf(n,0,n-1);\n  for(E e:es)mf.add(e.u,e.v,e.c,e.price);\n\
    \  auto slope=mf.slope(5);\n  if(slope.empty()||slope.front()!=pair<int,ll>(0,0)||slope.back().first!=min(5,oracle.maxflow))\n\
    \    fail(n,es,5,\"slope endpoints\");\n  for(int i=1;i<(int)slope.size();i++){\n\
    \    auto [fa,ca]=slope[i-1];auto [fb,cb]=slope[i];\n    if(fa>=fb||ca!=oracle.best[fa]||cb!=oracle.best[fb])fail(n,es,5,\"\
    slope breakpoints\");\n    if((cb-ca)%(fb-fa)!=0)fail(n,es,5,\"nonintegral marginal\
    \ cost\");\n    ll delta=(cb-ca)/(fb-fa);\n    for(int f=fa;f<=fb;f++)if(oracle.best[f]!=ca+(f-fa)*delta)\n\
    \      fail(n,es,5,\"slope interpolation at f=\"+to_string(f));\n  }\n}\n}\nint\
    \ main(){\n  check<false>(2,{});\n  check<false>(2,{{0,1,2,0},{0,1,2,4}});\n \
    \ check<false>(3,{{0,1,2,3},{1,2,2,4},{0,2,1,5}});\n  mt19937_64 rng(0x5A0710ECULL);\n\
    \  int total=3;\n  for(int n=2;n<=5;n++) for(int rep=0;rep<450;rep++){\n    int\
    \ m=rng()%8;\n    vector<E> general;\n    for(int i=0;i<m;i++){\n      int u=rng()%n,v=rng()%(n-1);if(v>=u)v++;\n\
    \      general.push_back({u,v,int(rng()%3),int(rng()%6)});\n    }\n    check<false>(n,general);\n\
    \    total++;\n  }\n  cout<<\"PASS min_cost_flow_nonnegative_enumeration cases=\"\
    <<total<<'\\n';\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"other/io.hpp\"\n#include \"flow/min_cost_flow.hpp\"\
    \n\n// \u5BFE\u8C61: Min_Cost_Flow<int,ll,false>::flow/slope/edges\u3002\n// \u72EC\
    \u7ACB\u30AA\u30E9\u30AF\u30EB: \u8FBA\u3054\u3068\u306E\u6D41\u91CF0..cap\u3092\
    \u5168\u5217\u6319\u3057\u3001\u4FDD\u5B58\u5247\u3092\u6E80\u305F\u3059\u6D41\
    \u91CFF\u3054\u3068\u306E\n// \u6700\u5C0F\u8CBB\u7528\u3092\u6C42\u3081\u308B\
    \u3002\u8FD4\u5374\u3059\u308B\u5897\u5206\u8CBB\u7528\u306E\u66F2\u7DDA\u3082\
    \u7DDA\u5F62\u88DC\u9593\u3057\u3066\u691C\u67FB\u3059\u308B\u3002\n// \u4ECA\u56DE\
    \u306F DAG=false\u3001\u8FBA\u306E\u8CBB\u7528\u306F\u975E\u8CA0\u306B\u9650\u5B9A\
    \u3002\u8CA0\u8CBB\u7528DAG\u306E slope \u30D0\u30B0\u306F\u5225\u306ERED\u30C6\
    \u30B9\u30C8\u306B\u5206\u96E2\u3002\n// \u56FA\u5B9Aseed 0x5A0710ECULL\u3002\
    n<=5\u3001m<=7\u3001cap<=2\u3001\u8CBB\u7528\u306F0..5\u3002\nnamespace {\nstruct\
    \ E { int u,v,c,price; };\nstruct Brute { vector<long long> best; int maxflow;\
    \ };\nBrute enumerate(int n,const vector<E>& es){\n  vector<int> bal(n);\n  vector<long\
    \ long> ans(32,(1LL<<60));\n  auto dfs=[&](auto&& self,int i,long long cost)->void{\n\
    \    if(i==(int)es.size()){\n      for(int v=1;v<n-1;v++)if(bal[v])return;\n \
    \     if(bal[0]+bal[n-1]||bal[n-1]<0)return;\n      int f=bal[n-1];if(f<(int)ans.size())\
    \ ans[f]=min(ans[f],cost);\n      return;\n    }\n    E e=es[i];\n    for(int\
    \ f=0;f<=e.c;f++){\n      bal[e.u]-=f;bal[e.v]+=f;\n      self(self,i+1,cost+1LL*f*e.price);\n\
    \      bal[e.u]+=f;bal[e.v]-=f;\n    }\n  };\n  dfs(dfs,0,0);\n  int mx=0;for(int\
    \ i=0;i<(int)ans.size();i++)if(ans[i]<(1LL<<50))mx=i;\n  if(ans[0]!=0){cerr<<\"\
    oracle cost(0) unexpected \"<<ans[0]<<'\\n';abort();}\n  for(int f=0;f<=mx;f++)if(ans[f]>=(1LL<<50))abort();\n\
    \  return {ans,mx};\n}\n[[noreturn]]void fail(int n,const vector<E>& es,int lim,const\
    \ string& what){\n  cerr<<\"min cost flow n=\"<<n<<\" limit=\"<<lim<<\" \"<<what<<'\\\
    n';\n  for(E e:es)cerr<<e.u<<' '<<e.v<<' '<<e.c<<' '<<e.price<<'\\n';\n  abort();\n\
    }\ntemplate<bool DAG>void check(int n,const vector<E>& es){\n  auto oracle=enumerate(n,es);\n\
    \  for(int limit=0;limit<=5;limit++){\n    Min_Cost_Flow<int,ll,DAG> mf(n,0,n-1);\n\
    \    for(E e:es)mf.add(e.u,e.v,e.c,e.price);\n    auto [gotflow,gotcost]=mf.flow(limit);\n\
    \    int expflow=min(limit,oracle.maxflow);\n    ll expcost=oracle.best[expflow];\n\
    \    if(gotflow!=expflow||gotcost!=expcost)\n      fail(n,es,limit,\"flow expected=\"\
    +to_string(expflow)+\",\"+to_string(expcost)+\n           \" got=\"+to_string(gotflow)+\"\
    ,\"+to_string(gotcost));\n    auto edges=mf.edges();if(edges.size()!=es.size())fail(n,es,limit,\"\
    size mismatch\");\n    vector<int> bal(n);\n    ll sum=0;\n    for(int i=0;i<(int)es.size();i++){\n\
    \      auto e=edges[i];E x=es[i];\n      if(e.frm!=x.u||e.to!=x.v||e.cap!=x.c||e.cost!=x.price||e.flow<0||e.flow>x.c)\n\
    \        fail(n,es,limit,\"invalid individual flow\");\n      bal[e.frm]-=e.flow;bal[e.to]+=e.flow;\n\
    \      sum+=1LL*e.flow*e.cost;\n    }\n    if(bal[0]!=-gotflow||bal[n-1]!=gotflow||sum!=gotcost)\n\
    \      fail(n,es,limit,\"returned edge flow conservation/cost\");\n    for(int\
    \ v=1;v+1<n;v++)if(bal[v])fail(n,es,limit,\"intermediate flow conservation\");\n\
    \  }\n  Min_Cost_Flow<int,ll,DAG> mf(n,0,n-1);\n  for(E e:es)mf.add(e.u,e.v,e.c,e.price);\n\
    \  auto slope=mf.slope(5);\n  if(slope.empty()||slope.front()!=pair<int,ll>(0,0)||slope.back().first!=min(5,oracle.maxflow))\n\
    \    fail(n,es,5,\"slope endpoints\");\n  for(int i=1;i<(int)slope.size();i++){\n\
    \    auto [fa,ca]=slope[i-1];auto [fb,cb]=slope[i];\n    if(fa>=fb||ca!=oracle.best[fa]||cb!=oracle.best[fb])fail(n,es,5,\"\
    slope breakpoints\");\n    if((cb-ca)%(fb-fa)!=0)fail(n,es,5,\"nonintegral marginal\
    \ cost\");\n    ll delta=(cb-ca)/(fb-fa);\n    for(int f=fa;f<=fb;f++)if(oracle.best[f]!=ca+(f-fa)*delta)\n\
    \      fail(n,es,5,\"slope interpolation at f=\"+to_string(f));\n  }\n}\n}\nint\
    \ main(){\n  check<false>(2,{});\n  check<false>(2,{{0,1,2,0},{0,1,2,4}});\n \
    \ check<false>(3,{{0,1,2,3},{1,2,2,4},{0,2,1,5}});\n  mt19937_64 rng(0x5A0710ECULL);\n\
    \  int total=3;\n  for(int n=2;n<=5;n++) for(int rep=0;rep<450;rep++){\n    int\
    \ m=rng()%8;\n    vector<E> general;\n    for(int i=0;i<m;i++){\n      int u=rng()%n,v=rng()%(n-1);if(v>=u)v++;\n\
    \      general.push_back({u,v,int(rng()%3),int(rng()%6)});\n    }\n    check<false>(n,general);\n\
    \    total++;\n  }\n  cout<<\"PASS min_cost_flow_nonnegative_enumeration cases=\"\
    <<total<<'\\n';\n}\n"
  dependsOn:
  - my_template.hpp
  - other/io.hpp
  - flow/min_cost_flow.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/min_cost_flow_nonnegative_enumeration.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/min_cost_flow_nonnegative_enumeration.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/min_cost_flow_nonnegative_enumeration.test.cpp
- /verify/test/5_ai_generated_test/min_cost_flow_nonnegative_enumeration.test.cpp.html
title: test/5_ai_generated_test/min_cost_flow_nonnegative_enumeration.test.cpp
---
