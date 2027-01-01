---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/min.hpp
    title: alg/monoid/min.hpp
  - icon: ':heavy_check_mark:'
    path: ds/index_compression.hpp
    title: ds/index_compression.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/range_min.hpp
    title: ds/segtree/range_min.hpp
  - icon: ':heavy_check_mark:'
    path: ds/sparse_table/disjoint_sparse_table.hpp
    title: ds/sparse_table/disjoint_sparse_table.hpp
  - icon: ':heavy_check_mark:'
    path: ds/sparse_table/sparse_table.hpp
    title: ds/sparse_table/sparse_table.hpp
  - icon: ':heavy_check_mark:'
    path: ds/static_range_product.hpp
    title: ds/static_range_product.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: other/io.hpp
    title: other/io.hpp
  - icon: ':heavy_check_mark:'
    path: string/longest_common_substring.hpp
    title: string/longest_common_substring.hpp
  - icon: ':heavy_check_mark:'
    path: string/suffix_array.hpp
    title: string/suffix_array.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/longest_common_substring
    links:
    - https://judge.yosupo.jp/problem/longest_common_substring
  bundledCode: "#line 1 \"test/2_library_checker/string/longest_common_substring.test.cpp\"\
    \n#define PROBLEM \"https://judge.yosupo.jp/problem/longest_common_substring\"\
    \n\n#line 1 \"my_template.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/my_template.hpp\n\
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
    \ Bob(bool t = 1) { Alice(!t); }\n#line 5 \"test/2_library_checker/string/longest_common_substring.test.cpp\"\
    \n\n#line 1 \"string/longest_common_substring.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/longest_common_substring.hpp\n\
    #line 1 \"string/suffix_array.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/suffix_array.hpp\n\
    #line 1 \"ds/index_compression.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/index_compression.hpp\n\
    template <typename T>\nstruct Index_Compression_DISTINCT_SMALL {\n  static_assert(std::is_same_v<T,\
    \ int>);\n  bool built = false;\n  int mi, ma;\n  vc<T> dat;\n  vc<T> build(vc<int>\
    \ X) {\n    assert(!built);\n    built = true;\n    mi = 0, ma = -1;\n    if (!X.empty())\
    \ mi = MIN(X), ma = MAX(X);\n    dat.assign(ma - mi + 2, 0);\n    for (auto& x\
    \ : X) dat[x - mi + 1]++;\n    FOR(i, len(dat) - 1) dat[i + 1] += dat[i];\n  \
    \  for (auto& x : X) {\n      x = dat[x - mi]++;\n    }\n    FOR_R(i, 1, len(dat))\
    \ dat[i] = dat[i - 1];\n    dat[0] = 0;\n    return X;\n  }\n  int val_to_idx(T\
    \ x) const {\n    if (x <= mi) return dat[0];\n    if (x > ma) return dat.back();\n\
    \    return dat[clamp<ll>(x - mi, 0, ma - mi + 1)];\n  }\n};\n\ntemplate <typename\
    \ T>\nstruct Index_Compression_SAME_SMALL {\n  static_assert(std::is_same_v<T,\
    \ int>);\n  bool built = false;\n  int mi, ma;\n  vc<T> dat;\n  vc<T> build(vc<T>\
    \ X) {\n    assert(!built);\n    built = true;\n    mi = 0, ma = -1;\n    if (!X.empty())\
    \ mi = MIN(X), ma = MAX(X);\n    dat.assign(ma - mi + 2, 0);\n    for (auto& x\
    \ : X) dat[x - mi + 1] = 1;\n    FOR(i, len(dat) - 1) dat[i + 1] += dat[i];\n\
    \    for (auto& x : X) {\n      x = dat[x - mi];\n    }\n    return X;\n  }\n\
    \  int val_to_idx(T x) const {\n    if (x <= mi) return dat[0];\n    if (x > ma)\
    \ return dat.back();\n    return dat[clamp<ll>(x - mi, 0, ma - mi + 1)];\n  }\n\
    };\n\ntemplate <typename T>\nstruct Index_Compression_SAME_LARGE {\n  bool built\
    \ = false;\n  vc<T> dat;\n  vc<int> build(const vc<T>& X) {\n    assert(!built);\n\
    \    built = true;\n    dat.reserve(len(X));\n    vc<pair<T, int>> tmp(len(X));\n\
    \    FOR(i, len(X)) tmp[i] = {X[i], i};\n    sort(all(tmp));\n    vc<int> ANS(len(X));\n\
    \    for (auto [x, j] : tmp) {\n      if (dat.empty() || dat.back() != x) dat.eb(x);\n\
    \      ANS[j] = len(dat) - 1;\n    }\n    return ANS;\n  }\n  int size() const\
    \ { return len(dat); }\n  int val_to_idx(T x) const { return LB(dat, x); }\n \
    \ int idx_to_val(int i) const { return dat[i]; }\n};\n\ntemplate <typename T>\n\
    struct Index_Compression_DISTINCT_LARGE {\n  bool built = false;\n  vc<T> dat;\n\
    \  vc<int> build(vc<T> X) {\n    assert(!built);\n    built = true;\n    dat.reserve(len(X));\n\
    \    vc<pair<T, int>> tmp(len(X));\n    FOR(i, len(X)) tmp[i] = {X[i], i};\n \
    \   sort(all(tmp));\n    vc<int> ANS(len(X));\n    for (auto [x, j] : tmp) {\n\
    \      dat.eb(x);\n      ANS[j] = len(dat) - 1;\n    }\n    return ANS;\n  }\n\
    \  int size() const { return len(dat); }\n  int val_to_idx(T x) const { return\
    \ LB(dat, x); }\n  int idx_to_val(int i) const { return dat[i]; }\n};\n\ntemplate\
    \ <typename T, bool SMALL>\nusing Index_Compression_DISTINCT =\n    typename std::conditional<SMALL,\
    \ Index_Compression_DISTINCT_SMALL<T>,\n        Index_Compression_DISTINCT_LARGE<T>>::type;\n\
    template <typename T, bool SMALL>\nusing Index_Compression_SAME = typename std::conditional<SMALL,\n\
    \    Index_Compression_SAME_SMALL<T>, Index_Compression_SAME_LARGE<T>>::type;\n\
    \n// SAME: [2,3,2] -> [0,1,0]\n// DISTINCT: [2,2,3] -> [0,2,1]\n// build \u3067\
    \u5217\u3092\u5727\u7E2E\u3057\u3066\u304F\u308C\u308B. \u305D\u306E\u3042\u3068\
    \n// (x): lower_bound(X,x) \u3092\u304B\u3048\u3059\ntemplate <typename T, bool\
    \ SAME, bool SMALL>\nusing Index_Compression =\n    typename std::conditional<SAME,\
    \ Index_Compression_SAME<T, SMALL>,\n        Index_Compression_DISTINCT<T, SMALL>>::type;\n\
    #line 1 \"alg/monoid/min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/min.hpp\n\
    // require: all values x satisfy x < infty<E>\ntemplate <typename E>\nstruct Monoid_Min\
    \ {\n  using X = E;\n  using value_type = X;\n  static constexpr X op(const X\
    \ &x, const X &y) noexcept { return min(x, y); }\n  static constexpr X id() {\
    \ return infty<E>; }\n  static constexpr bool commute = true;\n};\n#line 1 \"\
    ds/sparse_table/sparse_table.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/sparse_table/sparse_table.hpp\n\
    \n// \u51AA\u7B49\u306A\u30E2\u30CE\u30A4\u30C9\u3067\u3042\u308B\u3053\u3068\u3092\
    \u4EEE\u5B9A\u3002disjoint sparse table \u3088\u308A x \u500D\u9AD8\u901F\ntemplate\
    \ <class Monoid>\nstruct Sparse_Table {\n  using MX = Monoid;\n  using X = typename\
    \ MX::value_type;\n  int n, log;\n  vvc<X> dat;\n\n  Sparse_Table() {}\n  Sparse_Table(int\
    \ n) { build(n); }\n  template <typename F>\n  Sparse_Table(int n, F f) {\n  \
    \  build(n, f);\n  }\n  Sparse_Table(const vc<X>& v) { build(v); }\n\n  void build(int\
    \ m) {\n    build(m, [](int i) -> X { return MX::id(); });\n  }\n  void build(const\
    \ vc<X>& v) {\n    build(len(v), [&](int i) -> X { return v[i]; });\n  }\n  template\
    \ <typename F>\n  void build(int m, F f) {\n    n = m, log = 1;\n    while ((1\
    \ << log) < n) ++log;\n    dat.resize(log);\n    dat[0].resize(n);\n    FOR(i,\
    \ n) dat[0][i] = f(i);\n\n    FOR(i, log - 1) {\n      dat[i + 1].resize(len(dat[i])\
    \ - (1 << i));\n      FOR(j, len(dat[i]) - (1 << i)) {\n        dat[i + 1][j]\
    \ = MX::op(dat[i][j], dat[i][j + (1 << i)]);\n      }\n    }\n  }\n\n  X prod(int\
    \ L, int R) const {\n    if (L == R) return MX::id();\n    if (R == L + 1) return\
    \ dat[0][L];\n    int k = topbit(R - L - 1);\n    return MX::op(dat[k][L], dat[k][R\
    \ - (1 << k)]);\n  }\n\n  template <class F>\n  int max_right(const F check, int\
    \ L) const {\n    assert(0 <= L && L <= n && check(MX::id()));\n    if (L == n)\
    \ return n;\n    int ok = L, ng = n + 1;\n    while (ok + 1 < ng) {\n      int\
    \ k = (ok + ng) / 2;\n      bool bl = check(prod(L, k));\n      if (bl) ok = k;\n\
    \      if (!bl) ng = k;\n    }\n    return ok;\n  }\n\n  template <class F>\n\
    \  int min_left(const F check, int R) const {\n    assert(0 <= R && R <= n &&\
    \ check(MX::id()));\n    if (R == 0) return 0;\n    int ok = R, ng = -1;\n   \
    \ while (ng + 1 < ok) {\n      int k = (ok + ng) / 2;\n      bool bl = check(prod(k,\
    \ R));\n      if (bl) ok = k;\n      if (!bl) ng = k;\n    }\n    return ok;\n\
    \  }\n};\n#line 1 \"ds/static_range_product.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/static_range_product.hpp\n\
    #line 1 \"ds/sparse_table/sparse_table.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/sparse_table/sparse_table.hpp\n\
    \n// \u51AA\u7B49\u306A\u30E2\u30CE\u30A4\u30C9\u3067\u3042\u308B\u3053\u3068\u3092\
    \u4EEE\u5B9A\u3002disjoint sparse table \u3088\u308A x \u500D\u9AD8\u901F\ntemplate\
    \ <class Monoid>\nstruct Sparse_Table {\n  using MX = Monoid;\n  using X = typename\
    \ MX::value_type;\n  int n, log;\n  vvc<X> dat;\n\n  Sparse_Table() {}\n  Sparse_Table(int\
    \ n) { build(n); }\n  template <typename F>\n  Sparse_Table(int n, F f) {\n  \
    \  build(n, f);\n  }\n  Sparse_Table(const vc<X>& v) { build(v); }\n\n  void build(int\
    \ m) {\n    build(m, [](int i) -> X { return MX::id(); });\n  }\n  void build(const\
    \ vc<X>& v) {\n    build(len(v), [&](int i) -> X { return v[i]; });\n  }\n  template\
    \ <typename F>\n  void build(int m, F f) {\n    n = m, log = 1;\n    while ((1\
    \ << log) < n) ++log;\n    dat.resize(log);\n    dat[0].resize(n);\n    FOR(i,\
    \ n) dat[0][i] = f(i);\n\n    FOR(i, log - 1) {\n      dat[i + 1].resize(len(dat[i])\
    \ - (1 << i));\n      FOR(j, len(dat[i]) - (1 << i)) {\n        dat[i + 1][j]\
    \ = MX::op(dat[i][j], dat[i][j + (1 << i)]);\n      }\n    }\n  }\n\n  X prod(int\
    \ L, int R) const {\n    if (L == R) return MX::id();\n    if (R == L + 1) return\
    \ dat[0][L];\n    int k = topbit(R - L - 1);\n    return MX::op(dat[k][L], dat[k][R\
    \ - (1 << k)]);\n  }\n\n  template <class F>\n  int max_right(const F check, int\
    \ L) const {\n    assert(0 <= L && L <= n && check(MX::id()));\n    if (L == n)\
    \ return n;\n    int ok = L, ng = n + 1;\n    while (ok + 1 < ng) {\n      int\
    \ k = (ok + ng) / 2;\n      bool bl = check(prod(L, k));\n      if (bl) ok = k;\n\
    \      if (!bl) ng = k;\n    }\n    return ok;\n  }\n\n  template <class F>\n\
    \  int min_left(const F check, int R) const {\n    assert(0 <= R && R <= n &&\
    \ check(MX::id()));\n    if (R == 0) return 0;\n    int ok = R, ng = -1;\n   \
    \ while (ng + 1 < ok) {\n      int k = (ok + ng) / 2;\n      bool bl = check(prod(k,\
    \ R));\n      if (bl) ok = k;\n      if (!bl) ng = k;\n    }\n    return ok;\n\
    \  }\n};\n#line 1 \"ds/sparse_table/disjoint_sparse_table.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/sparse_table/disjoint_sparse_table.hpp\n\
    \ntemplate <class Monoid>\nstruct Disjoint_Sparse_Table {\n  using MX = Monoid;\n\
    \  using X = typename MX::value_type;\n  int n, log;\n  vvc<X> dat;\n\n  Disjoint_Sparse_Table()\
    \ {}\n  Disjoint_Sparse_Table(int n) { build(n); }\n  template <typename F>\n\
    \  Disjoint_Sparse_Table(int n, F f) {\n    build(n, f);\n  }\n  Disjoint_Sparse_Table(const\
    \ vc<X>& v) { build(v); }\n\n  void build(int m) {\n    build(m, [](int i) ->\
    \ X { return MX::id(); });\n  }\n  void build(const vc<X>& v) {\n    build(len(v),\
    \ [&](int i) -> X { return v[i]; });\n  }\n  template <typename F>\n  void build(int\
    \ m, F f) {\n    n = m, log = 1;\n    while ((1 << log) < n) ++log;\n    dat.resize(log);\n\
    \    dat[0].clear();\n    dat[0].reserve(n);\n    FOR(i, n) dat[0].eb(f(i));\n\
    \    FOR(i, 1, log) {\n      auto& v = dat[i];\n      v = dat[0];\n      int b\
    \ = 1 << i;\n      for (int m = b; m <= n; m += 2 * b) {\n        int L = m -\
    \ b, R = min(n, m + b);\n        FOR_R(j, L + 1, m) v[j - 1] = MX::op(v[j - 1],\
    \ v[j]);\n        FOR(j, m, R - 1) v[j + 1] = MX::op(v[j], v[j + 1]);\n      }\n\
    \    }\n  }\n\n  X prod(int L, int R) const {\n    if (L == R) return MX::id();\n\
    \    --R;\n    if (L == R) return dat[0][L];\n    int k = topbit(L ^ R);\n   \
    \ return MX::op(dat[k][L], dat[k][R]);\n  }\n\n  template <class F>\n  int max_right(const\
    \ F check, int L) const {\n    assert(0 <= L && L <= n && check(MX::id()));\n\
    \    if (L == n) return n;\n    int ok = L, ng = n + 1;\n    while (ok + 1 < ng)\
    \ {\n      int k = (ok + ng) / 2;\n      bool bl = check(prod(L, k));\n      if\
    \ (bl) ok = k;\n      if (!bl) ng = k;\n    }\n    return ok;\n  }\n\n  template\
    \ <class F>\n  int min_left(const F check, int R) const {\n    assert(0 <= R &&\
    \ R <= n && check(MX::id()));\n    if (R == 0) return 0;\n    int ok = R, ng =\
    \ -1;\n    while (ng + 1 < ok) {\n      int k = (ok + ng) / 2;\n      bool bl\
    \ = check(prod(k, R));\n      if (bl) ok = k;\n      if (!bl) ng = k;\n    }\n\
    \    return ok;\n  }\n};\n#line 4 \"ds/static_range_product.hpp\"\n\n/*\n\u53C2\
    \u8003\uFF1Ahttps://judge.yosupo.jp/submission/106668\n\u9577\u3055 2^LOG \u306E\
    \u30D6\u30ED\u30C3\u30AF\u306B\u5206\u3051\u308B\uFF0E\u30D6\u30ED\u30C3\u30AF\
    \u5185\u306E prefix, suffix \u3092\u6301\u3064\uFF0E\n\u30D6\u30ED\u30C3\u30AF\
    \u7A4D\u306E\u5217\u3092 ST(DST) \u3067\u6301\u3064\uFF0E\u30D6\u30ED\u30C3\u30AF\
    \u3092\u307E\u305F\u3050\u7A4D\u306F O(1).\n\u77ED\u3044\u3082\u306E\u306F O(1)\
    \ \u3092\u8AE6\u3081\u3066\u611A\u76F4\u3068\u3044\u3046\u3053\u3068\u306B\u3059\
    \u308B\uFF0E\n\u524D\u8A08\u7B97\uFF1AO(Nlog(N)/2^LOG)\n\u30AF\u30A8\u30EA\uFF1A\
    O(1) / worst O(2^LOG)\n*/\ntemplate <typename Monoid, typename SPARSE_TABLE, int\
    \ LOG = 4>\nstruct Static_Range_Product {\n  using MX = Monoid;\n  using X = typename\
    \ MX::value_type;\n  int N, b_num;\n  vc<X> A, pre, suf;  // inclusive\n  SPARSE_TABLE\
    \ ST;\n\n  Static_Range_Product() {}\n  template <typename F>\n  Static_Range_Product(int\
    \ n, F f) {\n    build(n, f);\n  }\n  Static_Range_Product(const vc<X>& v) { build(v);\
    \ }\n\n  void build(const vc<X>& v) {\n    build(len(v), [&](int i) -> X { return\
    \ v[i]; });\n  }\n  template <typename F>\n  void build(int m, F f) {\n    N =\
    \ m;\n    b_num = N >> LOG;\n    A.resize(N);\n    FOR(i, N) A[i] = f(i);\n  \
    \  pre = A, suf = A;\n    constexpr int mask = (1 << LOG) - 1;\n    FOR(i, 1,\
    \ N) {\n      if (i & mask) pre[i] = MX::op(pre[i - 1], A[i]);\n    }\n    FOR_R(i,\
    \ 1, N) {\n      if (i & mask) suf[i - 1] = MX::op(A[i - 1], suf[i]);\n    }\n\
    \    ST.build(b_num, [&](int i) -> X { return suf[i << LOG]; });\n  }\n\n  //\
    \ O(1) or O(R-L)\n  X prod(int L, int R) const {\n    if (L == R) return MX::id();\n\
    \    R -= 1;\n    int a = L >> LOG, b = R >> LOG;\n    if (a < b) {\n      X x\
    \ = ST.prod(a + 1, b);\n      x = MX::op(suf[L], x);\n      x = MX::op(x, pre[R]);\n\
    \      return x;\n    }\n    X x = A[L];\n    FOR(i, L + 1, R + 1) x = MX::op(x,\
    \ A[i]);\n    return x;\n  }\n\n  template <class F>\n  int max_right(const F\
    \ check, int L) const {\n    assert(0 <= L && L <= N && check(MX::id()));\n  \
    \  if (L == N) return N;\n    int ok = L, ng = N + 1;\n    while (ok + 1 < ng)\
    \ {\n      int k = (ok + ng) / 2;\n      bool bl = check(prod(L, k));\n      if\
    \ (bl) ok = k;\n      if (!bl) ng = k;\n    }\n    return ok;\n  }\n\n  template\
    \ <class F>\n  int min_left(const F check, int R) const {\n    assert(0 <= R &&\
    \ R <= N && check(MX::id()));\n    if (R == 0) return 0;\n    int ok = R, ng =\
    \ -1;\n    while (ng + 1 < ok) {\n      int k = (ok + ng) / 2;\n      bool bl\
    \ = check(prod(k, R));\n      if (bl) ok = k;\n      if (!bl) ng = k;\n    }\n\
    \    return ok;\n  }\n};\n#line 1 \"ds/segtree/range_min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/range_min.hpp\n\
    \n#line 1 \"alg/monoid/min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/min.hpp\n\
    // require: all values x satisfy x < infty<E>\ntemplate <typename E>\nstruct Monoid_Min\
    \ {\n  using X = E;\n  using value_type = X;\n  static constexpr X op(const X\
    \ &x, const X &y) noexcept { return min(x, y); }\n  static constexpr X id() {\
    \ return infty<E>; }\n  static constexpr bool commute = true;\n};\n#line 4 \"\
    ds/segtree/range_min.hpp\"\n\n// 2026/11/04 AI generated.\n\n#if defined(__x86_64__)\
    \ && (defined(__GNUC__) || defined(__clang__))\n#include <immintrin.h>\n#define\
    \ RANGE_MIN_AVX2 1\n#else\n#define RANGE_MIN_AVX2 0\n#endif\n\ntemplate <typename\
    \ T>\nstruct Range_Min {\n  static_assert(is_same_v<T, int> || is_same_v<T, ll>);\n\
    \  using value_type = T;\n  using MX = Monoid_Min<T>;\n\n  static constexpr T\
    \ INF = infty<T>;\n  static constexpr int B = 64 / sizeof(T);\n\n  struct alignas(64)\
    \ Block {\n    T a[B];\n  };\n  static_assert(sizeof(Block) == 64);\n\n  int n\
    \ = 0;\n\n private:\n  vc<vc<Block>> dat;\n  bool use_avx2 = false;\n\n  static\
    \ T reduce_scalar(const T* p) {\n    T x = INF;\n    for (int j = 0; j < B; ++j)\
    \ x = min(x, p[j]);\n    return x;\n  }\n\n  static T range_scalar(const T* p,\
    \ int l, int r) {\n    T x = INF;\n    for (int j = l; j < r; ++j) x = min(x,\
    \ p[j]);\n    return x;\n  }\n\n  template <bool tie_is_left>\n  static int find_equal_scalar(const\
    \ T* p, int l, int r, T x) {\n    if constexpr (tie_is_left) {\n      for (int\
    \ j = l; j < r; ++j) {\n        if (p[j] == x) return j;\n      }\n    } else\
    \ {\n      for (int j = r - 1; j >= l; --j) {\n        if (p[j] == x) return j;\n\
    \      }\n    }\n    assert(false);\n    return -1;\n  }\n\n#if RANGE_MIN_AVX2\n\
    \  __attribute__((target(\"avx2\"))) static __m256i min64(__m256i a, __m256i b)\
    \ {\n    return _mm256_blendv_epi8(a, b, _mm256_cmpgt_epi64(a, b));\n  }\n\n \
    \ __attribute__((target(\"avx2\"))) static T reduce_avx2(const T* p) {\n    if\
    \ constexpr (is_same_v<T, int>) {\n      __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 8));\n\
    \      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a, _mm256_permute2x128_si256(a,\
    \ a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0x4e));\n   \
    \   a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n      return _mm256_extract_epi32(a,\
    \ 0);\n    } else {\n      __m256i a = _mm256_loadu_si256((const __m256i*)p);\n\
    \      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 4));\n      a = min64(a,\
    \ b);\n      a = min64(a, _mm256_permute4x64_epi64(a, 0x4e));\n      a = min64(a,\
    \ _mm256_permute4x64_epi64(a, 0xb1));\n      return (T)_mm256_extract_epi64(a,\
    \ 0);\n    }\n  }\n\n  __attribute__((target(\"avx2\"))) static T range_avx2(\n\
    \      const T* p, int l, int r) {\n    if constexpr (is_same_v<T, int>) {\n \
    \     __m256i lo = _mm256_set1_epi32(l - 1);\n      __m256i hi = _mm256_set1_epi32(r);\n\
    \      __m256i x = _mm256_setr_epi32(0, 1, 2, 3, 4, 5, 6, 7);\n      __m256i y\
    \ = _mm256_setr_epi32(8, 9, 10, 11, 12, 13, 14, 15);\n      __m256i mx = _mm256_and_si256(\n\
    \          _mm256_cmpgt_epi32(x, lo), _mm256_cmpgt_epi32(hi, x));\n      __m256i\
    \ my = _mm256_and_si256(\n          _mm256_cmpgt_epi32(y, lo), _mm256_cmpgt_epi32(hi,\
    \ y));\n      __m256i inf = _mm256_set1_epi32(INF);\n      __m256i a =\n     \
    \     _mm256_blendv_epi8(inf, _mm256_loadu_si256((const __m256i*)p), mx);\n  \
    \    __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 8)), my);\n      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a,\
    \ _mm256_permute2x128_si256(a, a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a,\
    \ 0x4e));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n   \
    \   return _mm256_extract_epi32(a, 0);\n    } else {\n      __m256i lo = _mm256_set1_epi64x(l\
    \ - 1);\n      __m256i hi = _mm256_set1_epi64x(r);\n      __m256i x = _mm256_setr_epi64x(0,\
    \ 1, 2, 3);\n      __m256i y = _mm256_setr_epi64x(4, 5, 6, 7);\n      __m256i\
    \ mx = _mm256_and_si256(\n          _mm256_cmpgt_epi64(x, lo), _mm256_cmpgt_epi64(hi,\
    \ x));\n      __m256i my = _mm256_and_si256(\n          _mm256_cmpgt_epi64(y,\
    \ lo), _mm256_cmpgt_epi64(hi, y));\n      __m256i inf = _mm256_set1_epi64x(INF);\n\
    \      __m256i a =\n          _mm256_blendv_epi8(inf, _mm256_loadu_si256((const\
    \ __m256i*)p), mx);\n      __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 4)), my);\n      a = min64(a, b);\n      a = min64(a, _mm256_permute4x64_epi64(a,\
    \ 0x4e));\n      a = min64(a, _mm256_permute4x64_epi64(a, 0xb1));\n      return\
    \ (T)_mm256_extract_epi64(a, 0);\n    }\n  }\n\n  template <bool tie_is_left>\n\
    \  __attribute__((target(\"avx2\"))) static int find_equal_avx2(\n      const\
    \ T* p, int l, int r, T x) {\n    if (r - l == 1) return l;\n    __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n    __m256i b = _mm256_loadu_si256((const __m256i*)(p + B / 2));\n\
    \    unsigned mask;\n    if constexpr (is_same_v<T, int>) {\n      __m256i v =\
    \ _mm256_set1_epi32(x);\n      mask = _mm256_movemask_ps(_mm256_castsi256_ps(_mm256_cmpeq_epi32(a,\
    \ v)));\n      mask |= unsigned(_mm256_movemask_ps(\n                  _mm256_castsi256_ps(_mm256_cmpeq_epi32(b,\
    \ v))))\n              << 8;\n    } else {\n      __m256i v = _mm256_set1_epi64x(x);\n\
    \      mask = _mm256_movemask_pd(_mm256_castsi256_pd(_mm256_cmpeq_epi64(a, v)));\n\
    \      mask |= unsigned(_mm256_movemask_pd(\n                  _mm256_castsi256_pd(_mm256_cmpeq_epi64(b,\
    \ v))))\n              << 4;\n    }\n    mask &= (1u << r) - (1u << l);\n    assert(mask);\n\
    \    if constexpr (tie_is_left) return __builtin_ctz(mask);\n    return 31 - __builtin_clz(mask);\n\
    \  }\n#endif\n\n  // min \u56FA\u6709\u306E\u66F4\u65B0\u6700\u9069\u5316\n  template\
    \ <typename F>\n  void set_by(int i, T x, F reduce) {\n    T& a = dat[0][i / B].a[i\
    \ % B];\n    T old = a;\n    if (old == x) return;\n    a = x;\n\n    for (int\
    \ k = 0; k + 1 < (int)dat.size(); ++k) {\n      int b = i / B;\n      T& p = dat[k\
    \ + 1][b / B].a[b % B];\n      T old_p = p;\n      T new_p;\n\n      if (x < old)\
    \ {\n        new_p = min(old_p, x);\n      } else {\n        if (old > old_p)\
    \ break;\n        new_p = reduce(dat[k][b].a);\n      }\n\n      if (new_p ==\
    \ old_p) break;\n      p = new_p;\n      old = old_p;\n      x = new_p;\n    \
    \  i = b;\n    }\n  }\n\n  template <typename F>\n  T prod_by(int l, int r, F\
    \ reduce) const {\n    T ans = INF;\n    for (const auto& level : dat) {\n   \
    \   if (l >= r) break;\n      int a = l / B, b = (r - 1) / B;\n      if (a ==\
    \ b) {\n        return min(ans, reduce(level[a].a, l % B, (r - 1) % B + 1));\n\
    \      }\n      if (l % B) {\n        ans = min(ans, reduce(level[a].a, l % B,\
    \ B));\n        l = (a + 1) * B;\n      }\n      if (r % B) {\n        ans = min(ans,\
    \ reduce(level[b].a, 0, r % B));\n        r = b * B;\n      }\n      l /= B;\n\
    \      r /= B;\n    }\n    return ans;\n  }\n\n  template <bool tie_is_left, typename\
    \ F, typename G>\n  pair<T, int> min_idx_by(int l, int r, F reduce, G find_equal)\
    \ const {\n    if (l == r) return {INF, -1};\n    if (r - l == 1) return {get(l),\
    \ l};\n\n    struct Candidate {\n      T x;\n      int k, b, l, r;\n    };\n \
    \   Candidate a{INF, -1, 0, 0, 0}, b = a;\n\n    // Left chunks arrive left-to-right,\
    \ right chunks right-to-left.\n    auto add = [&](Candidate& c, int k, int b,\
    \ int l, int r, bool replace_tie) {\n      T x = reduce(dat[k][b].a, l, r);\n\
    \      if (c.k == -1 || x < c.x || (replace_tie && x == c.x)) {\n        c = {x,\
    \ k, b, l, r};\n      }\n    };\n\n    for (int k = 0; k < (int)dat.size() &&\
    \ l < r; ++k) {\n      int p = l / B, q = (r - 1) / B;\n      if (p == q) {\n\
    \        add(a, k, p, l % B, (r - 1) % B + 1, !tie_is_left);\n        break;\n\
    \      }\n      if (l % B) {\n        add(a, k, p, l % B, B, !tie_is_left);\n\
    \        l = (p + 1) * B;\n      }\n      if (r % B) {\n        add(b, k, q, 0,\
    \ r % B, tie_is_left);\n        r = q * B;\n      }\n      l /= B;\n      r /=\
    \ B;\n    }\n\n    // Every left candidate precedes every right candidate.\n \
    \   const Candidate& c =\n        (b.k == -1 || (a.k != -1 && (a.x < b.x || (tie_is_left\
    \ && a.x == b.x))))\n            ? a\n            : b;\n    assert(c.k >= 0);\n\
    \    int i = B * c.b + find_equal(dat[c.k][c.b].a, c.l, c.r, c.x);\n    for (int\
    \ k = c.k - 1; k >= 0; --k) {\n      i = B * i + find_equal(dat[k][i].a, 0, B,\
    \ c.x);\n    }\n    return {c.x, i};\n  }\n\n#if RANGE_MIN_AVX2\n  __attribute__((target(\"\
    avx2\"))) void set_avx2(int i, T x) {\n    set_by(i, x, reduce_avx2);\n  }\n\n\
    \  __attribute__((target(\"avx2\"))) T prod_avx2(int l, int r) const {\n    return\
    \ prod_by(l, r, range_avx2);\n  }\n\n  template <bool tie_is_left>\n  __attribute__((target(\"\
    avx2\"))) pair<T, int> min_idx_avx2(\n      int l, int r) const {\n    return\
    \ min_idx_by<tie_is_left>(\n        l, r, range_avx2, find_equal_avx2<tie_is_left>);\n\
    \  }\n#endif\n\n  // k \u6BB5\u76EE\u306E\u5931\u6557\u3057\u305F\u8981\u7D20\u304B\
    \u3089\u8449\u3078\u964D\u308A\u308B\n  template <typename F>\n  int descend_right(int\
    \ k, int i, T sm, F& check) const {\n    for (--k; k >= 0; --k) {\n      const\
    \ auto& v = dat[k][i].a;\n      for (int j = 0; j < B; ++j) {\n        T y = min(sm,\
    \ v[j]);\n        if (!check(y)) {\n          i = B * i + j;\n          break;\n\
    \        }\n        sm = y;\n      }\n    }\n    return min(i, n);\n  }\n\n  template\
    \ <typename F>\n  int descend_left(int k, int i, T sm, F& check) const {\n   \
    \ for (--k; k >= 0; --k) {\n      const auto& v = dat[k][i].a;\n      for (int\
    \ j = B - 1; j >= 0; --j) {\n        T y = min(v[j], sm);\n        if (!check(y))\
    \ {\n          i = B * i + j;\n          break;\n        }\n        sm = y;\n\
    \      }\n    }\n    return min(i + 1, n);\n  }\n\n public:\n  Range_Min() { build(0);\
    \ }\n  Range_Min(int m) { build(m); }\n  Range_Min(const vc<T>& a) { build(a);\
    \ }\n\n  template <typename F>\n  Range_Min(int m, F f) {\n    build(m, f);\n\
    \  }\n\n  void build(int m) {\n    build(m, [](int) -> T { return INF; });\n \
    \ }\n\n  void build(const vc<T>& a) {\n    build((int)a.size(), [&](int i) ->\
    \ T { return a[i]; });\n  }\n\n  template <typename F>\n  void build(int m, F\
    \ f) {\n    assert(m >= 0);\n    n = m;\n    vc<T> cur(max(m, 1));\n    for (int\
    \ i = 0; i < m; ++i) cur[i] = f(i);\n    if (!m) cur[0] = INF;\n\n    dat.clear();\n\
    \    while (true) {\n      int sz = ((int)cur.size() + B - 1) / B;\n      dat.emplace_back(sz);\n\
    \      vc<T> nxt(sz);\n\n      for (int b = 0; b < sz; ++b) {\n        T* p =\
    \ dat.back()[b].a;\n        fill(p, p + B, INF);\n        for (int j = 0; j <\
    \ B && b * B + j < (int)cur.size(); ++j) {\n          p[j] = cur[b * B + j];\n\
    \        }\n        nxt[b] = reduce_scalar(p);\n      }\n      if (cur.size()\
    \ == 1) break;\n      cur.swap(nxt);\n    }\n\n    use_avx2 = false;\n#if RANGE_MIN_AVX2\n\
    \    __builtin_cpu_init();\n    use_avx2 = __builtin_cpu_supports(\"avx2\");\n\
    #endif\n  }\n\n  T get(int i) const {\n    assert(0 <= i && i < n);\n    return\
    \ dat[0][i / B].a[i % B];\n  }\n\n  vc<T> get_all() const {\n    vc<T> a(n);\n\
    \    for (int i = 0; i < n; ++i) {\n      a[i] = dat[0][i / B].a[i % B];\n   \
    \ }\n    return a;\n  }\n\n  void set(int i, const T& x) {\n    assert(0 <= i\
    \ && i < n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return set_avx2(i, x);\n#endif\n\
    \    set_by(i, x, reduce_scalar);\n  }\n\n  void multiply(int i, const T& x) {\
    \ set(i, min(get(i), x)); }\n\n  T prod(int l, int r) const {\n    assert(0 <=\
    \ l && l <= r && r <= n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return prod_avx2(l,\
    \ r);\n#endif\n    return prod_by(l, r, range_scalar);\n  }\n\n  // {minimum,\
    \ index}; empty interval returns {INF, -1}.\n  // tie_is_left = false selects\
    \ the rightmost minimum.\n  template <bool tie_is_left = true>\n  pair<T, int>\
    \ min_idx(int l, int r) const {\n    assert(0 <= l && l <= r && r <= n);\n#if\
    \ RANGE_MIN_AVX2\n    if (use_avx2) return min_idx_avx2<tie_is_left>(l, r);\n\
    #endif\n    return min_idx_by<tie_is_left>(\n        l, r, range_scalar, find_equal_scalar<tie_is_left>);\n\
    \  }\n\n  T prod_all() const { return dat.back()[0].a[0]; }\n\n  template <typename\
    \ F>\n  int max_right(F check, int L) const {\n    assert(0 <= L && L <= n &&\
    \ check(INF));\n    if (L == n) return n;\n    T sm = INF;\n    int i = L;\n\n\
    \    for (int k = 0; k < (int)dat.size(); ++k) {\n      if (i % B || k + 1 ==\
    \ (int)dat.size()) {\n        int b = i / B;\n        for (int j = i % B; j <\
    \ B; ++j) {\n          T y = min(sm, dat[k][b].a[j]);\n          if (!check(y))\
    \ {\n            return descend_right(k, b * B + j, sm, check);\n          }\n\
    \          sm = y;\n        }\n        i = b + 1;\n      } else {\n        i /=\
    \ B;\n      }\n    }\n    return n;\n  }\n\n  template <typename F>\n  int min_left(F\
    \ check, int R) const {\n    assert(0 <= R && R <= n && check(INF));\n    if (R\
    \ == 0) return 0;\n    T sm = INF;\n    int i = R;\n\n    for (int k = 0; k <\
    \ (int)dat.size(); ++k) {\n      if (i % B || k + 1 == (int)dat.size()) {\n  \
    \      if (i == 0) return 0;\n        int b = (i - 1) / B;\n        for (int j\
    \ = (i - 1) % B; j >= 0; --j) {\n          T y = min(dat[k][b].a[j], sm);\n  \
    \        if (!check(y)) {\n            return descend_left(k, b * B + j, sm, check);\n\
    \          }\n          sm = y;\n        }\n        i = b;\n      } else {\n \
    \       i /= B;\n      }\n    }\n    return 0;\n  }\n};\n\n#undef RANGE_MIN_AVX2\n\
    #line 7 \"string/suffix_array.hpp\"\n\n// \u8F9E\u66F8\u9806 i \u756A\u76EE\u306E\
    \ suffix \u304C j \u6587\u5B57\u76EE\u59CB\u307E\u308A\u3067\u3042\u308B\u3068\
    \u304D\u3001\n// SA[i] = j, ISA[j] = i\n// |S|>0 \u3092\u524D\u63D0\uFF08\u305D\
    \u3046\u3067\u306A\u3044\u5834\u5408 dummy \u6587\u5B57\u3092\u8FFD\u52A0\u3057\
    \u3066\u5229\u7528\u305B\u3088\uFF09\n// SEG_TYPE=0: SegTree, 1: SparseTable,\
    \ 2: StaticRangeProduct\ntemplate <int SEG_TYPE = 0>\nstruct Suffix_Array {\n\
    \  vc<int> SA;\n  vc<int> ISA;\n  vc<int> LCP;\n  using Mono = Monoid_Min<int>;\n\
    \  using SEG0 = Range_Min<int>;\n  using SEG1 = Sparse_Table<Mono>;\n  using SEG2\
    \ = Static_Range_Product<Mono, Sparse_Table<Mono>, 4>;\n  static_assert(SEG_TYPE\
    \ == 0 || SEG_TYPE == 1 || SEG_TYPE == 2);\n  using SegType = conditional_t<SEG_TYPE\
    \ == 0, SEG0,\n      conditional_t<SEG_TYPE == 1, SEG1, SEG2> >;\n  SegType seg;\n\
    \  bool build_seg;\n\n  Suffix_Array() {}\n\n  template <typename STRING>\n  Suffix_Array(const\
    \ STRING& s) {\n    assert(!s.empty());\n    build_seg = 0;\n    auto a = to_compressed_vector(s);\n\
    \    SA = SA_IS(a);\n    calc_LCP(a);\n  }\n\n  vc<int> to_compressed_vector(const\
    \ string& s) {\n    vc<int> a(len(s));\n    FOR(i, len(s)) a[i] = (unsigned char)s[i];\n\
    \    Index_Compression<int, 1, 1> I;\n    return I.build(a);\n  }\n\n  vc<int>\
    \ to_compressed_vector(const vc<int>& s) {\n    Index_Compression<int, 1, 0> I;\n\
    \    return I.build(s);\n  }\n\n  // lcp(S[i:], S[j:])\n  int lcp(int i, int j)\
    \ {\n    if (!build_seg) {\n      build_seg = true;\n      seg.build(LCP);\n \
    \   }\n    int n = len(SA);\n    assert(0 <= i && i <= n);\n    assert(0 <= j\
    \ && j <= n);\n    if (i == n || j == n) return 0;\n    if (i == j) return n -\
    \ i;\n    i = ISA[i], j = ISA[j];\n    if (i > j) swap(i, j);\n    return seg.prod(i,\
    \ j);\n  }\n\n  // S[i:] \u3068\u306E lcp \u304C n \u4EE5\u4E0A\u3067\u3042\u308B\
    \u3088\u3046\u306A\u534A\u958B\u533A\u9593\n  pair<int, int> lcp_range(int i,\
    \ int n) {\n    assert(0 <= i && i < len(SA));\n    assert(0 <= n);\n    if (!build_seg)\
    \ {\n      build_seg = true;\n      seg.build(LCP);\n    }\n    i = ISA[i];\n\
    \    int a = seg.min_left([&](auto e) -> bool { return e >= n; }, i);\n    int\
    \ b = seg.max_right([&](auto e) -> bool { return e >= n; }, i);\n    return {a,\
    \ b + 1};\n  }\n\n  // -1: S[L1:R1) < S[L2, R2)\n  //  0: S[L1:R1) = S[L2, R2)\n\
    \  // +1: S[L1:R1) > S[L2, R2)\n  int compare(int L1, int R1, int L2, int R2)\
    \ {\n    int N = len(SA);\n    assert(0 <= L1 && L1 <= R1 && R1 <= N);\n    assert(0\
    \ <= L2 && L2 <= R2 && R2 <= N);\n    int n1 = R1 - L1, n2 = R2 - L2;\n    int\
    \ n = lcp(L1, L2);\n    chmin(n, n1);\n    chmin(n, n2);\n    if (n == n1 && n\
    \ == n2) return 0;\n    if (n == n1) return -1;\n    if (n == n2) return 1;\n\
    \    return (ISA[L1 + n] > ISA[L2 + n] ? 1 : -1);\n  }\n\n private:\n  void induced_sort(const\
    \ vc<int>& vect, int val_range, vc<int>& SA,\n      const vc<bool>& sl, const\
    \ vc<int>& lms_idx) {\n    vc<int> l(val_range, 0), r(val_range, 0);\n    for\
    \ (int c : vect) {\n      if (c + 1 < val_range) ++l[c + 1];\n      ++r[c];\n\
    \    }\n    partial_sum(l.begin(), l.end(), l.begin());\n    partial_sum(r.begin(),\
    \ r.end(), r.begin());\n    fill(SA.begin(), SA.end(), -1);\n    for (int i =\
    \ (int)lms_idx.size() - 1; i >= 0; --i)\n      SA[--r[vect[lms_idx[i]]]] = lms_idx[i];\n\
    \    for (int i : SA)\n      if (i >= 1 && sl[i - 1]) SA[l[vect[i - 1]]++] = i\
    \ - 1;\n    fill(r.begin(), r.end(), 0);\n    for (int c : vect) ++r[c];\n   \
    \ partial_sum(r.begin(), r.end(), r.begin());\n    for (int k = (int)SA.size()\
    \ - 1, i = SA[k]; k >= 1; --k, i = SA[k])\n      if (i >= 1 && !sl[i - 1]) {\n\
    \        SA[--r[vect[i - 1]]] = i - 1;\n      }\n  }\n\n  vc<int> SA_IS(vc<int>\
    \ vect) {\n    for (auto& x : vect) ++x;\n    vect.eb(0);\n    int val_range =\
    \ MAX(vect) + 1;\n    const int n = vect.size();\n    vc<int> SA(n), lms_idx;\n\
    \    vc<bool> sl(n);\n    sl[n - 1] = false;\n    for (int i = n - 2; i >= 0;\
    \ --i) {\n      sl[i] = (vect[i] > vect[i + 1] || (vect[i] == vect[i + 1] && sl[i\
    \ + 1]));\n      if (sl[i] && !sl[i + 1]) lms_idx.push_back(i + 1);\n    }\n \
    \   reverse(lms_idx.begin(), lms_idx.end());\n    induced_sort(vect, val_range,\
    \ SA, sl, lms_idx);\n    vc<int> new_lms_idx(lms_idx.size()), lms_vec(lms_idx.size());\n\
    \    for (int i = 0, k = 0; i < n; ++i)\n      if (!sl[SA[i]] && SA[i] >= 1 &&\
    \ sl[SA[i] - 1]) {\n        new_lms_idx[k++] = SA[i];\n      }\n    int cur =\
    \ 0;\n    SA[n - 1] = cur;\n    for (size_t k = 1; k < new_lms_idx.size(); ++k)\
    \ {\n      int i = new_lms_idx[k - 1], j = new_lms_idx[k];\n      if (vect[i]\
    \ != vect[j]) {\n        SA[j] = ++cur;\n        continue;\n      }\n      bool\
    \ flag = false;\n      for (int a = i + 1, b = j + 1;; ++a, ++b) {\n        if\
    \ (vect[a] != vect[b]) {\n          flag = true;\n          break;\n        }\n\
    \        if ((!sl[a] && sl[a - 1]) || (!sl[b] && sl[b - 1])) {\n          flag\
    \ = !((!sl[a] && sl[a - 1]) && (!sl[b] && sl[b - 1]));\n          break;\n   \
    \     }\n      }\n      SA[j] = (flag ? ++cur : cur);\n    }\n    for (size_t\
    \ i = 0; i < lms_idx.size(); ++i) lms_vec[i] = SA[lms_idx[i]];\n    if (cur +\
    \ 1 < (int)lms_idx.size()) {\n      auto lms_SA = SA_IS(lms_vec);\n      for (size_t\
    \ i = 0; i < lms_idx.size(); ++i) {\n        new_lms_idx[i] = lms_idx[lms_SA[i]];\n\
    \      }\n    }\n    induced_sort(vect, val_range, SA, sl, new_lms_idx);\n   \
    \ SA.erase(SA.begin());\n    return SA;\n  }\n\n  void calc_LCP(const vc<int>&\
    \ s) {\n    int n = s.size(), k = 0;\n    ISA.resize(n);\n    LCP.resize(n);\n\
    \    if (n == 0) return;\n    for (int i = 0; i < n; i++) ISA[SA[i]] = i;\n  \
    \  for (int i = 0; i < n; i++, k ? k-- : 0) {\n      if (ISA[i] == n - 1) {\n\
    \        k = 0;\n        continue;\n      }\n      int j = SA[ISA[i] + 1];\n \
    \     while (i + k < n && j + k < n && s[i + k] == s[j + k]) k++;\n      LCP[ISA[i]]\
    \ = k;\n    }\n    LCP.resize(n - 1);\n  }\n};\n#line 3 \"string/longest_common_substring.hpp\"\
    \n\ntemplate <typename STRING>\ntuple<int, int, int, int> longest_common_substring(STRING&\
    \ S, STRING& T) {\n  int dummy = max<int>(*max_element(all(S)), *max_element(all(T)))\
    \ + 1;\n  STRING ST;\n  for (auto&& x: S) ST.push_back(x);\n  ST.push_back(dummy);\n\
    \  for (auto&& x: T) ST.push_back(x);\n  Suffix_Array X(ST);\n  auto& SA = X.SA;\n\
    \  auto& LCP = X.LCP;\n\n  tuple<int, int, int, int> res = {0, 0, 0, 0};\n  int\
    \ n = 0;\n  FOR(i, len(ST) - 1) {\n    int i1 = SA[i], i2 = SA[i + 1];\n    if\
    \ (i1 > i2) swap(i1, i2);\n    if (i1 < len(S) && len(S) < i2 && chmax(n, LCP[i]))\
    \ {\n      int a = i1, b = i2 - len(S) - 1;\n      res = {a, a + n, b, b + n};\n\
    \    }\n  }\n  return res;\n}\n#line 7 \"test/2_library_checker/string/longest_common_substring.test.cpp\"\
    \n\nvoid solve() {\n  STR(A, B);\n  print(longest_common_substring(A, B));\n}\n\
    \nsigned main() {\n  solve();\n  return 0;\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/longest_common_substring\"\
    \n\n#include \"my_template.hpp\"\n#include \"other/io.hpp\"\n\n#include \"string/longest_common_substring.hpp\"\
    \n\nvoid solve() {\n  STR(A, B);\n  print(longest_common_substring(A, B));\n}\n\
    \nsigned main() {\n  solve();\n  return 0;\n}"
  dependsOn:
  - my_template.hpp
  - other/io.hpp
  - string/longest_common_substring.hpp
  - string/suffix_array.hpp
  - ds/index_compression.hpp
  - alg/monoid/min.hpp
  - ds/sparse_table/sparse_table.hpp
  - ds/static_range_product.hpp
  - ds/sparse_table/disjoint_sparse_table.hpp
  - ds/segtree/range_min.hpp
  isVerificationFile: true
  path: test/2_library_checker/string/longest_common_substring.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/2_library_checker/string/longest_common_substring.test.cpp
layout: document
redirect_from:
- /verify/test/2_library_checker/string/longest_common_substring.test.cpp
- /verify/test/2_library_checker/string/longest_common_substring.test.cpp.html
title: test/2_library_checker/string/longest_common_substring.test.cpp
---
