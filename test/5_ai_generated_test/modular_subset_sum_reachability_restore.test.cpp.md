---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: mod/modint61.hpp
    title: mod/modint61.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modular_subset_sum.hpp
    title: mod/modular_subset_sum.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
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
    #line 1 \"mod/modular_subset_sum.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/modular_subset_sum.hpp\n\
    #line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 1 \"\
    mod/modint61.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/modint61.hpp\n\
    \nstruct modint61 {\n  static constexpr u64 mod = (1ULL << 61) - 1;\n  u64 val;\n\
    \  constexpr modint61() : val(0ULL) {}\n  constexpr modint61(u32 x) : val(x) {}\n\
    \  constexpr modint61(u64 x) : val(x % mod) {}\n  constexpr modint61(int x) :\
    \ val((x < 0) ? (x + static_cast<ll>(mod)) : x) {}\n  constexpr modint61(ll x)\
    \ : val(((x %= static_cast<ll>(mod)) < 0) ? (x + static_cast<ll>(mod)) : x) {}\n\
    \  static constexpr u64 get_mod() { return mod; }\n\n  modint61 &operator+=(const\
    \ modint61 &a) {\n    val = ((val += a.val) >= mod) ? (val - mod) : val;\n   \
    \ return *this;\n  }\n  modint61 &operator-=(const modint61 &a) {\n    val = ((val\
    \ -= a.val) >= mod) ? (val + mod) : val;\n    return *this;\n  }\n  modint61 &operator*=(const\
    \ modint61 &a) {\n    const unsigned __int128 y = static_cast<unsigned __int128>(val)\
    \ * a.val;\n    val = (y >> 61) + (y & mod);\n    val = (val >= mod) ? (val -\
    \ mod) : val;\n    return *this;\n  }\n  modint61 operator-() const { return modint61(val\
    \ ? mod - val : u64(0)); }\n  modint61 &operator/=(const modint61 &a) { return\
    \ (*this *= a.inverse()); }\n  modint61 operator+(const modint61 &p) const { return\
    \ modint61(*this) += p; }\n  modint61 operator-(const modint61 &p) const { return\
    \ modint61(*this) -= p; }\n  modint61 operator*(const modint61 &p) const { return\
    \ modint61(*this) *= p; }\n  modint61 operator/(const modint61 &p) const { return\
    \ modint61(*this) /= p; }\n  bool operator<(const modint61 &other) const { return\
    \ val < other.val; }\n  bool operator==(const modint61 &p) const { return val\
    \ == p.val; }\n  bool operator!=(const modint61 &p) const { return val != p.val;\
    \ }\n  modint61 inverse() const {\n    ll a = val, b = mod, u = 1, v = 0, t;\n\
    \    while (b > 0) {\n      t = a / b;\n      swap(a -= t * b, b), swap(u -= t\
    \ * v, v);\n    }\n    return modint61(u);\n  }\n  modint61 pow(ll n) const {\n\
    \    assert(n >= 0);\n    modint61 ret(1), mul(val);\n    while (n > 0) {\n  \
    \    if (n & 1) ret *= mul;\n      mul *= mul, n >>= 1;\n    }\n    return ret;\n\
    \  }\n};\n\n#ifdef FASTIO\nvoid rd(modint61 &x) {\n  fastio::rd(x.val);\n  assert(0\
    \ <= x.val && x.val < modint61::mod);\n}\n\nvoid wt(modint61 x) { fastio::wt(x.val);\
    \ }\n#endif\n#line 4 \"mod/modular_subset_sum.hpp\"\n\n// Faster Deterministic\
    \ Modular Subset Sum. arXiv preprint arXiv:2012.06062.\n// modular subset sum\
    \ \u306E\u305F\u3081\u306E\u3001\u30B7\u30D5\u30C8\u4ED8\u304D\u30BB\u30B0\u6728\
    \n// shift \u306B\u306F 2^(N-k) \u6642\u9593\u304B\u304B\u308B\nstruct ShiftTree\
    \ {\n  using M61 = modint61;\n  int delta;\n  int N, n;\n  M61 base;\n  vc<M61>\
    \ dat;\n  vc<M61> base_pow;\n\n  ShiftTree(int N, ll base) : delta(0), N(N), n(topbit(N)),\
    \ base(base) {\n    assert(N == (1 << n));\n    dat.assign(2 * N, 0);\n\n    base_pow.assign(n,\
    \ 1);\n    base_pow[n - 1] = base;\n    FOR_R(i, n - 1) base_pow[i] = base_pow[i\
    \ + 1] * base_pow[i + 1];\n  }\n\n  inline int skew(int k) { return (delta >>\
    \ (n - k)) & 1; }\n\n  inline int left(int k, int i) {\n    int mask = (1 << (k\
    \ + 1)) - 1;\n    return ((2 * i + 0 - skew(k + 1)) & mask) + (1 << (k + 1));\n\
    \  }\n\n  inline int right(int k, int i) {\n    int mask = (1 << (k + 1)) - 1;\n\
    \    return ((2 * i + 1 - skew(k + 1)) & mask) + (1 << (k + 1));\n  }\n\n  inline\
    \ int parent(int k, int i) {\n    int mask = (1 << k) - 1;\n    return (((i +\
    \ skew(k)) & mask) + (1 << k)) / 2;\n  }\n\n  inline void update(int k, int i)\
    \ {\n    M61 b = base_pow[k];\n    dat[i] = b * dat[left(k, i)] + dat[right(k,\
    \ i)];\n  }\n\n  inline void set(int i, ll x) {\n    i = (i + N - delta) % N +\
    \ N;\n    dat[i] = x;\n    int k = n;\n    while (i != 1) {\n      i = parent(k,\
    \ i);\n      --k;\n      update(k, i);\n    }\n  }\n\n  void shift(int k) {\n\
    \    k %= N;\n    if (k < 0) k += N;\n    if (k == 0) return;\n    int j = lowbit(k);\n\
    \    delta = (delta + k) % N;\n    FOR_R(k, n - j) { FOR3(i, 1 << k, 2 << k) update(k,\
    \ i); }\n  }\n\n  // [a,b) \u306B\u304A\u3051\u308B difference \u306E\u5217\u6319\
    \u3002output sensitive\u3002\n  // T \u306E\u30CE\u30FC\u30C9 i\u3001Q \u306E\u30CE\
    \u30FC\u30C9 j \u304C (x,y) \u3092\u6307\u3059\u3068\u3059\u308B\u3002\n  static\
    \ void find_differences(vc<int>& res, ShiftTree& T, ShiftTree& Q, int a,\n   \
    \                            int b, int k, int i, int j, int x, int y) {\n   \
    \ if (T.dat[i] == Q.dat[j]) return;\n    if (max(a, x) >= min(b, y)) return;\n\
    \    if (y == x + 1) {\n      res.eb(x);\n      return;\n    }\n    int z = (x\
    \ + y) / 2;\n    find_differences(res, T, Q, a, b, k + 1, T.left(k, i), Q.left(k,\
    \ j), x, z);\n    find_differences(res, T, Q, a, b, k + 1, T.right(k, i), Q.right(k,\
    \ j), z,\n                     y);\n  }\n\n  static vc<int> diff(ShiftTree& T,\
    \ ShiftTree& Q, int a, int b) {\n    assert(T.N == Q.N);\n    vc<int> res;\n \
    \   find_differences(res, T, Q, a, b, 0, 1, 1, 0, T.N);\n    return res;\n  }\n\
    };\n\n/*\n\u8A08\u7B97\u91CF\uFF1A(|vals| + mod) * log(mod)\n\u30FBcan(x) \u307E\
    \u305F\u306F [x] \u3067 bool \u3092\u8FD4\u3059\u3002\n\u30FBrestore(x) \u3067\
    \u5FA9\u5143\u3002\n\u30B3\u30F3\u30B9\u30C8\u30E9\u30AF\u30BF\u306B\u306F\u3001\
    (mod, vals) \u3092\u308F\u305F\u3059\n*/\ntemplate <typename INT>\nstruct Modular_Subset_Sum\
    \ {\n  int mod;\n  vc<INT>& vals;\n  vc<int> par;\n\n  Modular_Subset_Sum(int\
    \ mod, vc<INT>& vals) : mod(mod), vals(vals) {\n    for (auto&& x : vals) assert(0\
    \ <= x && x < mod);\n    par.assign(mod, -1);\n\n    const ll base = RNG(0, (1LL\
    \ << 61) - 1);\n\n    int k = 1;\n    while ((1 << k) < 2 * mod) ++k;\n\n    int\
    \ L = 1 << k;\n    assert(L >= 2 * mod);\n\n    ShiftTree T1(L, base);\n    ShiftTree\
    \ T2(L, base);\n    T1.set(0, 1);\n    T2.set(0, 1);\n    T2.set(L - mod, 1);\n\
    \n    auto bit_rev = [&](int i) -> int {\n      int x = 0;\n      FOR(k) {\n \
    \       x = 2 * x + (i & 1);\n        i >>= 1;\n      }\n      return x;\n   \
    \ };\n\n    vc<vi> IDS(L);\n    FOR(i, len(vals)) { IDS[vals[i]].eb(i); }\n\n\
    \    FOR(i, 1, L) {\n      int x = bit_rev(i);\n      if (len(IDS[x]) == 0) continue;\n\
    \      T2.shift(x - T2.delta);\n      for (auto&& idx : IDS[x]) {\n        auto\
    \ diff = ShiftTree::diff(T1, T2, 0, mod);\n        for (auto&& d : diff) {\n \
    \         if (can(d)) continue;\n          par[d] = idx;\n          T1.set(d,\
    \ 1);\n          T2.set((d + x) % L, 1);\n          T2.set((L + d + x - mod) %\
    \ L, 1);\n        }\n      }\n    }\n  }\n\n  bool can(int x) {\n    if (x >=\
    \ mod) return false;\n    return (x == 0 || par[x] != -1);\n  }\n\n  bool operator[](int\
    \ x) { return can(x); }\n  vc<int> restore(int x) {\n    assert(can(x));\n   \
    \ vc<int> res;\n    while (x) {\n      int i = par[x];\n      res.eb(i);\n   \
    \   x -= vals[i];\n      if (x < 0) x += mod;\n    }\n    reverse(all(res));\n\
    \    return res;\n  }\n};\n#line 3 \"test/5_ai_generated_test/modular_subset_sum_reachability_restore.test.cpp\"\
    \n\n// \u4EFB\u610F\u306E\u6B63\u306E mod \u306B\u5BFE\u3059\u308B\u90E8\u5206\
    \u96C6\u5408\u548C\u306E\u5270\u4F59\u3001\u5FA9\u5143\u306E\u5143\u6DFB\u5B57\
    \u3092\u78BA\u8A8D\u3002\n// \u65E2\u5B58\u306E yukicoder 4 \u306F mod=\u7DCF\u548C\
    +1 \u306E\u4E00\u3064\u306E\u5024\u306E\u5224\u5B9A\u306E\u307F\u3002\n// oracle:\
    \ \u5143\u306E\u9806\u5E8F\u306B\u5F93\u3044\u3001\u5404\u8981\u7D20\u306B\u3064\
    \u3044\u3066\u524D\u72B6\u614B\u3092\u30B3\u30D4\u30FC\u3059\u308B O(N*mod) DP\u3002\
    \n// \u91CD\u8907\u3059\u308B\u5024\u3082\u5225\u8981\u7D20\u30020, mod=1, \u5408\
    \u6210\u6570, 2\u51AA\u524D\u5F8C\u3001\u5FAA\u74B0\u306E\u6298\u8FD4\u3057\u3002\
    \n// \u5165\u529B\u751F\u6210\u306F\u56FA\u5B9A seed\u3002\u30E9\u30A4\u30D6\u30E9\
    \u30EA\u81EA\u8EAB\u306E\u30CF\u30C3\u30B7\u30E5\u57FA\u6570\u306F\u4E71\u629E\
    \u3002\nll cases=0, residues=0, witnesses=0, indices=0;\ntemplate<typename T>\n\
    void check(int m,vc<T> a){\n  ++cases;\n  auto original=a;\n  vc<int> dp(m,0);dp[0]=1;\n\
    \  for(auto x:a){\n    auto ndp=dp;\n    FOR(r,m)if(dp[r])ndp[(r+x)%m]=1;\n  \
    \  dp.swap(ndp);\n  }\n  Modular_Subset_Sum<T> S(m,a);\n  assert(a==original);\n\
    \  FOR(r,m){\n    ++residues;\n    if(S.can(r)!=bool(dp[r]) || S[r]!=bool(dp[r])){\n\
    \      cerr<<\"case=\"<<cases<<\" mod=\"<<m<<\" n=\"<<len(a)\n          <<\" residue=\"\
    <<r<<\" expected=\"<<dp[r]<<\"\\n\";\n      for(auto x:a)cerr<<x<<\" \";\n   \
    \   cerr<<\"\\n\";\n      assert(false);\n    }\n    if(!dp[r])continue;\n   \
    \ ++witnesses;\n    auto I=S.restore(r);\n    vc<int> seen(len(a));\n    ll value=0;\n\
    \    for(auto i:I){\n      ++indices;\n      assert(0<=i && i<len(a));\n     \
    \ assert(!seen[i]);seen[i]=1;\n      value+=original[i];\n    }\n    assert(value%m==r);\n\
    \  }\n  assert(!S.can(m));\n}\nint main(){\n  mt19937 rng(1752026);\n  check(1,vc<int>{0,0,0});\n\
    \  check(7,vc<int>{2,2,2});\n  check(8,vc<ll>{7,7,7,0,7,7});\n  FOR(m,1,7){\n\
    \    vc<int>a;\n    auto dfs=[&](auto& dfs,int d)->void{\n      check(m,a);\n\
    \      if(d==5)return;\n      FOR(x,m){a.eb(x);dfs(dfs,d+1);a.pop_back();}\n \
    \   };\n    dfs(dfs,0);\n  }\n  // \u540C\u3058\u5024\u3092\u7E70\u308A\u8FD4\u3059\
    \u3053\u3068\u3067\u5230\u9054\u96C6\u5408\u304C\u5F90\u3005\u306B\u62E1\u5F35\
    \u3057\u3001\n  // \u5FA9\u5143\u6642\u306B\u7570\u306A\u308B\u6DFB\u5B57\u3092\
    \u7528\u3044\u306A\u3051\u308C\u3070\u306A\u3089\u306A\u3044\u3002\n  FOR(k,1,10){\n\
    \    int p=1<<k;\n    for(int m:{p-1,p,p+1}){\n      for(int x:{0,1%m,m/2,m-1}){\n\
    \        vc<ll>a(2*m+3,x);\n        check(m,a);\n        if(m>1){a.eb(1);shuffle(all(a),rng);check(m,a);}\n\
    \      }\n    }\n  }\n  FOR(t,1500){\n    int m=1+rng()%128,n=rng()%100;\n   \
    \ vc<int>a(n);\n    int d=1+rng()%m;\n    while(m%d)d--;\n    FOR(i,n){\n    \
    \  if(t%3==0)a[i]=d*(rng()%(m/d));\n      elif(t%3==1)a[i]=(i%3==0?0:(i%3==1?1%m:m-1));\n\
    \      else a[i]=rng()%m;\n    }\n    shuffle(all(a),rng);\n    check(m,a);\n\
    \  }\n  cerr<<\"cases=\"<<cases<<\" residues=\"<<residues<<\" witnesses=\"<<witnesses\n\
    \      <<\" indices=\"<<indices<<\"\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"mod/modular_subset_sum.hpp\"\n\n\
    // \u4EFB\u610F\u306E\u6B63\u306E mod \u306B\u5BFE\u3059\u308B\u90E8\u5206\u96C6\
    \u5408\u548C\u306E\u5270\u4F59\u3001\u5FA9\u5143\u306E\u5143\u6DFB\u5B57\u3092\
    \u78BA\u8A8D\u3002\n// \u65E2\u5B58\u306E yukicoder 4 \u306F mod=\u7DCF\u548C\
    +1 \u306E\u4E00\u3064\u306E\u5024\u306E\u5224\u5B9A\u306E\u307F\u3002\n// oracle:\
    \ \u5143\u306E\u9806\u5E8F\u306B\u5F93\u3044\u3001\u5404\u8981\u7D20\u306B\u3064\
    \u3044\u3066\u524D\u72B6\u614B\u3092\u30B3\u30D4\u30FC\u3059\u308B O(N*mod) DP\u3002\
    \n// \u91CD\u8907\u3059\u308B\u5024\u3082\u5225\u8981\u7D20\u30020, mod=1, \u5408\
    \u6210\u6570, 2\u51AA\u524D\u5F8C\u3001\u5FAA\u74B0\u306E\u6298\u8FD4\u3057\u3002\
    \n// \u5165\u529B\u751F\u6210\u306F\u56FA\u5B9A seed\u3002\u30E9\u30A4\u30D6\u30E9\
    \u30EA\u81EA\u8EAB\u306E\u30CF\u30C3\u30B7\u30E5\u57FA\u6570\u306F\u4E71\u629E\
    \u3002\nll cases=0, residues=0, witnesses=0, indices=0;\ntemplate<typename T>\n\
    void check(int m,vc<T> a){\n  ++cases;\n  auto original=a;\n  vc<int> dp(m,0);dp[0]=1;\n\
    \  for(auto x:a){\n    auto ndp=dp;\n    FOR(r,m)if(dp[r])ndp[(r+x)%m]=1;\n  \
    \  dp.swap(ndp);\n  }\n  Modular_Subset_Sum<T> S(m,a);\n  assert(a==original);\n\
    \  FOR(r,m){\n    ++residues;\n    if(S.can(r)!=bool(dp[r]) || S[r]!=bool(dp[r])){\n\
    \      cerr<<\"case=\"<<cases<<\" mod=\"<<m<<\" n=\"<<len(a)\n          <<\" residue=\"\
    <<r<<\" expected=\"<<dp[r]<<\"\\n\";\n      for(auto x:a)cerr<<x<<\" \";\n   \
    \   cerr<<\"\\n\";\n      assert(false);\n    }\n    if(!dp[r])continue;\n   \
    \ ++witnesses;\n    auto I=S.restore(r);\n    vc<int> seen(len(a));\n    ll value=0;\n\
    \    for(auto i:I){\n      ++indices;\n      assert(0<=i && i<len(a));\n     \
    \ assert(!seen[i]);seen[i]=1;\n      value+=original[i];\n    }\n    assert(value%m==r);\n\
    \  }\n  assert(!S.can(m));\n}\nint main(){\n  mt19937 rng(1752026);\n  check(1,vc<int>{0,0,0});\n\
    \  check(7,vc<int>{2,2,2});\n  check(8,vc<ll>{7,7,7,0,7,7});\n  FOR(m,1,7){\n\
    \    vc<int>a;\n    auto dfs=[&](auto& dfs,int d)->void{\n      check(m,a);\n\
    \      if(d==5)return;\n      FOR(x,m){a.eb(x);dfs(dfs,d+1);a.pop_back();}\n \
    \   };\n    dfs(dfs,0);\n  }\n  // \u540C\u3058\u5024\u3092\u7E70\u308A\u8FD4\u3059\
    \u3053\u3068\u3067\u5230\u9054\u96C6\u5408\u304C\u5F90\u3005\u306B\u62E1\u5F35\
    \u3057\u3001\n  // \u5FA9\u5143\u6642\u306B\u7570\u306A\u308B\u6DFB\u5B57\u3092\
    \u7528\u3044\u306A\u3051\u308C\u3070\u306A\u3089\u306A\u3044\u3002\n  FOR(k,1,10){\n\
    \    int p=1<<k;\n    for(int m:{p-1,p,p+1}){\n      for(int x:{0,1%m,m/2,m-1}){\n\
    \        vc<ll>a(2*m+3,x);\n        check(m,a);\n        if(m>1){a.eb(1);shuffle(all(a),rng);check(m,a);}\n\
    \      }\n    }\n  }\n  FOR(t,1500){\n    int m=1+rng()%128,n=rng()%100;\n   \
    \ vc<int>a(n);\n    int d=1+rng()%m;\n    while(m%d)d--;\n    FOR(i,n){\n    \
    \  if(t%3==0)a[i]=d*(rng()%(m/d));\n      elif(t%3==1)a[i]=(i%3==0?0:(i%3==1?1%m:m-1));\n\
    \      else a[i]=rng()%m;\n    }\n    shuffle(all(a),rng);\n    check(m,a);\n\
    \  }\n  cerr<<\"cases=\"<<cases<<\" residues=\"<<residues<<\" witnesses=\"<<witnesses\n\
    \      <<\" indices=\"<<indices<<\"\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - mod/modular_subset_sum.hpp
  - random/base.hpp
  - mod/modint61.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/modular_subset_sum_reachability_restore.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/modular_subset_sum_reachability_restore.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/modular_subset_sum_reachability_restore.test.cpp
- /verify/test/5_ai_generated_test/modular_subset_sum_reachability_restore.test.cpp.html
title: test/5_ai_generated_test/modular_subset_sum_reachability_restore.test.cpp
---
