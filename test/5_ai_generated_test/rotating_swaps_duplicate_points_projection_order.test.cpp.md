---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: geo/angle_sort.hpp
    title: geo/angle_sort.hpp
  - icon: ':heavy_check_mark:'
    path: geo/base.hpp
    title: geo/base.hpp
  - icon: ':heavy_check_mark:'
    path: geo/rotating_swaps.hpp
    title: geo/rotating_swaps.hpp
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
    #line 1 \"geo/rotating_swaps.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/rotating_swaps.hpp\n\
    #line 1 \"geo/angle_sort.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/angle_sort.hpp\n\
    \n#line 1 \"geo/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/base.hpp\n\
    template <typename T>\nstruct Point {\n  T x, y;\n\n  Point() : x(0), y(0) {}\n\
    \n  template <typename A, typename B>\n  Point(A x, B y) : x(x), y(y) {}\n\n \
    \ template <typename A, typename B>\n  Point(pair<A, B> p) : x(p.fi), y(p.se)\
    \ {}\n\n  template <typename U>\n  Point(Point<U> p) : x(p.x), y(p.y) {\n    static_assert(!is_integral_v<T>\
    \ || is_integral_v<U>);\n  }\n\n  Point operator+=(const Point p) {\n    x +=\
    \ p.x, y += p.y;\n    return *this;\n  }\n  Point operator-=(const Point p) {\n\
    \    x -= p.x, y -= p.y;\n    return *this;\n  }\n  Point operator+(Point p) const\
    \ { return {x + p.x, y + p.y}; }\n  Point operator-(Point p) const { return {x\
    \ - p.x, y - p.y}; }\n  bool operator==(Point p) const { return x == p.x && y\
    \ == p.y; }\n  bool operator!=(Point p) const { return x != p.x || y != p.y; }\n\
    \  Point operator-() const { return {-x, -y}; }\n  Point operator*(T t) const\
    \ { return {x * t, y * t}; }\n  Point operator/(T t) const { return {x / t, y\
    \ / t}; }\n\n  bool operator<(Point p) const {\n    if (x != p.x) return x < p.x;\n\
    \    return y < p.y;\n  }\n  T dot(const Point& other) const { return x * other.x\
    \ + y * other.y; }\n  T det(const Point& other) const { return x * other.y - y\
    \ * other.x; }\n\n  double norm() { return sqrtl(x * x + y * y); }\n  double angle()\
    \ { return atan2(y, x); }\n\n  Point rotate(double theta) {\n    static_assert(!is_integral<T>::value);\n\
    \    double c = cos(theta), s = sin(theta);\n    return Point{c * x - s * y, s\
    \ * x + c * y};\n  }\n  Point rot90(bool ccw) { return (ccw ? Point{-y, x} : Point{y,\
    \ -x}); }\n};\n\n#ifdef FASTIO\ntemplate <typename T>\nvoid rd(Point<T>& p) {\n\
    \  fastio::rd(p.x), fastio::rd(p.y);\n}\ntemplate <typename T>\nvoid wt(Point<T>&\
    \ p) {\n  fastio::wt(p.x);\n  fastio::wt(' ');\n  fastio::wt(p.y);\n}\n#endif\n\
    \n// A -> B -> C \u3068\u9032\u3080\u3068\u304D\u306B\u3001\u5DE6\u306B\u66F2\u304C\
    \u308B\u306A\u3089\u3070 +1\u3001\u53F3\u306B\u66F2\u304C\u308B\u306A\u3089\u3070\
    \ -1\ntemplate <typename T>\nint ccw(Point<T> A, Point<T> B, Point<T> C) {\n \
    \ T x = (B - A).det(C - A);\n  if (x > 0) return 1;\n  if (x < 0) return -1;\n\
    \  return 0;\n}\n\ntemplate <typename REAL, typename T, typename U>\nREAL distance(Point<T>\
    \ A, Point<U> B) {\n  REAL dx = REAL(A.x) - REAL(B.x);\n  REAL dy = REAL(A.y)\
    \ - REAL(B.y);\n  return sqrt(dx * dx + dy * dy);\n}\n\n// ax+by+c\ntemplate <typename\
    \ T>\nstruct Line {\n  T a, b, c;\n\n  Line(T a, T b, T c) : a(a), b(b), c(c)\
    \ { assert(a != 0 || b != 0); }\n  Line(Point<T> A, Point<T> B) {\n    a = A.y\
    \ - B.y, b = B.x - A.x, c = A.x * B.y - A.y * B.x;\n    assert(a != 0 || b !=\
    \ 0);\n  }\n  Line(T x1, T y1, T x2, T y2) : Line(Point<T>(x1, y1), Point<T>(x2,\
    \ y2)) {}\n\n  template <typename U>\n  auto eval(Point<U> P) const {\n    return\
    \ eval(P.x, P.y);\n  }\n\n  template <typename U>\n  auto eval(U x, U y) const\
    \ {\n    return a * x + b * y + c;\n  }\n\n  // \u540C\u3058\u76F4\u7DDA\u304C\
    \u540C\u3058 a,b,c \u3067\u8868\u73FE\u3055\u308C\u308B\u3088\u3046\u306B\u3059\
    \u308B\n  void normalize() {\n    static_assert(is_same_v<T, int> || is_same_v<T,\
    \ long long>);\n    T g = gcd(gcd(abs(a), abs(b)), abs(c));\n    a /= g, b /=\
    \ g, c /= g;\n    if (b < 0) {\n      a = -a, b = -b, c = -c;\n    }\n    if (b\
    \ == 0 && a < 0) {\n      a = -a, b = -b, c = -c;\n    }\n  }\n\n  bool is_parallel(Line\
    \ other) { return a * other.b - b * other.a == 0; }\n  bool is_orthogonal(Line\
    \ other) { return a * other.a + b * other.b == 0; }\n  bool is_same(Line other)\
    \ {\n    if (a * other.b != b * other.a) return 0;\n    if (a * other.c != c *\
    \ other.a) return 0;\n    if (b * other.c != c * other.b) return 0;\n    return\
    \ 1;\n  }\n};\n\ntemplate <typename T>\nstruct Segment {\n  Point<T> A, B;\n\n\
    \  Segment(Point<T> A, Point<T> B) : A(A), B(B) { assert(A != B); }\n  Segment(T\
    \ x1, T y1, T x2, T y2)\n      : Segment(Point<T>(x1, y1), Point<T>(x2, y2)) {}\n\
    \n  bool contain(Point<T> C) {\n    T det = (C - A).det(B - A);\n    if (det !=\
    \ 0) return 0;\n    return (C - A).dot(B - A) >= 0 && (C - B).dot(A - B) >= 0;\n\
    \  }\n\n  Line<T> to_line() { return Line(A, B); }\n};\n\ntemplate <typename REAL>\n\
    struct Circle {\n  Point<REAL> O;\n  REAL r;\n  Circle() {}\n  Circle(Point<REAL>\
    \ O, REAL r) : O(O), r(r) {}\n  Circle(REAL x, REAL y, REAL r) : O(x, y), r(r)\
    \ {}\n  template <typename T>\n  bool contain(Point<T> p) {\n    REAL dx = p.x\
    \ - O.x, dy = p.y - O.y;\n    return dx * dx + dy * dy <= r * r;\n  }\n};\n#line\
    \ 4 \"geo/angle_sort.hpp\"\n\n// lower: -1, origin: 0, upper: 1, (-pi,pi]\ntemplate\
    \ <typename T> int lower_or_upper(const Point<T> &p) {\n  if (p.y != 0)\n    return\
    \ (p.y > 0 ? 1 : -1);\n  if (p.x > 0)\n    return -1;\n  if (p.x < 0)\n    return\
    \ 1;\n  return 0;\n}\n\n// L<R:-1, L==R:0, L>R:1, (-pi,pi]\ntemplate <typename\
    \ T> int angle_comp_3(const Point<T> &L, const Point<T> &R) {\n  int a = lower_or_upper(L),\
    \ b = lower_or_upper(R);\n  if (a != b)\n    return (a < b ? -1 : +1);\n  T det\
    \ = L.det(R);\n  if (det > 0)\n    return -1;\n  if (det < 0)\n    return 1;\n\
    \  return 0;\n}\n\n// \u504F\u89D2\u30BD\u30FC\u30C8\u306B\u5BFE\u3059\u308B argsort,\
    \ (-pi,pi]\ntemplate <typename T> vector<int> angle_sort(vector<Point<T>> &P)\
    \ {\n  vc<int> I(len(P));\n  FOR(i, len(P)) I[i] = i;\n  sort(all(I), [&](auto\
    \ &L, auto &R) -> bool {\n    return angle_comp_3(P[L], P[R]) == -1;\n  });\n\
    \  return I;\n}\n\n// \u504F\u89D2\u30BD\u30FC\u30C8\u306B\u5BFE\u3059\u308B argsort,\
    \ (-pi,pi]\ntemplate <typename T> vector<int> angle_sort(vector<pair<T, T>> &P)\
    \ {\n  vc<Point<T>> tmp(len(P));\n  FOR(i, len(P)) tmp[i] = Point<T>(P[i]);\n\
    \  return angle_sort<T>(tmp);\n}\n#line 3 \"geo/rotating_swaps.hpp\"\n\n/*\nreturn\
    \ : {init, events}\ninit: \u65B9\u5411\u30D9\u30AF\u30C8\u30EB (-1,-eps) \u65B9\
    \u5411\u306B\u3064\u3044\u3066\u30BD\u30FC\u30C8\u3057\u305F\u3068\u304D\u306E\
    \u9806\u5E8F\nevents: i,j \u306E\u9806\u4F4D\u304C\u5165\u308C\u66FF\u308F\u308B\
    \ (i<j \u304B\u3089 j<i)\u3068\u3044\u3046\u30A4\u30D9\u30F3\u30C8\u306E\u5217\
    \n360\u5EA6\u5206\u3042\u308B, \u6700\u5F8C\u306B\u306F init \u306B\u623B\u3063\
    \u3066\u304F\u308B\nhttps://atcoder.jp/contests/tupc2023/tasks/tupc2023_m\nhttps://atcoder.jp/contests/pakencamp-2025-day2/tasks/pakencamp_2025_day2_f\n\
    */\ntemplate <typename T>\npair<vc<int>, vc<pair<int, int>>> rotating_swaps(vc<Point<T>>\
    \ point) {\n  using P = Point<T>;\n  /*\n  \u89D2\u5EA6 t \u306B\u304A\u3051\u308B\
    \u30BF\u30A4\u30D6\u30EC\u30A4\u30AF\u306B\u3064\u3044\u3066\n  \u89D2\u5EA6 t-eps\
    \ \u306E\u3068\u304D\u306E\u30BD\u30FC\u30C8\u9806\u3092 p1,...,pk \u3068\u3059\
    \u308B\n  \u3053\u308C\u3089\u304C\u4E00\u6589\u306B\u30BF\u30A4\u306B\u306A\u3063\
    \u305F\u3042\u3068 reverse \u3055\u308C\u308B\u3068\u3044\u3046\u3053\u3068\u306B\
    \u306A\u308B\n  (i,j) \u3092\u30DA\u30A2\u8F9E\u66F8\u9806\u306B swap \u3059\u308C\
    \u3070\u3088\u3044\n\n  \u540C\u4E00\u5EA7\u6A19\u306E\u70B9\u306B\u3064\u3044\
    \u3066\n  \u540C\u3058\u5EA7\u6A19\u3067\u3042\u308B\u3082\u306E\u306F\u5E38\u306B\
    \u3082\u3068\u306E\u30A4\u30F3\u30C7\u30C3\u30AF\u30B9\u9806\u3067\u3042\u308B\
    \u3068\u3059\u308B\n  (..i1,...,i2) (...,j1,...,j2)\n  j \u306F\u5C0F\u3055\u3044\
    \u3082\u306E, i \u306F\u5927\u304D\u3044\u3082\u306E\u3092\u512A\u5148\u3059\u308B\
    \n  */\n  for (auto &p : point) p = -p;\n  auto I = argsort(point);\n  for (auto\
    \ &p : point) p = -p;\n  point = rearrange(point, I);\n  int N = len(point);\n\
    \  vc<pair<int, int>> pairs;\n  pairs.reserve(N * (N - 1));\n\n  FOR(i, N) FOR(j,\
    \ N) {\n    if (point[i] != point[j]) pairs.eb(i, j);\n  }\n\n  sort(all(pairs),\
    \ [&](auto &L, auto &R) -> bool {\n    if (L == R) return 0;\n    auto [i1, j1]\
    \ = L;\n    auto [i2, j2] = R;\n    P p1 = (point[j1] - point[i1]).rot90(true);\n\
    \    P p2 = (point[j2] - point[i2]).rot90(true);\n    int c = angle_comp_3(p1,\
    \ p2);\n    if (c != 0) return c == -1;\n    // p1,p2 \u306F\u5E73\u884C\n   \
    \ if (point[i1].dot(p1) != point[i2].dot(p1)) {\n      return point[i1].dot(p1)\
    \ < point[i2].dot(p1);\n    }\n    // p1 - eps \u306E\u3068\u304D\u306E dot \u306E\
    \ pair \u306E\u8F9E\u66F8\u9806\u3067\u6BD4\u3079\u308B\n    P d = p1.rot90(false);\n\
    \    pair<T, T> s1 = {point[j1].dot(d), point[i1].dot(d)};\n    pair<T, T> s2\
    \ = {point[j2].dot(d), point[i2].dot(d)};\n    if (s1 != s2) return s1 < s2;\n\
    \    // \u3053\u3053\u306B\u6765\u305F\u6642\u70B9\u3067\u5EA7\u6A19\u306E\u7D44\
    \u304C\u5B8C\u5168\u4E00\u81F4\u3057\u3066\u3044\u308B\n    assert(point[i1] ==\
    \ point[i2] && point[j1] == point[j2]);\n    if (i1 != i2) return i1 > i2;\n \
    \   return j1 < j2;\n  });\n  for (auto &[i, j] : pairs) {\n    i = I[i], j =\
    \ I[j];\n  }\n  return {I, pairs};\n}\n#line 3 \"test/5_ai_generated_test/rotating_swaps_duplicate_points_projection_order.test.cpp\"\
    \n\n// \u540C\u4E00\u5EA7\u6A19\u306E\u70B9\u306F\u5E38\u306B\u6DFB\u5B57\u9806\
    \u3002\u89D2\u5EA6\u304C\u540C\u6642\u306E\u4EA4\u63DB\u306F\u3001\u5404\u81E8\
    \u754C\u65B9\u5411\u306E\u524D\u5F8C\u3092\n// \u6574\u6570\u5185\u7A4D\u3067\u76F4\
    \u63A5\u30BD\u30FC\u30C8\u3057\u3066\u691C\u8A3C\u3059\u308B\u3002\u4EA4\u63DB\
    \u306F\u96A3\u63A5\u30FB\u5411\u304D\u3082\u691C\u67FB\u3059\u308B\u304C\u3001\
    \n// \u540C\u4E00\u89D2\u5EA6\u3067\u6210\u7ACB\u3059\u308B\u4EA4\u63DB\u9806\u306E\
    \u3046\u3061\u7279\u5B9A\u306E\u5B9F\u88C5\u306B\u306F\u4F9D\u5B58\u3057\u306A\
    \u3044\u3002\nint main() {\n  using P=Point<ll>;\n  ll cases=0, groups=0, events=0;\n\
    \  auto verify=[&](const vector<P>& p) {\n    ++cases;\n    const int n=p.size();\n\
    \    auto [init, swaps]=rotating_swaps(p);\n    auto ordered=[&](ll x,ll y) {\n\
    \      vector<int> idx(n);\n      iota(idx.begin(),idx.end(),0);\n      sort(idx.begin(),idx.end(),[&](int\
    \ i,int j){\n        return make_pair(p[i].x*x+p[i].y*y,i)<make_pair(p[j].x*x+p[j].y*y,j);\n\
    \      });\n      return idx;\n    };\n    auto need=[&](bool ok,const char* msg,size_t\
    \ k) {\n      if(ok) return;\n      cerr<<msg<<\" case=\"<<cases<<\" event=\"\
    <<k;\n      for(auto q:p) cerr<<\" (\"<<q.x<<\",\"<<q.y<<\")\";\n      cerr<<'\\\
    n';\n      exit(1);\n    };\n    // \u5EA7\u6A19\u304C [-4,4] \u306E\u3068\u304D\
    \u3001\u500D\u73871024\u306A\u3089\u63A5\u7DDA\u65B9\u5411\u306E\u5FAE\u5C0F\u6442\
    \u52D5\u3067\n    // \u5782\u76F4\u65B9\u5411\u306E\u5185\u7A4D\u306B\u5143\u3005\
    \u3042\u3063\u305F1\u4EE5\u4E0A\u306E\u5DEE\u3092\u9006\u8EE2\u3055\u305B\u306A\
    \u3044\u3002\n    vector<int> order=ordered(-1024,-1);\n    need(order==init,\"\
    init\",0);\n    set<pair<ll,ll>> dirs;\n    for(int i=0;i<n;++i) for(int j=i+1;j<n;++j)\
    \ {\n      ll x=p[i].y-p[j].y, y=p[j].x-p[i].x;\n      ll g=gcd(abs(x),abs(y));\n\
    \      if(g) dirs.insert({x/g,y/g}), dirs.insert({-x/g,-y/g});\n    }\n    vector<pair<ll,ll>>\
    \ angles(dirs.begin(),dirs.end());\n    auto angle=[](pair<ll,ll> a) {\n     \
    \ return atan2l((long double)a.second,(long double)a.first);\n    };\n    sort(angles.begin(),angles.end(),[&](auto\
    \ a, auto b){return angle(a)<angle(b);});\n    size_t k=0;\n    for(auto [x,y]:angles)\
    \ {\n      ++groups;\n      auto before=ordered(1024*x+y,1024*y-x);\n      auto\
    \ after=ordered(1024*x-y,1024*y+x);\n      need(order==before,\"before direction\"\
    ,k);\n      vector<int> pos(n), target(n);\n      for(int i=0;i<n;++i) pos[order[i]]=i,target[after[i]]=i;\n\
    \      int cnt=0;\n      for(int i=0;i<n;++i) for(int j=i+1;j<n;++j)\n       \
    \ cnt+=target[order[i]]>target[order[j]];\n      while(cnt--) {\n        need(k<swaps.size(),\"\
    missing swap\",k);\n        auto [i,j]=swaps[k++];\n        need(0<=i && i<n &&\
    \ 0<=j && j<n,\"swap indices\",k);\n        need(pos[i]+1==pos[j],\"nonadjacent\
    \ or reversed swap\",k);\n        need(target[i]>target[j],\"not an inversion\"\
    ,k);\n        swap(order[pos[i]],order[pos[j]]);\n        swap(pos[i],pos[j]);\n\
    \        ++events;\n      }\n      need(order==after,\"after direction\",k);\n\
    \    }\n    need(k==swaps.size() && order==init,\"full rotation\",k);\n  };\n\
    \  vector<P> points;\n  auto enumerate=[&](auto&& self,int left)->void {\n   \
    \ if(!left) return verify(points);\n    for(int x=-1;x<=1;++x) for(int y=-1;y<=1;++y)\
    \ {\n      points.emplace_back(x,y);\n      self(self,left-1);\n      points.pop_back();\n\
    \    }\n  };\n  for(int n=1;n<=4;++n) enumerate(enumerate,n);\n  mt19937 rng(924);\n\
    \  for(int t=0;t<450;++t) {\n    vector<P> p;\n    int n=1+rng()%20;\n    for(int\
    \ i=0;i<n;++i) p.emplace_back(int(rng()%9)-4,int(rng()%9)-4);\n    verify(p);\n\
    \  }\n  for(int mode=0;mode<3;++mode) {\n    vector<P> p;\n    for(int i=0;i<70;++i)\
    \ p.emplace_back(mode ? i%5-2 : 0, mode==2 ? i%2 : 0);\n    shuffle(p.begin(),p.end(),rng);\n\
    \    verify(p);\n  }\n  cerr<<cases<<\" point lists, \"<<groups<<\" angles, \"\
    <<events<<\" swaps\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"geo/rotating_swaps.hpp\"\n\n// \u540C\
    \u4E00\u5EA7\u6A19\u306E\u70B9\u306F\u5E38\u306B\u6DFB\u5B57\u9806\u3002\u89D2\
    \u5EA6\u304C\u540C\u6642\u306E\u4EA4\u63DB\u306F\u3001\u5404\u81E8\u754C\u65B9\
    \u5411\u306E\u524D\u5F8C\u3092\n// \u6574\u6570\u5185\u7A4D\u3067\u76F4\u63A5\u30BD\
    \u30FC\u30C8\u3057\u3066\u691C\u8A3C\u3059\u308B\u3002\u4EA4\u63DB\u306F\u96A3\
    \u63A5\u30FB\u5411\u304D\u3082\u691C\u67FB\u3059\u308B\u304C\u3001\n// \u540C\u4E00\
    \u89D2\u5EA6\u3067\u6210\u7ACB\u3059\u308B\u4EA4\u63DB\u9806\u306E\u3046\u3061\
    \u7279\u5B9A\u306E\u5B9F\u88C5\u306B\u306F\u4F9D\u5B58\u3057\u306A\u3044\u3002\
    \nint main() {\n  using P=Point<ll>;\n  ll cases=0, groups=0, events=0;\n  auto\
    \ verify=[&](const vector<P>& p) {\n    ++cases;\n    const int n=p.size();\n\
    \    auto [init, swaps]=rotating_swaps(p);\n    auto ordered=[&](ll x,ll y) {\n\
    \      vector<int> idx(n);\n      iota(idx.begin(),idx.end(),0);\n      sort(idx.begin(),idx.end(),[&](int\
    \ i,int j){\n        return make_pair(p[i].x*x+p[i].y*y,i)<make_pair(p[j].x*x+p[j].y*y,j);\n\
    \      });\n      return idx;\n    };\n    auto need=[&](bool ok,const char* msg,size_t\
    \ k) {\n      if(ok) return;\n      cerr<<msg<<\" case=\"<<cases<<\" event=\"\
    <<k;\n      for(auto q:p) cerr<<\" (\"<<q.x<<\",\"<<q.y<<\")\";\n      cerr<<'\\\
    n';\n      exit(1);\n    };\n    // \u5EA7\u6A19\u304C [-4,4] \u306E\u3068\u304D\
    \u3001\u500D\u73871024\u306A\u3089\u63A5\u7DDA\u65B9\u5411\u306E\u5FAE\u5C0F\u6442\
    \u52D5\u3067\n    // \u5782\u76F4\u65B9\u5411\u306E\u5185\u7A4D\u306B\u5143\u3005\
    \u3042\u3063\u305F1\u4EE5\u4E0A\u306E\u5DEE\u3092\u9006\u8EE2\u3055\u305B\u306A\
    \u3044\u3002\n    vector<int> order=ordered(-1024,-1);\n    need(order==init,\"\
    init\",0);\n    set<pair<ll,ll>> dirs;\n    for(int i=0;i<n;++i) for(int j=i+1;j<n;++j)\
    \ {\n      ll x=p[i].y-p[j].y, y=p[j].x-p[i].x;\n      ll g=gcd(abs(x),abs(y));\n\
    \      if(g) dirs.insert({x/g,y/g}), dirs.insert({-x/g,-y/g});\n    }\n    vector<pair<ll,ll>>\
    \ angles(dirs.begin(),dirs.end());\n    auto angle=[](pair<ll,ll> a) {\n     \
    \ return atan2l((long double)a.second,(long double)a.first);\n    };\n    sort(angles.begin(),angles.end(),[&](auto\
    \ a, auto b){return angle(a)<angle(b);});\n    size_t k=0;\n    for(auto [x,y]:angles)\
    \ {\n      ++groups;\n      auto before=ordered(1024*x+y,1024*y-x);\n      auto\
    \ after=ordered(1024*x-y,1024*y+x);\n      need(order==before,\"before direction\"\
    ,k);\n      vector<int> pos(n), target(n);\n      for(int i=0;i<n;++i) pos[order[i]]=i,target[after[i]]=i;\n\
    \      int cnt=0;\n      for(int i=0;i<n;++i) for(int j=i+1;j<n;++j)\n       \
    \ cnt+=target[order[i]]>target[order[j]];\n      while(cnt--) {\n        need(k<swaps.size(),\"\
    missing swap\",k);\n        auto [i,j]=swaps[k++];\n        need(0<=i && i<n &&\
    \ 0<=j && j<n,\"swap indices\",k);\n        need(pos[i]+1==pos[j],\"nonadjacent\
    \ or reversed swap\",k);\n        need(target[i]>target[j],\"not an inversion\"\
    ,k);\n        swap(order[pos[i]],order[pos[j]]);\n        swap(pos[i],pos[j]);\n\
    \        ++events;\n      }\n      need(order==after,\"after direction\",k);\n\
    \    }\n    need(k==swaps.size() && order==init,\"full rotation\",k);\n  };\n\
    \  vector<P> points;\n  auto enumerate=[&](auto&& self,int left)->void {\n   \
    \ if(!left) return verify(points);\n    for(int x=-1;x<=1;++x) for(int y=-1;y<=1;++y)\
    \ {\n      points.emplace_back(x,y);\n      self(self,left-1);\n      points.pop_back();\n\
    \    }\n  };\n  for(int n=1;n<=4;++n) enumerate(enumerate,n);\n  mt19937 rng(924);\n\
    \  for(int t=0;t<450;++t) {\n    vector<P> p;\n    int n=1+rng()%20;\n    for(int\
    \ i=0;i<n;++i) p.emplace_back(int(rng()%9)-4,int(rng()%9)-4);\n    verify(p);\n\
    \  }\n  for(int mode=0;mode<3;++mode) {\n    vector<P> p;\n    for(int i=0;i<70;++i)\
    \ p.emplace_back(mode ? i%5-2 : 0, mode==2 ? i%2 : 0);\n    shuffle(p.begin(),p.end(),rng);\n\
    \    verify(p);\n  }\n  cerr<<cases<<\" point lists, \"<<groups<<\" angles, \"\
    <<events<<\" swaps\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - geo/rotating_swaps.hpp
  - geo/angle_sort.hpp
  - geo/base.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/rotating_swaps_duplicate_points_projection_order.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/rotating_swaps_duplicate_points_projection_order.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/rotating_swaps_duplicate_points_projection_order.test.cpp
- /verify/test/5_ai_generated_test/rotating_swaps_duplicate_points_projection_order.test.cpp.html
title: test/5_ai_generated_test/rotating_swaps_duplicate_points_projection_order.test.cpp
---
