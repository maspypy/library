---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: linalg/diagonalize_triangular_matrix.hpp
    title: linalg/diagonalize_triangular_matrix.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/matrix_inv.hpp
    title: linalg/matrix_inv.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/transpose.hpp
    title: linalg/transpose.hpp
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
    #line 1 \"linalg/diagonalize_triangular_matrix.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/linalg/diagonalize_triangular_matrix.hpp\n\
    \n#line 1 \"linalg/transpose.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/linalg/transpose.hpp\n\
    template <typename VC>\nvc<VC> transpose(const vc<VC>& A, int H = -1, int W =\
    \ -1) {\n  if (H == -1) {\n    H = len(A), W = (len(A) == 0 ? 0 : len(A[0]));\n\
    \  }\n  assert(W != -1);\n  vc<VC> B(W, VC(H, 0));\n  FOR(x, H) FOR(y, W) B[y][x]\
    \ = A[x][y];\n  return B;\n}\n#line 1 \"linalg/matrix_inv.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/linalg/matrix_inv.hpp\n\
    \n// (det, invA) \u3092\u304B\u3048\u3059\ntemplate <typename T>\npair<T, vc<vc<T>>>\
    \ matrix_inv(vc<vc<T>> A) {\n  T det = 1;\n  int N = len(A);\n  vv(T, B, N, N);\n\
    \  FOR(n, N) B[n][n] = 1;\n  FOR(i, N) {\n    FOR(k, i, N) if (A[k][i] != 0) {\n\
    \      if (k != i) {\n        swap(A[i], A[k]), swap(B[i], B[k]);\n        det\
    \ = -det;\n      }\n      break;\n    }\n    if (A[i][i] == 0) return {T(0), {}};\n\
    \    T c = T(1) / A[i][i];\n    det *= A[i][i];\n    FOR(j, i, N) A[i][j] *= c;\n\
    \    FOR(j, N) B[i][j] *= c;\n    FOR(k, N) if (i != k) {\n      T c = A[k][i];\n\
    \      FOR(j, i, N) A[k][j] -= A[i][j] * c;\n      FOR(j, N) B[k][j] -= B[i][j]\
    \ * c;\n    }\n  }\n  return {det, B};\n}\n#line 5 \"linalg/diagonalize_triangular_matrix.hpp\"\
    \n\n// P^{-1}AP = diag(D) \u3068\u306A\u308B (D,P,P^{-1}) \u3092\u8FD4\u3059\n\
    // https://codeforces.com/contest/1540/problem/E\ntemplate <typename mint>\ntuple<vc<mint>,\
    \ vvc<mint>, vvc<mint>> diagonalize_triangular_matrix(\n    vvc<mint> A) {\n \
    \ int N = len(A);\n  bool lower = 1, upper = 1;\n  FOR(i, N) FOR(j, N) {\n   \
    \ if (i < j) lower = lower && (A[i][j] == 0);\n    if (i > j) upper = upper &&\
    \ (A[i][j] == 0);\n  }\n  assert(lower || upper);\n  if (!upper) {\n    A = transpose(A);\n\
    \    auto [D, P, Q] = diagonalize_triangular_matrix(A);\n    return {D, transpose(Q),\
    \ transpose(P)};\n  }\n  assert(upper);\n\n  vc<mint> D(N);\n  vv(mint, P, N,\
    \ N);\n  FOR(k, N) D[k] = A[k][k];\n  FOR(j, N) FOR(i, j) assert(D[i] != D[j]);\n\
    \n  FOR(k, N) {\n    mint d = A[k][k];\n    D[k] = d;\n    vc<mint> X(N);\n  \
    \  X[k] = 1;\n    FOR_R(i, k) {\n      mint x = 0;\n      FOR(j, i + 1, k + 1)\
    \ x += A[i][j] * X[j];\n      X[i] = x / (d - D[i]);\n    }\n    FOR(i, N) P[i][k]\
    \ = X[i];\n  }\n  auto Q = matrix_inv<mint>(P).se;\n  return {D, P, Q};\n}\n#line\
    \ 4 \"test/5_ai_generated_test/diagonalize_triangular_matrix_eigenbasis.test.cpp\"\
    \n\n// \u7570\u306A\u308B\u5BFE\u89D2\u6210\u5206\u3092\u6301\u3064\u4E0A\u30FB\
    \u4E0B\u4E09\u89D2\u884C\u5217\u306E\u5BFE\u89D2\u5316\u3092\u691C\u8A3C\u3059\
    \u308B\u3002\n// \u72EC\u7ACB\u30AA\u30E9\u30AF\u30EB\u306F\u6574\u6570\u306E\u5270\
    \u4F59\u6F14\u7B97\u306B\u3088\u308B\u611A\u76F4\u306A\u884C\u5217\u7A4D\u30FB\
    \u884C\u5217\u30D9\u30AF\u30C8\u30EB\u7A4D\u3002\n// \u56FA\u6709\u5024\u96C6\u5408\
    \u3001AP=P diag(D)\u3001PQ=QP=I \u3092\u540C\u6642\u306B\u8ABF\u3079\u308B\u3002\
    \n// \u3055\u3089\u306B Q \u3067\u5EA7\u6A19\u5909\u63DB\u3057 D \u306E\u7D2F\u4E57\
    \u3092\u639B\u3051 P \u3067\u623B\u3057\u305F\u7D50\u679C\u3068\n// \u5143\u306E\
    \u884C\u5217\u3092\u7E70\u308A\u8FD4\u3057\u4F5C\u7528\u3055\u305B\u305F\u7D50\
    \u679C\u3092\u6BD4\u8F03\u3059\u308B\u3002\n// \u56FA\u6709\u30D9\u30AF\u30C8\u30EB\
    \u306E\u9806\u5E8F\u30FB\u30B9\u30B1\u30FC\u30EB\u306E\u9078\u3073\u65B9\u306F\
    \u4EEE\u5B9A\u3057\u306A\u3044\u3002\n// \u5168\u63A2\u7D22\u3068\u56FA\u5B9A\
    \ seed \u306E\u751F\u6210\u4F8B\u3002\u5BFE\u89D2\u6210\u5206\u306E\u91CD\u8907\
    \u306F\u5165\u529B\u306E\u524D\u63D0\u5916\u3002\nusing Mat = vector<vector<int>>;\n\
    static long long cases=0, lower_cases=0, matrix_entries=0, power_entries=0;\n\
    static mt19937_64 rng(0x79A3118BADF35ull);\n\ntemplate<int M> Mat product(const\
    \ Mat& A,const Mat& B){\n  int n=A.size();\n  Mat C(n,vector<int>(n));\n  for(int\
    \ i=0;i<n;++i)for(int j=0;j<n;++j)for(int k=0;k<n;++k)\n    C[i][j]=(C[i][j]+1LL*A[i][k]*B[k][j])%M;\n\
    \  return C;\n}\ntemplate<int M> vector<int> apply(const Mat& A,const vector<int>&\
    \ v){\n  int n=A.size();\n  vector<int> w(n);\n  for(int i=0;i<n;++i)for(int j=0;j<n;++j)\n\
    \    w[i]=(w[i]+1LL*A[i][j]*v[j])%M;\n  return w;\n}\ntemplate<int M> void check(const\
    \ Mat& A,bool lower){\n  using mint=modint<M>;\n  int n=A.size();\n  ++cases;\
    \ lower_cases+=lower;\n  auto require=[&](bool ok,const char* phase){\n    if(!ok){\n\
    \      cerr<<\"case=\"<<cases<<\" mod=\"<<M<<\" n=\"<<n<<\" lower=\"<<lower\n\
    \          <<\" phase=\"<<phase<<endl;\n      for(auto& row:A){for(int x:row)cerr<<x<<\"\
    \ \";cerr<<endl;}\n    }\n    assert(ok);\n  };\n  vector<vector<mint>> B(n,vector<mint>(n));\n\
    \  for(int i=0;i<n;++i)for(int j=0;j<n;++j)B[i][j]=A[i][j];\n  auto [D,P,Q]=diagonalize_triangular_matrix(B);\n\
    \  require(D.size()==size_t(n)&&P.size()==size_t(n)&&Q.size()==size_t(n),\"dimensions\"\
    );\n  Mat p(n,vector<int>(n)),q=p;\n  vector<int> d(n),diag(n);\n  for(int i=0;i<n;++i){\n\
    \    require(P[i].size()==size_t(n)&&Q[i].size()==size_t(n),\"row dimensions\"\
    );\n    d[i]=D[i].val; diag[i]=A[i][i];\n    for(int j=0;j<n;++j){p[i][j]=P[i][j].val;\
    \ q[i][j]=Q[i][j].val;}\n  }\n  auto sorted=d;\n  sort(sorted.begin(),sorted.end());sort(diag.begin(),diag.end());\n\
    \  require(sorted==diag,\"eigenvalue multiset\");\n  Mat ap=product<M>(A,p),pq=product<M>(p,q),qp=product<M>(q,p);\n\
    \  for(int i=0;i<n;++i)for(int j=0;j<n;++j){\n    require(ap[i][j]==int(1LL*p[i][j]*d[j]%M),\"\
    AP=P diag(D)\");\n    require(pq[i][j]==(i==j),\"PQ=I\");\n    require(qp[i][j]==(i==j),\"\
    QP=I\");\n    matrix_entries+=3;\n  }\n  // \u5168\u57FA\u5E95\u30D9\u30AF\u30C8\
    \u30EB\u304B\u3089\u59CB\u3081\u308B\u6307\u65700\uFF5E4\u306E\u72EC\u7ACB\u7167\
    \u5408\u3002\n  for(int k=0;k<n;++k){\n    vector<int> e(n);e[k]=1;\n    auto\
    \ w=e, z=apply<M>(q,e);\n    for(int t=0;t<=4;++t){\n      require(apply<M>(p,z)==w,\"\
    power reconstruction\");\n      power_entries+=n;\n      w=apply<M>(A,w);\n  \
    \    for(int i=0;i<n;++i)z[i]=1LL*z[i]*d[i]%M;\n    }\n  }\n}\n\ntemplate<int\
    \ M> void both(Mat A){\n  check<M>(A,false);\n  for(int i=0;i<(int)A.size();++i)for(int\
    \ j=i+1;j<(int)A.size();++j)\n    swap(A[i][j],A[j][i]);\n  check<M>(A,true);\n\
    }\n\ntemplate<int M> void exhaustive(){\n  for(int n=1;n<=min(M,3);++n){\n   \
    \ Mat a(n,vector<int>(n));\n    vector<pair<int,int>> pos;\n    for(int i=0;i<n;++i)for(int\
    \ j=i+1;j<n;++j)pos.emplace_back(i,j);\n    function<void(int)> off=[&](int k){\n\
    \      if(k==(int)pos.size()){both<M>(a);return;}\n      auto [i,j]=pos[k];\n\
    \      for(int x=0;x<M;++x){a[i][j]=x;off(k+1);}\n    };\n    function<void(int,int)>\
    \ diagonal=[&](int k,int mask){\n      if(k==n){off(0);return;}\n      for(int\
    \ x=0;x<M;++x)if(!(mask>>x&1)){\n        a[k][k]=x;diagonal(k+1,mask|(1<<x));\n\
    \      }\n    };\n    diagonal(0,0);\n  }\n}\ntemplate<int M> void random_examples(){\n\
    \  for(int t=0;t<240;++t){\n    int n=1+rng()%min(M,18);\n    Mat a(n,vector<int>(n));\n\
    \    set<int> used;\n    for(int i=0;i<n;++i){\n      int x;\n      do{x=rng()%M;}while(!used.insert(x).second);\n\
    \      a[i][i]=x;\n      for(int j=i+1;j<n;++j){\n        // \u5BFE\u89D2\u306E\
    \u307F\u3001\u4E0A\u96A3\u63A5\u3001\u5BC6\u884C\u5217\u3001\u758E\u884C\u5217\
    \u306E4\u7A2E\u985E\u3002\n        if(t%4==0 || (t%4==1&&j!=i+1) || (t%4==3&&rng()%4!=0))continue;\n\
    \        a[i][j]=rng()%M;\n      }\n    }\n    both<M>(a);\n  }\n  // \u56FA\u6709\
    \u50240\u3068\u6CD5-1\u3001\u8CA0\u7B26\u53F7\u306B\u76F8\u5F53\u3059\u308B\u975E\
    \u5BFE\u89D2\u6210\u5206\u3002\n  both<M>({{0,M-1},{0,M-1}});\n}\nint main(){\n\
    \  exhaustive<2>();exhaustive<3>();exhaustive<5>();\n  random_examples<17>();random_examples<257>();random_examples<998244353>();\n\
    \  cerr<<\"matrices=\"<<cases<<\" lower=\"<<lower_cases\n      <<\" matrix_entries=\"\
    <<matrix_entries<<\" power_entries=\"<<power_entries<<endl;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"mod/modint.hpp\"\n#include \"linalg/diagonalize_triangular_matrix.hpp\"\
    \n\n// \u7570\u306A\u308B\u5BFE\u89D2\u6210\u5206\u3092\u6301\u3064\u4E0A\u30FB\
    \u4E0B\u4E09\u89D2\u884C\u5217\u306E\u5BFE\u89D2\u5316\u3092\u691C\u8A3C\u3059\
    \u308B\u3002\n// \u72EC\u7ACB\u30AA\u30E9\u30AF\u30EB\u306F\u6574\u6570\u306E\u5270\
    \u4F59\u6F14\u7B97\u306B\u3088\u308B\u611A\u76F4\u306A\u884C\u5217\u7A4D\u30FB\
    \u884C\u5217\u30D9\u30AF\u30C8\u30EB\u7A4D\u3002\n// \u56FA\u6709\u5024\u96C6\u5408\
    \u3001AP=P diag(D)\u3001PQ=QP=I \u3092\u540C\u6642\u306B\u8ABF\u3079\u308B\u3002\
    \n// \u3055\u3089\u306B Q \u3067\u5EA7\u6A19\u5909\u63DB\u3057 D \u306E\u7D2F\u4E57\
    \u3092\u639B\u3051 P \u3067\u623B\u3057\u305F\u7D50\u679C\u3068\n// \u5143\u306E\
    \u884C\u5217\u3092\u7E70\u308A\u8FD4\u3057\u4F5C\u7528\u3055\u305B\u305F\u7D50\
    \u679C\u3092\u6BD4\u8F03\u3059\u308B\u3002\n// \u56FA\u6709\u30D9\u30AF\u30C8\u30EB\
    \u306E\u9806\u5E8F\u30FB\u30B9\u30B1\u30FC\u30EB\u306E\u9078\u3073\u65B9\u306F\
    \u4EEE\u5B9A\u3057\u306A\u3044\u3002\n// \u5168\u63A2\u7D22\u3068\u56FA\u5B9A\
    \ seed \u306E\u751F\u6210\u4F8B\u3002\u5BFE\u89D2\u6210\u5206\u306E\u91CD\u8907\
    \u306F\u5165\u529B\u306E\u524D\u63D0\u5916\u3002\nusing Mat = vector<vector<int>>;\n\
    static long long cases=0, lower_cases=0, matrix_entries=0, power_entries=0;\n\
    static mt19937_64 rng(0x79A3118BADF35ull);\n\ntemplate<int M> Mat product(const\
    \ Mat& A,const Mat& B){\n  int n=A.size();\n  Mat C(n,vector<int>(n));\n  for(int\
    \ i=0;i<n;++i)for(int j=0;j<n;++j)for(int k=0;k<n;++k)\n    C[i][j]=(C[i][j]+1LL*A[i][k]*B[k][j])%M;\n\
    \  return C;\n}\ntemplate<int M> vector<int> apply(const Mat& A,const vector<int>&\
    \ v){\n  int n=A.size();\n  vector<int> w(n);\n  for(int i=0;i<n;++i)for(int j=0;j<n;++j)\n\
    \    w[i]=(w[i]+1LL*A[i][j]*v[j])%M;\n  return w;\n}\ntemplate<int M> void check(const\
    \ Mat& A,bool lower){\n  using mint=modint<M>;\n  int n=A.size();\n  ++cases;\
    \ lower_cases+=lower;\n  auto require=[&](bool ok,const char* phase){\n    if(!ok){\n\
    \      cerr<<\"case=\"<<cases<<\" mod=\"<<M<<\" n=\"<<n<<\" lower=\"<<lower\n\
    \          <<\" phase=\"<<phase<<endl;\n      for(auto& row:A){for(int x:row)cerr<<x<<\"\
    \ \";cerr<<endl;}\n    }\n    assert(ok);\n  };\n  vector<vector<mint>> B(n,vector<mint>(n));\n\
    \  for(int i=0;i<n;++i)for(int j=0;j<n;++j)B[i][j]=A[i][j];\n  auto [D,P,Q]=diagonalize_triangular_matrix(B);\n\
    \  require(D.size()==size_t(n)&&P.size()==size_t(n)&&Q.size()==size_t(n),\"dimensions\"\
    );\n  Mat p(n,vector<int>(n)),q=p;\n  vector<int> d(n),diag(n);\n  for(int i=0;i<n;++i){\n\
    \    require(P[i].size()==size_t(n)&&Q[i].size()==size_t(n),\"row dimensions\"\
    );\n    d[i]=D[i].val; diag[i]=A[i][i];\n    for(int j=0;j<n;++j){p[i][j]=P[i][j].val;\
    \ q[i][j]=Q[i][j].val;}\n  }\n  auto sorted=d;\n  sort(sorted.begin(),sorted.end());sort(diag.begin(),diag.end());\n\
    \  require(sorted==diag,\"eigenvalue multiset\");\n  Mat ap=product<M>(A,p),pq=product<M>(p,q),qp=product<M>(q,p);\n\
    \  for(int i=0;i<n;++i)for(int j=0;j<n;++j){\n    require(ap[i][j]==int(1LL*p[i][j]*d[j]%M),\"\
    AP=P diag(D)\");\n    require(pq[i][j]==(i==j),\"PQ=I\");\n    require(qp[i][j]==(i==j),\"\
    QP=I\");\n    matrix_entries+=3;\n  }\n  // \u5168\u57FA\u5E95\u30D9\u30AF\u30C8\
    \u30EB\u304B\u3089\u59CB\u3081\u308B\u6307\u65700\uFF5E4\u306E\u72EC\u7ACB\u7167\
    \u5408\u3002\n  for(int k=0;k<n;++k){\n    vector<int> e(n);e[k]=1;\n    auto\
    \ w=e, z=apply<M>(q,e);\n    for(int t=0;t<=4;++t){\n      require(apply<M>(p,z)==w,\"\
    power reconstruction\");\n      power_entries+=n;\n      w=apply<M>(A,w);\n  \
    \    for(int i=0;i<n;++i)z[i]=1LL*z[i]*d[i]%M;\n    }\n  }\n}\n\ntemplate<int\
    \ M> void both(Mat A){\n  check<M>(A,false);\n  for(int i=0;i<(int)A.size();++i)for(int\
    \ j=i+1;j<(int)A.size();++j)\n    swap(A[i][j],A[j][i]);\n  check<M>(A,true);\n\
    }\n\ntemplate<int M> void exhaustive(){\n  for(int n=1;n<=min(M,3);++n){\n   \
    \ Mat a(n,vector<int>(n));\n    vector<pair<int,int>> pos;\n    for(int i=0;i<n;++i)for(int\
    \ j=i+1;j<n;++j)pos.emplace_back(i,j);\n    function<void(int)> off=[&](int k){\n\
    \      if(k==(int)pos.size()){both<M>(a);return;}\n      auto [i,j]=pos[k];\n\
    \      for(int x=0;x<M;++x){a[i][j]=x;off(k+1);}\n    };\n    function<void(int,int)>\
    \ diagonal=[&](int k,int mask){\n      if(k==n){off(0);return;}\n      for(int\
    \ x=0;x<M;++x)if(!(mask>>x&1)){\n        a[k][k]=x;diagonal(k+1,mask|(1<<x));\n\
    \      }\n    };\n    diagonal(0,0);\n  }\n}\ntemplate<int M> void random_examples(){\n\
    \  for(int t=0;t<240;++t){\n    int n=1+rng()%min(M,18);\n    Mat a(n,vector<int>(n));\n\
    \    set<int> used;\n    for(int i=0;i<n;++i){\n      int x;\n      do{x=rng()%M;}while(!used.insert(x).second);\n\
    \      a[i][i]=x;\n      for(int j=i+1;j<n;++j){\n        // \u5BFE\u89D2\u306E\
    \u307F\u3001\u4E0A\u96A3\u63A5\u3001\u5BC6\u884C\u5217\u3001\u758E\u884C\u5217\
    \u306E4\u7A2E\u985E\u3002\n        if(t%4==0 || (t%4==1&&j!=i+1) || (t%4==3&&rng()%4!=0))continue;\n\
    \        a[i][j]=rng()%M;\n      }\n    }\n    both<M>(a);\n  }\n  // \u56FA\u6709\
    \u50240\u3068\u6CD5-1\u3001\u8CA0\u7B26\u53F7\u306B\u76F8\u5F53\u3059\u308B\u975E\
    \u5BFE\u89D2\u6210\u5206\u3002\n  both<M>({{0,M-1},{0,M-1}});\n}\nint main(){\n\
    \  exhaustive<2>();exhaustive<3>();exhaustive<5>();\n  random_examples<17>();random_examples<257>();random_examples<998244353>();\n\
    \  cerr<<\"matrices=\"<<cases<<\" lower=\"<<lower_cases\n      <<\" matrix_entries=\"\
    <<matrix_entries<<\" power_entries=\"<<power_entries<<endl;\n}\n"
  dependsOn:
  - my_template.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - linalg/diagonalize_triangular_matrix.hpp
  - linalg/transpose.hpp
  - linalg/matrix_inv.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/diagonalize_triangular_matrix_eigenbasis.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/diagonalize_triangular_matrix_eigenbasis.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/diagonalize_triangular_matrix_eigenbasis.test.cpp
- /verify/test/5_ai_generated_test/diagonalize_triangular_matrix_eigenbasis.test.cpp.html
title: test/5_ai_generated_test/diagonalize_triangular_matrix_eigenbasis.test.cpp
---
