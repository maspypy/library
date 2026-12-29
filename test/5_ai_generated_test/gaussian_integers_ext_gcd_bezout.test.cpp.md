---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: mod/barrett.hpp
    title: mod/barrett.hpp
  - icon: ':heavy_check_mark:'
    path: mod/mod_pow.hpp
    title: mod/mod_pow.hpp
  - icon: ':heavy_check_mark:'
    path: mod/montgomery_modint.hpp
    title: mod/montgomery_modint.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: nt/factor.hpp
    title: nt/factor.hpp
  - icon: ':heavy_check_mark:'
    path: nt/gaussian_integers.hpp
    title: nt/gaussian_integers.hpp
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
    #line 1 \"nt/gaussian_integers.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/gaussian_integers.hpp\n\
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
    \ return res;\n}\n#line 1 \"mod/mod_pow.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/mod_pow.hpp\n\
    \n#line 1 \"mod/montgomery_modint.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/montgomery_modint.hpp\n\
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
    \ = Montgomery_modint<id, u64, u128>;\n#line 1 \"mod/barrett.hpp\"\n// Source:\
    \ https://github.com/maspypy/library/blob/main/mod/barrett.hpp\n\n// https://github.com/atcoder/ac-library/blob/master/atcoder/internal_math.hpp\n\
    struct Barrett {\n  u32 m;\n  u64 im;\n  explicit Barrett(u32 m = 1) : m(m), im(u64(-1)\
    \ / m + 1) {}\n  u32 umod() const { return m; }\n  u32 modulo(u64 z) {\n    if\
    \ (m == 1) return 0;\n    u64 x = (u64)(((unsigned __int128)(z)*im) >> 64);\n\
    \    u64 y = x * m;\n    return (z - y + (z < y ? m : 0));\n  }\n  u64 floor(u64\
    \ z) {\n    if (m == 1) return z;\n    u64 x = (u64)(((unsigned __int128)(z)*im)\
    \ >> 64);\n    u64 y = x * m;\n    return (z < y ? x - 1 : x);\n  }\n  pair<u64,\
    \ u32> divmod(u64 z) {\n    if (m == 1) return {z, 0};\n    u64 x = (u64)(((unsigned\
    \ __int128)(z)*im) >> 64);\n    u64 y = x * m;\n    if (z < y) return {x - 1,\
    \ z - y + m};\n    return {x, z - y};\n  }\n  u32 mul(u32 a, u32 b) { return modulo(u64(a)\
    \ * b); }\n};\n\nstruct Barrett_64 {\n  u128 mod, mh, ml;\n\n  explicit Barrett_64(u64\
    \ mod = 1) : mod(mod) {\n    u128 m = u128(-1) / mod;\n    if (m * mod + mod ==\
    \ u128(0)) ++m;\n    mh = m >> 64;\n    ml = m & u64(-1);\n  }\n\n  u64 umod()\
    \ const { return mod; }\n\n  u64 modulo(u128 x) {\n    u128 z = (x & u64(-1))\
    \ * ml;\n    z = (x & u64(-1)) * mh + (x >> 64) * ml + (z >> 64);\n    z = (x\
    \ >> 64) * mh + (z >> 64);\n    x -= z * mod;\n    return x < mod ? x : x - mod;\n\
    \  }\n\n  u64 mul(u64 a, u64 b) { return modulo(u128(a) * b); }\n};\n#line 5 \"\
    mod/mod_pow.hpp\"\n\nu32 mod_pow(int a, ll n, int mod) {\n  assert(n >= 0);\n\
    \  if (mod == 1) return 0;\n  a = ((a %= mod) < 0 ? a + mod : a);\n  if ((mod\
    \ & 1) && (mod < (1 << 30))) {\n    using mint = Montgomery_modint_32<202311021>;\n\
    \    mint::set_mod(mod);\n    return mint(a).pow(n).val();\n  }\n  Barrett bt(mod);\n\
    \  int r = 1;\n  while (n) {\n    if (n & 1) r = bt.mul(r, a);\n    a = bt.mul(a,\
    \ a), n >>= 1;\n  }\n  return r;\n}\n\nu64 mod_pow_64(ll a, ll n, u64 mod) {\n\
    \  assert(n >= 0);\n  if (mod == 1) return 0;\n  a = ((a %= mod) < 0 ? a + mod\
    \ : a);\n  if ((mod & 1) && (mod < (u64(1) << 62))) {\n    using mint = Montgomery_modint_64<202311021>;\n\
    \    mint::set_mod(mod);\n    return mint(a).pow(n).val();\n  }\n  Barrett_64\
    \ bt(mod);\n  ll r = 1;\n  while (n) {\n    if (n & 1) r = bt.mul(r, a);\n   \
    \ a = bt.mul(a, a), n >>= 1;\n  }\n  return r;\n}\n#line 4 \"nt/gaussian_integers.hpp\"\
    \n\ntemplate <typename T>\nstruct Gaussian_Integer {\n  T x, y;\n  using G = Gaussian_Integer;\n\
    \n  Gaussian_Integer(T x = 0, T y = 0) : x(x), y(y) {}\n  Gaussian_Integer(pair<T,\
    \ T> p) : x(p.fi), y(p.se) {}\n\n  T norm() const { return x * x + y * y; }\n\
    \  G conjugate() const { return G(x, -y); }\n\n  // \u66AB\u5B9A\u7684\u306B\n\
    \  bool operator<(const G &other) const {\n    if (x != other.x) return x < other.x;\n\
    \    return y < other.y;\n  }\n\n  G &operator+=(const G &g) {\n    x += g.x,\
    \ y += g.y;\n    return *this;\n  }\n  G &operator-=(const G &g) {\n    x -= g.x,\
    \ y -= g.y;\n    return *this;\n  }\n  G &operator*=(const G &g) {\n    tie(x,\
    \ y) = mp(x * g.x - y * g.y, x * g.y + y * g.x);\n    return *this;\n  }\n  G\
    \ &operator/=(const G &g) {\n    *this *= g.conjugate();\n    T n = g.norm();\n\
    \    x = floor(x + n / 2, n);\n    y = floor(y + n / 2, n);\n    return *this;\n\
    \  }\n  G &operator%=(const G &g) {\n    auto q = G(*this) / g;\n    q *= g;\n\
    \    (*this) -= q;\n    return *this;\n  }\n  G operator-() { return G(-x, -y);\
    \ }\n  G operator+(const G &g) const { return G(*this) += g; }\n  G operator-(const\
    \ G &g) const { return G(*this) -= g; }\n  G operator*(const G &g) const { return\
    \ G(*this) *= g; }\n  G operator/(const G &g) const { return G(*this) /= g; }\n\
    \  G operator%(const G &g) const { return G(*this) %= g; }\n  bool operator==(const\
    \ G &g) { return (x == g.x && y == g.y); }\n\n  static G gcd(G a, G b) {\n   \
    \ while (b.x != 0 || b.y != 0) {\n      a %= b;\n      swap(a, b);\n    }\n  \
    \  return a;\n  }\n\n  G pow(ll n) const {\n    assert(n >= 0);\n    G ret(1),\
    \ mul(*this);\n    while (n > 0) {\n      if (n & 1) ret *= mul;\n      mul *=\
    \ mul;\n      n >>= 1;\n    }\n    return ret;\n  }\n\n  // (g,x,y) s.t ax+by=g\n\
    \  static tuple<G, G, G> ext_gcd(G a, G b) {\n    if (b.x != 0 || b.y != 0) {\n\
    \      G q = a / b;\n      auto [g, x, y] = ext_gcd(b, a - q * b);\n      return\
    \ {g, y, x - q * y};\n    }\n    return {a, G{1, 0}, G{0, 0}};\n  }\n};\n\npair<ll,\
    \ ll> solve_norm_equation_prime(ll p) {\n  using G = Gaussian_Integer<i128>;\n\
    \  assert(p == 2 || p % 4 == 1);\n  if (p == 2) return {1, 1};\n  ll x = [&]()\
    \ -> ll {\n    ll x = 1;\n    while (1) {\n      ++x;\n      ll pow_x = 1;\n \
    \     if (p < (1 << 30)) {\n        pow_x = mod_pow(x, (p - 1) / 4, p);\n    \
    \    if (pow_x * pow_x % p == p - 1) return pow_x;\n      } else {\n        pow_x\
    \ = mod_pow_64(x, (p - 1) / 4, p);\n        if (i128(pow_x) * pow_x % p == p -\
    \ 1) return pow_x;\n      }\n    }\n    return -1;\n  }();\n  G a(p, 0), b(x,\
    \ 1);\n  a = G::gcd(a, b);\n  assert(a.norm() == p);\n  return {a.x, a.y};\n}\n\
    \ntemplate <typename T>\nvc<Gaussian_Integer<T>> solve_norm_equation_factor(vc<pair<ll,\
    \ int>> pfs) {\n  using G = Gaussian_Integer<T>;\n  vc<G> res;\n  for (auto &&[p,\
    \ e] : pfs) {\n    if (p % 4 == 3 && e % 2 == 1) return {};\n  }\n\n  res.eb(G(1,\
    \ 0));\n  for (auto &&[p, e] : pfs) {\n    if (p % 4 == 3) {\n      T pp = 1;\n\
    \      FOR(e / 2) pp *= p;\n      for (auto &&g : res) {\n        g.x *= pp;\n\
    \        g.y *= pp;\n      }\n      continue;\n    }\n    auto [pix, piy] = solve_norm_equation_prime(p);\n\
    \    G pi(pix, piy);\n    vc<G> pows(e + 1);\n    pows[0] = G(1, 0);\n    FOR(i,\
    \ e) pows[i + 1] = pows[i] * pi;\n    if (p == 2) {\n      for (auto &&g : res)\
    \ g *= pows[e];\n      continue;\n    }\n    vc<G> pis(e + 1);\n    FOR(j, e +\
    \ 1) { pis[j] = pows[j] * (pows[e - j].conjugate()); }\n    vc<G> new_res;\n \
    \   new_res.reserve(len(res) * (e + 1));\n    for (auto &&g : res) {\n      for\
    \ (auto &&a : pis) {\n        new_res.eb(g * a);\n      }\n    }\n    swap(res,\
    \ new_res);\n  }\n\n  for (auto &&g : res) {\n    while (g.x <= 0 || g.y < 0)\
    \ {\n      g = G(-g.y, g.x);\n    }\n  }\n  return res;\n}\n\n// i128 \u3092\u4F7F\
    \u3046\u3068 N <= 10^{18} \u3082\u3067\u304D\u308B\n// \u30CE\u30EB\u30E0\u304C\
    \u3068\u308C\u308B\u3088\u3046\u306B\u30012 \u4E57\u3057\u3066\u3082\u30AA\u30FC\
    \u30D0\u30FC\u30D5\u30ED\u30FC\u3057\u306A\u3044\u578B\u3092\u4F7F\u304A\u3046\
    \n// 0 <= arg < 90 \u3068\u306A\u308B\u3082\u306E\u306E\u307F\u8FD4\u3059\u3002\
    \n// \u5358\u6570\u500D\u306F\u4F5C\u3089\u306A\u3044\u306E\u3067\u3001\u4F7F\u3046\
    \u3068\u304D\u306B\u6C17\u3092\u4ED8\u3051\u308B\u3002\ntemplate <typename T>\n\
    vc<Gaussian_Integer<T>> solve_norm_equation(T N) {\n  using G = Gaussian_Integer<T>;\n\
    \  vc<G> res;\n  if (N < 0) return {};\n  if (N == 0) {\n    res.eb(G(0, 0));\n\
    \    return res;\n  }\n  auto pfs = factor(N);\n  return solve_norm_equation_factor<T>(pfs);\n\
    }\n#line 3 \"test/5_ai_generated_test/gaussian_integers_ext_gcd_bezout.test.cpp\"\
    \n\n// \u62E1\u5F35 Euclid \u306E\u623B\u308A\u5024 (g,x,y) \u304C a*x+b*y=g \u3092\
    \u6E80\u305F\u3057\u3001\n// g \u304C a,b \u306E\u6700\u5927\u516C\u7D04\u6570\
    \u3067\u3042\u308B\u3053\u3068\u3092\u78BA\u8A8D\u3059\u308B\u3002\n// \u65E2\u5B58\
    \ Library Checker \u306E gcd_of_gaussian_integers \u306F g \u3060\u3051\u3092\u51FA\
    \u529B\u3002\n// \u4FC2\u6570\u306E\u691C\u67FB\u306F\u3001Gaussian_Integer \u306E\
    \u6F14\u7B97\u306B\u3082\u4F9D\u5B58\u305B\u305A i128 \u306E\u5EA7\u6A19\u3067\
    \u884C\u3046\u3002\n// \u5C0F\u3055\u3044\u5165\u529B\u306F\u30CE\u30EB\u30E0\u306E\
    \u4E0A\u754C\u304B\u3089\u5171\u901A\u7D04\u6570\u3092\u5168\u5217\u6319\u3059\
    \u308B\u3002\n// \u5927\u304D\u3044\u5165\u529B\u306F a=d*u,b=d*(u+1) \u3068\u69CB\
    \u6210\u3059\u308B\u306E\u3067 gcd \u306E\u30CE\u30EB\u30E0\u306F\n// norm(d)\
    \ \u3068\u5206\u304B\u308B\u3002\u5358\u6570\u500D\u3084\u5F15\u6570\u306E\u4EA4\
    \u63DB\u306B\u3082\u4F9D\u5B58\u3057\u306A\u3044\u3002\n// 0,0 \u306E\u5834\u5408\
    \u306E\u307F gcd=0\u3001\u9664\u7B97\u306F\u975E\u96F6\u306E\u9664\u6570\u306B\
    \u3064\u3044\u3066\u3060\u3051\u884C\u3046\u3002\nusing W=i128;\nstruct Z {\n\
    \  W x=0,y=0;\n  bool operator==(Z z)const{return x==z.x&&y==z.y;}\n};\nZ mul(Z\
    \ a,Z b){return {a.x*b.x-a.y*b.y,a.x*b.y+a.y*b.x};}\nZ plus_z(Z a,Z b){return\
    \ {a.x+b.x,a.y+b.y};}\nW norm_z(Z a){return a.x*a.x+a.y*a.y;}\nbool divides_z(Z\
    \ d,Z a){\n  W m=norm_z(d);\n  if(m==0)return a==Z{};\n  // \u8907\u7D20\u6570\
    \u306E\u6709\u7406\u5EA7\u6A19\u304C\u5171\u306B\u6574\u6570\u304B\u3092\u5270\
    \u4F59\u3067\u5224\u5B9A\u3059\u308B\u3002\n  return (a.x*d.x+a.y*d.y)%m==0 &&\
    \ (a.y*d.x-a.x*d.y)%m==0;\n}\nstatic ll cases=0, bezout=0, divisors=0, constructed_cases=0;\n\
    static mt19937_64 rng(0x3497c019u);\n\nW brute_gcd_norm(Z a,Z b){\n  if(a==Z{}&&b==Z{})return\
    \ 0;\n  W lim=a==Z{}?norm_z(b):b==Z{}?norm_z(a):min(norm_z(a),norm_z(b));\n  int\
    \ r=0;while(W(r+1)*(r+1)<=lim)++r;\n  W best=0;\n  for(int x=-r;x<=r;++x)for(int\
    \ y=-r;y<=r;++y){\n    Z d{x,y};W n=norm_z(d);\n    if(n==0||n>lim)continue;\n\
    \    ++divisors;\n    if(divides_z(d,a)&&divides_z(d,b))best=max(best,n);\n  }\n\
    \  return best;\n}\ntemplate<class T> void check(Z a,Z b,W want){\n  using G=Gaussian_Integer<T>;\n\
    \  ++cases;\n  G A(T(a.x),T(a.y)),B(T(b.x),T(b.y));\n  auto [g,x,y]=G::ext_gcd(A,B);\n\
    \  auto ordinary=G::gcd(A,B);\n  Z gz{g.x,g.y},xz{x.x,x.y},yz{y.x,y.y},og{ordinary.x,ordinary.y};\n\
    \  auto require=[&](bool ok,const char* phase){\n    if(!ok)cerr<<\"case=\"<<cases<<\"\
    \ sizeof(T)=\"<<sizeof(T)\n               <<\" phase=\"<<phase<<endl;\n    assert(ok);\n\
    \  };\n  require(plus_z(mul(a,xz),mul(b,yz))==gz,\"Bezout identity\");\n  ++bezout;\n\
    \  require(divides_z(gz,a)&&divides_z(gz,b),\"ext_gcd divides both\");\n  require(norm_z(gz)==want,\"\
    ext_gcd norm\");\n  require(divides_z(og,a)&&divides_z(og,b)&&norm_z(og)==want,\"\
    gcd\");\n  require(divides_z(gz,og)&&divides_z(og,gz),\"gcd associates\");\n}\n\
    template<class T> void exhaustive(){\n  for(int a=-4;a<=4;++a)for(int b=-4;b<=4;++b)\n\
    \    for(int c=-4;c<=4;++c)for(int d=-4;d<=4;++d){\n      Z x{a,b},y{c,d};\n \
    \     check<T>(x,y,brute_gcd_norm(x,y));\n    }\n}\ntemplate<class T> void constructed(ll\
    \ scale,ll u_lim){\n  const Z units[4]={{1,0},{0,1},{-1,0},{0,-1}};\n  auto random_signed=[&](ll\
    \ lim)->ll {return ll(rng()%(2*lim+1))-lim;};\n  for(int t=0;t<1500;++t){\n  \
    \  Z d{random_signed(scale),random_signed(scale)};\n    Z u{random_signed(u_lim),random_signed(u_lim)};\n\
    \    if(t%10==0)u={0,0};\n    if(t%10==1)u={-1,0};\n    if(t%10==2)d={0,0};\n\
    \    if(t%10==3)d={scale,0};\n    if(t%10==4)d={0,-scale};\n    Z a=mul(mul(d,u),units[t%4]);\n\
    \    Z b=mul(mul(d,plus_z(u,{1,0})),units[(t/4)%4]);\n    if(t%2)swap(a,b);\n\
    \    check<T>(a,b,norm_z(d));\n    ++constructed_cases;\n  }\n}\nint main(){\n\
    \  exhaustive<ll>();\n  exhaustive<i128>();\n  constructed<ll>(100000,500);\n\
    \  constructed<i128>(1000000000000LL,100000);\n  // ll \u306E\u7BC4\u56F2\u306B\
    \u53CE\u307E\u3089\u306A\u3044\u5EA7\u6A19\u30FB\u30CE\u30EB\u30E0\u3067\u3082\
    \ i128 \u306E\u4E2D\u9593\u7A4D\u306F\u5B89\u5168\u3002\n  W s=W(1)<<60;\n  Z\
    \ d{s,-s/2},a=mul(d,{7,-2}),b=mul(d,{8,-2});\n  check<i128>(a,b,norm_z(d));\n\
    \  check<i128>(b,a,norm_z(d));\n  check<i128>(a,{0,0},norm_z(a));\n  check<i128>({0,0},b,norm_z(b));\n\
    \  check<i128>({(W(1)<<63)+1,-3},{0,1},1);\n  cerr<<\"pairs=\"<<cases<<\" Bezout=\"\
    <<bezout<<\" divisors=\"<<divisors\n      <<\" constructed=\"<<constructed_cases<<endl;\n\
    }\n"
  code: "#include \"my_template.hpp\"\n#include \"nt/gaussian_integers.hpp\"\n\n//\
    \ \u62E1\u5F35 Euclid \u306E\u623B\u308A\u5024 (g,x,y) \u304C a*x+b*y=g \u3092\
    \u6E80\u305F\u3057\u3001\n// g \u304C a,b \u306E\u6700\u5927\u516C\u7D04\u6570\
    \u3067\u3042\u308B\u3053\u3068\u3092\u78BA\u8A8D\u3059\u308B\u3002\n// \u65E2\u5B58\
    \ Library Checker \u306E gcd_of_gaussian_integers \u306F g \u3060\u3051\u3092\u51FA\
    \u529B\u3002\n// \u4FC2\u6570\u306E\u691C\u67FB\u306F\u3001Gaussian_Integer \u306E\
    \u6F14\u7B97\u306B\u3082\u4F9D\u5B58\u305B\u305A i128 \u306E\u5EA7\u6A19\u3067\
    \u884C\u3046\u3002\n// \u5C0F\u3055\u3044\u5165\u529B\u306F\u30CE\u30EB\u30E0\u306E\
    \u4E0A\u754C\u304B\u3089\u5171\u901A\u7D04\u6570\u3092\u5168\u5217\u6319\u3059\
    \u308B\u3002\n// \u5927\u304D\u3044\u5165\u529B\u306F a=d*u,b=d*(u+1) \u3068\u69CB\
    \u6210\u3059\u308B\u306E\u3067 gcd \u306E\u30CE\u30EB\u30E0\u306F\n// norm(d)\
    \ \u3068\u5206\u304B\u308B\u3002\u5358\u6570\u500D\u3084\u5F15\u6570\u306E\u4EA4\
    \u63DB\u306B\u3082\u4F9D\u5B58\u3057\u306A\u3044\u3002\n// 0,0 \u306E\u5834\u5408\
    \u306E\u307F gcd=0\u3001\u9664\u7B97\u306F\u975E\u96F6\u306E\u9664\u6570\u306B\
    \u3064\u3044\u3066\u3060\u3051\u884C\u3046\u3002\nusing W=i128;\nstruct Z {\n\
    \  W x=0,y=0;\n  bool operator==(Z z)const{return x==z.x&&y==z.y;}\n};\nZ mul(Z\
    \ a,Z b){return {a.x*b.x-a.y*b.y,a.x*b.y+a.y*b.x};}\nZ plus_z(Z a,Z b){return\
    \ {a.x+b.x,a.y+b.y};}\nW norm_z(Z a){return a.x*a.x+a.y*a.y;}\nbool divides_z(Z\
    \ d,Z a){\n  W m=norm_z(d);\n  if(m==0)return a==Z{};\n  // \u8907\u7D20\u6570\
    \u306E\u6709\u7406\u5EA7\u6A19\u304C\u5171\u306B\u6574\u6570\u304B\u3092\u5270\
    \u4F59\u3067\u5224\u5B9A\u3059\u308B\u3002\n  return (a.x*d.x+a.y*d.y)%m==0 &&\
    \ (a.y*d.x-a.x*d.y)%m==0;\n}\nstatic ll cases=0, bezout=0, divisors=0, constructed_cases=0;\n\
    static mt19937_64 rng(0x3497c019u);\n\nW brute_gcd_norm(Z a,Z b){\n  if(a==Z{}&&b==Z{})return\
    \ 0;\n  W lim=a==Z{}?norm_z(b):b==Z{}?norm_z(a):min(norm_z(a),norm_z(b));\n  int\
    \ r=0;while(W(r+1)*(r+1)<=lim)++r;\n  W best=0;\n  for(int x=-r;x<=r;++x)for(int\
    \ y=-r;y<=r;++y){\n    Z d{x,y};W n=norm_z(d);\n    if(n==0||n>lim)continue;\n\
    \    ++divisors;\n    if(divides_z(d,a)&&divides_z(d,b))best=max(best,n);\n  }\n\
    \  return best;\n}\ntemplate<class T> void check(Z a,Z b,W want){\n  using G=Gaussian_Integer<T>;\n\
    \  ++cases;\n  G A(T(a.x),T(a.y)),B(T(b.x),T(b.y));\n  auto [g,x,y]=G::ext_gcd(A,B);\n\
    \  auto ordinary=G::gcd(A,B);\n  Z gz{g.x,g.y},xz{x.x,x.y},yz{y.x,y.y},og{ordinary.x,ordinary.y};\n\
    \  auto require=[&](bool ok,const char* phase){\n    if(!ok)cerr<<\"case=\"<<cases<<\"\
    \ sizeof(T)=\"<<sizeof(T)\n               <<\" phase=\"<<phase<<endl;\n    assert(ok);\n\
    \  };\n  require(plus_z(mul(a,xz),mul(b,yz))==gz,\"Bezout identity\");\n  ++bezout;\n\
    \  require(divides_z(gz,a)&&divides_z(gz,b),\"ext_gcd divides both\");\n  require(norm_z(gz)==want,\"\
    ext_gcd norm\");\n  require(divides_z(og,a)&&divides_z(og,b)&&norm_z(og)==want,\"\
    gcd\");\n  require(divides_z(gz,og)&&divides_z(og,gz),\"gcd associates\");\n}\n\
    template<class T> void exhaustive(){\n  for(int a=-4;a<=4;++a)for(int b=-4;b<=4;++b)\n\
    \    for(int c=-4;c<=4;++c)for(int d=-4;d<=4;++d){\n      Z x{a,b},y{c,d};\n \
    \     check<T>(x,y,brute_gcd_norm(x,y));\n    }\n}\ntemplate<class T> void constructed(ll\
    \ scale,ll u_lim){\n  const Z units[4]={{1,0},{0,1},{-1,0},{0,-1}};\n  auto random_signed=[&](ll\
    \ lim)->ll {return ll(rng()%(2*lim+1))-lim;};\n  for(int t=0;t<1500;++t){\n  \
    \  Z d{random_signed(scale),random_signed(scale)};\n    Z u{random_signed(u_lim),random_signed(u_lim)};\n\
    \    if(t%10==0)u={0,0};\n    if(t%10==1)u={-1,0};\n    if(t%10==2)d={0,0};\n\
    \    if(t%10==3)d={scale,0};\n    if(t%10==4)d={0,-scale};\n    Z a=mul(mul(d,u),units[t%4]);\n\
    \    Z b=mul(mul(d,plus_z(u,{1,0})),units[(t/4)%4]);\n    if(t%2)swap(a,b);\n\
    \    check<T>(a,b,norm_z(d));\n    ++constructed_cases;\n  }\n}\nint main(){\n\
    \  exhaustive<ll>();\n  exhaustive<i128>();\n  constructed<ll>(100000,500);\n\
    \  constructed<i128>(1000000000000LL,100000);\n  // ll \u306E\u7BC4\u56F2\u306B\
    \u53CE\u307E\u3089\u306A\u3044\u5EA7\u6A19\u30FB\u30CE\u30EB\u30E0\u3067\u3082\
    \ i128 \u306E\u4E2D\u9593\u7A4D\u306F\u5B89\u5168\u3002\n  W s=W(1)<<60;\n  Z\
    \ d{s,-s/2},a=mul(d,{7,-2}),b=mul(d,{8,-2});\n  check<i128>(a,b,norm_z(d));\n\
    \  check<i128>(b,a,norm_z(d));\n  check<i128>(a,{0,0},norm_z(a));\n  check<i128>({0,0},b,norm_z(b));\n\
    \  check<i128>({(W(1)<<63)+1,-3},{0,1},1);\n  cerr<<\"pairs=\"<<cases<<\" Bezout=\"\
    <<bezout<<\" divisors=\"<<divisors\n      <<\" constructed=\"<<constructed_cases<<endl;\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - nt/gaussian_integers.hpp
  - nt/factor.hpp
  - random/base.hpp
  - nt/is_prime.hpp
  - mod/montgomery_modint.hpp
  - mod/mod_pow.hpp
  - mod/barrett.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/gaussian_integers_ext_gcd_bezout.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/gaussian_integers_ext_gcd_bezout.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/gaussian_integers_ext_gcd_bezout.test.cpp
- /verify/test/5_ai_generated_test/gaussian_integers_ext_gcd_bezout.test.cpp.html
title: test/5_ai_generated_test/gaussian_integers_ext_gcd_bezout.test.cpp
---
