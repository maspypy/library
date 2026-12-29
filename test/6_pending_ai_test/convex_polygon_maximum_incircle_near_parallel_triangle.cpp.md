---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: geo/base.hpp
    title: geo/base.hpp
  - icon: ':heavy_check_mark:'
    path: geo/convex_polygon_edge_voronoi.hpp
    title: geo/convex_polygon_edge_voronoi.hpp
  - icon: ':heavy_check_mark:'
    path: geo/convex_polygon_maximum_incircle.hpp
    title: geo/convex_polygon_maximum_incircle.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':warning:'
  attributes:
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
    #line 1 \"geo/convex_polygon_maximum_incircle.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/convex_polygon_maximum_incircle.hpp\n\
    #line 1 \"geo/convex_polygon_edge_voronoi.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/convex_polygon_edge_voronoi.hpp\n\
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
    \ 4 \"geo/convex_polygon_edge_voronoi.hpp\"\n\n// 20260812, written by GPT-5.6\
    \ Sol\n//\n// A: CCW convex polygon, consecutive edges should not be collinear.\n\
    // Voronoi diagram of the edges of a convex polygon, restricted to its interior.\n\
    // Each Voronoi edge is represented by\n//   center(t) = p1 + t (p2 - p1)\n//\
    \   radius(t) = r1 + t (r2 - r1), 0 <= t <= 1.\n// O(N log N) time.\n// If a circle\
    \ is tangent to 4 or more edges simultaneously,\n// the combinatorial structure\
    \ may be tie-broken arbitrarily by floating errors.\ntemplate <typename P, typename\
    \ Re>\nstruct Convex_Polygon_Edge_Voronoi {\n  using RP = Point<Re>;\n  struct\
    \ Edge {\n    int i, j;\n    RP p1, p2;\n    Re r1, r2;\n  };\n\n  int N;\n  vc<P>\
    \ A;\n\n  // polygon edge i:\n  //   U[i].dot(x) <= H[i]\n  // where U[i] is the\
    \ id outward normal.\n  vc<RP> U;\n  vc<Re> H;\n\n  vc<Edge> edges;\n  vc<vc<int>>\
    \ incident;\n\n  Convex_Polygon_Edge_Voronoi(vc<P> A) : N(len(A)), A(A) { build();\
    \ }\n\n  RP point(const Edge& e, Re t) const { return e.p1 + (e.p2 - e.p1) * t;\
    \ }\n  Re radius(const Edge& e, Re t) const { return e.r1 + (e.r2 - e.r1) * t;\
    \ }\n  pair<RP, RP> segment(const Edge& e) const { return {e.p1, e.p2}; }\n\n\
    \  // Voronoi cell of polygon edge i.\n  // Collinear points on the boundary may\
    \ be removed.\n  vc<RP> cell(int i) const {\n    vc<RP> X;\n    X.eb(RP(A[i]));\n\
    \    X.eb(RP(A[(i + 1) % N]));\n\n    for (int k : incident[i]) {\n      X.eb(edges[k].p1);\n\
    \      X.eb(edges[k].p2);\n    }\n\n    sort(all(X), [&](const RP& a, const RP&\
    \ b) -> bool {\n      if (a.x != b.x) return a.x < b.x;\n      return a.y < b.y;\n\
    \    });\n    X.erase(unique(all(X),\n                   [&](const RP& a, const\
    \ RP& b) -> bool {\n                     return a.x == b.x && a.y == b.y;\n  \
    \                 }),\n            X.end());\n    if (len(X) <= 2) return X;\n\
    \    vc<RP> H;\n    auto push = [&](RP p) -> void {\n      while (len(H) >= 2)\
    \ {\n        RP a = H[len(H) - 2];\n        RP b = H[len(H) - 1];\n        if\
    \ ((b - a).det(p - b) > 0) break;\n        H.pop_back();\n      }\n      H.eb(p);\n\
    \    };\n    for (auto& p : X) push(p);\n    int k = len(H);\n    for (int i =\
    \ len(X) - 2; i >= 0; --i) push(X[i]);\n    H.pop_back();\n    return H;\n  }\n\
    \n private:\n  void add_edge(int i, int j, RP p1, Re r1, RP p2, Re r2) {\n   \
    \ // Except for tiny errors around simultaneous events,\n    // radius is nondecreasing\
    \ along a medial-axis branch.\n    if (r1 > r2) {\n      swap(p1, p2);\n     \
    \ swap(r1, r2);\n    }\n\n    int k = len(edges);\n    edges.eb(Edge{i, j, p1,\
    \ p2, r1, r2});\n    incident[i].eb(k);\n    incident[j].eb(k);\n  }\n\n  // For\
    \ three consecutive active polygon edges a,b,c,\n  // returns the center and radius\
    \ where b disappears.\n  pair<RP, Re> event(int a, int b, int c) const {\n   \
    \ RP p = U[a] - U[b];\n    RP q = U[b] - U[c];\n    Re s = H[a] - H[b];\n    Re\
    \ t = H[b] - H[c];\n    Re det = p.det(q);\n    assert(det != Re(0));\n    RP\
    \ x((s * q.y - p.y * t) / det, (p.x * t - s * q.x) / det);\n    Re r = H[b] -\
    \ U[b].dot(x);\n    return {x, r};\n  }\n\n  void build() {\n    assert(N >= 3);\n\
    \n    U.resize(N);\n    H.resize(N);\n    incident.resize(N);\n\n    FOR(i, N)\
    \ {\n      int j = (i + 1) % N;\n      Re dx = Re(A[j].x) - Re(A[i].x);\n    \
    \  Re dy = Re(A[j].y) - Re(A[i].y);\n      Re d = sqrt(dx * dx + dy * dy);\n \
    \     // A is CCW, so the right normal is outward.\n      U[i] = RP(dy / d, -dx\
    \ / d);\n      H[i] = U[i].dot(RP(A[i]));\n    }\n\n    vc<int> nxt(N), pre(N);\n\
    \    FOR(i, N) {\n      nxt[i] = (i + 1) % N;\n      pre[nxt[i]] = i;\n    }\n\
    \n    vc<bool> alive(N, true);\n\n    vc<RP> born_point(N);\n    vc<Re> born_radius(N,\
    \ Re(0));\n    FOR(i, N) { born_point[i] = RP(A[(i + 1) % N]); }\n\n    vc<Re>\
    \ rm_time(N);\n    vc<int> version(N, 0);\n\n    pq_min<tuple<Re, int, int>> que;\n\
    \n    auto upd = [&](int b) -> void {\n      if (!alive[b]) return;\n      int\
    \ a = pre[b];\n      int c = nxt[b];\n      auto [x, t] = event(a, b, c);\n  \
    \    rm_time[b] = t;\n      ++version[b];\n      que.emplace(t, b, version[b]);\n\
    \    };\n\n    FOR(i, N) upd(i);\n    int n_alive = N;\n    while (n_alive > 3)\
    \ {\n      Re t;\n      int b, ver;\n      while (1) {\n        tie(t, b, ver)\
    \ = que.top();\n        que.pop();\n        if (!alive[b]) continue;\n       \
    \ if (ver != version[b]) continue;\n        break;\n      }\n\n      int a = pre[b],\
    \ c = nxt[b];\n      auto [x, r] = event(a, b, c);\n\n      add_edge(a, b, born_point[a],\
    \ born_radius[a], x, r);\n      add_edge(b, c, born_point[b], born_radius[b],\
    \ x, r);\n\n      alive[b] = false;\n      --n_alive;\n      nxt[a] = c, pre[c]\
    \ = a;\n\n      born_point[a] = x;\n      born_radius[a] = r;\n\n      upd(a);\n\
    \      upd(c);\n    }\n\n    // three active edges remain\n    int a = -1;\n \
    \   FOR(i, N) if (alive[i]) {\n      a = i;\n      break;\n    }\n    int b =\
    \ nxt[a], c = nxt[b];\n    assert(nxt[c] == a);\n\n    auto [x, r] = event(a,\
    \ b, c);\n    add_edge(a, b, born_point[a], born_radius[a], x, r);\n    add_edge(b,\
    \ c, born_point[b], born_radius[b], x, r);\n    add_edge(c, a, born_point[c],\
    \ born_radius[c], x, r);\n  }\n};\n#line 3 \"geo/convex_polygon_maximum_incircle.hpp\"\
    \n\n// \u6700\u5927\u5185\u63A5\u5186, 3 \u3064\u306E\u8FBA\u756A\u53F7\ntemplate\
    \ <typename P, typename Re>\npair<Circle<Re>, array<int, 3>> convex_polygon_maximum_incircle(vc<P>\
    \ A) {\n  Convex_Polygon_Edge_Voronoi<P, Re> V(move(A));\n  auto& e = V.edges.back();\n\
    \  auto& f = V.edges[len(V.edges) - 3];\n  return {{e.p2, e.r2}, {f.i, f.j, e.i}};\n\
    }\n#line 3 \"test/6_pending_ai_test/convex_polygon_maximum_incircle_near_parallel_triangle.cpp\"\
    \n\n// \u53B3\u5BC6\u306B\u53CD\u6642\u8A08\u56DE\u308A\u306E\u7D30\u3044\u6574\
    \u6570\u4E09\u89D2\u5F62\u3092\u691C\u8A3C\u3059\u308B\u3002\n// \u65B9\u5411\u3092\
    \ double \u306B\u6B63\u898F\u5316\u3059\u308B\u3068\u3001\u7570\u306A\u308B\u96A3\
    \u63A5\u8FBA\u304C\u540C\u3058\u65B9\u5411\u306B\u4E38\u307E\u308B\u5834\u5408\
    \u304C\u3042\u308B\u3002\n// \u671F\u5F85\u534A\u5F84\u306F\u300C\u9762\u7A4D\u306E\
    2\u500D / \u5468\u9577\u300D\u3002\u9762\u7A4D\u306F i128 \u306E\u5916\u7A4D\u3067\
    \u53B3\u5BC6\u306B\u6C42\u3081\u308B\u3002\n// \u4E0A\u6D41\u306E\u5C0F\u3055\u3044\
    \u51F8\u591A\u89D2\u5F62\u3092\u5BFE\u8C61\u3068\u3059\u308B\u30AF\u30EA\u30C3\
    \u30D4\u30F3\u30B0\u691C\u8A3C\u3068\u306F\u5225\u306B\u3001\n// \u9762\u7A4D\u304C\
    \u6B63\u3067\u3082\u6CD5\u7DDA\u5DEE\u304C\u6D6E\u52D5\u5C0F\u6570\u306E\u5206\
    \u89E3\u80FD\u3092\u4E0B\u56DE\u308B\u5834\u5408\u3092\u6271\u3046\u3002\nint\
    \ main(int argc, char**) {\n  using P = Point<ll>;\n  auto verify = [&](vector<P>\
    \ a) {\n    const i128 x = i128(a[1].x)-a[0].x, y=i128(a[1].y)-a[0].y;\n    const\
    \ i128 u = i128(a[2].x)-a[0].x, v=i128(a[2].y)-a[0].y;\n    const i128 area2 =\
    \ x*v-y*u;\n    assert(area2>0);\n    long double perimeter = 0;\n    for (int\
    \ i=0;i<3;++i) {\n      const P p=a[i], q=a[(i+1)%3];\n      perimeter+=hypotl((long\
    \ double)q.x-p.x,(long double)q.y-p.y);\n    }\n    const long double want=(long\
    \ double)area2/perimeter;\n    cerr<<setprecision(17)<<\"incircle expected radius\
    \ \"<<want<<\" for \";\n    for (P p:a) cerr<<\"(\"<<p.x<<\",\"<<p.y<<\") \";\n\
    \    cerr<<'\\n';\n    const auto [c,ids]=convex_polygon_maximum_incircle<P,double>(a);\n\
    \    if (!(c.r>0 && fabsl((long double)c.r-want)<=want*1e-5L)) {\n      cerr<<\"\
    got radius \"<<c.r<<'\\n';\n      return false;\n    }\n    return true;\n  };\n\
    \  for (vector<P> a : vector<vector<P>>{\n      {{0,0},{3,0},{0,4}},\n      {{0,0},{31,29},{16,15}},\n\
    \      {{-30,17},{1,46},{-14,32}}}) {\n    for(int j=0;j<3;++j) {\n      if(!verify(a))\
    \ return 1;\n      rotate(a.begin(),a.begin()+1,a.end());\n    }\n  }\n  if (argc>1)\
    \ return 0; // \u4EFB\u610F\u306E\u5F15\u6570\u3067\u5BFE\u7167\u4F8B\u3060\u3051\
    \u3092\u5B9F\u884C\n  const vector<P> thin = {{0,0},{71655836,71655835},{143311673,143311671}};\n\
    \  return verify(thin) ? 0 : 1;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"geo/convex_polygon_maximum_incircle.hpp\"\
    \n\n// \u53B3\u5BC6\u306B\u53CD\u6642\u8A08\u56DE\u308A\u306E\u7D30\u3044\u6574\
    \u6570\u4E09\u89D2\u5F62\u3092\u691C\u8A3C\u3059\u308B\u3002\n// \u65B9\u5411\u3092\
    \ double \u306B\u6B63\u898F\u5316\u3059\u308B\u3068\u3001\u7570\u306A\u308B\u96A3\
    \u63A5\u8FBA\u304C\u540C\u3058\u65B9\u5411\u306B\u4E38\u307E\u308B\u5834\u5408\
    \u304C\u3042\u308B\u3002\n// \u671F\u5F85\u534A\u5F84\u306F\u300C\u9762\u7A4D\u306E\
    2\u500D / \u5468\u9577\u300D\u3002\u9762\u7A4D\u306F i128 \u306E\u5916\u7A4D\u3067\
    \u53B3\u5BC6\u306B\u6C42\u3081\u308B\u3002\n// \u4E0A\u6D41\u306E\u5C0F\u3055\u3044\
    \u51F8\u591A\u89D2\u5F62\u3092\u5BFE\u8C61\u3068\u3059\u308B\u30AF\u30EA\u30C3\
    \u30D4\u30F3\u30B0\u691C\u8A3C\u3068\u306F\u5225\u306B\u3001\n// \u9762\u7A4D\u304C\
    \u6B63\u3067\u3082\u6CD5\u7DDA\u5DEE\u304C\u6D6E\u52D5\u5C0F\u6570\u306E\u5206\
    \u89E3\u80FD\u3092\u4E0B\u56DE\u308B\u5834\u5408\u3092\u6271\u3046\u3002\nint\
    \ main(int argc, char**) {\n  using P = Point<ll>;\n  auto verify = [&](vector<P>\
    \ a) {\n    const i128 x = i128(a[1].x)-a[0].x, y=i128(a[1].y)-a[0].y;\n    const\
    \ i128 u = i128(a[2].x)-a[0].x, v=i128(a[2].y)-a[0].y;\n    const i128 area2 =\
    \ x*v-y*u;\n    assert(area2>0);\n    long double perimeter = 0;\n    for (int\
    \ i=0;i<3;++i) {\n      const P p=a[i], q=a[(i+1)%3];\n      perimeter+=hypotl((long\
    \ double)q.x-p.x,(long double)q.y-p.y);\n    }\n    const long double want=(long\
    \ double)area2/perimeter;\n    cerr<<setprecision(17)<<\"incircle expected radius\
    \ \"<<want<<\" for \";\n    for (P p:a) cerr<<\"(\"<<p.x<<\",\"<<p.y<<\") \";\n\
    \    cerr<<'\\n';\n    const auto [c,ids]=convex_polygon_maximum_incircle<P,double>(a);\n\
    \    if (!(c.r>0 && fabsl((long double)c.r-want)<=want*1e-5L)) {\n      cerr<<\"\
    got radius \"<<c.r<<'\\n';\n      return false;\n    }\n    return true;\n  };\n\
    \  for (vector<P> a : vector<vector<P>>{\n      {{0,0},{3,0},{0,4}},\n      {{0,0},{31,29},{16,15}},\n\
    \      {{-30,17},{1,46},{-14,32}}}) {\n    for(int j=0;j<3;++j) {\n      if(!verify(a))\
    \ return 1;\n      rotate(a.begin(),a.begin()+1,a.end());\n    }\n  }\n  if (argc>1)\
    \ return 0; // \u4EFB\u610F\u306E\u5F15\u6570\u3067\u5BFE\u7167\u4F8B\u3060\u3051\
    \u3092\u5B9F\u884C\n  const vector<P> thin = {{0,0},{71655836,71655835},{143311673,143311671}};\n\
    \  return verify(thin) ? 0 : 1;\n}\n"
  dependsOn:
  - my_template.hpp
  - geo/convex_polygon_maximum_incircle.hpp
  - geo/convex_polygon_edge_voronoi.hpp
  - geo/base.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/convex_polygon_maximum_incircle_near_parallel_triangle.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/convex_polygon_maximum_incircle_near_parallel_triangle.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/convex_polygon_maximum_incircle_near_parallel_triangle.cpp
- /library/test/6_pending_ai_test/convex_polygon_maximum_incircle_near_parallel_triangle.cpp.html
title: test/6_pending_ai_test/convex_polygon_maximum_incircle_near_parallel_triangle.cpp
---
