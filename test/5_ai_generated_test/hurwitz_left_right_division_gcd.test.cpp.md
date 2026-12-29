---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: nt/hurwitz.hpp
    title: nt/hurwitz.hpp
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
    #line 1 \"nt/hurwitz.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/hurwitz.hpp\n\
    \n/*\nhttps://codeforces.com/contest/1375/problem/I\nHurwitz integers\nq=a+bi+cj+dk,\
    \ a,b,c,d \u306F\u5168\u90E8\u6574\u6570\u307E\u305F\u306F\u5168\u90E8\u534A\u6574\
    \u6570\n\u5B9F\u88C5\u5185\u90E8\u3067\u306F q=(a+bi+cj+dk)/2 \u3068\u3044\u3046\
    \ a,b,c,d \u3092\u6301\u3064\n\n\u7ACB\u65B9\u4F53\u683C\u5B50\u306E\u7279\u5FB4\
    \u3065\u3051\nq: Hurwitz \u3092\u7528\u3044\u3066 q (Zi+Zj+Zk) conjugate(q) \u3068\
    \u66F8\u3051\u308B\n*/\ntemplate <typename T>\nstruct Hurwitz {\n  static_assert(is_same_v<T,\
    \ ll> || is_same_v<T, i128>);\n  T a, b, c, d;\n  Hurwitz(T a, T b, T c, T d)\
    \ : a(a), b(b), c(c), d(d) { validate(); }\n  Hurwitz(T x = 0) : a(2 * x), b(0),\
    \ c(0), d(0) {}\n\n  inline void validate() {\n    assert((a + b) % 2 == 0 &&\
    \ (a + c) % 2 == 0 && (a + d) % 2 == 0);\n  }\n\n  Hurwitz conjugate() { return\
    \ Hurwitz(a, -b, -c, -d); }\n  bool is_real() { return (b == 0 && c == 0 && d\
    \ == 0); }\n  bool is_pure_imaginary() { return (a == 0); }\n  bool is_zero()\
    \ { return (a == 0 && b == 0 && c == 0 && d == 0); }\n\n  Hurwitz &operator+=(const\
    \ Hurwitz &p) {\n    a += p.a, b += p.b, c += p.c, d += p.d;\n    return *this;\n\
    \  }\n  Hurwitz &operator-=(const Hurwitz &p) {\n    a -= p.a, b -= p.b, c -=\
    \ p.c, d -= p.d;\n    return *this;\n  }\n  Hurwitz &operator*=(const Hurwitz\
    \ &p) {\n    T a1 = (a * p.a - b * p.b - c * p.c - d * p.d) / 2;\n    T b1 = (a\
    \ * p.b + b * p.a + c * p.d - d * p.c) / 2;\n    T c1 = (a * p.c - b * p.d + c\
    \ * p.a + d * p.b) / 2;\n    T d1 = (a * p.d + b * p.c - c * p.b + d * p.a) /\
    \ 2;\n    a = a1, b = b1, c = c1, d = d1;\n    return *this;\n  }\n  Hurwitz operator-()\
    \ const { return Hurwitz(-a, -b, -c, -d); }\n  Hurwitz operator+(const Hurwitz\
    \ &p) const { return Hurwitz(*this) += p; }\n  Hurwitz operator-(const Hurwitz\
    \ &p) const { return Hurwitz(*this) -= p; }\n  Hurwitz operator*(const Hurwitz\
    \ &p) const { return Hurwitz(*this) *= p; }\n  bool operator==(const Hurwitz &p)\
    \ const {\n    return (a == p.a && b == p.b && c == p.c && d == p.d);\n  }\n \
    \ bool operator!=(const Hurwitz &p) const { return !(*(this) == p); }\n  T norm()\
    \ { return (a * a + b * b + c * c + d * d) / 4; }\n\n  static Hurwitz next_even(Hurwitz\
    \ x) {\n    auto f = [&](T a) -> T { return a + (a & 1); };\n    return Hurwitz(f(x.a),\
    \ f(x.b), f(x.c), f(x.d));\n  }\n  static Hurwitz next_odd(Hurwitz x) {\n    auto\
    \ f = [&](T a) -> T { return a + 1 - (a & 1); };\n    return Hurwitz(f(x.a), f(x.b),\
    \ f(x.c), f(x.d));\n  }\n\n  // x/y=(q,r): x=yq+r. \u5272\u308A\u5207\u308C\u308B\
    \u3068\u304D\u306B y \u304C left divisor \u306B\u306A\u308B\u5411\u304D\n  static\
    \ pair<Hurwitz, Hurwitz> left_division(Hurwitz x, Hurwitz y) {\n    Hurwitz z\
    \ = y.conjugate() * x;\n    T k = y.norm();\n    Hurwitz q;\n    q.a = floor<T>(z.a,\
    \ k);\n    q.b = floor<T>(z.b, k);\n    q.c = floor<T>(z.c, k);\n    q.d = floor<T>(z.d,\
    \ k);\n    Hurwitz q0 = next_even(q), q1 = next_odd(q);\n    Hurwitz r0 = x -\
    \ y * q0, r1 = x - y * q1;\n    if (r0.norm() < r1.norm()) return {q0, r0};\n\
    \    return {q1, r1};\n  }\n\n  // x/y=(q,r): x=qy+r. \u5272\u308A\u5207\u308C\
    \u308B\u3068\u304D\u306B y \u304C right divisor \u306B\u306A\u308B\u5411\u304D\
    \n  static pair<Hurwitz, Hurwitz> right_division(Hurwitz x, Hurwitz y) {\n   \
    \ Hurwitz z = x * y.conjugate();\n    T k = y.norm();\n    Hurwitz q;\n    q.a\
    \ = floor<T>(z.a, k);\n    q.b = floor<T>(z.b, k);\n    q.c = floor<T>(z.c, k);\n\
    \    q.d = floor<T>(z.d, k);\n    Hurwitz q0 = next_even(q), q1 = next_odd(q);\n\
    \    Hurwitz r0 = x - q0 * y, r1 = x - q1 * y;\n    if (r0.norm() < r1.norm())\
    \ return {q0, r0};\n    return {q1, r1};\n  }\n\n  // x=gs, y=gt, g=xu+yv \u3068\
    \u66F8\u3051\u308B g\n  static Hurwitz left_gcd(Hurwitz x, Hurwitz y) {\n    while\
    \ (!y.is_zero()) {\n      x = left_division(x, y).se;\n      swap(x, y);\n   \
    \ }\n    return x;\n  }\n\n  // x=sg, y=tg, g=ux+vy \u3068\u66F8\u3051\u308B g\n\
    \  static Hurwitz right_gcd(Hurwitz x, Hurwitz y) {\n    while (!y.is_zero())\
    \ {\n      x = right_division(x, y).se;\n      swap(x, y);\n    }\n    return\
    \ x;\n  }\n};\n#line 3 \"test/5_ai_generated_test/hurwitz_left_right_division_gcd.test.cpp\"\
    \n\n// Hurwitz \u6574\u6570\u306E\u5DE6\u53F3\u9664\u7B97\u30FB\u5DE6\u53F3 gcd\
    \ \u3092\u72EC\u7ACB\u306B\u691C\u8A3C\u3059\u308B\u3002\n// \u5404\u56DB\u5143\
    \u6570\u306F\u5B9F\u90E8\u30FB\u865A\u90E8\u30922\u500D\u3057\u305F4\u6210\u5206\
    \u3067\u4FDD\u6301\u3059\u308B\u3002\n// \u53C2\u7167\u7A4D\u306F i,j,k \u306E\
    \u7A4D\u8868\u306B\u3088\u308B\u53CC\u7DDA\u5F62\u5C55\u958B\u3002\n// \u9664\u7B97\
    \u3067\u306F\u6709\u7406\u6570\u306E\u5546\u306B\u6700\u3082\u8FD1\u3044\u540C\
    \u4E00\u5076\u5947\u306E\u683C\u5B50\u70B9\u306E\u8DDD\u96E2\u3092\u5168\u63A2\
    \u7D22\u3057\u3001\n// gcd \u3067\u306F\u5C0F\u3055\u3044\u5171\u901A\u7D04\u6570\
    \u3092\u5168\u90E8\u5217\u6319\u3057\u3066\u6700\u5927\u30CE\u30EB\u30E0\u3092\
    \u78BA\u8A8D\u3059\u308B\u3002\nusing V=array<ll,4>;\nll sqnorm(V x){ll s=0;for(ll\
    \ a:x)s+=a*a;return s;}\nbool legal(V x){FOR(i,1,4)if((x[i]-x[0])%2)return false;return\
    \ true;}\nV cj(V x){FOR(i,1,4)x[i]=-x[i];return x;}\nV rawprod(V x,V y){\n  const\
    \ int tab[4][4]={{1,2,3,4},{2,-1,4,-3},{3,-4,-1,2},{4,3,-2,-1}};\n  V z{};\n \
    \ FOR(i,4)FOR(j,4){\n    int b=tab[i][j]; z[abs(b)-1]+=(b>0?1:-1)*x[i]*y[j];\n\
    \  }\n  return z;\n}\nV prod(V x,V y){\n  V z=rawprod(x,y);\n  for(ll& a:z){assert(a%2==0);a/=2;}\n\
    \  assert(legal(z));return z;\n}\nV sub(V x,V y){FOR(i,4)x[i]-=y[i];return x;}\n\
    V quotient_num(V x,V y,bool left){\n  return left?rawprod(cj(y),x):rawprod(x,cj(y));\n\
    }\nbool is_divisor(V y,V x,bool left){\n  if(!sqnorm(y))return !sqnorm(x);\n \
    \ V z=quotient_num(x,y,left);\n  ll d=sqnorm(y)/2;\n  for(ll& a:z){if(a%d)return\
    \ false;a/=d;}\n  return legal(z);\n}\nvc<V> grid(int b){\n  vc<V> res;\n  FOR(a,-b,b+1)FOR(c,-b,b+1)FOR(d,-b,b+1)FOR(e,-b,b+1){\n\
    \    V x={a,c,d,e};if(legal(x))res.eb(x);\n  }\n  return res;\n}\ntemplate<typename\
    \ T> Hurwitz<T> make(V x){return {x[0],x[1],x[2],x[3]};}\ntemplate<typename T>\
    \ V vec(Hurwitz<T> x){return {ll(x.a),ll(x.b),ll(x.c),ll(x.d)};}\nll divisions=0,gcds=0,candidates=0,asymmetric=0;\n\
    template<typename T> void division(V x,V y,bool left){\n  using H=Hurwitz<T>;\n\
    \  if(!sqnorm(y))return;\n  auto [Q,R]=left?H::left_division(make<T>(x),make<T>(y)):\n\
    \                  H::right_division(make<T>(x),make<T>(y));\n  V q=vec(Q),r=vec(R);\n\
    \  assert(legal(q)&&legal(r));\n  assert(r==sub(x,left?prod(y,q):prod(q,y)));\n\
    \  // \u5546\u306E\u5404\u6210\u5206\u306F 2*max|x_i| \u4EE5\u4E0B\uFF08norm(y)>=1\uFF09\
    \u3002\n  // \u6700\u8FD1\u70B9\u306E\u5404\u6210\u5206\u306F\u305D\u3053\u304B\
    \u3089\u9AD8\u30051\u305A\u308C\u308B\u305F\u3081\u3001\u3053\u306E\u7BC4\u56F2\
    \u3067\u5168\u3066\u63A2\u7D22\u3067\u304D\u308B\u3002\n  int bound=4;for(ll a:x)bound=max(bound,int(2*abs(a)+4));\n\
    \  V z=quotient_num(x,y,left);\n  ll den=sqnorm(y)/2;\n  ll best=LLONG_MAX,got=0;\n\
    \  FOR(p,2){\n    ll s=0;\n    FOR(i,4){\n      ll v=LLONG_MAX;\n      FOR(k,-bound,bound+1)if((k-p)%2==0){\n\
    \        ll a=den*k-z[i];v=min(v,a*a);++candidates;\n      }\n      s+=v;\n  \
    \  }\n    best=min(best,s);\n  }\n  FOR(i,4){ll a=den*q[i]-z[i];got+=a*a;}\n \
    \ if(got!=best)cerr<<\"division left=\"<<left<<\" expected score=\"<<best<<\"\
    \ got=\"<<got<<endl;\n  assert(got==best);\n  assert(2*sqnorm(r)<=sqnorm(y));\n\
    \  ++divisions;\n}\ntemplate<typename T> void gcd_check(V x,V y,bool left,ll expected){\n\
    \  using H=Hurwitz<T>;\n  V g=vec(left?H::left_gcd(make<T>(x),make<T>(y)):\n \
    \              H::right_gcd(make<T>(x),make<T>(y)));\n  assert(legal(g));\n  assert(is_divisor(g,x,left)&&is_divisor(g,y,left));\n\
    \  if(sqnorm(g)!=expected)cerr<<\"gcd left=\"<<left<<\" expected norm*4=\"<<expected<<\"\
    \ got=\"<<sqnorm(g)<<endl;\n  assert(sqnorm(g)==expected);\n  ++gcds;\n}\nsigned\
    \ main(){\n  auto P=grid(2),D=grid(4);\n  // P \u306E\u6700\u5927\u30CE\u30EB\u30E0\
    \u306F4\u3002\u5171\u901A\u7D04\u6570\u306E\u30CE\u30EB\u30E0\u30824\u4EE5\u4E0B\
    \u306A\u306E\u3067 D \u3067\u5C3D\u304F\u305B\u308B\u3002\n  D.erase(remove_if(all(D),[](V\
    \ d){return !sqnorm(d)||sqnorm(d)>16;}),D.end());\n  vv(int,L,len(P),len(D)),R=L;\n\
    \  FOR(i,len(P))FOR(j,len(D)){\n    L[i][j]=is_divisor(D[j],P[i],true);\n    R[i][j]=is_divisor(D[j],P[i],false);\n\
    \  }\n  for(V x:P)for(V y:P){\n    division<ll>(x,y,true);division<ll>(x,y,false);\n\
    \  }\n  FOR(i,len(P))FOR(j,len(P)){\n    V x=P[i],y=P[j];\n    ll a=0,b=0;\n \
    \   if(sqnorm(x)||sqnorm(y))FOR(k,len(D)){\n      if(L[i][k]&&L[j][k])chmax(a,sqnorm(D[k]));\n\
    \      if(R[i][k]&&R[j][k])chmax(b,sqnorm(D[k]));\n    }\n    if(a!=b)++asymmetric;\n\
    \    gcd_check<ll>(x,y,true,a);gcd_check<ll>(x,y,false,b);\n    if((i*len(P)+j)%17==0){\n\
    \      gcd_check<i128>(x,y,true,a);gcd_check<i128>(x,y,false,b);\n    }\n  }\n\
    \  assert(asymmetric>0);\n  mt19937 rng(1298156);\n  auto random_v=[&](){\n  \
    \  int p=rng()%2; V x;\n    for(ll& a:x)a=2*(int(rng()%31)-15)+p;\n    return\
    \ x;\n  };\n  FOR(rep,4000){\n    V x=random_v(),y=random_v();\n    division<ll>(x,y,true);division<ll>(x,y,false);\n\
    \    if(rep%5==0){division<i128>(x,y,true);division<i128>(x,y,false);}\n  }\n\
    \  cerr<<divisions<<\" divisions, \"<<gcds<<\" gcds, \"<<candidates\n      <<\"\
    \ coordinate candidates, \"<<asymmetric<<\" asymmetric pairs\"<<endl;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"nt/hurwitz.hpp\"\n\n// Hurwitz \u6574\
    \u6570\u306E\u5DE6\u53F3\u9664\u7B97\u30FB\u5DE6\u53F3 gcd \u3092\u72EC\u7ACB\u306B\
    \u691C\u8A3C\u3059\u308B\u3002\n// \u5404\u56DB\u5143\u6570\u306F\u5B9F\u90E8\u30FB\
    \u865A\u90E8\u30922\u500D\u3057\u305F4\u6210\u5206\u3067\u4FDD\u6301\u3059\u308B\
    \u3002\n// \u53C2\u7167\u7A4D\u306F i,j,k \u306E\u7A4D\u8868\u306B\u3088\u308B\
    \u53CC\u7DDA\u5F62\u5C55\u958B\u3002\n// \u9664\u7B97\u3067\u306F\u6709\u7406\u6570\
    \u306E\u5546\u306B\u6700\u3082\u8FD1\u3044\u540C\u4E00\u5076\u5947\u306E\u683C\
    \u5B50\u70B9\u306E\u8DDD\u96E2\u3092\u5168\u63A2\u7D22\u3057\u3001\n// gcd \u3067\
    \u306F\u5C0F\u3055\u3044\u5171\u901A\u7D04\u6570\u3092\u5168\u90E8\u5217\u6319\
    \u3057\u3066\u6700\u5927\u30CE\u30EB\u30E0\u3092\u78BA\u8A8D\u3059\u308B\u3002\
    \nusing V=array<ll,4>;\nll sqnorm(V x){ll s=0;for(ll a:x)s+=a*a;return s;}\nbool\
    \ legal(V x){FOR(i,1,4)if((x[i]-x[0])%2)return false;return true;}\nV cj(V x){FOR(i,1,4)x[i]=-x[i];return\
    \ x;}\nV rawprod(V x,V y){\n  const int tab[4][4]={{1,2,3,4},{2,-1,4,-3},{3,-4,-1,2},{4,3,-2,-1}};\n\
    \  V z{};\n  FOR(i,4)FOR(j,4){\n    int b=tab[i][j]; z[abs(b)-1]+=(b>0?1:-1)*x[i]*y[j];\n\
    \  }\n  return z;\n}\nV prod(V x,V y){\n  V z=rawprod(x,y);\n  for(ll& a:z){assert(a%2==0);a/=2;}\n\
    \  assert(legal(z));return z;\n}\nV sub(V x,V y){FOR(i,4)x[i]-=y[i];return x;}\n\
    V quotient_num(V x,V y,bool left){\n  return left?rawprod(cj(y),x):rawprod(x,cj(y));\n\
    }\nbool is_divisor(V y,V x,bool left){\n  if(!sqnorm(y))return !sqnorm(x);\n \
    \ V z=quotient_num(x,y,left);\n  ll d=sqnorm(y)/2;\n  for(ll& a:z){if(a%d)return\
    \ false;a/=d;}\n  return legal(z);\n}\nvc<V> grid(int b){\n  vc<V> res;\n  FOR(a,-b,b+1)FOR(c,-b,b+1)FOR(d,-b,b+1)FOR(e,-b,b+1){\n\
    \    V x={a,c,d,e};if(legal(x))res.eb(x);\n  }\n  return res;\n}\ntemplate<typename\
    \ T> Hurwitz<T> make(V x){return {x[0],x[1],x[2],x[3]};}\ntemplate<typename T>\
    \ V vec(Hurwitz<T> x){return {ll(x.a),ll(x.b),ll(x.c),ll(x.d)};}\nll divisions=0,gcds=0,candidates=0,asymmetric=0;\n\
    template<typename T> void division(V x,V y,bool left){\n  using H=Hurwitz<T>;\n\
    \  if(!sqnorm(y))return;\n  auto [Q,R]=left?H::left_division(make<T>(x),make<T>(y)):\n\
    \                  H::right_division(make<T>(x),make<T>(y));\n  V q=vec(Q),r=vec(R);\n\
    \  assert(legal(q)&&legal(r));\n  assert(r==sub(x,left?prod(y,q):prod(q,y)));\n\
    \  // \u5546\u306E\u5404\u6210\u5206\u306F 2*max|x_i| \u4EE5\u4E0B\uFF08norm(y)>=1\uFF09\
    \u3002\n  // \u6700\u8FD1\u70B9\u306E\u5404\u6210\u5206\u306F\u305D\u3053\u304B\
    \u3089\u9AD8\u30051\u305A\u308C\u308B\u305F\u3081\u3001\u3053\u306E\u7BC4\u56F2\
    \u3067\u5168\u3066\u63A2\u7D22\u3067\u304D\u308B\u3002\n  int bound=4;for(ll a:x)bound=max(bound,int(2*abs(a)+4));\n\
    \  V z=quotient_num(x,y,left);\n  ll den=sqnorm(y)/2;\n  ll best=LLONG_MAX,got=0;\n\
    \  FOR(p,2){\n    ll s=0;\n    FOR(i,4){\n      ll v=LLONG_MAX;\n      FOR(k,-bound,bound+1)if((k-p)%2==0){\n\
    \        ll a=den*k-z[i];v=min(v,a*a);++candidates;\n      }\n      s+=v;\n  \
    \  }\n    best=min(best,s);\n  }\n  FOR(i,4){ll a=den*q[i]-z[i];got+=a*a;}\n \
    \ if(got!=best)cerr<<\"division left=\"<<left<<\" expected score=\"<<best<<\"\
    \ got=\"<<got<<endl;\n  assert(got==best);\n  assert(2*sqnorm(r)<=sqnorm(y));\n\
    \  ++divisions;\n}\ntemplate<typename T> void gcd_check(V x,V y,bool left,ll expected){\n\
    \  using H=Hurwitz<T>;\n  V g=vec(left?H::left_gcd(make<T>(x),make<T>(y)):\n \
    \              H::right_gcd(make<T>(x),make<T>(y)));\n  assert(legal(g));\n  assert(is_divisor(g,x,left)&&is_divisor(g,y,left));\n\
    \  if(sqnorm(g)!=expected)cerr<<\"gcd left=\"<<left<<\" expected norm*4=\"<<expected<<\"\
    \ got=\"<<sqnorm(g)<<endl;\n  assert(sqnorm(g)==expected);\n  ++gcds;\n}\nsigned\
    \ main(){\n  auto P=grid(2),D=grid(4);\n  // P \u306E\u6700\u5927\u30CE\u30EB\u30E0\
    \u306F4\u3002\u5171\u901A\u7D04\u6570\u306E\u30CE\u30EB\u30E0\u30824\u4EE5\u4E0B\
    \u306A\u306E\u3067 D \u3067\u5C3D\u304F\u305B\u308B\u3002\n  D.erase(remove_if(all(D),[](V\
    \ d){return !sqnorm(d)||sqnorm(d)>16;}),D.end());\n  vv(int,L,len(P),len(D)),R=L;\n\
    \  FOR(i,len(P))FOR(j,len(D)){\n    L[i][j]=is_divisor(D[j],P[i],true);\n    R[i][j]=is_divisor(D[j],P[i],false);\n\
    \  }\n  for(V x:P)for(V y:P){\n    division<ll>(x,y,true);division<ll>(x,y,false);\n\
    \  }\n  FOR(i,len(P))FOR(j,len(P)){\n    V x=P[i],y=P[j];\n    ll a=0,b=0;\n \
    \   if(sqnorm(x)||sqnorm(y))FOR(k,len(D)){\n      if(L[i][k]&&L[j][k])chmax(a,sqnorm(D[k]));\n\
    \      if(R[i][k]&&R[j][k])chmax(b,sqnorm(D[k]));\n    }\n    if(a!=b)++asymmetric;\n\
    \    gcd_check<ll>(x,y,true,a);gcd_check<ll>(x,y,false,b);\n    if((i*len(P)+j)%17==0){\n\
    \      gcd_check<i128>(x,y,true,a);gcd_check<i128>(x,y,false,b);\n    }\n  }\n\
    \  assert(asymmetric>0);\n  mt19937 rng(1298156);\n  auto random_v=[&](){\n  \
    \  int p=rng()%2; V x;\n    for(ll& a:x)a=2*(int(rng()%31)-15)+p;\n    return\
    \ x;\n  };\n  FOR(rep,4000){\n    V x=random_v(),y=random_v();\n    division<ll>(x,y,true);division<ll>(x,y,false);\n\
    \    if(rep%5==0){division<i128>(x,y,true);division<i128>(x,y,false);}\n  }\n\
    \  cerr<<divisions<<\" divisions, \"<<gcds<<\" gcds, \"<<candidates\n      <<\"\
    \ coordinate candidates, \"<<asymmetric<<\" asymmetric pairs\"<<endl;\n}\n"
  dependsOn:
  - my_template.hpp
  - nt/hurwitz.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/hurwitz_left_right_division_gcd.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/hurwitz_left_right_division_gcd.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/hurwitz_left_right_division_gcd.test.cpp
- /verify/test/5_ai_generated_test/hurwitz_left_right_division_gcd.test.cpp.html
title: test/5_ai_generated_test/hurwitz_left_right_division_gcd.test.cpp
---
