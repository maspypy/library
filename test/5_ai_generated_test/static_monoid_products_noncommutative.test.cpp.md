---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/affine.hpp
    title: alg/monoid/affine.hpp
  - icon: ':heavy_check_mark:'
    path: ds/offline_query/static_monoid_products.hpp
    title: ds/offline_query/static_monoid_products.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint.hpp
    title: mod/modint.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint_common.hpp
    title: mod/modint_common.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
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
    #line 1 \"mod/modint.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/modint.hpp\n\
    #line 1 \"mod/modint_common.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/modint_common.hpp\n\
    \n\nstruct has_mod_impl {\n  template <class T>\n  static auto check(T &&x) ->\
    \ decltype(x.get_mod(), std::true_type{});\n  template <class T>\n  static auto\
    \ check(...) -> std::false_type;\n};\n\ntemplate <class T>\nclass has_mod : public\
    \ decltype(has_mod_impl::check<T>(std::declval<T>())) {};\n\ntemplate <typename\
    \ mint>\nmint fact(int n) {\n  static vector<mint> dat = {1, 1};\n  static int\
    \ mod = 0;\n  if (mod != mint::get_mod()) {\n    mod = mint::get_mod();\n    dat\
    \ = {1, 1};\n  }\n  assert(0 <= n && n < mod);\n  if (len(dat) <= n) {\n    int\
    \ now = len(dat);\n    int m = min(mod, 1 << (topbit(n) + 1));\n    dat.resize(m);\n\
    \    FOR(i, now, m) dat[i] = dat[i - 1] * mint::raw(i);\n  }\n  return dat[n];\n\
    }\n\ntemplate <typename mint>\nmint fact_inv(int n) {\n  if (n < 0) return mint(0);\n\
    \  static vector<mint> dat = {1, 1};\n  static int mod = 0;\n  if (mod != mint::get_mod())\
    \ {\n    mod = mint::get_mod();\n    dat = {1, 1};\n  }\n  assert(0 <= n && n\
    \ < mod);\n  if (len(dat) <= n) {\n    int now = len(dat);\n    int m = min(mod,\
    \ 1 << (topbit(n) + 1));\n    dat.resize(m);\n    dat[m - 1] = fact<mint>(m -\
    \ 1).inverse();\n    FOR_R(i, now, m - 1) dat[i] = dat[i + 1] * mint::raw(i +\
    \ 1);\n  }\n  return dat[n];\n}\n\ntemplate <class mint, class... Ts>\nmint fact_invs(Ts...\
    \ xs) {\n  return (mint(1) * ... * fact_inv<mint>(xs));\n}\n\ntemplate <typename\
    \ mint>\nmint inv(int n) {\n  return fact<mint>(n - 1) * fact_inv<mint>(n);\n\
    }\n\ntemplate <>\ndouble inv<double>(int n) {\n  assert(n != 0);\n  return 1.0\
    \ / n;\n}\n\ntemplate <typename mint, class Head, class... Tail>\nmint multinomial(Head\
    \ &&head, Tail &&...tail) {\n  return fact<mint>(head) * fact_invs<mint>(std::forward<Tail>(tail)...);\n\
    }\n\ntemplate <typename mint>\nmint C_dense(int n, int k) {\n  assert(n >= 0);\n\
    \  if (k < 0 || n < k) return 0;\n  static vvc<mint> C;\n  static int H = 0, W\
    \ = 0;\n  static int mod = 0;\n  if (mod != mint::get_mod()) {\n    mod = mint::get_mod();\n\
    \    C.clear();\n    H = W = 0;\n  }\n  auto calc = [&](int i, int j) -> mint\
    \ {\n    if (i == 0) return (j == 0 ? mint(1) : mint(0));\n    return C[i - 1][j]\
    \ + (j ? C[i - 1][j - 1] : 0);\n  };\n  if (W <= k) {\n    FOR(i, H) {\n     \
    \ C[i].resize(k + 1);\n      FOR(j, W, k + 1) { C[i][j] = calc(i, j); }\n    }\n\
    \    W = k + 1;\n  }\n  if (H <= n) {\n    C.resize(n + 1);\n    FOR(i, H, n +\
    \ 1) {\n      C[i].resize(W);\n      FOR(j, W) { C[i][j] = calc(i, j); }\n   \
    \ }\n    H = n + 1;\n  }\n  return C[n][k];\n}\n\ntemplate <typename mint, bool\
    \ large = false, bool dense = false>\nmint C(ll n, ll k) {\n  assert(n >= 0);\n\
    \  if (k < 0 || n < k) return 0;\n  if constexpr (dense) return C_dense<mint>(n,\
    \ k);\n  if constexpr (!large) return multinomial<mint>(n, k, n - k);\n  k = min(k,\
    \ n - k);\n  mint x(1);\n  FOR(i, k) x *= mint(n - i);\n  return x * fact_inv<mint>(k);\n\
    }\n\ntemplate <typename mint, bool large = false>\nmint C_inv(ll n, ll k) {\n\
    \  assert(n >= 0);\n  assert(0 <= k && k <= n);\n  if (!large) return fact_inv<mint>(n)\
    \ * fact<mint>(k) * fact<mint>(n - k);\n  return mint(1) / C<mint, 1>(n, k);\n\
    }\n\n// [x^d](1-x)^{-n}\ntemplate <typename mint, bool large = false, bool dense\
    \ = false>\nmint C_negative(ll n, ll d) {\n  assert(n >= 0);\n  if (d < 0) return\
    \ mint(0);\n  if (n == 0) {\n    return (d == 0 ? mint(1) : mint(0));\n  }\n \
    \ return C<mint, large, dense>(n + d - 1, d);\n}\n#line 3 \"mod/modint.hpp\"\n\
    \ntemplate <int mod>\nstruct modint {\n  static constexpr u32 umod = u32(mod);\n\
    \  static_assert(0 < umod && umod < u32(1) << 31);\n  u32 val;\n\n  static modint\
    \ raw(u32 v) {\n    modint x;\n    x.val = v;\n    return x;\n  }\n  constexpr\
    \ modint() : val(0) {}\n  constexpr modint(u32 x) : val(x % umod) {}\n  constexpr\
    \ modint(u64 x) : val(x % umod) {}\n  constexpr modint(u128 x) : val(x % umod)\
    \ {}\n  constexpr modint(int x) : val((x %= mod) < 0 ? x + mod : x){};\n  constexpr\
    \ modint(ll x) : val((x %= mod) < 0 ? x + mod : x){};\n  constexpr modint(i128\
    \ x) : val((x %= mod) < 0 ? x + mod : x){};\n  bool operator<(const modint &other)\
    \ const { return val < other.val; }\n  modint &operator+=(const modint &p) {\n\
    \    if ((val += p.val) >= umod) val -= umod;\n    return *this;\n  }\n  modint\
    \ &operator-=(const modint &p) {\n    if ((val += umod - p.val) >= umod) val -=\
    \ umod;\n    return *this;\n  }\n  modint &operator*=(const modint &p) {\n   \
    \ val = u64(val) * p.val % umod;\n    return *this;\n  }\n  modint &operator/=(const\
    \ modint &p) {\n    *this *= p.inverse();\n    return *this;\n  }\n  modint operator-()\
    \ const { return modint::raw(val ? mod - val : u32(0)); }\n  modint operator+(const\
    \ modint &p) const { return modint(*this) += p; }\n  modint operator-(const modint\
    \ &p) const { return modint(*this) -= p; }\n  modint operator*(const modint &p)\
    \ const { return modint(*this) *= p; }\n  modint operator/(const modint &p) const\
    \ { return modint(*this) /= p; }\n  bool operator==(const modint &p) const { return\
    \ val == p.val; }\n  bool operator!=(const modint &p) const { return val != p.val;\
    \ }\n  // gcd=1 \u3067\u3042\u308B\u524D\u63D0\n  modint inverse() const {\n \
    \   int a = val, b = mod, u = 1, v = 0, t;\n    while (b > 0) {\n      t = a /\
    \ b;\n      swap(a -= t * b, b), swap(u -= t * v, v);\n    }\n    assert(a ==\
    \ 1);\n    return modint(u);\n  }\n  modint pow(ll n) const {\n    if (n < 0)\
    \ return inverse().pow(-n);\n    assert(n >= 0);\n    modint ret(1), mul(val);\n\
    \    while (n > 0) {\n      if (n & 1) ret *= mul;\n      mul *= mul;\n      n\
    \ >>= 1;\n    }\n    return ret;\n  }\n  static constexpr int get_mod() { return\
    \ mod; }\n  // (n, r), r \u306F 1 \u306E 2^n \u4E57\u6839\n  static constexpr\
    \ pair<int, int> ntt_info() {\n    if (mod == 120586241) return {20, 74066978};\n\
    \    if (mod == 167772161) return {25, 17};\n    if (mod == 469762049) return\
    \ {26, 30};\n    if (mod == 754974721) return {24, 362};\n    if (mod == 880803841)\
    \ return {23, 211};\n    if (mod == 943718401) return {22, 663003469};\n    if\
    \ (mod == 998244353) return {23, 31};\n    if (mod == 1004535809) return {21,\
    \ 582313106};\n    if (mod == 1012924417) return {21, 368093570};\n    if (mod\
    \ == 1224736769) return {24, 1191450770};\n    if (mod == 2013265921) return {27,\
    \ 244035102};\n    return {-1, -1};\n  }\n  static constexpr bool can_ntt() {\
    \ return ntt_info().fi != -1; }\n};\n\n#ifdef FASTIO\ntemplate <int mod>\nvoid\
    \ rd(modint<mod> &x) {\n  fastio::rd(x.val);\n  x.val %= mod;\n  // assert(0 <=\
    \ x.val && x.val < mod);\n}\ntemplate <int mod>\nvoid wt(modint<mod> x) {\n  fastio::wt(x.val);\n\
    }\n#endif\n\nusing modint107 = modint<1000000007>;\nusing modint998 = modint<998244353>;\n\
    #line 1 \"alg/monoid/affine.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/affine.hpp\n\
    \n// op(F, G) = comp(G,F), F \u306E\u3042\u3068\u3067 G\ntemplate <typename K>\n\
    struct Monoid_Affine {\n  using F = pair<K, K>;\n  using value_type = F;\n  using\
    \ X = value_type;\n  static constexpr F op(const F &x, const F &y) noexcept {\n\
    \    return F({x.first * y.first, x.second * y.first + y.second});\n  }\n  static\
    \ constexpr F inverse(const F &x) {\n    auto [a, b] = x;\n    a = K(1) / a;\n\
    \    return {a, a * (-b)};\n  }\n  static constexpr K eval(const F &f, K x) noexcept\
    \ {\n    return f.first * x + f.second;\n  }\n  static constexpr F id() { return\
    \ {K(1), K(0)}; }\n  static constexpr bool commute = false;\n};\n#line 1 \"ds/offline_query/static_monoid_products.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/ds/offline_query/static_monoid_products.hpp\n\
    \n// f(q, Lprod, Rprod)\n// f \u4EE5\u5916\u3067\u547C\u3070\u308C\u308B\u3082\
    \u306E\u306F\u3059\u3079\u3066\u5358\u9805\u8FFD\u52A0\n// https://qoj.ac/contest/1784/problem/9245\n\
    template <typename Mono, typename T, typename F>\nvoid static_monoid_products(vc<T>&\
    \ A, vc<pair<int, int>>& query, F f) {\n  int N = len(A), Q = len(query);\n  vvc<int>\
    \ IDS(N);\n  FOR(q, Q) {\n    auto [L, R] = query[q];\n    if (L == R) {\n   \
    \   f(q, Mono::id(), Mono::id());\n    }\n    elif (R <= L + 16) {\n      T ans\
    \ = A[L];\n      FOR(i, L + 1, R) ans = Mono::op(ans, A[i]);\n      f(q, ans,\
    \ Mono::id());\n    }\n    else {\n      --R;\n      int k = topbit(L ^ R);\n\
    \      int M = R >> k << k;\n      IDS[M].eb(q);\n    }\n  }\n  vc<T> dp(N + 1);\n\
    \n  FOR(M, N) {\n    auto& I = IDS[M];\n    if (I.empty()) continue;\n    int\
    \ min_a = M, max_b = M;\n    for (int q : I) {\n      auto [a, b] = query[q];\n\
    \      min_a = min(min_a, a), max_b = max(max_b, b);\n    }\n    // \u7D2F\u7A4D\
    \u7A4D\u306E\u8A08\u7B97\n    dp[M] = Mono::id();\n    for (int i = M; i > min_a;\
    \ --i) dp[i - 1] = Mono::op(A[i - 1], dp[i]);\n    for (int i = M; i < max_b;\
    \ ++i) dp[i + 1] = Mono::op(dp[i], A[i]);\n    // \u7B54\u306E\u8A08\u7B97\n \
    \   for (int q : I) {\n      auto [a, b] = query[q];\n      f(q, dp[a], dp[b]);\n\
    \    }\n  }\n}\n#line 5 \"test/5_ai_generated_test/static_monoid_products_noncommutative.test.cpp\"\
    \n\n// TST-0199: \u9759\u7684\u533A\u9593\u7A4D\u306E\u975E\u53EF\u63DB\u30E2\u30CE\
    \u30A4\u30C9\u3068 callback \u306E\u5BFE\u5FDC\u3002\n// f(q,Lprod,Rprod) \u306E\
    \u5408\u6210\u304C\u5143\u306E\u533A\u9593\u9806\u5E8F\u901A\u308A\u3067\u3001\
    \u4E21\u8005\u304C\u3042\u308B\u5206\u5272\u306E\n// \u5DE6\u53F3\u306E\u7A4D\u3067\
    \u3042\u308B\u3053\u3068\u3092\u78BA\u8A8D\u3059\u308B\uFF08\u5206\u5272\u4F4D\
    \u7F6E\u305D\u306E\u3082\u306E\u306F\u56FA\u5B9A\u3057\u306A\u3044\uFF09\u3002\
    \n// oracle \u306F 0,1 \u306B\u5404\u30A2\u30D5\u30A3\u30F3\u5199\u50CF\u3092\u9806\
    \u6B21\u4F5C\u7528\u3055\u305B\u308B\u76F4\u63A5\u8A08\u7B97\u3002\n// \u7A7A\u533A\
    \u9593\u3001\u9577\u305516/17\u30012\u51AA\u306E\u5883\u754C\u3001\u91CD\u8907\
    \u7167\u4F1A\u3001\u9806\u4E0D\u540C\u306E\u7167\u4F1A\u3082\u542B\u3080\u3002\
    \nusing Mint = modint998;\nusing Mono = Monoid_Affine<Mint>;\nusing F = Mono::X;\n\
    using Image = pair<ll,ll>;\nconstexpr ll P = 998244353;\nll cases = 0, queries\
    \ = 0, empty_q = 0, long_q = 0, noncommuting = 0;\n\nll ref_apply(const F& f,\
    \ ll x) {\n  return (ll(f.first.val)*x+f.second.val)%P;\n}\nImage step(const F&\
    \ f, Image x) {\n  return {ref_apply(f,x.first),ref_apply(f,x.second)};\n}\nImage\
    \ image(const F& f) { return {f.second.val, ref_apply(f,1)}; }\nImage eval_direct(const\
    \ vector<F>& a,int l,int r) {\n  Image x={0,1};\n  for(int i=l;i<r;++i) x=step(a[i],x);\n\
    \  return x;\n}\n\nvoid check(vector<F> a, vector<pair<int,int>> lr) {\n  const\
    \ auto original=a;\n  const auto ranges=lr;\n  vector<int> seen(lr.size(),0);\n\
    \  static_monoid_products<Mono>(a,lr,[&](int q,F left,F right) {\n    assert(0<=q\
    \ && q<int(ranges.size()));\n    assert(++seen[q]==1);\n    auto [l,r]=ranges[q];\n\
    \    Image expected=eval_direct(original,l,r);\n    auto got=step(right,image(left));\n\
    \    auto rev=step(left,image(right));\n    noncommuting+=(rev!=got);\n    if(got!=expected)\
    \ {\n      cerr<<\"case=\"<<cases<<\" q=\"<<q<<\" n=\"<<original.size()\n    \
    \      <<\" range=[\"<<l<<\",\"<<r<<\")\"\n          <<\" got=\"<<got.first<<\"\
    ,\"<<got.second\n          <<\" expected=\"<<expected.first<<\",\"<<expected.second<<endl;\n\
    \      assert(false);\n    }\n    // \u5DE6\u53F3\u305D\u308C\u305E\u308C\u304C\
    \u5B9F\u969B\u306E\u9023\u7D9A\u533A\u9593\u306E\u7A4D\u3067\u3042\u308B\u5206\
    \u5272\u304C\u5B58\u5728\u3059\u308B\u3002\n    Image pref={0,1};\n    bool split_ok=false;\n\
    \    for(int m=l;m<=r;++m) {\n      if(pref==image(left) && eval_direct(original,m,r)==image(right))\
    \ {\n        split_ok=true;\n        break;\n      }\n      if(m<r) pref=step(original[m],pref);\n\
    \    }\n    assert(split_ok);\n    ++queries;\n    empty_q+=(l==r);\n    long_q+=(r-l>16);\n\
    \  });\n  for(int s:seen) assert(s==1);\n  ++cases;\n}\n\nint main() {\n  mt19937\
    \ rng(1992026);\n  check({},{}); check({},{{0,0},{0,0}});\n  // x+1 \u3068 2x\
    \ \u306F\u975E\u53EF\u63DB\u3002\u9577\u533A\u9593\u306E\u5DE6\u5074\u3068\u53F3\
    \u5074\u306B\u4E21\u65B9\u3092\u542B\u3081\u308B\u3002\n  vector<F> fix(33,{1,0});\n\
    \  fix[0]={1,1}; fix[1]={2,0}; fix[16]={1,3}; fix[17]={3,0};\n  check(fix,{{0,17},{0,16},{1,18},{0,33},{0,33},{33,33},{16,16}});\n\
    \  for(int n=0;n<=137;++n) {\n    for(int t=0;t<2;++t) {\n      vector<F> a(n);\n\
    \      for(int i=0;i<n;++i) {\n        ll b=rng()%P,c=rng()%P;\n        if(t==1)\
    \ {b=rng()%4;c=rng()%5;}\n        if(t==1 && i%13==0) b=0; // \u975E\u53EF\u9006\
    \u306A\u5B9A\u6570\u5199\u50CF\n        if(i%11==0) {b=1;c=0;}\n        a[i]={Mint(b),Mint(c)};\n\
    \      }\n      vector<pair<int,int>> lr;\n      for(int l=0;l<=n;++l) for(int\
    \ r=l;r<=n;++r) lr.push_back({l,r});\n      shuffle(lr.begin(),lr.end(),rng);\n\
    \      for(int i=0;i<17;++i) lr.push_back(lr[rng()%lr.size()]);\n      check(a,lr);\n\
    \      check(a,{});\n    }\n  }\n  for(int n:{255,256,257,511,512,513,1023,1024,1025})\
    \ {\n    vector<F> a(n);\n    for(auto& f:a) f={Mint(ll(rng()%P)),Mint(ll(rng()%P))};\n\
    \    vector<pair<int,int>> lr={{0,n},{n,n},{0,0}};\n    for(int i=0;i<1500;++i)\
    \ {\n      int l=rng()%n,r=rng()%(n+1);\n      if(i%3==0) r=min(n,l+15+int(rng()%4));\n\
    \      if(l>r) swap(l,r);\n      lr.push_back({l,r});\n    }\n    shuffle(lr.begin(),lr.end(),rng);\n\
    \    check(a,lr);\n  }\n  cerr<<\"cases=\"<<cases<<\" queries=\"<<queries<<\"\
    \ empty=\"<<empty_q\n      <<\" long=\"<<long_q<<\" noncommuting=\"<<noncommuting<<endl;\n\
    \  assert(noncommuting>0 && long_q>0);\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"mod/modint.hpp\"\n#include \"alg/monoid/affine.hpp\"\
    \n#include \"ds/offline_query/static_monoid_products.hpp\"\n\n// TST-0199: \u9759\
    \u7684\u533A\u9593\u7A4D\u306E\u975E\u53EF\u63DB\u30E2\u30CE\u30A4\u30C9\u3068\
    \ callback \u306E\u5BFE\u5FDC\u3002\n// f(q,Lprod,Rprod) \u306E\u5408\u6210\u304C\
    \u5143\u306E\u533A\u9593\u9806\u5E8F\u901A\u308A\u3067\u3001\u4E21\u8005\u304C\
    \u3042\u308B\u5206\u5272\u306E\n// \u5DE6\u53F3\u306E\u7A4D\u3067\u3042\u308B\u3053\
    \u3068\u3092\u78BA\u8A8D\u3059\u308B\uFF08\u5206\u5272\u4F4D\u7F6E\u305D\u306E\
    \u3082\u306E\u306F\u56FA\u5B9A\u3057\u306A\u3044\uFF09\u3002\n// oracle \u306F\
    \ 0,1 \u306B\u5404\u30A2\u30D5\u30A3\u30F3\u5199\u50CF\u3092\u9806\u6B21\u4F5C\
    \u7528\u3055\u305B\u308B\u76F4\u63A5\u8A08\u7B97\u3002\n// \u7A7A\u533A\u9593\u3001\
    \u9577\u305516/17\u30012\u51AA\u306E\u5883\u754C\u3001\u91CD\u8907\u7167\u4F1A\
    \u3001\u9806\u4E0D\u540C\u306E\u7167\u4F1A\u3082\u542B\u3080\u3002\nusing Mint\
    \ = modint998;\nusing Mono = Monoid_Affine<Mint>;\nusing F = Mono::X;\nusing Image\
    \ = pair<ll,ll>;\nconstexpr ll P = 998244353;\nll cases = 0, queries = 0, empty_q\
    \ = 0, long_q = 0, noncommuting = 0;\n\nll ref_apply(const F& f, ll x) {\n  return\
    \ (ll(f.first.val)*x+f.second.val)%P;\n}\nImage step(const F& f, Image x) {\n\
    \  return {ref_apply(f,x.first),ref_apply(f,x.second)};\n}\nImage image(const\
    \ F& f) { return {f.second.val, ref_apply(f,1)}; }\nImage eval_direct(const vector<F>&\
    \ a,int l,int r) {\n  Image x={0,1};\n  for(int i=l;i<r;++i) x=step(a[i],x);\n\
    \  return x;\n}\n\nvoid check(vector<F> a, vector<pair<int,int>> lr) {\n  const\
    \ auto original=a;\n  const auto ranges=lr;\n  vector<int> seen(lr.size(),0);\n\
    \  static_monoid_products<Mono>(a,lr,[&](int q,F left,F right) {\n    assert(0<=q\
    \ && q<int(ranges.size()));\n    assert(++seen[q]==1);\n    auto [l,r]=ranges[q];\n\
    \    Image expected=eval_direct(original,l,r);\n    auto got=step(right,image(left));\n\
    \    auto rev=step(left,image(right));\n    noncommuting+=(rev!=got);\n    if(got!=expected)\
    \ {\n      cerr<<\"case=\"<<cases<<\" q=\"<<q<<\" n=\"<<original.size()\n    \
    \      <<\" range=[\"<<l<<\",\"<<r<<\")\"\n          <<\" got=\"<<got.first<<\"\
    ,\"<<got.second\n          <<\" expected=\"<<expected.first<<\",\"<<expected.second<<endl;\n\
    \      assert(false);\n    }\n    // \u5DE6\u53F3\u305D\u308C\u305E\u308C\u304C\
    \u5B9F\u969B\u306E\u9023\u7D9A\u533A\u9593\u306E\u7A4D\u3067\u3042\u308B\u5206\
    \u5272\u304C\u5B58\u5728\u3059\u308B\u3002\n    Image pref={0,1};\n    bool split_ok=false;\n\
    \    for(int m=l;m<=r;++m) {\n      if(pref==image(left) && eval_direct(original,m,r)==image(right))\
    \ {\n        split_ok=true;\n        break;\n      }\n      if(m<r) pref=step(original[m],pref);\n\
    \    }\n    assert(split_ok);\n    ++queries;\n    empty_q+=(l==r);\n    long_q+=(r-l>16);\n\
    \  });\n  for(int s:seen) assert(s==1);\n  ++cases;\n}\n\nint main() {\n  mt19937\
    \ rng(1992026);\n  check({},{}); check({},{{0,0},{0,0}});\n  // x+1 \u3068 2x\
    \ \u306F\u975E\u53EF\u63DB\u3002\u9577\u533A\u9593\u306E\u5DE6\u5074\u3068\u53F3\
    \u5074\u306B\u4E21\u65B9\u3092\u542B\u3081\u308B\u3002\n  vector<F> fix(33,{1,0});\n\
    \  fix[0]={1,1}; fix[1]={2,0}; fix[16]={1,3}; fix[17]={3,0};\n  check(fix,{{0,17},{0,16},{1,18},{0,33},{0,33},{33,33},{16,16}});\n\
    \  for(int n=0;n<=137;++n) {\n    for(int t=0;t<2;++t) {\n      vector<F> a(n);\n\
    \      for(int i=0;i<n;++i) {\n        ll b=rng()%P,c=rng()%P;\n        if(t==1)\
    \ {b=rng()%4;c=rng()%5;}\n        if(t==1 && i%13==0) b=0; // \u975E\u53EF\u9006\
    \u306A\u5B9A\u6570\u5199\u50CF\n        if(i%11==0) {b=1;c=0;}\n        a[i]={Mint(b),Mint(c)};\n\
    \      }\n      vector<pair<int,int>> lr;\n      for(int l=0;l<=n;++l) for(int\
    \ r=l;r<=n;++r) lr.push_back({l,r});\n      shuffle(lr.begin(),lr.end(),rng);\n\
    \      for(int i=0;i<17;++i) lr.push_back(lr[rng()%lr.size()]);\n      check(a,lr);\n\
    \      check(a,{});\n    }\n  }\n  for(int n:{255,256,257,511,512,513,1023,1024,1025})\
    \ {\n    vector<F> a(n);\n    for(auto& f:a) f={Mint(ll(rng()%P)),Mint(ll(rng()%P))};\n\
    \    vector<pair<int,int>> lr={{0,n},{n,n},{0,0}};\n    for(int i=0;i<1500;++i)\
    \ {\n      int l=rng()%n,r=rng()%(n+1);\n      if(i%3==0) r=min(n,l+15+int(rng()%4));\n\
    \      if(l>r) swap(l,r);\n      lr.push_back({l,r});\n    }\n    shuffle(lr.begin(),lr.end(),rng);\n\
    \    check(a,lr);\n  }\n  cerr<<\"cases=\"<<cases<<\" queries=\"<<queries<<\"\
    \ empty=\"<<empty_q\n      <<\" long=\"<<long_q<<\" noncommuting=\"<<noncommuting<<endl;\n\
    \  assert(noncommuting>0 && long_q>0);\n}\n"
  dependsOn:
  - my_template.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - alg/monoid/affine.hpp
  - ds/offline_query/static_monoid_products.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/static_monoid_products_noncommutative.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/static_monoid_products_noncommutative.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/static_monoid_products_noncommutative.test.cpp
- /verify/test/5_ai_generated_test/static_monoid_products_noncommutative.test.cpp.html
title: test/5_ai_generated_test/static_monoid_products_noncommutative.test.cpp
---
