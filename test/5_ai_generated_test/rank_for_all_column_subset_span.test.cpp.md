---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: linalg/rank_for_all_column_subset.hpp
    title: linalg/rank_for_all_column_subset.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint.hpp
    title: mod/modint.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint_common.hpp
    title: mod/modint_common.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: nt/nimber/base.hpp
    title: nt/nimber/base.hpp
  - icon: ':heavy_check_mark:'
    path: nt/nimber/nimber_impl.hpp
    title: nt/nimber/nimber_impl.hpp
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
    #line 1 \"nt/nimber/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/nimber/base.hpp\n\
    #line 1 \"nt/nimber/nimber_impl.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/nimber/nimber_impl.hpp\n\
    namespace NIM_PRODUCT {\nu16 E[65535 * 2 + 7];\nu16 L[65536];\nu64 S[4][65536];\n\
    u64 SR[4][65536];\n\nu16 p16_15(u16 a, u16 b) { return (a && b ? E[u32(L[a]) +\
    \ L[b] + 3] : 0); }\nu16 p16_15_15(u16 a, u16 b) { return (a && b ? E[u32(L[a])\
    \ + L[b] + 6] : 0); }\nu16 mul_15(u16 a) { return (a ? E[3 + L[a]] : 0); }\nu16\
    \ mul_15_15(u16 a) { return (a ? E[6 + L[a]] : 0); }\nu32 p32_mul_31(u32 a, u32\
    \ b) {\n  u16 al = a & 65535, ah = a >> 16, bl = b & 65535, bh = b >> 16;\n  u16\
    \ x = p16_15(al, bl);\n  u16 y = p16_15_15(ah, bh);\n  u16 z = p16_15(al ^ ah,\
    \ bl ^ bh);\n  return u32(y ^ z) << 16 | mul_15(z ^ x);\n}\nu32 mul_31(u32 a)\
    \ {\n  u16 al = a & 65535, ah = a >> 16;\n  return u32(mul_15(al ^ ah)) << 16\
    \ | mul_15_15(ah);\n}\n\nu16 prod(u16 a, u16 b) { return (a && b ? E[u32(L[a])\
    \ + L[b]] : 0); }\nu32 prod(u32 a, u32 b) {\n  u16 al = a & 65535, ah = a >> 16,\
    \ bl = b & 65535, bh = b >> 16;\n  u16 c = prod(al, bl);\n  return u32(prod(u16(al\
    \ ^ ah), u16(bl ^ bh)) ^ c) << 16 | (p16_15(ah, bh) ^ c);\n}\nu64 prod(u64 a,\
    \ u64 b) {\n  u32 al = a & 0xffffffff, ah = a >> 32, bl = b & 0xffffffff, bh =\
    \ b >> 32;\n  u32 c = prod(al, bl);\n  return u64(prod(al ^ ah, bl ^ bh) ^ c)\
    \ << 32 ^ (p32_mul_31(ah, bh) ^ c);\n}\n\nu16 square(u16 a) { return S[0][a];\
    \ }\nu32 square(u32 a) { return S[0][a & 65535] ^ S[1][a >> 16]; }\nu64 square(u64\
    \ a) { return S[0][a & 65535] ^ S[1][a >> 16 & 65535] ^ S[2][a >> 32 & 65535]\
    \ ^ S[3][a >> 48 & 65535]; }\nu16 sqrt(u16 a) { return SR[0][a]; }\nu32 sqrt(u32\
    \ a) { return SR[0][a & 65535] ^ SR[1][a >> 16]; }\nu64 sqrt(u64 a) { return SR[0][a\
    \ & 65535] ^ SR[1][a >> 16 & 65535] ^ SR[2][a >> 32 & 65535] ^ SR[3][a >> 48 &\
    \ 65535]; }\n\n// inv: 2^16 \u306E\u5171\u5F79\u304C 2^16+1 \u3067\u3042\u308B\
    \u3053\u3068\u306A\u3069\u3092\u4F7F\u3046. x^{-1}=y(xy)^{-1} \u3068\u3044\u3046\
    \u8981\u9818.\nu16 inverse(u16 a) { return E[65535 - L[a]]; }\nu32 inverse(u32\
    \ a) {\n  if (a < 65536) return inverse(u16(a));\n  u16 al = a & 65535, ah = a\
    \ >> 16;\n  u16 norm = prod(al, al ^ ah) ^ E[L[ah] * 2 + 3];\n  int k = 65535\
    \ - L[norm];\n  al = (al ^ ah ? E[L[al ^ ah] + k] : 0), ah = E[L[ah] + k];\n \
    \ return al | u32(ah) << 16;\n}\nu64 inverse(u64 a) {\n  if (a <= u32(-1)) return\
    \ inverse(u32(a));\n  u32 al = a & 0xffffffff, ah = a >> 32;\n  u32 norm = prod(al,\
    \ al ^ ah) ^ mul_31(square(ah));\n  u32 i = inverse(norm);\n  return prod(al ^\
    \ ah, i) | u64(prod(ah, i)) << 32;\n}\n\nvoid __attribute__((constructor)) init_nim_table()\
    \ {\n  // 2^16 \u672A\u6E80\u306E\u3068\u3053\u308D\u306B\u3064\u3044\u3066\u539F\
    \u59CB\u6839 10279 \u3067\u306E\u6307\u6570\u5BFE\u6570\u8868\u3092\u4F5C\u308B\
    \n  // 2^k \u3068\u306E\u7A4D\n  u16 tmp[] = {10279, 15417, 35722, 52687, 44124,\
    \ 62628, 15661, 5686, 3862, 1323, 334, 647, 61560, 20636, 4267, 8445};\n  u16\
    \ nxt[65536];\n  FOR(i, 16) {\n    FOR(s, 1 << i) { nxt[s | 1 << i] = nxt[s] ^\
    \ tmp[i]; }\n  }\n  E[0] = 1;\n  FOR(i, 65534) E[i + 1] = nxt[E[i]];\n  memcpy(E\
    \ + 65535, E, 131070);\n  memcpy(E + 131070, E, 14);\n  FOR(i, 65535) L[E[i]]\
    \ = i;\n  FOR(t, 4) {\n    FOR(i, 16) {\n      int k = 16 * t + i;\n      u64\
    \ X = prod(u64(1) << k, u64(1) << k);\n      FOR(s, 1 << i) S[t][s | 1 << i] =\
    \ S[t][s] ^ X;\n    }\n  }\n  FOR(t, 4) {\n    FOR(i, 16) {\n      int k = 16\
    \ * t + i;\n      u64 X = u64(1) << k;\n      FOR(63) X = square(X);\n      FOR(s,\
    \ 1 << i) SR[t][s | 1 << i] = SR[t][s] ^ X;\n    }\n  }\n}\n} // namespace NIM_PRODUCT\n\
    #line 3 \"nt/nimber/base.hpp\"\n\ntemplate <typename UINT>\nstruct Nimber {\n\
    \  using F = Nimber;\n  UINT val;\n\n  constexpr Nimber(UINT x = 0) : val(x) {}\n\
    \  F &operator+=(const F &p) {\n    val ^= p.val;\n    return *this;\n  }\n  F\
    \ &operator-=(const F &p) {\n    val ^= p.val;\n    return *this;\n  }\n  F &operator*=(const\
    \ F &p) {\n    val = NIM_PRODUCT::prod(val, p.val);\n    return *this;\n  }\n\
    \  F &operator/=(const F &p) {\n    *this *= p.inverse();\n    return *this;\n\
    \  }\n  F operator-() const { return *this; }\n  F operator+(const F &p) const\
    \ { return F(*this) += p; }\n  F operator-(const F &p) const { return F(*this)\
    \ -= p; }\n  F operator*(const F &p) const { return F(*this) *= p; }\n  F operator/(const\
    \ F &p) const { return F(*this) /= p; }\n  bool operator==(const F &p) const {\
    \ return val == p.val; }\n  bool operator!=(const F &p) const { return val !=\
    \ p.val; }\n  F inverse() const { return NIM_PRODUCT::inverse(val); }\n  F pow(u64\
    \ n) const {\n    assert(n >= 0);\n    UINT ret = 1, mul = val;\n    while (n\
    \ > 0) {\n      if (n & 1) ret = NIM_PRODUCT::prod(ret, mul);\n      mul = NIM_PRODUCT::square(mul);\n\
    \      n >>= 1;\n    }\n    return F(ret);\n  }\n  F square() { return F(NIM_PRODUCT::square(val));\
    \ }\n  F sqrt() { return F(NIM_PRODUCT::sqrt(val)); }\n};\n\n#ifdef FASTIO\ntemplate\
    \ <typename T>\nvoid rd(Nimber<T> &x) {\n  fastio::rd(x.val);\n}\ntemplate <typename\
    \ T>\nvoid wt(Nimber<T> &x) {\n  fastio::wt(x.val);\n}\n#endif\n\nusing Nimber16\
    \ = Nimber<u16>;\nusing Nimber32 = Nimber<u32>;\nusing Nimber64 = Nimber<u64>;\n\
    #line 1 \"linalg/rank_for_all_column_subset.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/linalg/rank_for_all_column_subset.hpp\n\
    \n// return: 2^M integers\n// time: (N+M)^3+2^M\ntemplate <typename T>\nvc<int>\
    \ rank_for_all_column_subset(vvc<T> A, int N, int M) {\n  assert(len(A) == N);\n\
    \  FOR(i, N) assert(len(A[i]) == M);\n  int rk = 0;\n  FOR(j, M) {\n    if (rk\
    \ == N) break;\n    FOR(i, rk, N) if (A[i][j] != 0) {\n      swap(A[rk], A[i]);\n\
    \      break;\n    }\n    if (A[rk][j] == 0) continue;\n    T c = T(1) / A[rk][j];\n\
    \    for (auto&& x: A[rk]) x *= c;\n    FOR(i, N) if (i != rk) {\n      T c =\
    \ A[i][j];\n      FOR(k, j, M) { A[i][k] -= A[rk][k] * c; }\n    }\n    ++rk;\n\
    \  }\n  A.resize(rk);\n\n  /*\n  \u3042\u308B\u884C\n  (M,M) matrix \u306E\u5BFE\
    \u89D2\u306B\u7F6E\u304F\n  1**00*0*\n  00000000\n  00000000\n  00010*0*\n  00001*0*\n\
    \  00000000\n  0000001*\n  00000000\n  \u5148\u982D\u5217\u304B\u3089\u9806\u306B\
    \u51E6\u7406\u3059\u308B.\n  */\n\n  N = M;\n  vv(T, work, N, N);\n  vvv(T, memo,\
    \ N, N, N);\n  for (auto& X: A) {\n    int p = 0;\n    FOR_R(i, N) if (X[i] !=\
    \ 0) p = i;\n    work[p] = X;\n  }\n\n  vc<int> ANS(1 << M);\n  auto dfs = [&](auto&\
    \ dfs, int s, int k, int r) -> void {\n    if (k == N) {\n      ANS[s] = r;\n\
    \      return;\n    }\n    if (work[k][k] == T(0)) {\n      // \u4F7F\u3046\u306B\
    \u3057\u3066\u3082\u4F7F\u308F\u306A\u3044\u306B\u3057\u3066\u3082 rank \u306B\
    \u306F\u5F71\u97FF\u3057\u306A\u3044\n      dfs(dfs, s, k + 1, r);\n      dfs(dfs,\
    \ s | 1 << k, k + 1, r);\n      return;\n    }\n    assert(work[k][k] == T(1));\n\
    \    // \u4F7F\u3046\u5834\u5408 : \u305D\u306E\u307E\u307E submatrix \u306B\u3064\
    \u3044\u3066\u89E3\u304F\n    dfs(dfs, s | 1 << k, k + 1, r + 1);\n    // \u4F7F\
    \u308F\u306A\u3044\u5834\u5408\n    int p = -1;\n    FOR(i, k + 1, N) {\n    \
    \  if (work[k][i] != T(0)) {\n        p = i;\n        break;\n      }\n    }\n\
    \    if (p == -1) { return dfs(dfs, s, k + 1, r); }\n    // snapshot\n    FOR(i,\
    \ k + 1, N) FOR(j, k + 1, N) memo[k][i][j] = work[i][j];\n    T c = T(1) / work[k][p];\n\
    \    FOR(j, p, N) work[p][j] = work[k][j] * c;\n    FOR(i, k + 1, p) {\n     \
    \ T c = work[i][p];\n      FOR(j, p, N) work[i][j] -= c * work[p][j];\n    }\n\
    \    dfs(dfs, s, k + 1, r);\n    // rollback\n    FOR(i, k + 1, N) FOR(j, k +\
    \ 1, N) work[i][j] = memo[k][i][j];\n  };\n  dfs(dfs, 0, 0, 0);\n  return ANS;\n\
    }\n#line 5 \"test/5_ai_generated_test/rank_for_all_column_subset_span.test.cpp\"\
    \n\n// \u5404\u5217\u96C6\u5408\u306E\u5F35\u308B\u7A7A\u9593\u3092\u3001\u6709\
    \u9650\u4F53\u4E0A\u306E\u5168\u7DDA\u5F62\u7D50\u5408\u306E\u548C\u96C6\u5408\
    \u3067\u76F4\u63A5\u69CB\u6210\u3059\u308B\u3002\n// \u6383\u304D\u51FA\u3057\u6CD5\
    \u306F\u4F7F\u308F\u305A\u3001\u7570\u306A\u308B\u30D9\u30AF\u30C8\u30EB\u306E\
    \u500B\u6570=q^rank \u304B\u3089 rank \u3092\u5FA9\u5143\u3002\n// GF(2), GF(3),\
    \ GF(4)\uFF08nimber \u306E\u90E8\u5206\u4F53\uFF09\u3092\u4F7F\u7528\u3059\u308B\
    \u3002GF(4) \u306F\n// x^2=x+1 \u306E\u591A\u9805\u5F0F\u5270\u4F59\u3067\u4E57\
    \u7B97\u3092\u72EC\u7ACB\u306B\u5B9A\u7FA9\u3059\u308B\u3002\nll matrices=0, masks=0,\
    \ vectors=0;\ntemplate<int Q> int mul(int a,int b){\n  if constexpr(Q!=4) return\
    \ a*b%Q;\n  else {\n    int c=0;\n    if(b&1)c^=a;\n    if(b&2)c^=a<<1;\n    if(c&4)c^=7;\n\
    \    return c;\n  }\n}\ntemplate<int Q> int addvec(int a,int b,int n){\n  if constexpr(Q==2||Q==4)\
    \ return a^b;\n  int c=0,p=1;\n  FOR(i,n){\n    c+=p*((a%Q+b%Q)%Q); a/=Q;b/=Q;p*=Q;\n\
    \  }\n  return c;\n}\ntemplate<int Q,typename F> void check(const vvc<int>& A,int\
    \ m){\n  int n=len(A), lim=1;\n  FOR(i,n)lim*=Q;\n  vv(F,B,n,m);\n  FOR(i,n)FOR(j,m)B[i][j]=F(A[i][j]);\n\
    \  vc<int> got=rank_for_all_column_subset(B,n,m);\n  assert(len(got)==(1<<m));\n\
    \  vv(int,scaled,m,Q);\n  FOR(j,m)FOR(c,Q){\n    int p=1;\n    FOR(i,n){scaled[j][c]+=p*mul<Q>(c,A[i][j]);p*=Q;}\n\
    \  }\n  vvc<int> span(1<<m);\n  span[0]={0};\n  vc<int> seen(lim,-1);\n  FOR(s,1<<m){\n\
    \    if(s){\n      int j=__builtin_ctz(unsigned(s)),t=s^(1<<j);\n      for(int\
    \ x:span[t])FOR(c,Q){\n        int y=addvec<Q>(x,scaled[j][c],n);\n        if(seen[y]!=s){seen[y]=s;span[s].eb(y);}\n\
    \      }\n    }\n    int z=len(span[s]),r=0;\n    while(z>1){assert(z%Q==0);z/=Q;++r;}\n\
    \    if(got[s]!=r){\n      cerr<<\"q=\"<<Q<<\" n=\"<<n<<\" m=\"<<m<<\" mask=\"\
    <<s\n          <<\" expected=\"<<r<<\" got=\"<<got[s]<<endl;\n      for(auto&\
    \ row:A){for(int x:row)cerr<<x<<\" \";cerr<<endl;}\n      assert(false);\n   \
    \ }\n    ++masks;vectors+=len(span[s]);\n  }\n  ++matrices;\n}\ntemplate<int Q,typename\
    \ F> void exhaustive(int n,int m){\n  int cnt=1;\n  FOR(i,n*m)cnt*=Q;\n  FOR(code,cnt){\n\
    \    int x=code;vv(int,A,n,m);\n    FOR(i,n)FOR(j,m){A[i][j]=x%Q;x/=Q;}\n    check<Q,F>(A,m);\n\
    \  }\n}\ntemplate<int Q,typename F> void random_cases(){\n  mt19937 rng(712369+Q);\n\
    \  FOR(n,7)FOR(m,9){\n    // \u7A7A\u884C\u30FB\u7A7A\u5217\u3001\u7E26\u9577\u3001\
    \u6A2A\u9577\u3001\u5148\u982D\u306E\u96F6\u5217\u306B\u3082\u5BFE\u5FDC\u3002\
    \n    vv(int,A,n,m);\n    check<Q,F>(A,m);\n    FOR(rep,18){\n      FOR(i,n)FOR(j,m)A[i][j]=rng()%Q;\n\
    \      if(rep%6==1 && m)FOR(i,n)A[i][0]=0;\n      if(rep%6==2 && m>=2)FOR(i,n)A[i][m-1]=mul<Q>(Q-1,A[i][0]);\n\
    \      if(rep%6==3 && n>=2)A[n-1]=A[0];\n      if(rep%6==4)FOR(i,n)FOR(j,m)if(i>j)A[i][j]=0;\n\
    \      if(rep%6==5)FOR(i,n)FOR(j,m)if(i<j)A[i][j]=0;\n      check<Q,F>(A,m);\n\
    \    }\n  }\n}\nsigned main(){\n  // \u65E2\u5B58\u306Eyukicoder 2907_2\u306F\u4EA4\
    \u4EE3\u548C\u3092\u51FA\u529B\u3059\u308B\u5229\u7528\u3002\n  // \u3053\u306E\
    \u30C6\u30B9\u30C8\u3067\u306F\u5168\u30DE\u30B9\u30AF\u306E rank \u3092\u500B\
    \u5225\u306B\u6BD4\u8F03\u3057\u3001\u679D\u306E\u66F4\u65B0\u30FB\u5FA9\u5143\
    \u3092\u691C\u67FB\u3002\n  exhaustive<2,modint<2>>(3,4);\n  exhaustive<3,modint<3>>(2,3);\n\
    \  exhaustive<4,Nimber64>(2,3);\n  random_cases<2,modint<2>>();\n  random_cases<3,modint<3>>();\n\
    \  random_cases<4,Nimber64>();\n  cerr<<matrices<<\" matrices, \"<<masks<<\" masks,\
    \ \"<<vectors<<\" span vectors\"<<endl;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"mod/modint.hpp\"\n#include \"nt/nimber/base.hpp\"\
    \n#include \"linalg/rank_for_all_column_subset.hpp\"\n\n// \u5404\u5217\u96C6\u5408\
    \u306E\u5F35\u308B\u7A7A\u9593\u3092\u3001\u6709\u9650\u4F53\u4E0A\u306E\u5168\
    \u7DDA\u5F62\u7D50\u5408\u306E\u548C\u96C6\u5408\u3067\u76F4\u63A5\u69CB\u6210\
    \u3059\u308B\u3002\n// \u6383\u304D\u51FA\u3057\u6CD5\u306F\u4F7F\u308F\u305A\u3001\
    \u7570\u306A\u308B\u30D9\u30AF\u30C8\u30EB\u306E\u500B\u6570=q^rank \u304B\u3089\
    \ rank \u3092\u5FA9\u5143\u3002\n// GF(2), GF(3), GF(4)\uFF08nimber \u306E\u90E8\
    \u5206\u4F53\uFF09\u3092\u4F7F\u7528\u3059\u308B\u3002GF(4) \u306F\n// x^2=x+1\
    \ \u306E\u591A\u9805\u5F0F\u5270\u4F59\u3067\u4E57\u7B97\u3092\u72EC\u7ACB\u306B\
    \u5B9A\u7FA9\u3059\u308B\u3002\nll matrices=0, masks=0, vectors=0;\ntemplate<int\
    \ Q> int mul(int a,int b){\n  if constexpr(Q!=4) return a*b%Q;\n  else {\n   \
    \ int c=0;\n    if(b&1)c^=a;\n    if(b&2)c^=a<<1;\n    if(c&4)c^=7;\n    return\
    \ c;\n  }\n}\ntemplate<int Q> int addvec(int a,int b,int n){\n  if constexpr(Q==2||Q==4)\
    \ return a^b;\n  int c=0,p=1;\n  FOR(i,n){\n    c+=p*((a%Q+b%Q)%Q); a/=Q;b/=Q;p*=Q;\n\
    \  }\n  return c;\n}\ntemplate<int Q,typename F> void check(const vvc<int>& A,int\
    \ m){\n  int n=len(A), lim=1;\n  FOR(i,n)lim*=Q;\n  vv(F,B,n,m);\n  FOR(i,n)FOR(j,m)B[i][j]=F(A[i][j]);\n\
    \  vc<int> got=rank_for_all_column_subset(B,n,m);\n  assert(len(got)==(1<<m));\n\
    \  vv(int,scaled,m,Q);\n  FOR(j,m)FOR(c,Q){\n    int p=1;\n    FOR(i,n){scaled[j][c]+=p*mul<Q>(c,A[i][j]);p*=Q;}\n\
    \  }\n  vvc<int> span(1<<m);\n  span[0]={0};\n  vc<int> seen(lim,-1);\n  FOR(s,1<<m){\n\
    \    if(s){\n      int j=__builtin_ctz(unsigned(s)),t=s^(1<<j);\n      for(int\
    \ x:span[t])FOR(c,Q){\n        int y=addvec<Q>(x,scaled[j][c],n);\n        if(seen[y]!=s){seen[y]=s;span[s].eb(y);}\n\
    \      }\n    }\n    int z=len(span[s]),r=0;\n    while(z>1){assert(z%Q==0);z/=Q;++r;}\n\
    \    if(got[s]!=r){\n      cerr<<\"q=\"<<Q<<\" n=\"<<n<<\" m=\"<<m<<\" mask=\"\
    <<s\n          <<\" expected=\"<<r<<\" got=\"<<got[s]<<endl;\n      for(auto&\
    \ row:A){for(int x:row)cerr<<x<<\" \";cerr<<endl;}\n      assert(false);\n   \
    \ }\n    ++masks;vectors+=len(span[s]);\n  }\n  ++matrices;\n}\ntemplate<int Q,typename\
    \ F> void exhaustive(int n,int m){\n  int cnt=1;\n  FOR(i,n*m)cnt*=Q;\n  FOR(code,cnt){\n\
    \    int x=code;vv(int,A,n,m);\n    FOR(i,n)FOR(j,m){A[i][j]=x%Q;x/=Q;}\n    check<Q,F>(A,m);\n\
    \  }\n}\ntemplate<int Q,typename F> void random_cases(){\n  mt19937 rng(712369+Q);\n\
    \  FOR(n,7)FOR(m,9){\n    // \u7A7A\u884C\u30FB\u7A7A\u5217\u3001\u7E26\u9577\u3001\
    \u6A2A\u9577\u3001\u5148\u982D\u306E\u96F6\u5217\u306B\u3082\u5BFE\u5FDC\u3002\
    \n    vv(int,A,n,m);\n    check<Q,F>(A,m);\n    FOR(rep,18){\n      FOR(i,n)FOR(j,m)A[i][j]=rng()%Q;\n\
    \      if(rep%6==1 && m)FOR(i,n)A[i][0]=0;\n      if(rep%6==2 && m>=2)FOR(i,n)A[i][m-1]=mul<Q>(Q-1,A[i][0]);\n\
    \      if(rep%6==3 && n>=2)A[n-1]=A[0];\n      if(rep%6==4)FOR(i,n)FOR(j,m)if(i>j)A[i][j]=0;\n\
    \      if(rep%6==5)FOR(i,n)FOR(j,m)if(i<j)A[i][j]=0;\n      check<Q,F>(A,m);\n\
    \    }\n  }\n}\nsigned main(){\n  // \u65E2\u5B58\u306Eyukicoder 2907_2\u306F\u4EA4\
    \u4EE3\u548C\u3092\u51FA\u529B\u3059\u308B\u5229\u7528\u3002\n  // \u3053\u306E\
    \u30C6\u30B9\u30C8\u3067\u306F\u5168\u30DE\u30B9\u30AF\u306E rank \u3092\u500B\
    \u5225\u306B\u6BD4\u8F03\u3057\u3001\u679D\u306E\u66F4\u65B0\u30FB\u5FA9\u5143\
    \u3092\u691C\u67FB\u3002\n  exhaustive<2,modint<2>>(3,4);\n  exhaustive<3,modint<3>>(2,3);\n\
    \  exhaustive<4,Nimber64>(2,3);\n  random_cases<2,modint<2>>();\n  random_cases<3,modint<3>>();\n\
    \  random_cases<4,Nimber64>();\n  cerr<<matrices<<\" matrices, \"<<masks<<\" masks,\
    \ \"<<vectors<<\" span vectors\"<<endl;\n}\n"
  dependsOn:
  - my_template.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - nt/nimber/base.hpp
  - nt/nimber/nimber_impl.hpp
  - linalg/rank_for_all_column_subset.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/rank_for_all_column_subset_span.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/rank_for_all_column_subset_span.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/rank_for_all_column_subset_span.test.cpp
- /verify/test/5_ai_generated_test/rank_for_all_column_subset_span.test.cpp.html
title: test/5_ai_generated_test/rank_for_all_column_subset_span.test.cpp
---
