---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: nt/GF2.hpp
    title: nt/GF2.hpp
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
    #line 1 \"nt/GF2.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/GF2.hpp\n\
    \n#include <emmintrin.h>\n#include <smmintrin.h>\n#include <wmmintrin.h>\n\n__attribute__((target(\"\
    pclmul\"))) inline __m128i myclmul(\n    const __m128i &a, const __m128i &b) {\n\
    \  return _mm_clmulepi64_si128(a, b, 0);\n}\n\n// 2^K \u5143\u4F53\n// \u4F7F\u7528\
    \u524D\u306B set_K(K) \u3092\u547C\u3076\u3053\u3068\ntemplate <int ID = 0>\n\
    struct GF2 {\n  // https://oeis.org/A344141\n  // irreducible poly x^K + ...\n\
    \  static constexpr int POLY[65] = {0, 0, 3, 3, 3, 5, 3, 3, 27, 3, 9, 5, 9, 27,\n\
    \      33, 3, 43, 9, 9, 39, 9, 5, 3, 33, 27, 9, 27, 39, 3, 5, 3, 9, 141, 75, 27,\n\
    \      5, 53, 63, 99, 17, 57, 9, 39, 89, 33, 27, 3, 33, 45, 113, 29, 75, 9, 71,\n\
    \      125, 71, 149, 17, 99, 123, 3, 39, 105, 3, 27};\n\n  static inline int K\
    \ = 0;\n  static inline u64 MASK = 0;\n  static inline u64 MEMO[8][65536];\n\n\
    \  static u64 mask() { return MASK; }\n\n  static void set_K(int k) {\n    assert(1\
    \ <= k && k <= 64);\n    if (K == k) return;\n    K = k;\n    MASK = u64(-1) >>\
    \ (64 - K);\n\n    u64 tmp[128];\n    tmp[0] = 1;\n    FOR(i, 127) {\n      tmp[i\
    \ + 1] = tmp[i] << 1;\n      if (tmp[i] >> (K - 1) & 1) {\n        tmp[i + 1]\
    \ ^= POLY[K];\n      }\n      tmp[i + 1] &= MASK;\n    }\n    FOR(k, 8) {\n  \
    \    MEMO[k][0] = 0;\n      FOR(i, 16) {\n        FOR(s, 1 << i) { MEMO[k][s |\
    \ 1 << i] = MEMO[k][s] ^ tmp[16 * k + i]; }\n      }\n    }\n  }\n\n  __attribute__((target(\"\
    sse4.2\"))) static u64 mul(u64 a, u64 b) {\n    const __m128i a_ = _mm_set_epi64x(0,\
    \ a);\n    const __m128i b_ = _mm_set_epi64x(0, b);\n    const __m128i c_ = myclmul(a_,\
    \ b_);\n    u64 lo = _mm_extract_epi64(c_, 0);\n    u64 hi = _mm_extract_epi64(c_,\
    \ 1);\n    u64 x = 0;\n    x ^= MEMO[0][lo & 65535];\n    x ^= MEMO[1][(lo >>\
    \ 16) & 65535];\n    x ^= MEMO[2][(lo >> 32) & 65535];\n    x ^= MEMO[3][(lo >>\
    \ 48) & 65535];\n    x ^= MEMO[4][hi & 65535];\n    x ^= MEMO[5][(hi >> 16) &\
    \ 65535];\n    x ^= MEMO[6][(hi >> 32) & 65535];\n    x ^= MEMO[7][(hi >> 48)\
    \ & 65535];\n    return x;\n  }\n\n  u64 val;\n  GF2(const u64 val = 0) noexcept\
    \ : val(val & MASK) {}\n\n  bool operator<(const GF2 &other) const {\n    return\
    \ val < other.val;\n  }  // To use std::map\n  GF2 &operator+=(const GF2 &p) {\n\
    \    val ^= p.val;\n    return *this;\n  }\n  GF2 &operator-=(const GF2 &p) {\n\
    \    val ^= p.val;\n    return *this;\n  }\n  GF2 &operator*=(const GF2 &p) {\n\
    \    val = mul(val, p.val);\n    return *this;\n  }\n  GF2 &operator/=(const GF2\
    \ &p) {\n    *this *= p.inverse();\n    return *this;\n  }\n  GF2 operator-()\
    \ const { return *this; }\n  GF2 operator+(const GF2 &p) const { return GF2(*this)\
    \ += p; }\n  GF2 operator-(const GF2 &p) const { return GF2(*this) -= p; }\n \
    \ GF2 operator*(const GF2 &p) const { return GF2(*this) *= p; }\n  GF2 operator/(const\
    \ GF2 &p) const { return GF2(*this) /= p; }\n  bool operator==(const GF2 &p) const\
    \ { return val == p.val; }\n  bool operator!=(const GF2 &p) const { return val\
    \ != p.val; }\n\n  GF2 inverse() const {\n    assert(val != 0);\n    return pow(MASK\
    \ - 1);\n  }\n  GF2 pow(u64 n) const {\n    GF2 ret(1), mul(val);\n    while (n\
    \ > 0) {\n      if (n & 1) ret *= mul;\n      mul *= mul;\n      n >>= 1;\n  \
    \  }\n    return ret;\n  }\n};\n\n#ifdef FASTIO\ntemplate <int ID>\nvoid rd(GF2<ID>\
    \ &x) {\n  fastio::rd(x.val);\n  x.val &= GF2<ID>::mask();\n}\ntemplate <int ID>\n\
    void wt(GF2<ID> x) {\n  fastio::wt(x.val);\n}\n#endif\n#line 3 \"test/5_ai_generated_test/gf2_full_width_inverse.test.cpp\"\
    \n\n// Independent polynomial long multiplication and division over F_2.\n// Fix\
    \ the coefficients of the documented polynomial basis for each degree.\ntemplate\
    \ <int K, u64 P>\nu64 ref_mul(u64 a, u64 b) {\n  using U = __uint128_t;\n  U c\
    \ = 0;\n  for (int i = 0; i < K; ++i)\n    if ((b >> i) & 1) c ^= U(a) << i;\n\
    \  const U poly = (U(1) << K) | P;\n  for (int i = 2 * K - 2; i >= K; --i)\n \
    \   if ((c >> i) & 1) c ^= poly << (i - K);\n  return u64(c);\n}\n\ntemplate <int\
    \ K, u64 P>\nu64 ref_pow(u64 a, u64 n) {\n  u64 x = 1;\n  for (; n; n >>= 1, a\
    \ = ref_mul<K, P>(a, a))\n    if (n & 1) x = ref_mul<K, P>(x, a);\n  return x;\n\
    }\n\ntemplate <int K, u64 P>\nvoid check_field() {\n  using F = GF2<K>;\n  //\
    \ GF2 \u306E\u30C6\u30F3\u30D7\u30EC\u30FC\u30C8\u5F15\u6570\u306F\u4F53\u306E\
    ID\u306B\u5909\u66F4\u3055\u308C\u305F\u305F\u3081\u3001\u6B21\u6570\u3092\u521D\
    \u671F\u5316\u3059\u308B\u3002\n  F::set_K(K);\n  const u64 mask = u64((__uint128_t(1)\
    \ << K) - 1);\n  const u64 inv_exponent = mask - 1;\n  assert(F::mask() == mask);\n\
    \  vc<u64> samples = {0, 1, mask, mask - 1, u64(1) << (K - 1)};\n  for (int i\
    \ = 0; i < K; ++i) samples.eb(u64(1) << i);\n  mt19937_64 rng(0x1570 + K);\n \
    \ for (int i = 0; i < 128; ++i) samples.eb(rng() & mask);\n  sort(all(samples));\n\
    \  samples.erase(unique(all(samples)), samples.end());\n\n  // K=64 must not compute\
    \ (1ULL << 64) for inversion.\n  for (u64 a : samples) {\n    F x(a);\n    assert(x.val\
    \ == a);\n    assert(x.pow(0).val == 1);\n    if (a == 0) continue;\n    u64 r\
    \ = ref_pow<K, P>(a, inv_exponent);\n    assert((ref_mul<K, P>(a, r) == 1));\n\
    \    assert(x.inverse().val == r);\n    assert((x * x.inverse()).val == 1);\n\
    \    assert((F(1) / x).val == r);\n  }\n  for (u64 a : samples) for (u64 b : samples)\
    \ {\n    F x(a), y(b);\n    assert((x * y).val == (ref_mul<K, P>(a, b)));\n  \
    \  if (b != 0) {\n      F z = x / y;\n      assert((ref_mul<K, P>(z.val, b) ==\
    \ a));\n    }\n  }\n}\n\nint main() {\n  check_field<64, 27>();\n  check_field<63,\
    \ 3>();\n  check_field<32, 141>();\n  check_field<8, 27>();\n  check_field<2,\
    \ 3>();\n  check_field<1, 0>();\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"nt/GF2.hpp\"\n\n// Independent polynomial\
    \ long multiplication and division over F_2.\n// Fix the coefficients of the documented\
    \ polynomial basis for each degree.\ntemplate <int K, u64 P>\nu64 ref_mul(u64\
    \ a, u64 b) {\n  using U = __uint128_t;\n  U c = 0;\n  for (int i = 0; i < K;\
    \ ++i)\n    if ((b >> i) & 1) c ^= U(a) << i;\n  const U poly = (U(1) << K) |\
    \ P;\n  for (int i = 2 * K - 2; i >= K; --i)\n    if ((c >> i) & 1) c ^= poly\
    \ << (i - K);\n  return u64(c);\n}\n\ntemplate <int K, u64 P>\nu64 ref_pow(u64\
    \ a, u64 n) {\n  u64 x = 1;\n  for (; n; n >>= 1, a = ref_mul<K, P>(a, a))\n \
    \   if (n & 1) x = ref_mul<K, P>(x, a);\n  return x;\n}\n\ntemplate <int K, u64\
    \ P>\nvoid check_field() {\n  using F = GF2<K>;\n  // GF2 \u306E\u30C6\u30F3\u30D7\
    \u30EC\u30FC\u30C8\u5F15\u6570\u306F\u4F53\u306EID\u306B\u5909\u66F4\u3055\u308C\
    \u305F\u305F\u3081\u3001\u6B21\u6570\u3092\u521D\u671F\u5316\u3059\u308B\u3002\
    \n  F::set_K(K);\n  const u64 mask = u64((__uint128_t(1) << K) - 1);\n  const\
    \ u64 inv_exponent = mask - 1;\n  assert(F::mask() == mask);\n  vc<u64> samples\
    \ = {0, 1, mask, mask - 1, u64(1) << (K - 1)};\n  for (int i = 0; i < K; ++i)\
    \ samples.eb(u64(1) << i);\n  mt19937_64 rng(0x1570 + K);\n  for (int i = 0; i\
    \ < 128; ++i) samples.eb(rng() & mask);\n  sort(all(samples));\n  samples.erase(unique(all(samples)),\
    \ samples.end());\n\n  // K=64 must not compute (1ULL << 64) for inversion.\n\
    \  for (u64 a : samples) {\n    F x(a);\n    assert(x.val == a);\n    assert(x.pow(0).val\
    \ == 1);\n    if (a == 0) continue;\n    u64 r = ref_pow<K, P>(a, inv_exponent);\n\
    \    assert((ref_mul<K, P>(a, r) == 1));\n    assert(x.inverse().val == r);\n\
    \    assert((x * x.inverse()).val == 1);\n    assert((F(1) / x).val == r);\n \
    \ }\n  for (u64 a : samples) for (u64 b : samples) {\n    F x(a), y(b);\n    assert((x\
    \ * y).val == (ref_mul<K, P>(a, b)));\n    if (b != 0) {\n      F z = x / y;\n\
    \      assert((ref_mul<K, P>(z.val, b) == a));\n    }\n  }\n}\n\nint main() {\n\
    \  check_field<64, 27>();\n  check_field<63, 3>();\n  check_field<32, 141>();\n\
    \  check_field<8, 27>();\n  check_field<2, 3>();\n  check_field<1, 0>();\n}\n"
  dependsOn:
  - my_template.hpp
  - nt/GF2.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/gf2_full_width_inverse.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/gf2_full_width_inverse.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/gf2_full_width_inverse.test.cpp
- /verify/test/5_ai_generated_test/gf2_full_width_inverse.test.cpp.html
title: test/5_ai_generated_test/gf2_full_width_inverse.test.cpp
---
