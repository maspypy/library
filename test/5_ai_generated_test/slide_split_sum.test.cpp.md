---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/removable_queue.hpp
    title: ds/removable_queue.hpp
  - icon: ':heavy_check_mark:'
    path: ds/slide_split_sum.hpp
    title: ds/slide_split_sum.hpp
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
    \ Bob(bool t = 1) { Alice(!t); }\n#line 1 \"ds/slide_split_sum.hpp\"\n// Source:\
    \ https://github.com/maspypy/library/blob/main/ds/slide_split_sum.hpp\n#line 1\
    \ \"ds/removable_queue.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/removable_queue.hpp\n\
    \ntemplate <typename QUE_TYPE>\nstruct Removable_Queue {\n  using QUE = QUE_TYPE;\n\
    \  using T = typename QUE::value_type;\n\n  QUE que, rm_que;\n\n  Removable_Queue()\
    \ {}\n  Removable_Queue(vc<T>& dat) : que(all(dat)) {}\n\n  void push(T x) { que.push(x);\
    \ }\n  int size() { return len(que) - len(rm_que); }\n  bool empty() { return\
    \ size() == 0; }\n\n  T pop() {\n    refresh();\n    return POP(que);\n  }\n \
    \ T top() {\n    refresh();\n    return que.top();\n  }\n\n  void remove(T x)\
    \ { rm_que.push(x); }\n\n  vc<T> get_all() {\n    vc<T> ANS;\n    while (!empty())\
    \ {\n      ANS.eb(pop());\n    }\n    for (auto& x : ANS) push(x);\n    return\
    \ ANS;\n  }\n\n  void rebuild() {\n    vc<T> tmp;\n    while (!empty()) {\n  \
    \    tmp.eb(pop());\n    }\n    que = QUE{all(tmp)};\n    rm_que = QUE{};\n  }\n\
    \n private:\n  void refresh() {\n    while (len(rm_que) && rm_que.top() == que.top())\
    \ {\n      rm_que.pop(), que.pop();\n    }\n  }\n};\n#line 3 \"ds/slide_split_sum.hpp\"\
    \n\n/*\n\u30FB\u591A\u91CD\u96C6\u5408\u3092\u6271\u3046\n\u30FB[0,k) \u756A\u76EE\
    \u3068 [k,N) \u756A\u76EE\u306E sum \u304C\u3068\u308C\u308B\n\u30FBO(k \u306E\
    \u5909\u5316\u91CF\u306E\u7DCF\u548C x log N)\n*/\ntemplate <typename T, typename\
    \ SUM_T = T>\nstruct Slide_Split_Sum {\n  Removable_Queue<pq_max<T>> ql;\n  Removable_Queue<pq_min<T>>\
    \ qr;\n  SUM_T sl, sr;\n  Slide_Split_Sum() : sl(0), sr(0) {}\n\n  inline int\
    \ size() { return len(ql) + len(qr); }\n  void clear() {\n    ql = Removable_Queue<pq_max<T>>();\n\
    \    qr = Removable_Queue<pq_min<T>>();\n    sl = sr = 0;\n  }\n  void insert(T\
    \ x) { (x <= lmax() ? push_l(x) : push_r(x)); }\n  void erase(T x) { (x <= lmax()\
    \ ? erase_l(x) : erase_r(x)); }\n  pair<SUM_T, SUM_T> query(int k) {\n    slide(k);\n\
    \    return {sl, sr};\n  }\n  // \u4E0B\u4F4D k \u500B\n  SUM_T query_l(int k)\
    \ { return query(k).fi; }\n  // \u4E0A\u4F4D k \u500B\n  SUM_T query_r(int k)\
    \ { return query(size() - k).se; }\n  T kth(int k) {\n    slide(k);\n    return\
    \ qr.top();\n  }\n  void slide(int k) {\n    assert(0 <= k && k <= size());\n\
    \    while (len(ql) < k) {\n      push_l(pop_r());\n    }\n    while (len(ql)\
    \ > k) {\n      push_r(pop_l());\n    }\n  }\n  vc<T> get_all() {\n    vc<T> L\
    \ = ql.get_all();\n    vc<T> R = qr.get_all();\n    reverse(all(L));\n    concat(L,\
    \ R);\n    return L;\n  }\n\n private:\n  inline T lmax() { return (ql.empty()\
    \ ? -infty<T> : ql.top()); }\n  inline T rmin() { return (qr.empty() ? infty<T>\
    \ : qr.top()); }\n  inline T pop_l() {\n    T x = ql.pop();\n    sl -= x;\n  \
    \  return x;\n  }\n  inline T pop_r() {\n    T x = qr.pop();\n    sr -= x;\n \
    \   return x;\n  }\n  inline void push_l(T x) { ql.push(x), sl += x; }\n  inline\
    \ void push_r(T x) { qr.push(x), sr += x; }\n  inline void erase_l(T x) { ql.remove(x),\
    \ sl -= x; }\n  inline void erase_r(T x) { qr.remove(x), sr -= x; }\n};\n#line\
    \ 4 \"test/5_ai_generated_test/slide_split_sum.test.cpp\"\n\n/*\n\u5BFE\u8C61\
    : ds/slide_split_sum.hpp \u306E Slide_Split_Sum<ll>\u3002\n\u72EC\u7ACB\u30AA\u30E9\
    \u30AF\u30EB: std::multiset \u3092\u30BD\u30FC\u30C8\u6E08\u307F\u914D\u5217\u306B\
    \u5909\u63DB\u3057\u3001\u4E0B\u4F4D/\u4E0A\u4F4D\u306E\u548C\u3068\u9806\u4F4D\
    \u3092\u76F4\u63A5\u8A08\u7B97\u3059\u308B\u3002\n\u691C\u8A3C: insert / erase\
    \ / query(k) / query_l / query_r / kth / get_all / clear\u3002\n\u524A\u9664\u5BFE\
    \u8C61\u306F\u5FC5\u305A\u591A\u91CD\u96C6\u5408\u306B\u5B58\u5728\u3059\u308B\
    \u3002kth \u306F 0 <= k < size \u306E\u5834\u5408\u306B\u306E\u307F\u547C\u3076\
    \u3002\n\u72D9\u3046\u4E0D\u5177\u5408: \u5883\u754C k=0,size\u3001\u91CD\u8907\
    \u5024\u306E\u9045\u5EF6\u524A\u9664\u3001\u5DE6\u53F3\u30D2\u30FC\u30D7\u306E\
    \u983B\u7E41\u306A\u79FB\u52D5\u3001\n\u540C\u5024\u8DE8\u304E\u3001get_all \u5F8C\
    \u306E\u72B6\u614B\u7834\u640D\u3001clear \u5F8C\u306E\u6B8B\u7559\u3001sl/sr\
    \ \u306E\u96C6\u8A08\u305A\u308C\u3002\n\u4E71\u629E seed=0x5A1DE20261118ULL\u3002\
    \u5024\u57DF [-50,50]\u3001\u8981\u7D20\u6570\u6700\u592780\u3001\u8A0813000\u64CD\
    \u4F5C\u3002\n*/\n\n[[noreturn]] static void fail(int t, int op, const string&\
    \ msg) {\n  cerr << \"slide_split_sum mismatch t=\" << t << \" op=\" << op <<\
    \ \" \" << msg << '\\n';\n  abort();\n}\n\nstatic void check(Slide_Split_Sum<ll>&\
    \ ds, const multiset<ll>& ms,\n                  int trial, int operation, mt19937_64&\
    \ rng, bool exhaustive) {\n  vector<ll> v(ms.begin(), ms.end());\n  const int\
    \ n = int(v.size());\n  if (ds.size() != n) fail(trial, operation, \"size\");\n\
    \  vector<ll> pref(n + 1);\n  for (int i = 0; i < n; ++i) pref[i + 1] = pref[i]\
    \ + v[i];\n  if (ds.get_all() != v || ds.get_all() != v) fail(trial, operation,\
    \ \"get_all\");\n\n  vector<int> ks = {0, n, n / 2};\n  if (n > 0) {\n    ks.push_back(1);\n\
    \    ks.push_back(n - 1);\n  }\n  if (exhaustive) {\n    for (int k = 0; k <=\
    \ n; ++k) ks.push_back(k);\n  } else {\n    for (int rep = 0; rep < 5; ++rep)\
    \ ks.push_back(int(rng() % (n + 1)));\n  }\n  // \u5F80\u5FA9\u3059\u308B k \u306B\
    \u3088\u308A\u3001\u5DE6\u53F3\u5883\u754C\u306E\u79FB\u52D5\u3068\u9045\u5EF6\
    \u524A\u9664\u3092\u307E\u3068\u3081\u3066\u691C\u8A3C\u3059\u308B\u3002\n  for\
    \ (int k : ks) {\n    auto [left, right] = ds.query(k);\n    if (left != pref[k]\
    \ || right != pref[n] - pref[k]) {\n      fail(trial, operation, \"query k=\"\
    \ + to_string(k) +\n          \" got=\" + to_string(left) + \",\" + to_string(right)\
    \ +\n          \" want=\" + to_string(pref[k]) + \",\" + to_string(pref[n] - pref[k]));\n\
    \    }\n    if (ds.sl != left || ds.sr != right) fail(trial, operation, \"sl/sr\"\
    );\n    if (ds.query_l(k) != pref[k]) fail(trial, operation, \"query_l\");\n \
    \   if (ds.query_r(k) != pref[n] - pref[n - k]) fail(trial, operation, \"query_r\"\
    );\n    if (ds.get_all() != v) fail(trial, operation, \"get_all after slide\"\
    );\n  }\n  if (n) {\n    vector<int> indices = {0, n - 1, n / 2, int(rng() % n)};\n\
    \    if (exhaustive) for (int k = 0; k < n; ++k) indices.push_back(k);\n    for\
    \ (int k : indices) {\n      if (ds.kth(k) != v[k]) fail(trial, operation, \"\
    kth k=\" + to_string(k));\n    }\n  }\n}\n\nint main() {\n  mt19937_64 rng(0x5A1DE20261118ULL);\n\
    \  Slide_Split_Sum<ll> ds;\n  multiset<ll> ms;\n  int op = 0;\n  auto ins = [&](ll\
    \ x) { ds.insert(x); ms.insert(x); ++op; };\n  auto del = [&](ll x) {\n    auto\
    \ it = ms.find(x);\n    if (it == ms.end()) fail(0, op, \"invalid test erase\"\
    );\n    ds.erase(x);\n    ms.erase(it);\n    ++op;\n  };\n  check(ds, ms, 0, op,\
    \ rng, true);\n  for (ll x : {0LL, 0LL, 0LL, -50LL, 50LL, -50LL, 50LL, 0LL}) {\n\
    \    ins(x);\n    check(ds, ms, 0, op, rng, true);\n  }\n  del(0); del(-50); del(50);\
    \ del(0);\n  check(ds, ms, 0, op, rng, true);\n  ds.clear(); ms.clear(); ++op;\n\
    \  check(ds, ms, 0, op, rng, true);\n\n  for (int trial = 1; trial <= 13; ++trial)\
    \ {\n    ds.clear(); ms.clear();\n    for (int j = 0; j < 1000; ++j) {\n     \
    \ int action = int(rng() % 100);\n      if ((action < 56 && ms.size() < 80) ||\
    \ ms.empty()) {\n        ll x = (action % 5 == 0 ? 0 : ll(rng() % 101) - 50);\n\
    \        ins(x);\n      } else if (action < 88) {\n        int at = int(rng()\
    \ % ms.size());\n        auto it = ms.begin();\n        advance(it, at);\n   \
    \     del(*it);\n      } else if (action < 91) {\n        ds.clear(); ms.clear();\
    \ ++op;\n      } else {\n        // \u30AF\u30A8\u30EA\u3060\u3051\u306E\u9023\
    \u7D9A\u5B9F\u884C\u3067\u3082\u72B6\u614B\u304C\u5909\u5316\u3057\u306A\u3044\
    \u3053\u3068\u3092\u691C\u8A3C\u3059\u308B\u3002\n        ++op;\n      }\n   \
    \   check(ds, ms, trial, op, rng, (j % 79 == 0 || j < 3));\n    }\n  }\n  cerr\
    \ << \"PASS slide_split_sum \" << op << \" operations\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"other/io.hpp\"\n#include \"ds/slide_split_sum.hpp\"\
    \n\n/*\n\u5BFE\u8C61: ds/slide_split_sum.hpp \u306E Slide_Split_Sum<ll>\u3002\n\
    \u72EC\u7ACB\u30AA\u30E9\u30AF\u30EB: std::multiset \u3092\u30BD\u30FC\u30C8\u6E08\
    \u307F\u914D\u5217\u306B\u5909\u63DB\u3057\u3001\u4E0B\u4F4D/\u4E0A\u4F4D\u306E\
    \u548C\u3068\u9806\u4F4D\u3092\u76F4\u63A5\u8A08\u7B97\u3059\u308B\u3002\n\u691C\
    \u8A3C: insert / erase / query(k) / query_l / query_r / kth / get_all / clear\u3002\
    \n\u524A\u9664\u5BFE\u8C61\u306F\u5FC5\u305A\u591A\u91CD\u96C6\u5408\u306B\u5B58\
    \u5728\u3059\u308B\u3002kth \u306F 0 <= k < size \u306E\u5834\u5408\u306B\u306E\
    \u307F\u547C\u3076\u3002\n\u72D9\u3046\u4E0D\u5177\u5408: \u5883\u754C k=0,size\u3001\
    \u91CD\u8907\u5024\u306E\u9045\u5EF6\u524A\u9664\u3001\u5DE6\u53F3\u30D2\u30FC\
    \u30D7\u306E\u983B\u7E41\u306A\u79FB\u52D5\u3001\n\u540C\u5024\u8DE8\u304E\u3001\
    get_all \u5F8C\u306E\u72B6\u614B\u7834\u640D\u3001clear \u5F8C\u306E\u6B8B\u7559\
    \u3001sl/sr \u306E\u96C6\u8A08\u305A\u308C\u3002\n\u4E71\u629E seed=0x5A1DE20261118ULL\u3002\
    \u5024\u57DF [-50,50]\u3001\u8981\u7D20\u6570\u6700\u592780\u3001\u8A0813000\u64CD\
    \u4F5C\u3002\n*/\n\n[[noreturn]] static void fail(int t, int op, const string&\
    \ msg) {\n  cerr << \"slide_split_sum mismatch t=\" << t << \" op=\" << op <<\
    \ \" \" << msg << '\\n';\n  abort();\n}\n\nstatic void check(Slide_Split_Sum<ll>&\
    \ ds, const multiset<ll>& ms,\n                  int trial, int operation, mt19937_64&\
    \ rng, bool exhaustive) {\n  vector<ll> v(ms.begin(), ms.end());\n  const int\
    \ n = int(v.size());\n  if (ds.size() != n) fail(trial, operation, \"size\");\n\
    \  vector<ll> pref(n + 1);\n  for (int i = 0; i < n; ++i) pref[i + 1] = pref[i]\
    \ + v[i];\n  if (ds.get_all() != v || ds.get_all() != v) fail(trial, operation,\
    \ \"get_all\");\n\n  vector<int> ks = {0, n, n / 2};\n  if (n > 0) {\n    ks.push_back(1);\n\
    \    ks.push_back(n - 1);\n  }\n  if (exhaustive) {\n    for (int k = 0; k <=\
    \ n; ++k) ks.push_back(k);\n  } else {\n    for (int rep = 0; rep < 5; ++rep)\
    \ ks.push_back(int(rng() % (n + 1)));\n  }\n  // \u5F80\u5FA9\u3059\u308B k \u306B\
    \u3088\u308A\u3001\u5DE6\u53F3\u5883\u754C\u306E\u79FB\u52D5\u3068\u9045\u5EF6\
    \u524A\u9664\u3092\u307E\u3068\u3081\u3066\u691C\u8A3C\u3059\u308B\u3002\n  for\
    \ (int k : ks) {\n    auto [left, right] = ds.query(k);\n    if (left != pref[k]\
    \ || right != pref[n] - pref[k]) {\n      fail(trial, operation, \"query k=\"\
    \ + to_string(k) +\n          \" got=\" + to_string(left) + \",\" + to_string(right)\
    \ +\n          \" want=\" + to_string(pref[k]) + \",\" + to_string(pref[n] - pref[k]));\n\
    \    }\n    if (ds.sl != left || ds.sr != right) fail(trial, operation, \"sl/sr\"\
    );\n    if (ds.query_l(k) != pref[k]) fail(trial, operation, \"query_l\");\n \
    \   if (ds.query_r(k) != pref[n] - pref[n - k]) fail(trial, operation, \"query_r\"\
    );\n    if (ds.get_all() != v) fail(trial, operation, \"get_all after slide\"\
    );\n  }\n  if (n) {\n    vector<int> indices = {0, n - 1, n / 2, int(rng() % n)};\n\
    \    if (exhaustive) for (int k = 0; k < n; ++k) indices.push_back(k);\n    for\
    \ (int k : indices) {\n      if (ds.kth(k) != v[k]) fail(trial, operation, \"\
    kth k=\" + to_string(k));\n    }\n  }\n}\n\nint main() {\n  mt19937_64 rng(0x5A1DE20261118ULL);\n\
    \  Slide_Split_Sum<ll> ds;\n  multiset<ll> ms;\n  int op = 0;\n  auto ins = [&](ll\
    \ x) { ds.insert(x); ms.insert(x); ++op; };\n  auto del = [&](ll x) {\n    auto\
    \ it = ms.find(x);\n    if (it == ms.end()) fail(0, op, \"invalid test erase\"\
    );\n    ds.erase(x);\n    ms.erase(it);\n    ++op;\n  };\n  check(ds, ms, 0, op,\
    \ rng, true);\n  for (ll x : {0LL, 0LL, 0LL, -50LL, 50LL, -50LL, 50LL, 0LL}) {\n\
    \    ins(x);\n    check(ds, ms, 0, op, rng, true);\n  }\n  del(0); del(-50); del(50);\
    \ del(0);\n  check(ds, ms, 0, op, rng, true);\n  ds.clear(); ms.clear(); ++op;\n\
    \  check(ds, ms, 0, op, rng, true);\n\n  for (int trial = 1; trial <= 13; ++trial)\
    \ {\n    ds.clear(); ms.clear();\n    for (int j = 0; j < 1000; ++j) {\n     \
    \ int action = int(rng() % 100);\n      if ((action < 56 && ms.size() < 80) ||\
    \ ms.empty()) {\n        ll x = (action % 5 == 0 ? 0 : ll(rng() % 101) - 50);\n\
    \        ins(x);\n      } else if (action < 88) {\n        int at = int(rng()\
    \ % ms.size());\n        auto it = ms.begin();\n        advance(it, at);\n   \
    \     del(*it);\n      } else if (action < 91) {\n        ds.clear(); ms.clear();\
    \ ++op;\n      } else {\n        // \u30AF\u30A8\u30EA\u3060\u3051\u306E\u9023\
    \u7D9A\u5B9F\u884C\u3067\u3082\u72B6\u614B\u304C\u5909\u5316\u3057\u306A\u3044\
    \u3053\u3068\u3092\u691C\u8A3C\u3059\u308B\u3002\n        ++op;\n      }\n   \
    \   check(ds, ms, trial, op, rng, (j % 79 == 0 || j < 3));\n    }\n  }\n  cerr\
    \ << \"PASS slide_split_sum \" << op << \" operations\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - other/io.hpp
  - ds/slide_split_sum.hpp
  - ds/removable_queue.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/slide_split_sum.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/slide_split_sum.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/slide_split_sum.test.cpp
- /verify/test/5_ai_generated_test/slide_split_sum.test.cpp.html
title: test/5_ai_generated_test/slide_split_sum.test.cpp
---
