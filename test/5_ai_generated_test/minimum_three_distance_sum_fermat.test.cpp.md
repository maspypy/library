---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: geo/base.hpp
    title: geo/base.hpp
  - icon: ':heavy_check_mark:'
    path: geo/cross_point.hpp
    title: geo/cross_point.hpp
  - icon: ':heavy_check_mark:'
    path: geo/minimum_three_distance_sum.hpp
    title: geo/minimum_three_distance_sum.hpp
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
    #line 1 \"geo/minimum_three_distance_sum.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/minimum_three_distance_sum.hpp\n\
    #line 1 \"geo/cross_point.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/cross_point.hpp\n\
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
    \ 4 \"geo/cross_point.hpp\"\n\n// \u5E73\u884C\u3067\u306A\u3044\u3053\u3068\u3092\
    \u4EEE\u5B9A\ntemplate <typename REAL, typename T>\nPoint<REAL> cross_point(const\
    \ Line<T> L1, const Line<T> L2) {\n  T det = L1.a * L2.b - L1.b * L2.a;\n  assert(det\
    \ != 0);\n  REAL x = -REAL(L1.c) * L2.b + REAL(L1.b) * L2.c;\n  REAL y = -REAL(L1.a)\
    \ * L2.c + REAL(L1.c) * L2.a;\n  return Point<REAL>(x / det, y / det);\n}\n\n\
    // return: x,y,D. point=(x/D,y/D)\ntemplate <typename T>\ntuple<T, T, T> cross_point_exact(const\
    \ Line<T> L1, const Line<T> L2) {\n  T det = L1.a * L2.b - L1.b * L2.a;\n  assert(det\
    \ != 0);\n  T x = -L1.c * L2.b + L1.b * L2.c;\n  T y = -L1.a * L2.c + L1.c * L2.a;\n\
    \  if (det < 0) x = -x, y = -y, det = -det;\n  return {x, y, det};\n}\n\n// \u6D6E\
    \u52D5\u5C0F\u6570\u70B9\u6570\u306F\u30A8\u30E9\u30FC\n// 0: \u4EA4\u70B9\u306A\
    \u3057\n// 1: \u4E00\u610F\u306A\u4EA4\u70B9\n// 2\uFF1A2 \u3064\u4EE5\u4E0A\u306E\
    \u4EA4\u70B9\uFF08\u6574\u6570\u578B\u3092\u5229\u7528\u3057\u3066\u53B3\u5BC6\
    \u306B\u3084\u308B\uFF09\ntemplate <typename T>\nint count_cross(Segment<T> S1,\
    \ Segment<T> S2, bool include_ends) {\n  static_assert(!std::is_floating_point<T>::value);\n\
    \  Line<T> L1 = S1.to_line();\n  Line<T> L2 = S2.to_line();\n  if (L1.is_parallel(L2))\
    \ {\n    if (L1.eval(S2.A) != 0) return 0;\n    // 4 \u70B9\u3068\u3082\u540C\u4E00\
    \u76F4\u7DDA\u4E0A\u306B\u3042\u308B\n    T a1 = S1.A.x, b1 = S1.B.x;\n    T a2\
    \ = S2.A.x, b2 = S2.B.x;\n    if (a1 == b1) {\n      a1 = S1.A.y, b1 = S1.B.y;\n\
    \      a2 = S2.A.y, b2 = S2.B.y;\n    }\n    if (a1 > b1) swap(a1, b1);\n    if\
    \ (a2 > b2) swap(a2, b2);\n    T a = max(a1, a2);\n    T b = min(b1, b2);\n  \
    \  if (a < b) return 2;\n    if (a > b) return 0;\n    return (include_ends ?\
    \ 1 : 0);\n  }\n  // \u5E73\u884C\u3067\u306A\u3044\u5834\u5408\n  T a1 = L2.eval(S1.A),\
    \ b1 = L2.eval(S1.B);\n  T a2 = L1.eval(S2.A), b2 = L1.eval(S2.B);\n  if (a1 >\
    \ b1) swap(a1, b1);\n  if (a2 > b2) swap(a2, b2);\n  bool ok1 = 0, ok2 = 0;\n\n\
    \  if (include_ends) {\n    ok1 = (a1 <= T(0)) && (T(0) <= b1);\n    ok2 = (a2\
    \ <= T(0)) && (T(0) <= b2);\n  } else {\n    ok1 = (a1 < T(0)) && (T(0) < b1);\n\
    \    ok2 = (a2 < T(0)) && (T(0) < b2);\n  }\n  return (ok1 && ok2 ? 1 : 0);\n\
    }\n\n// 4 \u6B21\u5F0F\u307E\u3067\u767B\u5834\u3057\u3066\u3044\u308B\u3001\u30AA\
    \u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u6CE8\u610F\uFF01\n// https://codeforces.com/contest/607/problem/E\n\
    template <typename REAL, typename T>\nvc<Point<REAL>> cross_point(const Circle<T>\
    \ C, const Line<T> L) {\n  T a = L.a, b = L.b, c = L.a * (C.O.x) + L.b * (C.O.y)\
    \ + L.c;\n  T r = C.r;\n  bool SW = 0;\n  T abs_a = (a < 0 ? -a : a);\n  T abs_b\
    \ = (b < 0 ? -b : b);\n  if (abs_a < abs_b) {\n    swap(a, b);\n    SW = 1;\n\
    \  }\n  // ax+by+c=0, x^2+y^2=r^2\n  T D = 4 * c * c * b * b - 4 * (a * a + b\
    \ * b) * (c * c - a * a * r * r);\n  if (D < 0) return {};\n  REAL sqD = sqrtl(D);\n\
    \  REAL y1 = (-2 * b * c + sqD) / (2 * (a * a + b * b));\n  REAL y2 = (-2 * b\
    \ * c - sqD) / (2 * (a * a + b * b));\n  REAL x1 = (-b * y1 - c) / a;\n  REAL\
    \ x2 = (-b * y2 - c) / a;\n  if (SW) swap(x1, y1), swap(x2, y2);\n  x1 += C.O.x,\
    \ x2 += C.O.x;\n  y1 += C.O.y, y2 += C.O.y;\n  if (D == 0) return {Point<REAL>(x1,\
    \ y1)};\n  return {Point<REAL>(x1, y1), Point<REAL>(x2, y2)};\n}\n\n// https://codeforces.com/contest/2/problem/C\n\
    template <typename REAL, typename T>\ntuple<bool, Point<REAL>, Point<REAL>> cross_point_circle(\n\
    \    Circle<T> C1, Circle<T> C2) {\n  using P = Point<REAL>;\n  P O{0, 0};\n \
    \ P A = C1.O, B = C2.O;\n  if (A == B) return {false, O, O};\n  T d = (B - A).norm();\n\
    \  REAL cos_val = (C1.r * C1.r + d * d - C2.r * C2.r) / (2 * C1.r * d);\n  if\
    \ (cos_val < -1 || 1 < cos_val) return {false, O, O};\n  REAL t = acos(cos_val);\n\
    \  REAL u = (B - A).angle();\n  P X = A + P{C1.r * cos(u + t), C1.r * sin(u +\
    \ t)};\n  P Y = A + P{C1.r * cos(u - t), C1.r * sin(u - t)};\n  return {true,\
    \ X, Y};\n}\n#line 3 \"geo/minimum_three_distance_sum.hpp\"\n\n// Fermat point\
    \ OR vertex\n// https://codeforces.com/problemset/problem/1662/K\ntemplate <typename\
    \ Re>\nRe minimum_three_distance_sum(Point<Re> A, Point<Re> B, Point<Re> C) {\n\
    \  using P = Point<Re>;\n  const Re PI = acos(-1);\n  if (ccw(A, B, C) == -1)\
    \ {\n    swap(B, C);\n  }\n  Re ANS = infty<Re>;\n  Re AB = distance<Re>(A, B);\n\
    \  Re AC = distance<Re>(A, C);\n  Re BC = distance<Re>(B, C);\n  chmin(ANS, AB\
    \ + AC);\n  chmin(ANS, AB + BC);\n  chmin(ANS, AC + BC);\n\n  auto get = [&](P\
    \ A, P B) -> Circle<Re> {\n    P p = B - A;\n    p = p.rotate(-PI / 6);\n    p\
    \ = p * (sqrtl(Re(1.0) / 3));\n    Re r = p.norm();\n    return Circle<Re>(A +\
    \ p, r);\n  };\n\n  Circle<Re> C1 = get(A, B), C2 = get(B, C);\n  auto [ok, p1,\
    \ p2] = cross_point_circle<Re, Re>(C1, C2);\n  for (auto& p : {p1, p2}) {\n  \
    \  Re d = 0;\n    for (P q : {A, B, C}) d += distance<Re>(p, q);\n    chmin(ANS,\
    \ d);\n  }\n  return ANS;\n}\n#line 3 \"test/5_ai_generated_test/minimum_three_distance_sum_fermat.test.cpp\"\
    \n\n// \u5186\u306E\u4EA4\u70B9\u3092\u4F5C\u3089\u305A\u3001\u4E09\u8FBA\u3068\
    \u9762\u7A4D\u306B\u3088\u308B Fermat \u70B9\u306E\u8DDD\u96E2\u548C\u306E\u516C\
    \u5F0F\u3092\u4F7F\u3046\u3002\n// 120 \u5EA6\u4EE5\u4E0A\u306E\u89D2\u304C\u3042\
    \u308C\u3070\u305D\u306E\u9802\u70B9\u3001\u305D\u3046\u3067\u306A\u3051\u308C\
    \u3070\n// sqrt((a^2+b^2+c^2+4*sqrt(3)*\u9762\u7A4D)/2) \u304C\u6700\u5C0F\u5024\
    \u3002\n// 120 \u5EA6\u306E\u5224\u5B9A\u306F\u8CA0\u306E\u5185\u7A4D\u306E\u4E8C\
    \u4E57\u3092\u7528\u3044\u3001acos \u306B\u4F9D\u5B58\u3057\u306A\u3044\u3002\n\
    using P = Point<long double>;\nlong double oracle(P a, P b, P c) {\n  P p[3] =\
    \ {a,b,c};\n  long double sq[3], d[3];\n  for(int i=0;i<3;++i){\n    P u=p[(i+1)%3]-p[(i+2)%3];\n\
    \    sq[i]=u.x*u.x+u.y*u.y;\n    d[i]=sqrtl(sq[i]);\n  }\n  for(int i=0;i<3;++i){\n\
    \    int j=(i+1)%3,k=(i+2)%3;\n    if(sq[j]==0 || sq[k]==0) return d[j]+d[k];\n\
    \    long double twice_dot=sq[j]+sq[k]-sq[i];\n    if(twice_dot<=0 && twice_dot*twice_dot>=sq[j]*sq[k])\n\
    \      return d[j]+d[k];\n  }\n  P u=b-a,v=c-a;\n  long double area2=abs(u.x*v.y-u.y*v.x);\n\
    \  return sqrtl((sq[0]+sq[1]+sq[2]+2*sqrtl(3.L)*area2)/2);\n}\n\nlong long calls=0;\n\
    template<class Re> void check(P a,P b,P c){\n  // oracle \u306F\u5B9F\u969B\u306B\
    \u6E21\u3057\u305F\u5EA7\u6A19\u3067\u8A55\u4FA1\uFF08double \u3078\u306E\u4E38\
    \u3081\u3082\u53CD\u6620\uFF09\u3002\n  Point<Re> q[3]={a,b,c};\n  long double\
    \ ex=oracle(P(q[0]),P(q[1]),P(q[2]));\n  int perm[3]={0,1,2};\n  do {\n    long\
    \ double got=minimum_three_distance_sum(q[perm[0]],q[perm[1]],q[perm[2]]);\n \
    \   ++calls;\n    if(!isfinite(got) || abs(got-ex)>2e-9L*max(ex,1e-20L)){\n  \
    \    cerr<<setprecision(20)<<\"expected=\"<<ex<<\" got=\"<<got<<\" perm=\"\n \
    \         <<perm[0]<<perm[1]<<perm[2]<<\" points \";\n      for(auto x:q) cerr<<x.x<<\"\
    ,\"<<x.y<<\" \";\n      cerr<<endl;\n      assert(false);\n    }\n  } while(next_permutation(perm,perm+3));\n\
    }\nvoid both(P a,P b,P c) {\n  check<double>(a,b,c);\n  check<long double>(a,b,c);\n\
    }\nint main(){\n  // \u5C0F\u6574\u6570\u683C\u5B50\u306E\u5168\u9806\u5E8F\u306A\
    \u3057\u4E09\u70B9\u7D44\uFF08\u91CD\u8907\u70B9\u30FB\u4E00\u76F4\u7DDA\u3092\
    \u542B\u3080\uFF09\u3002\n  vc<P> pts;\n  for(int x=-2;x<=2;++x) for(int y=-2;y<=2;++y)\
    \ pts.eb(x,y);\n  for(int i=0;i<len(pts);++i) for(int j=i;j<len(pts);++j)\n  \
    \  for(int k=j;k<len(pts);++k) both(pts[i],pts[j],pts[k]);\n\n  // 120 \u5EA6\u306E\
    \u4E21\u5074\u30FB\u6B63\u4E09\u89D2\u5F62\u30FB\u6975\u7AEF\u306B\u8FD1\u3044\
    \u9802\u70B9\u3001\u5E73\u884C\u79FB\u52D5\u30FB\u62E1\u5927\u7E2E\u5C0F\u3002\
    \n  const long double pi=acosl(-1.L);\n  for(long double scale:{1e-6L,1.L,1e6L}){\n\
    \    for(long double delta:{-0.1L,-1e-4L,-1e-8L,0.L,1e-8L,1e-4L,0.1L}){\n    \
    \  for(long double ratio:{1e-3L,0.25L,1.L,4.L,1e3L}){\n        long double t=2*pi/3+delta;\n\
    \        P o(17*scale,-29*scale);\n        both(o,o+P(scale,0),o+P(scale*ratio*cosl(t),scale*ratio*sinl(t)));\n\
    \      }\n    }\n    both(P(0,0),P(scale,0),P(scale/2,scale*sqrtl(3.L)/2));\n\
    \    both(P(0,0),P(scale,0),P(scale*1e-6L,scale*1e-8L));\n    both(P(2*scale,-3*scale),P(2*scale,-3*scale),P(2*scale,-3*scale));\n\
    \  }\n  mt19937 rng(178);\n  for(int i=0;i<2000;++i){\n    auto point=[&](){return\
    \ P(int(rng()%20001)-10000,int(rng()%20001)-10000);};\n    both(point(),point(),point());\n\
    \  }\n  cerr<<\"Fermat distance checks: \"<<calls<<endl;\n  return 0;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"geo/minimum_three_distance_sum.hpp\"\
    \n\n// \u5186\u306E\u4EA4\u70B9\u3092\u4F5C\u3089\u305A\u3001\u4E09\u8FBA\u3068\
    \u9762\u7A4D\u306B\u3088\u308B Fermat \u70B9\u306E\u8DDD\u96E2\u548C\u306E\u516C\
    \u5F0F\u3092\u4F7F\u3046\u3002\n// 120 \u5EA6\u4EE5\u4E0A\u306E\u89D2\u304C\u3042\
    \u308C\u3070\u305D\u306E\u9802\u70B9\u3001\u305D\u3046\u3067\u306A\u3051\u308C\
    \u3070\n// sqrt((a^2+b^2+c^2+4*sqrt(3)*\u9762\u7A4D)/2) \u304C\u6700\u5C0F\u5024\
    \u3002\n// 120 \u5EA6\u306E\u5224\u5B9A\u306F\u8CA0\u306E\u5185\u7A4D\u306E\u4E8C\
    \u4E57\u3092\u7528\u3044\u3001acos \u306B\u4F9D\u5B58\u3057\u306A\u3044\u3002\n\
    using P = Point<long double>;\nlong double oracle(P a, P b, P c) {\n  P p[3] =\
    \ {a,b,c};\n  long double sq[3], d[3];\n  for(int i=0;i<3;++i){\n    P u=p[(i+1)%3]-p[(i+2)%3];\n\
    \    sq[i]=u.x*u.x+u.y*u.y;\n    d[i]=sqrtl(sq[i]);\n  }\n  for(int i=0;i<3;++i){\n\
    \    int j=(i+1)%3,k=(i+2)%3;\n    if(sq[j]==0 || sq[k]==0) return d[j]+d[k];\n\
    \    long double twice_dot=sq[j]+sq[k]-sq[i];\n    if(twice_dot<=0 && twice_dot*twice_dot>=sq[j]*sq[k])\n\
    \      return d[j]+d[k];\n  }\n  P u=b-a,v=c-a;\n  long double area2=abs(u.x*v.y-u.y*v.x);\n\
    \  return sqrtl((sq[0]+sq[1]+sq[2]+2*sqrtl(3.L)*area2)/2);\n}\n\nlong long calls=0;\n\
    template<class Re> void check(P a,P b,P c){\n  // oracle \u306F\u5B9F\u969B\u306B\
    \u6E21\u3057\u305F\u5EA7\u6A19\u3067\u8A55\u4FA1\uFF08double \u3078\u306E\u4E38\
    \u3081\u3082\u53CD\u6620\uFF09\u3002\n  Point<Re> q[3]={a,b,c};\n  long double\
    \ ex=oracle(P(q[0]),P(q[1]),P(q[2]));\n  int perm[3]={0,1,2};\n  do {\n    long\
    \ double got=minimum_three_distance_sum(q[perm[0]],q[perm[1]],q[perm[2]]);\n \
    \   ++calls;\n    if(!isfinite(got) || abs(got-ex)>2e-9L*max(ex,1e-20L)){\n  \
    \    cerr<<setprecision(20)<<\"expected=\"<<ex<<\" got=\"<<got<<\" perm=\"\n \
    \         <<perm[0]<<perm[1]<<perm[2]<<\" points \";\n      for(auto x:q) cerr<<x.x<<\"\
    ,\"<<x.y<<\" \";\n      cerr<<endl;\n      assert(false);\n    }\n  } while(next_permutation(perm,perm+3));\n\
    }\nvoid both(P a,P b,P c) {\n  check<double>(a,b,c);\n  check<long double>(a,b,c);\n\
    }\nint main(){\n  // \u5C0F\u6574\u6570\u683C\u5B50\u306E\u5168\u9806\u5E8F\u306A\
    \u3057\u4E09\u70B9\u7D44\uFF08\u91CD\u8907\u70B9\u30FB\u4E00\u76F4\u7DDA\u3092\
    \u542B\u3080\uFF09\u3002\n  vc<P> pts;\n  for(int x=-2;x<=2;++x) for(int y=-2;y<=2;++y)\
    \ pts.eb(x,y);\n  for(int i=0;i<len(pts);++i) for(int j=i;j<len(pts);++j)\n  \
    \  for(int k=j;k<len(pts);++k) both(pts[i],pts[j],pts[k]);\n\n  // 120 \u5EA6\u306E\
    \u4E21\u5074\u30FB\u6B63\u4E09\u89D2\u5F62\u30FB\u6975\u7AEF\u306B\u8FD1\u3044\
    \u9802\u70B9\u3001\u5E73\u884C\u79FB\u52D5\u30FB\u62E1\u5927\u7E2E\u5C0F\u3002\
    \n  const long double pi=acosl(-1.L);\n  for(long double scale:{1e-6L,1.L,1e6L}){\n\
    \    for(long double delta:{-0.1L,-1e-4L,-1e-8L,0.L,1e-8L,1e-4L,0.1L}){\n    \
    \  for(long double ratio:{1e-3L,0.25L,1.L,4.L,1e3L}){\n        long double t=2*pi/3+delta;\n\
    \        P o(17*scale,-29*scale);\n        both(o,o+P(scale,0),o+P(scale*ratio*cosl(t),scale*ratio*sinl(t)));\n\
    \      }\n    }\n    both(P(0,0),P(scale,0),P(scale/2,scale*sqrtl(3.L)/2));\n\
    \    both(P(0,0),P(scale,0),P(scale*1e-6L,scale*1e-8L));\n    both(P(2*scale,-3*scale),P(2*scale,-3*scale),P(2*scale,-3*scale));\n\
    \  }\n  mt19937 rng(178);\n  for(int i=0;i<2000;++i){\n    auto point=[&](){return\
    \ P(int(rng()%20001)-10000,int(rng()%20001)-10000);};\n    both(point(),point(),point());\n\
    \  }\n  cerr<<\"Fermat distance checks: \"<<calls<<endl;\n  return 0;\n}\n"
  dependsOn:
  - my_template.hpp
  - geo/minimum_three_distance_sum.hpp
  - geo/cross_point.hpp
  - geo/base.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/minimum_three_distance_sum_fermat.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/minimum_three_distance_sum_fermat.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/minimum_three_distance_sum_fermat.test.cpp
- /verify/test/5_ai_generated_test/minimum_three_distance_sum_fermat.test.cpp.html
title: test/5_ai_generated_test/minimum_three_distance_sum_fermat.test.cpp
---
