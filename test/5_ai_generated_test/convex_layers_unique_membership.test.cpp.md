---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: geo/base.hpp
    title: geo/base.hpp
  - icon: ':heavy_check_mark:'
    path: geo/convex_layers.hpp
    title: geo/convex_layers.hpp
  - icon: ':heavy_check_mark:'
    path: geo/dynamic_upper_hull.hpp
    title: geo/dynamic_upper_hull.hpp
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
    \ Bob(bool t = 1) { Alice(!t); }\n#line 1 \"geo/convex_layers.hpp\"\n// Source:\
    \ https://github.com/maspypy/library/blob/main/geo/convex_layers.hpp\n#line 1\
    \ \"geo/dynamic_upper_hull.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/dynamic_upper_hull.hpp\n\
    #line 1 \"geo/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/base.hpp\n\
    template <typename T>\nstruct Point {\n  T x, y;\n\n  Point() : x(0), y(0) {}\n\
    \n  template <typename A, typename B>\n  Point(A x, B y) : x(x), y(y) {}\n\n \
    \ template <typename A, typename B>\n  Point(pair<A, B> p) : x(p.fi), y(p.se)\
    \ {}\n\n  template <typename U>\n  Point(Point<U> p) : x(p.x), y(p.y) {\n    static_assert(!is_integral_v<T>\
    \ || is_integral_v<U>);\n  }\n\n  Point operator+=(const Point p) {\n    x +=\
    \ p.x, y += p.y;\n    return *this;\n  }\n  Point operator-=(const Point p) {\n\
    \    x -= p.x, y -= p.y;\n    return *this;\n  }\n  Point operator+(Point p) const\
    \ { return {x + p.x, y + p.y}; }\n  Point operator-(Point p) const { return {x\
    \ - p.x, y - p.y}; }\n  bool operator==(Point p) const { return x == p.x && y\
    \ == p.y; }\n  bool operator!=(Point p) const { return x != p.x || y != p.y; }\n\
    \  Point operator-() const { return {-x, -y}; }\n  Point operator*(T t) const\
    \ { return {x * t, y * t}; }\n  Point operator/(T t) const { return {x / t, y\
    \ / t}; }\n\n  bool operator<(Point p) const {\n    if (x != p.x) return x < p.x;\n\
    \    return y < p.y;\n  }\n  T dot(const Point& other) const { return x * other.x\
    \ + y * other.y; }\n  T det(const Point& other) const { return x * other.y - y\
    \ * other.x; }\n\n  double norm() { return sqrtl(x * x + y * y); }\n  double angle()\
    \ { return atan2(y, x); }\n\n  Point rotate(double theta) {\n    static_assert(!is_integral<T>::value);\n\
    \    double c = cos(theta), s = sin(theta);\n    return Point{c * x - s * y, s\
    \ * x + c * y};\n  }\n  Point rot90(bool ccw) { return (ccw ? Point{-y, x} : Point{y,\
    \ -x}); }\n};\n\n#ifdef FASTIO\ntemplate <typename T>\nvoid rd(Point<T>& p) {\n\
    \  fastio::rd(p.x), fastio::rd(p.y);\n}\ntemplate <typename T>\nvoid wt(Point<T>&\
    \ p) {\n  fastio::wt(p.x);\n  fastio::wt(' ');\n  fastio::wt(p.y);\n}\n#endif\n\
    \n// A -> B -> C \u3068\u9032\u3080\u3068\u304D\u306B\u3001\u5DE6\u306B\u66F2\u304C\
    \u308B\u306A\u3089\u3070 +1\u3001\u53F3\u306B\u66F2\u304C\u308B\u306A\u3089\u3070\
    \ -1\ntemplate <typename T>\nint ccw(Point<T> A, Point<T> B, Point<T> C) {\n \
    \ T x = (B - A).det(C - A);\n  if (x > 0) return 1;\n  if (x < 0) return -1;\n\
    \  return 0;\n}\n\ntemplate <typename REAL, typename T, typename U>\nREAL distance(Point<T>\
    \ A, Point<U> B) {\n  REAL dx = REAL(A.x) - REAL(B.x);\n  REAL dy = REAL(A.y)\
    \ - REAL(B.y);\n  return sqrt(dx * dx + dy * dy);\n}\n\n// ax+by+c\ntemplate <typename\
    \ T>\nstruct Line {\n  T a, b, c;\n\n  Line(T a, T b, T c) : a(a), b(b), c(c)\
    \ { assert(a != 0 || b != 0); }\n  Line(Point<T> A, Point<T> B) {\n    a = A.y\
    \ - B.y, b = B.x - A.x, c = A.x * B.y - A.y * B.x;\n    assert(a != 0 || b !=\
    \ 0);\n  }\n  Line(T x1, T y1, T x2, T y2) : Line(Point<T>(x1, y1), Point<T>(x2,\
    \ y2)) {}\n\n  template <typename U>\n  auto eval(Point<U> P) const {\n    return\
    \ eval(P.x, P.y);\n  }\n\n  template <typename U>\n  auto eval(U x, U y) const\
    \ {\n    return a * x + b * y + c;\n  }\n\n  // \u540C\u3058\u76F4\u7DDA\u304C\
    \u540C\u3058 a,b,c \u3067\u8868\u73FE\u3055\u308C\u308B\u3088\u3046\u306B\u3059\
    \u308B\n  void normalize() {\n    static_assert(is_same_v<T, int> || is_same_v<T,\
    \ long long>);\n    T g = gcd(gcd(abs(a), abs(b)), abs(c));\n    a /= g, b /=\
    \ g, c /= g;\n    if (b < 0) {\n      a = -a, b = -b, c = -c;\n    }\n    if (b\
    \ == 0 && a < 0) {\n      a = -a, b = -b, c = -c;\n    }\n  }\n\n  bool is_parallel(Line\
    \ other) { return a * other.b - b * other.a == 0; }\n  bool is_orthogonal(Line\
    \ other) { return a * other.a + b * other.b == 0; }\n  bool is_same(Line other)\
    \ {\n    if (a * other.b != b * other.a) return 0;\n    if (a * other.c != c *\
    \ other.a) return 0;\n    if (b * other.c != c * other.b) return 0;\n    return\
    \ 1;\n  }\n};\n\ntemplate <typename T>\nstruct Segment {\n  Point<T> A, B;\n\n\
    \  Segment(Point<T> A, Point<T> B) : A(A), B(B) { assert(A != B); }\n  Segment(T\
    \ x1, T y1, T x2, T y2)\n      : Segment(Point<T>(x1, y1), Point<T>(x2, y2)) {}\n\
    \n  bool contain(Point<T> C) {\n    T det = (C - A).det(B - A);\n    if (det !=\
    \ 0) return 0;\n    return (C - A).dot(B - A) >= 0 && (C - B).dot(A - B) >= 0;\n\
    \  }\n\n  Line<T> to_line() { return Line(A, B); }\n};\n\ntemplate <typename REAL>\n\
    struct Circle {\n  Point<REAL> O;\n  REAL r;\n  Circle() {}\n  Circle(Point<REAL>\
    \ O, REAL r) : O(O), r(r) {}\n  Circle(REAL x, REAL y, REAL r) : O(x, y), r(r)\
    \ {}\n  template <typename T>\n  bool contain(Point<T> p) {\n    REAL dx = p.x\
    \ - O.x, dy = p.y - O.y;\n    return dx * dx + dy * dy <= r * r;\n  }\n};\n#line\
    \ 3 \"geo/dynamic_upper_hull.hpp\"\n\n/*\nhttps://codeforces.com/blog/entry/75929\n\
    \u52D5\u7684\u51F8\u5305\u3002\nx \u5EA7\u6A19\u3067\u30BD\u30FC\u30C8\u3057\u3066\
    \u5B8C\u5168\u4E8C\u5206\u6728\u306E\u30BB\u30B0\u6728\u306E\u5F62\u306B\u3057\
    \u3066\u304A\u304F\u3002\n\u30BB\u30B0\u6728\u306E\u30DE\u30FC\u30B8\u90E8\u5206\
    \uFF08\u6B21\u306E bridge \u3092\u6C42\u3081\u308B\uFF09\u3067\u4E8C\u5206\u63A2\
    \u7D22\u3059\u308B\u3002\nbridge \u540C\u58EB\u306E 4 \u70B9\u3067\u306E\u4E0A\
    \u5074\u51F8\u5305\u3092\u898B\u308C\u3070\u3001\u6B21\u306B\u63A2\u7D22\u3059\
    \u308B\u3079\u304D\u533A\u9593\u5BFE\u304C\u5206\u304B\u308B\u3002\n\n\u69CB\u7BC9\
    \ O(NlogN)\u3001\u66F4\u65B0 O(Nlog^2N)\n\u5EA7\u6A19 10^9 \u4EE5\u4E0B\u306E\u6574\
    \u6570\u3092\u4EEE\u5B9A\n*/\ntemplate <typename Point>\nstruct Dynamic_Upper_Hull\
    \ {\n  struct node {\n    int l, r;    // \u7BC4\u56F2 (-1 if no vertex)\n   \
    \ int bl, br;  // bridge idx\n  };\n  int N, sz;\n  vc<Point> P;\n  vc<node> seg;\n\
    \  // \u53D7\u3051\u53D6\u3063\u305F\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\u3068\
    \u306E\u5BFE\u5FDC\n  vc<int> to_original_idx, to_seg_idx;\n\n  Dynamic_Upper_Hull(vc<Point>\
    \ P) : Dynamic_Upper_Hull(P, 0) {}\n  Dynamic_Upper_Hull(vc<Point> P, bool b)\n\
    \      : Dynamic_Upper_Hull(P, vc<bool>(len(P), b)) {}\n\n  Dynamic_Upper_Hull(vc<Point>\
    \ _P, vc<bool> isin) : N(len(_P)), P(_P) {\n    to_original_idx = argsort(P);\n\
    \    sort(all(P));\n    sz = 1;\n    while (sz < N) sz *= 2;\n    to_seg_idx.resize(N);\n\
    \    seg.assign(sz + sz, {-1, -1, -1, -1});\n    for (int i = 0; i < N; ++i) to_seg_idx[to_original_idx[i]]\
    \ = i;\n    for (int i = 0; i < N; ++i)\n      if (isin[to_original_idx[i]]) {\n\
    \        seg[sz + i] = {i, i + 1, i, i};\n      }\n    FOR3_R(i, 1, sz) update(i);\n\
    \  }\n\n  void insert(int i) {\n    i = to_seg_idx[i];\n    seg[sz + i] = {i,\
    \ i + 1, i, i};\n    i = (sz + i) / 2;\n    while (i) {\n      update(i);\n  \
    \    i /= 2;\n    }\n  }\n  void add(int i) { insert(i); }\n\n  void erase(int\
    \ i) {\n    i = to_seg_idx[i];\n    seg[sz + i] = {-1, -1, -1, -1};\n    i = (sz\
    \ + i) / 2;\n    while (i) {\n      update(i);\n      i /= 2;\n    }\n  }\n  void\
    \ remove(int i) { erase(i); }\n\n  inline bool exist(int i) { return seg[i].r\
    \ != -1; }\n\n  void update(int i) {\n    if (!exist(2 * i + 0) && !exist(2 *\
    \ i + 1)) {\n      seg[i].r = -1;\n      return;\n    }\n    if (!exist(2 * i\
    \ + 0)) {\n      seg[i] = seg[2 * i + 1];\n      return;\n    }\n    if (!exist(2\
    \ * i + 1)) {\n      seg[i] = seg[2 * i + 0];\n      return;\n    }\n    int p\
    \ = 2 * i, q = 2 * i + 1;\n    ll X = P[seg[q].l].x;\n    while (p < sz || q <\
    \ sz) {\n      if (p < sz && !exist(2 * p + 0)) {\n        p = 2 * p + 1;\n  \
    \      continue;\n      }\n      if (p < sz && !exist(2 * p + 1)) {\n        p\
    \ = 2 * p + 0;\n        continue;\n      }\n      if (q < sz && !exist(2 * q +\
    \ 0)) {\n        q = 2 * q + 1;\n        continue;\n      }\n      if (q < sz\
    \ && !exist(2 * q + 1)) {\n        q = 2 * q + 0;\n        continue;\n      }\n\
    \      int a = seg[p].bl, b = seg[p].br, c = seg[q].bl, d = seg[q].br;\n     \
    \ if (a != b && (P[b] - P[a]).det(P[c] - P[a]) > 0) p = p * 2 + 0;\n      elif\
    \ (c != d && (P[c] - P[b]).det(P[d] - P[b]) > 0) q = 2 * q + 1;\n      elif (a\
    \ == b) q = 2 * q + 0;\n      elif (c == d) p = 2 * p + 1;\n      else {\n   \
    \     i128 c1 = (P[b] - P[a]).det(P[c] - P[a]);\n        i128 c2 = (P[a] - P[b]).det(P[d]\
    \ - P[b]);\n        if (c1 + c2 == 0 || c1 * P[d].x + c2 * P[c].x < X * (c1 +\
    \ c2)) {\n          p = 2 * p + 1;\n        } else {\n          q = 2 * q + 0;\n\
    \        }\n      }\n    }\n    seg[i].l = seg[2 * i].l, seg[i].r = seg[2 * i\
    \ + 1].r;\n    seg[i].bl = seg[p].l, seg[i].br = seg[q].l;\n  }\n\n  vc<int> get()\
    \ {\n    // output sensitive complexity\n    vc<int> res;\n    auto dfs = [&](auto\
    \ self, int k, int l, int r) -> void {\n      if (!exist(k) || l >= r) return;\n\
    \      if (k >= sz) {\n        res.eb(seg[k].l);\n        return;\n      }\n \
    \     if (!exist(2 * k + 0)) return self(self, 2 * k + 1, l, r);\n      if (!exist(2\
    \ * k + 1)) return self(self, 2 * k + 0, l, r);\n      if (r <= seg[k].bl) return\
    \ self(self, 2 * k + 0, l, r);\n      if (seg[k].br <= l) return self(self, 2\
    \ * k + 1, l, r);\n      self(self, 2 * k + 0, l, seg[k].bl + 1);\n      self(self,\
    \ 2 * k + 1, seg[k].br, r);\n    };\n    dfs(dfs, 1, 0, N);\n    for (auto&& i\
    \ : res) i = to_original_idx[i];\n    return res;\n  }\n\n  void debug() {\n \
    \   print(\"points\");\n    FOR(i, len(P)) print(i, P[i].x, P[i].y);\n    print(\"\
    seg\");\n    FOR(i, len(seg)) print(i, seg[i].l, seg[i].r, seg[i].bl, seg[i].br);\n\
    \    print(\"get\");\n    print(get());\n  }\n};\n#line 3 \"geo/convex_layers.hpp\"\
    \n\n// https://codeforces.com/contest/1599/problem/D\n// \u51FA\u529B\u306F\u53CD\
    \u6642\u8A08\u56DE\u308A\u3067\u3042\u308B\nvvc<int> convex_layers(vc<Point<ll>>\
    \ points) {\n  int N = len(points);\n  Dynamic_Upper_Hull<Point<ll>> DUH(points,\
    \ 1);\n  FOR(i, N) points[i] = -points[i];\n  Dynamic_Upper_Hull<Point<ll>> DLH(points,\
    \ 1);\n  vvc<int> ANS;\n  int done = 0;\n  int k = 0;\n  while (done < N) {\n\
    \    ++k;\n    auto A = DLH.get();\n    auto B = DUH.get();\n    if (len(A) >=\
    \ 2) {\n      if (len(A) == len(B) && equal(A.begin(), A.end(), B.rbegin())) {\n\
    \        A = std::move(B);\n      } else {\n        POP(A), POP(B);\n        A.insert(A.end(),\
    \ all(B));\n        reverse(all(A));\n      }\n    }\n    ANS.eb(A);\n    for\
    \ (auto&& i : A) {\n      ++done;\n      DUH.erase(i);\n      DLH.erase(i);\n\
    \    }\n  }\n  return ANS;\n}\n#line 4 \"test/5_ai_generated_test/convex_layers_unique_membership.test.cpp\"\
    \n\n// LIB-0314: \u5171\u7DDA\u306A\u70B9\u3092\u542B\u3080\u51F8\u5C64\u3067\u3082\
    \u3001\u5404\u70B9ID\u306F\u5168\u51FA\u529B\u4E2D\u3061\u3087\u3046\u30691\u56DE\
    \u3002\n// \u65E2\u5B58\u306E\u30B8\u30E3\u30C3\u30B8\u7528\u5909\u63DB\u306F\u540C\
    \u4E00\u5C64\u5185\u306E\u91CD\u8907ID\u3092\u4E0A\u66F8\u304D\u3059\u308B\u306E\
    \u3067\u691C\u51FA\u3067\u304D\u306A\u3044\u3002\n// \u70B9\u5BFE\u304C\u5B9A\u3081\
    \u308B\u76F4\u7DDA\u3092\u5168\u63A2\u7D22\u3057\u3001\u5168\u3066\u306E\u6B8B\
    \u5B58\u70B9\u304C\u7247\u5074\u306B\u3042\u308B\u76F4\u7DDA\u306E\u7AEF\u70B9\
    \u3092\u9664\u53BB\u3002\n// \u9806\u5E8F\u3067\u306F\u306A\u304F\u5404\u5C64\u306E\
    \u30E1\u30F3\u30D0\u30FC\uFF08\u591A\u91CD\u5EA6\u8FBC\u307F\uFF09\u3092\u7167\
    \u5408\u3059\u308B\u3002\nnamespace {\nusing P = Point<ll>;\nvvc<int> oracle(const\
    \ vc<P>& p) {\n  vc<int> live(p.size());\n  iota(live.begin(),live.end(),0);\n\
    \  vvc<int> result;\n  while (!live.empty()) {\n    vc<int> boundary(p.size(),0);\n\
    \    if (live.size() == 1) boundary[live.front()] = 1;\n    for (int i : live)\
    \ for (int j : live) if (i < j) {\n      bool pos = false, neg = false;\n    \
    \  for (int k : live) {\n        ll cross = (p[j].x-p[i].x)*(p[k].y-p[i].y)\n\
    \                 - (p[j].y-p[i].y)*(p[k].x-p[i].x);\n        pos |= cross > 0;\n\
    \        neg |= cross < 0;\n      }\n      if (!pos || !neg) boundary[i] = boundary[j]\
    \ = 1;\n    }\n    vc<int> layer,next;\n    for (int i : live) (boundary[i] ?\
    \ layer : next).push_back(i);\n    assert(!layer.empty());\n    result.push_back(layer);\n\
    \    live.swap(next);\n  }\n  return result;\n}\n\nint failures = 0, inputs =\
    \ 0;\nvoid check(const vc<P>& points, int fixture) {\n  ++inputs;\n  auto want\
    \ = oracle(points), got = convex_layers(points);\n  for (auto& layer : got) sort(layer.begin(),layer.end());\n\
    \  if (want == got) return;\n  ++failures;\n  if (failures > 4) return;\n  cerr\
    \ << \"fixture \" << fixture << \" points:\";\n  for (auto p : points) cerr <<\
    \ \" (\" << p.x << ',' << p.y << ')';\n  cerr << '\\n';\n  auto print = [&](const\
    \ char* label, const vvc<int>& a) {\n    cerr << label;\n    for (const auto&\
    \ layer : a) {\n      cerr << \" [\";\n      for (int v : layer) cerr << ' ' <<\
    \ v;\n      cerr << \" ]\";\n    }\n    cerr << '\\n';\n  };\n  print(\"expected:\"\
    ,want);\n  print(\"actual:  \",got);\n}\n}  // namespace\n\nint main() {\n  check({P(0,0),P(1,0),P(2,0)},\
    \ -1);\n  check({P(0,0),P(0,4),P(4,0),P(4,4),P(1,2),P(2,2),P(3,2)}, -2);\n  for\
    \ (int mask = 1; mask < (1<<9); ++mask) {\n    vc<P> points;\n    for (int k =\
    \ 0; k < 9; ++k) if ((mask>>k)&1) points.emplace_back(k/3,k%3);\n    check(points,mask);\n\
    \  }\n  cerr << \"convex_layers: \" << failures << '/' << inputs << \" mismatches\\\
    n\";\n  return failures != 0;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"other/io.hpp\"\n#include \"geo/convex_layers.hpp\"\
    \n\n// LIB-0314: \u5171\u7DDA\u306A\u70B9\u3092\u542B\u3080\u51F8\u5C64\u3067\u3082\
    \u3001\u5404\u70B9ID\u306F\u5168\u51FA\u529B\u4E2D\u3061\u3087\u3046\u30691\u56DE\
    \u3002\n// \u65E2\u5B58\u306E\u30B8\u30E3\u30C3\u30B8\u7528\u5909\u63DB\u306F\u540C\
    \u4E00\u5C64\u5185\u306E\u91CD\u8907ID\u3092\u4E0A\u66F8\u304D\u3059\u308B\u306E\
    \u3067\u691C\u51FA\u3067\u304D\u306A\u3044\u3002\n// \u70B9\u5BFE\u304C\u5B9A\u3081\
    \u308B\u76F4\u7DDA\u3092\u5168\u63A2\u7D22\u3057\u3001\u5168\u3066\u306E\u6B8B\
    \u5B58\u70B9\u304C\u7247\u5074\u306B\u3042\u308B\u76F4\u7DDA\u306E\u7AEF\u70B9\
    \u3092\u9664\u53BB\u3002\n// \u9806\u5E8F\u3067\u306F\u306A\u304F\u5404\u5C64\u306E\
    \u30E1\u30F3\u30D0\u30FC\uFF08\u591A\u91CD\u5EA6\u8FBC\u307F\uFF09\u3092\u7167\
    \u5408\u3059\u308B\u3002\nnamespace {\nusing P = Point<ll>;\nvvc<int> oracle(const\
    \ vc<P>& p) {\n  vc<int> live(p.size());\n  iota(live.begin(),live.end(),0);\n\
    \  vvc<int> result;\n  while (!live.empty()) {\n    vc<int> boundary(p.size(),0);\n\
    \    if (live.size() == 1) boundary[live.front()] = 1;\n    for (int i : live)\
    \ for (int j : live) if (i < j) {\n      bool pos = false, neg = false;\n    \
    \  for (int k : live) {\n        ll cross = (p[j].x-p[i].x)*(p[k].y-p[i].y)\n\
    \                 - (p[j].y-p[i].y)*(p[k].x-p[i].x);\n        pos |= cross > 0;\n\
    \        neg |= cross < 0;\n      }\n      if (!pos || !neg) boundary[i] = boundary[j]\
    \ = 1;\n    }\n    vc<int> layer,next;\n    for (int i : live) (boundary[i] ?\
    \ layer : next).push_back(i);\n    assert(!layer.empty());\n    result.push_back(layer);\n\
    \    live.swap(next);\n  }\n  return result;\n}\n\nint failures = 0, inputs =\
    \ 0;\nvoid check(const vc<P>& points, int fixture) {\n  ++inputs;\n  auto want\
    \ = oracle(points), got = convex_layers(points);\n  for (auto& layer : got) sort(layer.begin(),layer.end());\n\
    \  if (want == got) return;\n  ++failures;\n  if (failures > 4) return;\n  cerr\
    \ << \"fixture \" << fixture << \" points:\";\n  for (auto p : points) cerr <<\
    \ \" (\" << p.x << ',' << p.y << ')';\n  cerr << '\\n';\n  auto print = [&](const\
    \ char* label, const vvc<int>& a) {\n    cerr << label;\n    for (const auto&\
    \ layer : a) {\n      cerr << \" [\";\n      for (int v : layer) cerr << ' ' <<\
    \ v;\n      cerr << \" ]\";\n    }\n    cerr << '\\n';\n  };\n  print(\"expected:\"\
    ,want);\n  print(\"actual:  \",got);\n}\n}  // namespace\n\nint main() {\n  check({P(0,0),P(1,0),P(2,0)},\
    \ -1);\n  check({P(0,0),P(0,4),P(4,0),P(4,4),P(1,2),P(2,2),P(3,2)}, -2);\n  for\
    \ (int mask = 1; mask < (1<<9); ++mask) {\n    vc<P> points;\n    for (int k =\
    \ 0; k < 9; ++k) if ((mask>>k)&1) points.emplace_back(k/3,k%3);\n    check(points,mask);\n\
    \  }\n  cerr << \"convex_layers: \" << failures << '/' << inputs << \" mismatches\\\
    n\";\n  return failures != 0;\n}\n"
  dependsOn:
  - my_template.hpp
  - other/io.hpp
  - geo/convex_layers.hpp
  - geo/dynamic_upper_hull.hpp
  - geo/base.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/convex_layers_unique_membership.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/convex_layers_unique_membership.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/convex_layers_unique_membership.test.cpp
- /verify/test/5_ai_generated_test/convex_layers_unique_membership.test.cpp.html
title: test/5_ai_generated_test/convex_layers_unique_membership.test.cpp
---
