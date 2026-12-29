---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: mod/montgomery_modint.hpp
    title: mod/montgomery_modint.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: nt/array_on_divisors.hpp
    title: nt/array_on_divisors.hpp
  - icon: ':heavy_check_mark:'
    path: nt/factor.hpp
    title: nt/factor.hpp
  - icon: ':heavy_check_mark:'
    path: nt/is_prime.hpp
    title: nt/is_prime.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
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
    #line 1 \"nt/array_on_divisors.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/array_on_divisors.hpp\n\
    #line 1 \"nt/factor.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/factor.hpp\n\
    \n#line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 1 \"\
    nt/is_prime.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/is_prime.hpp\n\
    #line 1 \"mod/montgomery_modint.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/montgomery_modint.hpp\n\
    \n// odd mod.\n// x \u306E\u4EE3\u308F\u308A\u306B rx \u3092\u6301\u3064\ntemplate\
    \ <int id, typename U1, typename U2>\nstruct Montgomery_modint {\n  using mint\
    \ = Montgomery_modint;\n  inline static U1 m, r, n2;\n  static constexpr int W\
    \ = numeric_limits<U1>::digits;\n\n  static void set_mod(U1 mod) {\n    assert(mod\
    \ & 1 && mod <= U1(1) << (W - 2));\n    m = mod, n2 = -U2(m) % m, r = m;\n   \
    \ FOR(6) r *= 2 - m * r;\n    r = -r;\n    assert(r * m == U1(-1));\n  }\n  static\
    \ U1 reduce(U2 b) { return (b + U2(U1(b) * r) * m) >> W; }\n\n  U1 x;\n  Montgomery_modint()\
    \ : x(0) {}\n  Montgomery_modint(U1 x) : x(reduce(U2(x) * n2)){};\n  U1 val()\
    \ const {\n    U1 y = reduce(x);\n    return y >= m ? y - m : y;\n  }\n  mint\
    \ &operator+=(mint y) {\n    x = ((x += y.x) >= m ? x - m : x);\n    return *this;\n\
    \  }\n  mint &operator-=(mint y) {\n    x -= (x >= y.x ? y.x : y.x - m);\n   \
    \ return *this;\n  }\n  mint &operator*=(mint y) {\n    x = reduce(U2(x) * y.x);\n\
    \    return *this;\n  }\n  mint operator+(mint y) const { return mint(*this) +=\
    \ y; }\n  mint operator-(mint y) const { return mint(*this) -= y; }\n  mint operator*(mint\
    \ y) const { return mint(*this) *= y; }\n  bool operator==(mint y) const {\n \
    \   return (x >= m ? x - m : x) == (y.x >= m ? y.x - m : y.x);\n  }\n  bool operator!=(mint\
    \ y) const { return not operator==(y); }\n  mint pow(ll n) const {\n    assert(n\
    \ >= 0);\n    mint y = 1, z = *this;\n    for (; n; n >>= 1, z *= z)\n      if\
    \ (n & 1) y *= z;\n    return y;\n  }\n};\n\ntemplate <int id>\nusing Montgomery_modint_32\
    \ = Montgomery_modint<id, u32, u64>;\ntemplate <int id>\nusing Montgomery_modint_64\
    \ = Montgomery_modint<id, u64, u128>;\n#line 3 \"nt/is_prime.hpp\"\n\nbool is_prime(const\
    \ u64 x) {\n  assert(x < u64(1) << 62);\n  if (x == 2 or x == 3 or x == 5 or x\
    \ == 7) return true;\n  if (x % 2 == 0 or x % 3 == 0 or x % 5 == 0 or x % 7 ==\
    \ 0) return false;\n  if (x < 121) return x > 1;\n  const u64 d = (x - 1) >> lowbit(x\
    \ - 1);\n\n  using mint = Montgomery_modint_64<202311020>;\n\n  mint::set_mod(x);\n\
    \  const mint one(u64(1)), minus_one(x - 1);\n  auto ok = [&](u64 a) -> bool {\n\
    \    auto y = mint(a).pow(d);\n    u64 t = d;\n    while (y != one && y != minus_one\
    \ && t != x - 1) y *= y, t <<= 1;\n    if (y != minus_one && t % 2 == 0) return\
    \ false;\n    return true;\n  };\n  if (x < (u64(1) << 32)) {\n    for (u64 a\
    \ : {2, 7, 61})\n      if (!ok(a)) return false;\n  } else {\n    for (u64 a :\
    \ {2, 325, 9375, 28178, 450775, 9780504, 1795265022}) {\n      if (!ok(a)) return\
    \ false;\n    }\n  }\n  return true;\n}\n#line 5 \"nt/factor.hpp\"\n\ntemplate\
    \ <typename mint>\nll rho(ll n, ll c) {\n  assert(n > 1);\n  const mint cc(c);\n\
    \  auto f = [&](mint x) { return x * x + cc; };\n  mint x = 1, y = 2, z = 1, q\
    \ = 1;\n  ll g = 1;\n  const ll m = 1LL << (__lg(n) / 5);\n  for (ll r = 1; g\
    \ == 1; r <<= 1) {\n    x = y;\n    FOR(r) y = f(y);\n    for (ll k = 0; k < r\
    \ && g == 1; k += m) {\n      z = y;\n      FOR(min(m, r - k)) y = f(y), q *=\
    \ x - y;\n      g = gcd(q.val(), n);\n    }\n  }\n  if (g == n) do {\n      z\
    \ = f(z);\n      g = gcd((x - z).val(), n);\n    } while (g == 1);\n  return g;\n\
    }\n\nll find_prime_factor(ll n) {\n  assert(1 < n && n < (1LL << 62));\n  if (n\
    \ % 2 == 0) return 2;\n  if (is_prime(n)) return n;\n  FOR(100) {\n    ll m =\
    \ 0;\n    if (n < (1 << 30)) {\n      using mint = Montgomery_modint_32<20231025>;\n\
    \      mint::set_mod(n);\n      m = rho<mint>(n, RNG(0, n));\n    } else {\n \
    \     using mint = Montgomery_modint_64<20231025>;\n      mint::set_mod(n);\n\
    \      m = rho<mint>(n, RNG(0, n));\n    }\n    if (is_prime(m)) return m;\n \
    \   n = m;\n  }\n  assert(0);\n  return -1;\n}\n\n// \u30BD\u30FC\u30C8\u3057\u3066\
    \u304F\u308C\u308B\nvc<pair<ll, int>> factor(ll n) {\n  assert(1 <= n && n < (1LL\
    \ << 62));\n  vc<pair<ll, int>> pf;\n  FOR(p, 2, 100) {\n    if (p * p > n) break;\n\
    \    if (n % p == 0) {\n      ll e = 0;\n      do {\n        n /= p, e += 1;\n\
    \      } while (n % p == 0);\n      pf.eb(p, e);\n    }\n  }\n  while (n > 1)\
    \ {\n    ll p = find_prime_factor(n);\n    ll e = 0;\n    do {\n      n /= p,\
    \ e += 1;\n    } while (n % p == 0);\n    pf.eb(p, e);\n  }\n  sort(all(pf));\n\
    \  return pf;\n}\n\nvc<pair<ll, int>> factor_by_spf(ll n, vc<int>& spf) {\n  vc<pair<ll,\
    \ int>> res;\n  while (n > 1) {\n    int p = spf[n];\n    int e = 0;\n    while\
    \ (n % p == 0) {\n      n /= p;\n      ++e;\n    }\n    res.eb(p, e);\n  }\n \
    \ return res;\n}\n#line 1 \"ds/hashmap.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/hashmap.hpp\n\
    \n// u64 -> Val\ntemplate <typename Val>\nstruct HashMap {\n  // n \u306F\u5165\
    \u308C\u305F\u3044\u3082\u306E\u306E\u500B\u6570\u3067 ok\n  HashMap(u32 n = 0)\
    \ { build(n); }\n  void build(u32 n) {\n    u32 k = 8;\n    while (k < n * 2)\
    \ k *= 2;\n    cap = k / 2, mask = k - 1;\n    key.resize(k), val.resize(k), used.assign(k,\
    \ 0);\n  }\n\n  // size \u3092\u4FDD\u3063\u305F\u307E\u307E. size=0 \u306B\u3059\
    \u308B\u3068\u304D\u306F build \u3059\u308B\u3053\u3068.\n  void clear() {\n \
    \   used.assign(len(used), 0);\n    cap = (mask + 1) / 2;\n  }\n  int size() {\
    \ return len(used) / 2 - cap; }\n\n  int index(const u64& k) {\n    int i = 0;\n\
    \    for (i = hash(k); used[i] && key[i] != k; i = (i + 1) & mask) {\n    }\n\
    \    return i;\n  }\n\n  Val& operator[](const u64& k) {\n    int i = index(k);\n\
    \    if (used[i]) return val[i];\n    if (cap == 0) extend(), i = index(k);\n\
    \    used[i] = 1, key[i] = k, val[i] = Val{}, --cap;\n    return val[i];\n  }\n\
    \n  Val get(const u64& k, Val default_value) {\n    int i = index(k);\n    return\
    \ (used[i] ? val[i] : default_value);\n  }\n\n  bool count(const u64& k) {\n \
    \   int i = index(k);\n    return used[i] && key[i] == k;\n  }\n\n  // f(key,\
    \ val)\n  template <typename F>\n  void enumerate_all(F f) {\n    bool end = false;\n\
    \    FOR(i, len(used)) {\n      if (used[i]) f(key[i], val[i], end);\n      if\
    \ (end) break;\n    }\n  }\n\n private:\n  u32 cap, mask;\n  vc<u64> key;\n  vc<Val>\
    \ val;\n  vc<bool> used;\n\n  u64 hash(u64 x) {\n    static const u64 FIXED_RANDOM\
    \ =\n        std::chrono::steady_clock::now().time_since_epoch().count();\n  \
    \  x += FIXED_RANDOM;\n    x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;\n    x =\
    \ (x ^ (x >> 27)) * 0x94d049bb133111eb;\n    return (x ^ (x >> 31)) & mask;\n\
    \  }\n\n  void extend() {\n    vc<pair<u64, Val>> dat;\n    dat.reserve(len(used)\
    \ / 2 - cap);\n    FOR(i, len(used)) {\n      if (used[i]) dat.eb(key[i], val[i]);\n\
    \    }\n    build(2 * len(dat));\n    for (auto& [a, b] : dat) (*this)[a] = b;\n\
    \  }\n};\n#line 4 \"nt/array_on_divisors.hpp\"\n\ntemplate <typename T>\nstruct\
    \ Array_on_Divisors {\n  vc<pair<ll, int>> pf;\n  vc<ll> divs;\n  vc<T> dat;\n\
    \  HashMap<int> MP;\n\n  Array_on_Divisors(ll N = 1) { build(N); }\n  Array_on_Divisors(vc<pair<ll,\
    \ int>> pf) { build(pf); }\n\n  void build(ll N) { build(factor(N)); }\n  void\
    \ build(vc<pair<ll, int>> pfs) {\n    if (!pf.empty() && pf == pfs) return;\n\
    \    pf = pfs;\n    ll n = 1;\n    for (auto&& [p, e] : pf) n *= (e + 1);\n  \
    \  divs.assign(n, 1);\n    dat.assign(n, T{});\n    int nxt = 1;\n    for (auto&&\
    \ [p, e] : pf) {\n      int L = nxt;\n      ll q = p;\n      FOR(e) {\n      \
    \  FOR(i, L) { divs[nxt++] = divs[i] * q; }\n        q *= p;\n      }\n    }\n\
    \    MP.build(n);\n    FOR(i, n) MP[divs[i]] = i;\n  }\n\n  T& operator[](ll d)\
    \ { return dat[MP[d]]; }\n\n  // f(p, k) \u3092\u4E0E\u3048\u308B \u2192 \u4E57\
    \u6CD5\u7684\u306B\u62E1\u5F35\n  template <typename F>\n  void set_multiplicative(F\
    \ f) {\n    dat.reserve(len(divs));\n    dat = {T(1)};\n    for (auto&& [p, e]\
    \ : pf) {\n      int n = len(dat);\n      FOR(k, 1, e + 1) { FOR(i, n) dat.eb(dat[i]\
    \ * f(p, k)); }\n    }\n  }\n\n  void set_euler_phi() {\n    dat.resize(len(divs));\n\
    \    FOR(i, len(divs)) dat[i] = T(divs[i]);\n    divisor_mobius();\n  }\n\n  void\
    \ set_mobius() {\n    set_multiplicative([&](ll p, int k) -> T {\n      if (k\
    \ >= 2) return T(0);\n      return (k == 1 ? T(-1) : T(0));\n    });\n  }\n\n\
    \  void multiple_zeta() {\n    ll k = 1;\n    for (auto&& [p, e] : pf) {\n   \
    \   ll mod = k * (e + 1);\n      FOR(i, len(divs) / mod) {\n        FOR_R(j, mod\
    \ - k) { dat[mod * i + j] += dat[mod * i + j + k]; }\n      }\n      k *= (e +\
    \ 1);\n    }\n  }\n\n  void multiple_mobius() {\n    ll k = 1;\n    for (auto&&\
    \ [p, e] : pf) {\n      ll mod = k * (e + 1);\n      FOR(i, len(divs) / mod) {\n\
    \        FOR(j, mod - k) { dat[mod * i + j] -= dat[mod * i + j + k]; }\n     \
    \ }\n      k *= (e + 1);\n    }\n  }\n\n  void divisor_zeta() {\n    ll k = 1;\n\
    \    for (auto&& [p, e] : pf) {\n      ll mod = k * (e + 1);\n      FOR(i, len(divs)\
    \ / mod) {\n        FOR(j, mod - k) { dat[mod * i + j + k] += dat[mod * i + j];\
    \ }\n      }\n      k *= (e + 1);\n    }\n  }\n\n  void divisor_mobius() {\n \
    \   ll k = 1;\n    for (auto&& [p, e] : pf) {\n      ll mod = k * (e + 1);\n \
    \     FOR(i, len(divs) / mod) {\n        FOR_R(j, mod - k) { dat[mod * i + j +\
    \ k] -= dat[mod * i + j]; }\n      }\n      k *= (e + 1);\n    }\n  }\n\n  //\
    \ (Ta,Tb)->T : a-b\n  template <typename F>\n  void divisor_mobius(F SUB) {\n\
    \    ll k = 1;\n    for (auto&& [p, e] : pf) {\n      ll mod = k * (e + 1);\n\
    \      FOR(i, len(divs) / mod) {\n        FOR_R(j, mod - k) {\n          dat[mod\
    \ * i + j + k] = SUB(dat[mod * i + j + k], dat[mod * i + j]);\n        }\n   \
    \   }\n      k *= (e + 1);\n    }\n  }\n\n  // ADD(Ta,Tb)->T : a+b\n  template\
    \ <typename F>\n  void multiple_zeta(F ADD) {\n    ll k = 1;\n    for (auto&&\
    \ [p, e] : pf) {\n      ll mod = k * (e + 1);\n      FOR(i, len(divs) / mod) {\n\
    \        FOR_R(j, mod - k) {\n          dat[mod * i + j] = ADD(dat[mod * i + j],\
    \ dat[mod * i + j + k]);\n        }\n      }\n      k *= (e + 1);\n    }\n  }\n\
    \n  // SUB(Ta,Tb)->T : a-=b\n  template <typename F>\n  void multiple_mobius(F\
    \ SUB) {\n    ll k = 1;\n    for (auto&& [p, e] : pf) {\n      ll mod = k * (e\
    \ + 1);\n      FOR(i, len(divs) / mod) {\n        FOR(j, mod - k) {\n        \
    \  dat[mod * i + j] = SUB(dat[mod * i + j], dat[mod * i + j + k]);\n        }\n\
    \      }\n      k *= (e + 1);\n    }\n  }\n\n  // ADD(T&a,Tb)->void : a+=b\n \
    \ template <typename F>\n  void divisor_zeta(F ADD) {\n    ll k = 1;\n    for\
    \ (auto&& [p, e] : pf) {\n      ll mod = k * (e + 1);\n      FOR(i, len(divs)\
    \ / mod) {\n        FOR(j, mod - k) {\n          dat[mod * i + j + k] = ADD(dat[mod\
    \ * i + j + k], dat[mod * i + j]);\n        }\n      }\n      k *= (e + 1);\n\
    \    }\n  }\n\n  template <typename F>\n  void set(F f) {\n    FOR(i, len(divs))\
    \ { dat[i] = f(divs[i]); }\n  }\n\n  // (d, fd, end)\n  // &fd \u3067\u53D7\u3051\
    \u53D6\u308C\u3070\u4EE3\u5165\u3068\u304B\u3082\u3067\u304D\u307E\u3059\n  template\
    \ <typename F>\n  void enumerate(F f) {\n    bool end = false;\n    FOR(i, len(divs))\
    \ {\n      f(divs[i], dat[i], end);\n      if (end) break;\n    }\n  }\n\n  //\
    \ n \u306E\u7D04\u6570\u5168\u4F53\n  vi get_divisors(ll n) {\n    assert(divs.back()\
    \ % n == 0);\n    vi dp = {1};\n    for (auto& [p, f] : pf) {\n      ll e = 0;\n\
    \      while (n % p == 0) n /= p, ++e;\n      ll m = len(dp);\n      FOR(i, m)\
    \ {\n        ll x = dp[i];\n        FOR(j, 1, e + 1) x *= p, dp.eb(x);\n     \
    \ }\n    }\n    return dp;\n  }\n};\n#line 3 \"test/5_ai_generated_test/array_on_divisors_transform_directions.test.cpp\"\
    \n\n// \u7D04\u6570\u30FB\u500D\u6570\u65B9\u5411\u306E zeta/Mobius \u3092\u5143\
    \u306E\u6DFB\u5B57\u9806\u5E8F\u3068\u306F\u72EC\u7ACB\u306B\u7167\u5408\u3002\
    \n// \u7D04\u6570\u3092\u8A66\u3057\u5272\u308A\u3067\u6607\u9806\u5217\u6319\u3057\
    \u3001\u5272\u308A\u5207\u308C\u308B\u5168\u7D44\u3092\u76F4\u63A5\u52A0\u7B97\
    \u3059\u308B\u3002\n// \u9006\u5909\u63DB\u306E\u671F\u5F85\u5024\u306F\u3001\u9806\
    \u5909\u63DB\u3067\u5F97\u305F\u5024\u3067\u306A\u304F\u4EFB\u610F\u306E\u7B26\
    \u53F7\u4ED8\u304D\u5165\u529B\u304B\u3089\n// \u4E09\u89D2\u9023\u7ACB\u65B9\u7A0B\
    \u5F0F\u3092\u4E00\u3064\u305A\u3064\u89E3\u3044\u3066\u4F5C\u308B\u3002\nint\
    \ main() {\n  ll comparisons = 0;\n  for (int n = 1; n <= 360; ++n) {\n    vector<int>\
    \ d;\n    for (int x = 1; x <= n; ++x)\n      if (n % x == 0) d.push_back(x);\n\
    \    int m = d.size();\n    Array_on_Divisors<ll> arr(n);\n    assert(arr.divs.size()\
    \ == d.size());\n    for (int pattern = 0; pattern < 4; ++pattern) {\n      vector<ll>\
    \ a(m);\n      for (int i = 0; i < m; ++i) {\n        if (pattern == 0) a[i] =\
    \ (17 * d[i] + 19 * n) % 101 - 50;\n        if (pattern == 1) a[i] = (i == 0 ?\
    \ -7 : 0);\n        if (pattern == 2) a[i] = (i == m - 1 ? 11 : 0);\n        if\
    \ (pattern == 3) a[i] = (i & 1 ? 4 : -3);\n      }\n      for (int mode = 0; mode\
    \ < 4; ++mode) {\n        for (int i = 0; i < m; ++i) arr[d[i]] = a[i];\n    \
    \    vector<ll> expected(m);\n        if (mode == 0 || mode == 1) {\n        \
    \  for (int i = 0; i < m; ++i)\n            for (int j = 0; j < m; ++j)\n    \
    \          if (mode == 0 ? d[i] % d[j] == 0 : d[j] % d[i] == 0)\n            \
    \    expected[i] += a[j];\n        } else {\n          expected = a;\n       \
    \   for (int k = 0; k < m; ++k) {\n            int i = mode == 2 ? k : m - 1 -\
    \ k;\n            for (int l = 0; l < k; ++l) {\n              int j = mode ==\
    \ 2 ? l : m - 1 - l;\n              if (mode == 2 ? d[i] % d[j] == 0 : d[j] %\
    \ d[i] == 0)\n                expected[i] -= expected[j];\n            }\n   \
    \       }\n        }\n        if (mode == 0) arr.divisor_zeta();\n        if (mode\
    \ == 1) arr.multiple_zeta();\n        if (mode == 2) arr.divisor_mobius();\n \
    \       if (mode == 3) arr.multiple_mobius();\n        for (int i = 0; i < m;\
    \ ++i) {\n          ll got = arr[d[i]];\n          if (got != expected[i]) {\n\
    \            cerr << \"n=\" << n << \" pattern=\" << pattern << \" mode=\" <<\
    \ mode\n                 << \" divisor=\" << d[i] << \" expected=\" << expected[i]\n\
    \                 << \" got=\" << got << '\\n';\n            abort();\n      \
    \    }\n          ++comparisons;\n        }\n      }\n    }\n  }\n  cout << comparisons\
    \ << \" transform entries passed\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"nt/array_on_divisors.hpp\"\n\n//\
    \ \u7D04\u6570\u30FB\u500D\u6570\u65B9\u5411\u306E zeta/Mobius \u3092\u5143\u306E\
    \u6DFB\u5B57\u9806\u5E8F\u3068\u306F\u72EC\u7ACB\u306B\u7167\u5408\u3002\n// \u7D04\
    \u6570\u3092\u8A66\u3057\u5272\u308A\u3067\u6607\u9806\u5217\u6319\u3057\u3001\
    \u5272\u308A\u5207\u308C\u308B\u5168\u7D44\u3092\u76F4\u63A5\u52A0\u7B97\u3059\
    \u308B\u3002\n// \u9006\u5909\u63DB\u306E\u671F\u5F85\u5024\u306F\u3001\u9806\u5909\
    \u63DB\u3067\u5F97\u305F\u5024\u3067\u306A\u304F\u4EFB\u610F\u306E\u7B26\u53F7\
    \u4ED8\u304D\u5165\u529B\u304B\u3089\n// \u4E09\u89D2\u9023\u7ACB\u65B9\u7A0B\u5F0F\
    \u3092\u4E00\u3064\u305A\u3064\u89E3\u3044\u3066\u4F5C\u308B\u3002\nint main()\
    \ {\n  ll comparisons = 0;\n  for (int n = 1; n <= 360; ++n) {\n    vector<int>\
    \ d;\n    for (int x = 1; x <= n; ++x)\n      if (n % x == 0) d.push_back(x);\n\
    \    int m = d.size();\n    Array_on_Divisors<ll> arr(n);\n    assert(arr.divs.size()\
    \ == d.size());\n    for (int pattern = 0; pattern < 4; ++pattern) {\n      vector<ll>\
    \ a(m);\n      for (int i = 0; i < m; ++i) {\n        if (pattern == 0) a[i] =\
    \ (17 * d[i] + 19 * n) % 101 - 50;\n        if (pattern == 1) a[i] = (i == 0 ?\
    \ -7 : 0);\n        if (pattern == 2) a[i] = (i == m - 1 ? 11 : 0);\n        if\
    \ (pattern == 3) a[i] = (i & 1 ? 4 : -3);\n      }\n      for (int mode = 0; mode\
    \ < 4; ++mode) {\n        for (int i = 0; i < m; ++i) arr[d[i]] = a[i];\n    \
    \    vector<ll> expected(m);\n        if (mode == 0 || mode == 1) {\n        \
    \  for (int i = 0; i < m; ++i)\n            for (int j = 0; j < m; ++j)\n    \
    \          if (mode == 0 ? d[i] % d[j] == 0 : d[j] % d[i] == 0)\n            \
    \    expected[i] += a[j];\n        } else {\n          expected = a;\n       \
    \   for (int k = 0; k < m; ++k) {\n            int i = mode == 2 ? k : m - 1 -\
    \ k;\n            for (int l = 0; l < k; ++l) {\n              int j = mode ==\
    \ 2 ? l : m - 1 - l;\n              if (mode == 2 ? d[i] % d[j] == 0 : d[j] %\
    \ d[i] == 0)\n                expected[i] -= expected[j];\n            }\n   \
    \       }\n        }\n        if (mode == 0) arr.divisor_zeta();\n        if (mode\
    \ == 1) arr.multiple_zeta();\n        if (mode == 2) arr.divisor_mobius();\n \
    \       if (mode == 3) arr.multiple_mobius();\n        for (int i = 0; i < m;\
    \ ++i) {\n          ll got = arr[d[i]];\n          if (got != expected[i]) {\n\
    \            cerr << \"n=\" << n << \" pattern=\" << pattern << \" mode=\" <<\
    \ mode\n                 << \" divisor=\" << d[i] << \" expected=\" << expected[i]\n\
    \                 << \" got=\" << got << '\\n';\n            abort();\n      \
    \    }\n          ++comparisons;\n        }\n      }\n    }\n  }\n  cout << comparisons\
    \ << \" transform entries passed\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - nt/array_on_divisors.hpp
  - nt/factor.hpp
  - random/base.hpp
  - nt/is_prime.hpp
  - mod/montgomery_modint.hpp
  - ds/hashmap.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/array_on_divisors_transform_directions.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/array_on_divisors_transform_directions.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/array_on_divisors_transform_directions.test.cpp
- /verify/test/5_ai_generated_test/array_on_divisors_transform_directions.test.cpp.html
title: test/5_ai_generated_test/array_on_divisors_transform_directions.test.cpp
---
