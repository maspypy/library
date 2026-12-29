---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: enumerate/floor_range.hpp
    title: enumerate/floor_range.hpp
  - icon: ':heavy_check_mark:'
    path: mod/floor_sum_of_linear.hpp
    title: mod/floor_sum_of_linear.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: nt/array_on_floor.hpp
    title: nt/array_on_floor.hpp
  - icon: ':heavy_check_mark:'
    path: nt/mertens.hpp
    title: nt/mertens.hpp
  - icon: ':heavy_check_mark:'
    path: nt/mobius_table.hpp
    title: nt/mobius_table.hpp
  - icon: ':heavy_check_mark:'
    path: nt/prime_table.hpp
    title: nt/prime_table.hpp
  - icon: ':heavy_check_mark:'
    path: nt/range_rational_count.hpp
    title: nt/range_rational_count.hpp
  - icon: ':heavy_check_mark:'
    path: nt/zeta.hpp
    title: nt/zeta.hpp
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
    #line 1 \"nt/range_rational_count.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/range_rational_count.hpp\n\
    \n#line 1 \"nt/mertens.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/mertens.hpp\n\
    #line 1 \"nt/array_on_floor.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/array_on_floor.hpp\n\
    // N=10 \u3060\u3068 dat = {dp[1], dp[2], dp[3], dp[5], dp[10]} \u307F\u305F\u3044\
    \u306B\u306A\u308B\n// hashmap \u3088\u308A\u6570\u500D\u9AD8\u901F\ntemplate\
    \ <typename T>\nstruct Array_on_Floor {\n  u64 N;\n  u32 t, sq;\n  vc<T> dat;\n\
    \  Array_on_Floor() {}\n  Array_on_Floor(u64 N, T default_value = T{}) : N(N)\
    \ {\n    assert(N <= u64(1) << 50);\n    sq = sqrtl(N);\n    t = (u64(sq) * sq\
    \ + sq <= N ? sq : sq - 1);\n    dat.resize(t + sq, default_value);\n  }\n\n \
    \ u32 size() { return dat.size(); }\n\n  T& operator[](u64 d) {\n    int i = get_index(d);\n\
    \    return dat[i];\n  }\n\n  inline u32 get_index(u64 d) {\n    assert(d > 0);\n\
    \    if (d <= t) return d - 1;\n    return dat.size() - u32(double(N) / d);\n\
    \  }\n\n  // dat[i] \u306B\u5BFE\u5FDC\u3059\u308B floor\n  u64 get_floor(u32\
    \ i) { return (i < t ? 1 + i : double(N) / (t + sq - i)); }\n\n  template <typename\
    \ F>\n  void enumerate_all(F f) {\n    bool end = false;\n    FOR(i, len(dat))\
    \ {\n      f(get_floor(i), dat[i], end);\n      if (end) break;\n    }\n  }\n\
    };\n#line 1 \"nt/mobius_table.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/mobius_table.hpp\n\
    #line 1 \"nt/zeta.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/zeta.hpp\n\
    #line 1 \"nt/prime_table.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/prime_table.hpp\n\
    \ntemplate <typename T = int>\nvc<T> prime_table(int LIM) {\n  assert(LIM <= infty<int>);\n\
    \  ++LIM;\n  const int S = 32768;\n  static int done = 2;\n  static vc<T> primes\
    \ = {2}, sieve(S + 1);\n\n  if (done < LIM) {\n    done = LIM;\n\n    primes =\
    \ {2}, sieve.assign(S + 1, 0);\n    const int R = LIM / 2;\n    primes.reserve(int(LIM\
    \ / log(LIM) * 1.1));\n    vc<pair<int, int>> cp;\n    for (int i = 3; i <= S;\
    \ i += 2) {\n      if (!sieve[i]) {\n        cp.eb(i, i * i / 2);\n        for\
    \ (int j = i * i; j <= S; j += 2 * i) sieve[j] = 1;\n      }\n    }\n    for (int\
    \ L = 1; L <= R; L += S) {\n      array<bool, S> block{};\n      for (auto& [p,\
    \ idx] : cp)\n        for (int i = idx; i < S + L; idx = (i += p)) block[i - L]\
    \ = 1;\n      FOR(i, min(S, R - L)) if (!block[i]) primes.eb((L + i) * 2 + 1);\n\
    \    }\n  }\n  int k = LB(primes, LIM);\n  return {primes.begin(), primes.begin()\
    \ + k};\n}\n#line 3 \"nt/zeta.hpp\"\n\ntemplate <typename T>\nvoid divisor_zeta(vc<T>&\
    \ A) {\n  assert(A[0] == 0);\n  int N = len(A) - 1;\n  auto P = prime_table(N);\n\
    \  for (auto&& p : P) {\n    FOR3(x, 1, N / p + 1) A[p * x] += A[x];\n  }\n}\n\
    \ntemplate <typename T>\nvoid divisor_mobius(vc<T>& A) {\n  assert(A[0] == 0);\n\
    \  int N = len(A) - 1;\n  auto P = prime_table(N);\n  for (auto&& p : P) {\n \
    \   FOR3_R(x, 1, N / p + 1) A[p * x] -= A[x];\n  }\n}\n\ntemplate <typename T>\n\
    void multiple_zeta(vc<T>& A) {\n  assert(A[0] == 0);\n  int N = len(A) - 1;\n\
    \  auto P = prime_table(N);\n  for (auto&& p : P) {\n    FOR3_R(x, 1, N / p +\
    \ 1) A[x] += A[p * x];\n  }\n}\n\ntemplate <typename T>\nvoid multiple_mobius(vc<T>&\
    \ A) {\n  assert(A[0] == 0);\n  int N = len(A) - 1;\n  auto P = prime_table(N);\n\
    \  for (auto&& p : P) {\n    FOR3(x, 1, N / p + 1) A[x] -= A[p * x];\n  }\n}\n\
    #line 3 \"nt/mobius_table.hpp\"\n\ntemplate <typename T>\nvc<T> mobius_table(int\
    \ N) {\n  vc<T> mu(N + 1);\n  if (1 <= N) mu[1] = T(1);\n  divisor_mobius(mu);\n\
    \  return mu;\n}\n#line 1 \"enumerate/floor_range.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/enumerate/floor_range.hpp\n\
    // \u5546\u304C q \u306E\u533A\u9593 [l,r) \u3092 q \u306B\u3064\u3044\u3066\u6607\
    \u9806\ntemplate <typename F>\nvoid floor_range(u64 N, F f, bool Q_ASC = true,\
    \ bool INCLUDE_Q_IS_0 = false) {\n  bool end = false;\n  u64 sq = sqrtl(N);\n\
    \  u32 n = (sq * sq + sq <= N ? sq : sq - 1);\n  if (Q_ASC) {\n    if (INCLUDE_Q_IS_0)\
    \ f(0, N + 1, infty<ll>, end);\n    if (end) return;\n    for (u32 q = 1; q <=\
    \ n; ++q) {\n      f(q, N / (q + 1) + 1, N / q + 1, end);\n      if (end) return;\n\
    \    }\n    for (u32 l = sq; l >= 1; --l) {\n      f(N / l, l, l + 1, end);\n\
    \      if (end) return;\n    }\n  } else {\n    for (u32 l = 1; l <= sq; ++l)\
    \ {\n      f(N / l, l, l + 1, end);\n      if (end) return;\n    }\n    for (u32\
    \ q = n; q >= 1; --q) {\n      f(q, N / (q + 1) + 1, N / q + 1, end);\n      if\
    \ (end) return;\n    }\n    if (INCLUDE_Q_IS_0) f(0, N + 1, infty<ll>, end);\n\
    \  }\n}\n#line 5 \"nt/mertens.hpp\"\n\ntemplate <typename T>\nstruct Mertens {\n\
    \  Array_on_Floor<T> sum;\n  Mertens() {}\n  Mertens(u64 N, u64 K = -1) { build(N,\
    \ K); }\n  void build(u64 N, u64 K = -1) {\n    sum = Array_on_Floor<T>(N);\n\
    \    if (K == u64(-1)) {\n      K = pow(N, 0.67);\n    }\n    vc<T> A = mobius_table<T>(K);\n\
    \    FOR(k, 1, K) A[k + 1] += A[k];\n    FOR(i, len(sum)) {\n      u64 n = sum.get_floor(i);\n\
    \      if (n <= K) {\n        sum.dat[i] = A[n];\n        continue;\n      }\n\
    \      T ans = 1;\n      floor_range(n, [&](u64 q, u64 l, u64 r, bool) -> void\
    \ {\n        if (q == n) return;\n        ans -= sum[q] * T(r - l);\n      });\n\
    \      sum.dat[i] = ans;\n    }\n  }\n  T operator[](u64 n) { return sum[n]; }\n\
    };\n#line 1 \"mod/floor_sum_of_linear.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/floor_sum_of_linear.hpp\n\
    \n// sum_{x in [L,R)} floor(ax + b, mod)\n// I \u306F\u7BC4\u56F2\u5185\u3067\
    \ ax+b \u304C\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3057\u306A\u3044\u7A0B\
    \u5EA6\ntemplate <typename O = i128, typename I = long long>\nO floor_sum_of_linear(I\
    \ L, I R, I a, I b, I mod) {\n  assert(L <= R);\n  O res = 0;\n  b += L * a;\n\
    \  I N = R - L;\n\n  if (b < 0) {\n    I k = ceil(-b, mod);\n    b += k * mod;\n\
    \    res -= O(N) * O(k);\n  }\n\n  while (N) {\n    I q;\n    tie(q, a) = divmod(a,\
    \ mod);\n    res += (N & 1 ? O(N) * O((N - 1) / 2) * O(q) : O(N / 2) * O(N - 1)\
    \ * O(q));\n    if (b >= mod) {\n      tie(q, b) = divmod(b, mod);\n      res\
    \ += O(N) * q;\n    }\n    tie(N, b) = divmod(a * N + b, mod);\n    tie(a, mod)\
    \ = mp(mod, a);\n  }\n  return res;\n}\n#line 5 \"nt/range_rational_count.hpp\"\
    \n\n// \u6700\u5927\u5206\u6BCD N \u3092\u6307\u5B9A\u3059\u308B\n// \u65E2\u7D04\
    \u5206\u6570\u3092\u6570\u3048\u305F\u308A k \u756A\u76EE\u3092\u6C42\u3081\u305F\
    \u308A\u3059\u308B\nstruct Range_Rational_Count {\n  u32 N;\n  u64 total;\n  Mertens<int>\
    \ M;\n  Range_Rational_Count(u32 N) : N(N), M(N) { total = count(1, 1); }\n\n\
    \  // [0, a/b)\n  u64 count(u32 a, u32 b) {\n    assert(a <= b);\n    if (a ==\
    \ 0) return 0;\n    // [0,a/b]\n    u64 ans = 1;\n    floor_range(N, [&](u32 q,\
    \ u32 l, u32 r, bool) -> void {\n      ans += u64(M[q]) * floor_sum_of_linear<u64,\
    \ u64>(l, r, a, 0, b);\n    });\n    // a/b\n    if (b <= N) --ans;\n    return\
    \ ans;\n  }\n\n  // [0,1) \u306E\u4E2D\u3067 k \u756A\u76EE\n  pair<u32, u32>\
    \ kth(u64 k) {\n    assert(k < total);\n    u32 int_part = k / total;\n    k %=\
    \ total;\n    map<pair<u32, u32>, u64> MP;\n    auto query = [&](u32 a, u32 b)\
    \ -> u64 {\n      pair<u32, u32> k = {a, b};\n      if (MP.count(k)) return MP[k];\n\
    \      return MP[k] = count(a, b);\n    };\n    // k \u500B\u4EE5\u4E0B\u306A\u3082\
    \u306E\u306E max\n    u32 a = 0, b = 1, c = 1, d = 1;\n    while (b + d <= N)\
    \ {\n      // \u53F3\u306B\u9032\u3080\n      u32 l = 0, r = 1;\n      while (b\
    \ + r * d <= N && query(a + r * c, b + r * d) <= k) {\n        l = r, r = 2 *\
    \ r;\n      }\n      while (l + 1 < r) {\n        u32 m = l + (r - l) / 2;\n \
    \       (query(a + m * c, b + m * d) <= k ? l : r) = m;\n      }\n      a += l\
    \ * c, b += l * d;\n      // \u5DE6\u306B\u9032\u3080\n      l = 0, r = 1;\n \
    \     while (r * b + d <= N && query(r * a + c, r * b + d) > k) {\n        l =\
    \ r, r = 2 * r;\n      }\n      while (l + 1 < r) {\n        u32 m = l + (r -\
    \ l) / 2;\n        (query(m * a + c, m * b + d) > k ? l : r) = m;\n      }\n \
    \     c += l * a, d += l * b;\n    }\n    return {int_part * b + a, b};\n  }\n\
    };\n#line 3 \"test/5_ai_generated_test/range_rational_count_boundaries.test.cpp\"\
    \n\n// \u5206\u6BCD\u304C N \u4EE5\u4E0B\u306E\u65E2\u7D04\u5206\u6570\u3092\u5217\
    \u6319\u3057\u3001[0,a/b) \u306E\u500B\u6570\u3092\u6574\u6570\u306E\u4EA4\u5DEE\
    \u7A4D\u3067\u7167\u5408\u3059\u308B\u3002\n// \u30AF\u30A8\u30EA a/b \u3082\u65E2\
    \u7D04\u306B\u9650\u5B9A\u3059\u308B\u3002\u540C\u3058\u5024\u306F\u9664\u304D\
    \u3001\u305D\u306E\u76F4\u5F8C\u3067\u521D\u3081\u3066\u6570\u3048\u308B\u3002\
    \n// \u5206\u6BCD\u304C N \u3068 N+1 \u306E\u5883\u754C\u30010/1\u30FB1/1\u3001\
    N \u4ED8\u8FD1\u306E\u5E73\u65B9\u6570\u3082\u542B\u3081\u308B\u3002\nvoid check_count(u32\
    \ n, bool dense) {\n  Range_Rational_Count counter(n);\n  vc<pair<u32, u32>> fractions;\n\
    \  for (u32 q = 1; q <= n; ++q) {\n    for (u32 p = 0; p < q; ++p) {\n      if\
    \ (std::gcd(p, q) == 1) fractions.emplace_back(p, q);\n    }\n  }\n  assert(counter.total\
    \ == fractions.size());\n\n  auto check = [&](u32 a, u32 b) {\n    u64 want =\
    \ 0;\n    for (auto [p, q] : fractions) want += (u64(p) * b < u64(a) * q);\n \
    \   u64 got = counter.count(a, b);\n    if (got != want) {\n      cerr << \"N=\"\
    \ << n << \", a/b=\" << a << \"/\" << b\n           << \": got \" << got << \"\
    , want \" << want << \"\\n\";\n      abort();\n    }\n  };\n  check(0, 1);\n \
    \ check(1, 1);\n  if (dense) {\n    for (u32 b = 2; b <= n + 3; ++b) {\n     \
    \ for (u32 a = 1; a < b; ++a) {\n        if (std::gcd(a, b) == 1) check(a, b);\n\
    \      }\n    }\n  } else {\n    for (u32 b : {n - 1, n, n + 1, 2 * n + 1}) {\n\
    \      for (u32 a : {1u, b / 2, b - 1}) {\n        if (std::gcd(a, b) == 1) check(a,\
    \ b);\n      }\n    }\n    for (auto [a, b] : {pair<u32, u32>{1, 2}, {2, 5}, {3,\
    \ 7}, {7, 11}}) {\n      check(a, b);\n    }\n  }\n}\n\nint main() {\n  for (u32\
    \ n = 1; n <= 32; ++n) check_count(n, true);\n  for (u32 n : {63u, 64u, 65u, 120u,\
    \ 121u, 122u, 255u, 256u, 257u}) {\n    check_count(n, false);\n  }\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"nt/range_rational_count.hpp\"\n\n\
    // \u5206\u6BCD\u304C N \u4EE5\u4E0B\u306E\u65E2\u7D04\u5206\u6570\u3092\u5217\
    \u6319\u3057\u3001[0,a/b) \u306E\u500B\u6570\u3092\u6574\u6570\u306E\u4EA4\u5DEE\
    \u7A4D\u3067\u7167\u5408\u3059\u308B\u3002\n// \u30AF\u30A8\u30EA a/b \u3082\u65E2\
    \u7D04\u306B\u9650\u5B9A\u3059\u308B\u3002\u540C\u3058\u5024\u306F\u9664\u304D\
    \u3001\u305D\u306E\u76F4\u5F8C\u3067\u521D\u3081\u3066\u6570\u3048\u308B\u3002\
    \n// \u5206\u6BCD\u304C N \u3068 N+1 \u306E\u5883\u754C\u30010/1\u30FB1/1\u3001\
    N \u4ED8\u8FD1\u306E\u5E73\u65B9\u6570\u3082\u542B\u3081\u308B\u3002\nvoid check_count(u32\
    \ n, bool dense) {\n  Range_Rational_Count counter(n);\n  vc<pair<u32, u32>> fractions;\n\
    \  for (u32 q = 1; q <= n; ++q) {\n    for (u32 p = 0; p < q; ++p) {\n      if\
    \ (std::gcd(p, q) == 1) fractions.emplace_back(p, q);\n    }\n  }\n  assert(counter.total\
    \ == fractions.size());\n\n  auto check = [&](u32 a, u32 b) {\n    u64 want =\
    \ 0;\n    for (auto [p, q] : fractions) want += (u64(p) * b < u64(a) * q);\n \
    \   u64 got = counter.count(a, b);\n    if (got != want) {\n      cerr << \"N=\"\
    \ << n << \", a/b=\" << a << \"/\" << b\n           << \": got \" << got << \"\
    , want \" << want << \"\\n\";\n      abort();\n    }\n  };\n  check(0, 1);\n \
    \ check(1, 1);\n  if (dense) {\n    for (u32 b = 2; b <= n + 3; ++b) {\n     \
    \ for (u32 a = 1; a < b; ++a) {\n        if (std::gcd(a, b) == 1) check(a, b);\n\
    \      }\n    }\n  } else {\n    for (u32 b : {n - 1, n, n + 1, 2 * n + 1}) {\n\
    \      for (u32 a : {1u, b / 2, b - 1}) {\n        if (std::gcd(a, b) == 1) check(a,\
    \ b);\n      }\n    }\n    for (auto [a, b] : {pair<u32, u32>{1, 2}, {2, 5}, {3,\
    \ 7}, {7, 11}}) {\n      check(a, b);\n    }\n  }\n}\n\nint main() {\n  for (u32\
    \ n = 1; n <= 32; ++n) check_count(n, true);\n  for (u32 n : {63u, 64u, 65u, 120u,\
    \ 121u, 122u, 255u, 256u, 257u}) {\n    check_count(n, false);\n  }\n}\n"
  dependsOn:
  - my_template.hpp
  - nt/range_rational_count.hpp
  - nt/mertens.hpp
  - nt/array_on_floor.hpp
  - nt/mobius_table.hpp
  - nt/zeta.hpp
  - nt/prime_table.hpp
  - enumerate/floor_range.hpp
  - mod/floor_sum_of_linear.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/range_rational_count_boundaries.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/range_rational_count_boundaries.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/range_rational_count_boundaries.test.cpp
- /verify/test/5_ai_generated_test/range_rational_count_boundaries.test.cpp.html
title: test/5_ai_generated_test/range_rational_count_boundaries.test.cpp
---
