---
data:
  _extendedDependsOn:
  - icon: ':warning:'
    path: convex/lattice_point_find.hpp
    title: convex/lattice_point_find.hpp
  - icon: ':heavy_check_mark:'
    path: convex/line_min_function.hpp
    title: convex/line_min_function.hpp
  - icon: ':heavy_check_mark:'
    path: geo/base.hpp
    title: geo/base.hpp
  - icon: ':heavy_check_mark:'
    path: geo/convex_hull.hpp
    title: geo/convex_hull.hpp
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
    #line 1 \"convex/lattice_point_find.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/convex/lattice_point_find.hpp\n\
    #line 1 \"convex/line_min_function.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/convex/line_min_function.hpp\n\
    \n#line 1 \"geo/convex_hull.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/convex_hull.hpp\n\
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
    \ 4 \"geo/convex_hull.hpp\"\n\n// allow_180=true \u3067\u540C\u4E00\u5EA7\u6A19\
    \u70B9\u304C\u3042\u308B\u3068\u3053\u308F\u308C\u308B\n// full \u306A\u3089 I[0]\
    \ \u304C sorted \u3067 min \u306B\u306A\u308B\ntemplate <typename T, bool allow_180\
    \ = false>\nvector<int> convex_hull(vector<Point<T>>& XY, string mode = \"full\"\
    ,\n                        bool sorted = false) {\n  assert(mode == \"full\" ||\
    \ mode == \"lower\" || mode == \"upper\");\n  ll N = XY.size();\n  if (N == 1)\
    \ return {0};\n  if (N == 2) {\n    if (XY[0] < XY[1]) return {0, 1};\n    if\
    \ (XY[1] < XY[0]) return {1, 0};\n    return {0};\n  }\n  vc<int> I(N);\n  if\
    \ (sorted) {\n    FOR(i, N) I[i] = i;\n  } else {\n    I = argsort(XY);\n  }\n\
    \  if constexpr (allow_180) {\n    FOR(i, N - 1) assert(XY[i] != XY[i + 1]);\n\
    \  }\n\n  auto check = [&](ll i, ll j, ll k) -> bool {\n    T det = (XY[j] - XY[i]).det(XY[k]\
    \ - XY[i]);\n    if constexpr (allow_180) return det >= 0;\n    return det > T(0);\n\
    \  };\n\n  auto calc = [&]() {\n    vector<int> P;\n    for (auto&& k : I) {\n\
    \      while (P.size() > 1) {\n        auto i = P[P.size() - 2];\n        auto\
    \ j = P[P.size() - 1];\n        if (check(i, j, k)) break;\n        P.pop_back();\n\
    \      }\n      P.eb(k);\n    }\n    return P;\n  };\n\n  vc<int> P;\n  if (mode\
    \ == \"full\" || mode == \"lower\") {\n    vc<int> Q = calc();\n    P.insert(P.end(),\
    \ all(Q));\n  }\n  if (mode == \"full\" || mode == \"upper\") {\n    if (!P.empty())\
    \ P.pop_back();\n    reverse(all(I));\n    vc<int> Q = calc();\n    P.insert(P.end(),\
    \ all(Q));\n  }\n  if (mode == \"upper\") reverse(all(P));\n  while (len(P) >=\
    \ 2 && XY[P[0]] == XY[P.back()]) P.pop_back();\n  return P;\n}\n#line 4 \"convex/line_min_function.hpp\"\
    \n\n// 1 \u6B21\u95A2\u6570\u306E max \u3092 [L,R,a,b] \u306E\u5217\u3068\u3057\
    \u3066\u51FA\u529B\n// https://qoj.ac/contest/1576/problem/8505\ntemplate <typename\
    \ Re, typename T>\nvc<tuple<Re, Re, Re, Re>> line_min_function_real(vc<pair<T,\
    \ T>> LINE) {\n  assert(!LINE.empty());\n  using P = Point<T>;\n  vc<P> point;\n\
    \  for (auto& [x, y] : LINE) point.eb(P(x, y));\n  auto I = convex_hull(point,\
    \ \"lower\");\n  point = rearrange(point, I);\n  int N = len(point);\n  if (N\
    \ >= 2 && point[N - 1].x == point[N - 2].x) {\n    POP(point), --N;\n  }\n  reverse(all(point));\
    \  // \u50BE\u304D\u306F\u5927\u304D\u3044\u65B9\u304B\u3089\n  Re l = -infty<Re>;\n\
    \  vc<tuple<Re, Re, Re, Re>> ANS;\n  FOR(i, N) {\n    Re r = infty<Re>;\n    auto\
    \ [a, b] = point[i];\n    if (i + 1 < N) {\n      auto [c, d] = point[i + 1];\n\
    \      if (a == c) continue;\n      assert(a > c);\n      r = Re(d - b) / (a -\
    \ c);\n      chmax(r, l), chmin(r, infty<Re>);\n    }\n    if (l < r) ANS.eb(l,\
    \ r, a, b), l = r;\n  }\n  return ANS;\n}\n\n// 1 \u6B21\u95A2\u6570\u306E max\
    \ \u3092 [L,R,a,b] \u306E\u5217\u3068\u3057\u3066\u51FA\u529B\ntemplate <typename\
    \ Re, typename T>\nvc<tuple<Re, Re, Re, Re>> line_max_function_real(vc<pair<T,\
    \ T>> LINE) {\n  assert(!LINE.empty());\n  for (auto& [a, b] : LINE) a = -a, b\
    \ = -b;\n  auto ANS = line_min_function_real<Re, T>(LINE);\n  for (auto& [l, r,\
    \ a, b] : ANS) a = -a, b = -b;\n  return ANS;\n}\n\n// LINE(a,b,c): y=(ax+b)/c,\
    \ \u8A55\u4FA1\u70B9\u306F\u6574\u6570\n// 1 \u6B21\u95A2\u6570\u306E min \u3092\
    \ [L,R,a,b,c] \u306E\u5217\u3068\u3057\u3066\u51FA\u529B\n// \u30AA\u30FC\u30D0\
    \u30FC\u30D5\u30ED\u30FC\u5B89\u5168\nvc<tuple<ll, ll, ll, ll, ll>> line_min_function_rational(\n\
    \    vc<tuple<ll, ll, ll>> LINE, ll L, ll R) {\n  // \u50BE\u304D\u964D\u9806\n\
    \  sort(all(LINE), [&](auto& L, auto& R) -> bool {\n    auto& [a1, b1, c1] = L;\n\
    \    auto& [a2, b2, c2] = R;\n    return i128(a1) * c2 > i128(a2) * c1;\n  });\n\
    \  vc<tuple<ll, ll, ll, ll, ll>> ANS;\n  for (auto& [a2, b2, c2] : LINE) {\n \
    \   while (1) {\n      if (ANS.empty()) {\n        ANS.eb(L, R, a2, b2, c2);\n\
    \        break;\n      }\n      auto& [L1, R1, a1, b1, c1] = ANS.back();\n   \
    \   i128 s = i128(c2) * a1 - i128(a2) * c1;  // >= 0\n      i128 t = i128(b2)\
    \ * c1 - i128(b1) * c2;\n      if (s == 0) {\n        // \u5E73\u884C\u306A\u306E\
    \u3067\u5C0F\u3055\u3044\u65B9\u3060\u3051\u3092\u6B8B\u3059\n        if (t >=\
    \ 0) break;\n        ANS.pop_back();\n        if (len(ANS)) get<1>(ANS.back())\
    \ = R;\n        continue;\n      }\n      i128 x = ceil<i128>(t, s);\n      //\
    \ x \u4EE5\u4E0A\u3067 2 \u306E\u65B9\u304C\u4E0B\u306B\u6765\u308B\n      if\
    \ (x <= L1) {\n        ANS.pop_back();\n        continue;\n      }\n      if (x\
    \ < R) {\n        R1 = x;\n        ANS.eb(x, R, a2, b2, c2);\n        break;\n\
    \      } else {\n        break;\n      }\n    }\n  }\n  return ANS;\n}\n\n// LINE(a,b,c):\
    \ y=(ax+b)/c, \u8A55\u4FA1\u70B9\u306F\u6574\u6570\n// 1 \u6B21\u95A2\u6570\u306E\
    \ max \u3092 [L,R,a,b,c] \u306E\u5217\u3068\u3057\u3066\u51FA\u529B\n// \u30AA\
    \u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u5B89\u5168\nvc<tuple<ll, ll, ll, ll, ll>>\
    \ line_max_function_rational(\n    vc<tuple<ll, ll, ll>> LINE, ll L, ll R) {\n\
    \  for (auto& [a, b, c] : LINE) a = -a, b = -b;\n  auto ANS = line_min_function_rational(LINE,\
    \ L, R);\n  for (auto& [L, R, a, b, c] : ANS) a = -a, b = -b;\n  return ANS;\n\
    }\n\n// LINE(a,b): y=ax+b, \u8A55\u4FA1\u70B9\u306F\u6574\u6570\n// 1 \u6B21\u95A2\
    \u6570\u306E min \u3092 [L,R,a,b] \u306E\u5217\u3068\u3057\u3066\u51FA\u529B\n\
    // \u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u5B89\u5168\nvc<tuple<ll, ll, ll,\
    \ ll>> line_min_function_integer(vc<pair<ll, ll>> LINE, ll L,\n              \
    \                                      ll R) {\n  // \u50BE\u304D\u964D\u9806\n\
    \  sort(all(LINE), [&](auto& L, auto& R) -> bool {\n    auto& [a1, b1] = L;\n\
    \    auto& [a2, b2] = R;\n    return a1 > a2;\n  });\n  vc<tuple<ll, ll, ll, ll>>\
    \ ANS;\n  for (auto& [a2, b2] : LINE) {\n    while (1) {\n      if (ANS.empty())\
    \ {\n        ANS.eb(L, R, a2, b2);\n        break;\n      }\n      auto& [L1,\
    \ R1, a1, b1] = ANS.back();\n      if (a1 == a2) {\n        if (b1 <= b2) break;\n\
    \        ANS.pop_back();\n        if (len(ANS)) get<1>(ANS.back()) = R;\n    \
    \    continue;\n      }\n      ll x = ceil<ll>(b2 - b1, a1 - a2);\n      // x\
    \ \u4EE5\u4E0A\u3067 2 \u306E\u65B9\u304C\u4E0B\u306B\u6765\u308B\n      if (x\
    \ <= L1) {\n        ANS.pop_back();\n        continue;\n      }\n      if (x <\
    \ R) {\n        R1 = x;\n        ANS.eb(x, R, a2, b2);\n        break;\n     \
    \ } else {\n        break;\n      }\n    }\n  }\n  return ANS;\n}\n\n// LINE(a,b,c):\
    \ y=(ax+b)/c, \u8A55\u4FA1\u70B9\u306F\u6574\u6570\n// 1 \u6B21\u95A2\u6570\u306E\
    \ min \u3092 [L,R,a,b,c] \u306E\u5217\u3068\u3057\u3066\u51FA\u529B\n// c>0, (ax+b)c\
    \ \u304C\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3057\u306A\u3044,\nvc<tuple<ll,\
    \ ll, ll, ll>> line_max_function_integer(vc<pair<ll, ll>> LINE, ll L,\n      \
    \                                              ll R) {\n  for (auto& [a, b] :\
    \ LINE) a = -a, b = -b;\n  auto ANS = line_min_function_integer(LINE, L, R);\n\
    \  for (auto& [L, R, a, b] : ANS) a = -a, b = -b;\n  return ANS;\n}\n\n// (L,R,func)\
    \ \u306E\u4E0B\u5074\u3068\u4E0A\u5074\u3092\u30DE\u30FC\u30B8\u3059\u308B\u3068\
    \u304D\u306A\u3069\u306B\u4F7F\u3046\u7528\ntemplate <typename T>\nvc<tuple<T,\
    \ T, T, T, T, T>> merge_46(vc<tuple<T, T, T, T>> A,\n                        \
    \             vc<tuple<T, T, T, T>> B) {\n  vc<tuple<T, T, T, T, T, T>> ANS;\n\
    \  reverse(all(A));\n  reverse(all(B));\n  while (len(A) && len(B)) {\n    auto&\
    \ [l1, r1, a1, b1] = A.back();\n    auto& [l2, r2, a2, b2] = B.back();\n    assert(l1\
    \ == l2);\n    T r = min(r1, r2);\n    ANS.eb(l1, r, a1, b1, a2, b2);\n    l1\
    \ = r, l2 = r;\n    if (r1 == r) POP(A);\n    if (r2 == r) POP(B);\n  };\n  return\
    \ ANS;\n}\n\n// (L,R,func) \u306E\u4E0B\u5074\u3068\u4E0A\u5074\u3092\u30DE\u30FC\
    \u30B8\u3059\u308B\u3068\u304D\u306A\u3069\u306B\u4F7F\u3046\u7528\n// f(L,R,a1,b1,a2,b2)\n\
    template <typename T, typename F>\nvoid merge_46(const vc<tuple<T, T, T, T>>&\
    \ A, const vc<tuple<T, T, T, T>>& B,\n              F f) {\n  int i = 0, j = 0;\n\
    \  while (i < len(A) && j < len(B)) {\n    auto& [l1, r1, a1, b1] = A[i];\n  \
    \  auto& [l2, r2, a2, b2] = B[j];\n    T l = max(l1, l2), r = min(r1, r2);\n \
    \   if (l < r) f(l, r, a1, b1, a2, b2);\n    (r1 < r2 ? i : j)++;\n  }\n}\n\n\
    // (L,R,func) \u306E\u4E0B\u5074\u3068\u4E0A\u5074\u3092\u30DE\u30FC\u30B8\u3059\
    \u308B\u3068\u304D\u306A\u3069\u306B\u4F7F\u3046\u7528\n// f(L,R,a1,b1,a2,b2)\n\
    template <typename T, typename F>\nvoid merge_58(const vc<tuple<T, T, T, T, T>>&\
    \ A,\n              const vc<tuple<T, T, T, T, T>>& B, F f) {\n  int i = 0, j\
    \ = 0;\n  while (i < len(A) && j < len(B)) {\n    auto& [l1, r1, a1, b1, c1] =\
    \ A[i];\n    auto& [l2, r2, a2, b2, c2] = B[j];\n    T l = max(l1, l2), r = min(r1,\
    \ r2);\n    if (l < r) f(l, r, a1, b1, c1, a2, b2, c2);\n    (r1 < r2 ? i : j)++;\n\
    \  }\n}\n#line 3 \"convex/lattice_point_find.hpp\"\n\n// ax+by<=c \u3068\u3044\
    \u3046\u534A\u5E73\u9762\u305F\u3061\n// \u683C\u5B50\u70B9\u3092\u3072\u3068\u3064\
    \u8FD4\u3059\u3002\u5B58\u5728\u3057\u306A\u3044\u5834\u5408\u3084\u6709\u754C\
    \u3067\u306A\u3044\u5834\u5408\u306F {false, {0, 0}}\n// \u7B54\u306E\u5EA7\u6A19\
    \u306F ll \u306B\u53CE\u307E\u308B\u3068\u3059\u308B\n// O(NlogN + NlogA), A \u306F\
    \u4FC2\u6570\u306E\u7D76\u5BFE\u5024\u306E\u6700\u5927\u5024\npair<bool, pi> lattice_point_find(vc<tuple<ll,\
    \ ll, ll>> LINE) {\n  ll L = -infty<ll>, R = infty<ll>;\n  vc<tuple<ll, ll, ll>>\
    \ LINE1, LINE2;\n  for (auto& [a, b, c] : LINE) {\n    if (b == 0) {\n      assert(a\
    \ != 0);\n      if (a > 0) {\n        chmin(R, floor<ll>(c, a) + 1);\n      }\n\
    \      elif (a < 0) { chmax(L, ceil<ll>(-c, -a)); }\n    } else {\n      if (b\
    \ > 0) {\n        LINE2.eb(-a, c, b);\n      }\n      if (b < 0) {\n        LINE1.eb(a,\
    \ -c, -b);\n      }\n    }\n  }\n  if (L >= R) return {false, {0, 0}};\n  if (LINE1.empty()\
    \ || LINE2.empty()) return {false, {0, 0}};\n\n  auto LOWER = line_max_function_rational(LINE1,\
    \ L, R);\n  auto UPPER = line_min_function_rational(LINE2, L, R);\n\n  // L<=x<=R,\
    \ (ax+b)/c <= y <= (dx+e)/f\n  // \u533A\u9593\u5168\u4F53\u3067\u4E0B\u754C <=\
    \ \u4E0A\u754C\n  // Euclid \u306E\u4E92\u9664\u6CD5\u306B\u3088\u308A O(log A)\n\
    \  auto dfs = [&](auto& dfs, i128 L, i128 R, i128 a, i128 b, i128 c, i128 d,\n\
    \                 i128 e, i128 f) -> pair<bool, pair<i128, i128>> {\n    if (L\
    \ > R) return {false, {0, 0}};\n    i128 y = ceil<i128>(a * L + b, c);\n    if\
    \ (f * y <= d * L + e) return {true, {L, y}};\n    i128 z = ceil<i128>(a * R +\
    \ b, c);\n    if (f * z <= d * R + e) return {true, {R, z}};\n\n    // y <- y-qx\n\
    \    i128 q = floor<i128>(a, c);\n    a -= q * c, d -= q * f;\n    if (a == 0\
    \ || d <= 0 || d >= f) return {false, {0, 0}};\n\n    // \u4E21\u7AEF\u306B\u683C\
    \u5B50\u70B9\u304C\u306A\u3044\u306E\u3067 x \u306E\u7BC4\u56F2\u5236\u7D04\u3092\
    \u9664\u53BB\u3067\u304D\u308B\n    // x,y \u3092\u4EA4\u63DB\n    i128 l = y\
    \ - q * L, r = z - q * R - 1;\n    auto [ok, p] = dfs(dfs, l, r, f, -e, d, c,\
    \ -b, a);\n    if (!ok) return {false, {0, 0}};\n    auto [Y, X] = p;\n    return\
    \ {true, {X, Y + q * X}};\n  };\n\n  pair<bool, pi> ANS = {false, {0, 0}};\n \
    \ bool bad = 0;\n  auto wk = [&](ll L, ll R, ll a1, ll b1, ll c1, ll a2, ll b2,\
    \ ll c2) -> void {\n    if (ANS.fi) return;\n    // \u4EA4\u70B9 t/s\n    i128\
    \ s = i128(a2) * c1 - i128(a1) * c2;\n    i128 t = i128(b1) * c2 - i128(b2) *\
    \ c1;\n    i128 l = L, r = i128(R) - 1;\n    if (s == 0 && t > 0) return;\n  \
    \  if (s > 0) {\n      chmax(l, ceil<i128>(t, s));\n    }\n    if (s < 0) {\n\
    \      chmin(r, floor<i128>(-t, -s));\n    }\n    if (l > r) return;\n    if (l\
    \ == -infty<ll> || r == infty<ll> - 1) {\n      bad = 1;\n      return;\n    }\n\
    \    ANS = dfs(dfs, l, r, a1, b1, c1, a2, b2, c2);\n  };\n\n  merge_58(LOWER,\
    \ UPPER, wk);\n  if (bad) return {false, {0, 0}};\n  return ANS;\n}\n#line 3 \"\
    test/6_pending_ai_test/lattice_point_find_feasibility_witness.cpp\"\n\nusing Ineq\
    \ = tuple<ll,ll,ll>;\nusing Lines = vc<Ineq>;\nll trials=0, bounded=0, feasible=0,\
    \ unbounded=0, failures=0, bd_fail=0, unbd_fail=0;\nbool sat(const Lines& v,ll\
    \ x,ll y){\n  for(auto [a,b,c]:v) if(i128(a)*x+i128(b)*y>c) return false;\n  return\
    \ true;\n}\nvoid check(const Lines& v,bool expected,bool unbd=false){\n  auto\
    \ [ok,p]=lattice_point_find(v);\n  ++trials;\n  if(unbd) ++unbounded;\n  else\
    \ {++bounded; feasible+=expected;}\n  if(ok!=expected || (ok && !sat(v,p.fi,p.se))\
    \ || (!ok && p!=pi{0,0})){\n    if(failures==0){\n      cerr<<\"expected=\"<<expected<<\"\
    \ got=\"<<ok<<\" (\"<<p.fi<<\",\"<<p.se<<\")\\n\";\n      for(auto [a,b,c]:v)\
    \ cerr<<a<<\" \"<<b<<\" \"<<c<<\"\\n\";\n    }\n    ++failures;\n    (unbd ? unbd_fail\
    \ : bd_fail)++;\n  }\n}\nvoid box_check(Lines v,ll xl,ll xr,ll yl,ll yr){\n  //\
    \ \u660E\u793A\u7684\u306A\u7BB1\u306B\u3088\u308A\u6709\u754C\u3002\u30AA\u30E9\
    \u30AF\u30EB\u3067\u306F\u3059\u3079\u3066\u306E\u683C\u5B50\u70B9\u3092\u5143\
    \u306E\u4E0D\u7B49\u5F0F\u3067\u76F4\u63A5\u691C\u67FB\u3002\n  v.eb(1,0,xr);v.eb(-1,0,-xl);v.eb(0,1,yr);v.eb(0,-1,-yl);\n\
    \  bool exists=false;\n  for(ll x=xl;x<=xr;++x) for(ll y=yl;y<=yr;++y) exists|=sat(v,x,y);\n\
    \  check(v,exists);\n}\nint main(){\n  // \u4E21\u7AEF\u306B\u683C\u5B50\u70B9\
    \u304C\u306A\u304F\u3001\u4E2D\u9593\u3067\u3060\u3051 y \u304C\u6574\u6570\u306B\
    \u306A\u308B\u7D30\u3044\u9818\u57DF\u3002\n  for(ll a=-8;a<=8;++a) for(ll b=-8;b<=8;++b)\
    \ for(ll den=1;den<=9;++den)\n    for(ll w:{0LL,1LL,2LL}) {\n      box_check({{a,-den,-b},{-a,den,b+w}},-6,7,-20,20);\n\
    \    }\n  mt19937 rng(179);\n  auto rand=[&](int l,int r){return l+int(rng()%(r-l+1));};\n\
    \  for(int t=0;t<8000;++t){\n    ll tx=rand(-20,20),ty=rand(-20,20);\n    Lines\
    \ v;\n    for(int i=rand(0,9);i--;){\n      ll a=rand(-8,8), b=rand(-8,8);if(!a&&!b)\
    \ a=1;\n      ll c=a*tx+b*ty+rand(-25,25);\n      v.eb(a,b,c);\n      if(rand(0,4)==0)\
    \ v.eb(2*a,2*b,2*c);\n    }\n    box_check(v,tx-6,tx+6,ty-6,ty+6);\n  }\n  //\
    \ x \u306E\u76F4\u63A5\u306E\u4E0A\u4E0B\u9650\u5236\u7D04\u304C\u306A\u304F\u3066\
    \u3082\u659C\u30814\u8FBA\u3067\u6709\u754C\u3002\n  for(ll tx=-4;tx<=4;++tx)\
    \ for(ll ty=-4;ty<=4;++ty) for(ll r=0;r<=5;++r){\n    Lines v;\n    for(ll a:{-1LL,1LL})\
    \ for(ll b:{-1LL,1LL}) v.eb(a,b,a*tx+b*ty+r);\n    v.eb(2,1,2*tx+ty-r);\n    bool\
    \ ex=false;\n    for(ll x=tx-r;x<=tx+r;++x) for(ll y=ty-r;y<=ty+r;++y) ex|=sat(v,x,y);\n\
    \    check(v,ex);\n  }\n  // \u975E\u6709\u754C\u306E\u5834\u5408\u306F false,{0,0}\
    \ \u3092\u8FD4\u3059\u3068\u3044\u3046\u516C\u958B\u30B3\u30E1\u30F3\u30C8\u306E\
    \u5951\u7D04\u3002\n  // 0<=y<=x, y<=1 \u306F (x,y)=(n,0) (n>=0) \u3092\u3059\u3079\
    \u3066\u542B\u3080\u3002\n  // \u6709\u754C\u306A\u6700\u521D\u306E\u5305\u7D61\
    \u7DDA\u533A\u9593\u3067\u683C\u5B50\u70B9\u3092\u898B\u3064\u3051\u3066\u3082\
    \u975E\u6709\u754C\u3068\u5224\u5B9A\u3059\u308B\u5FC5\u8981\u304C\u3042\u308B\
    \u3002\n  Lines base={{0,-1,0},{-1,1,0},{0,1,1}};\n  check(base,false,true);\n\
    \  for(int swapxy=0;swapxy<2;++swapxy)\n    for(ll sx:{-1LL,1LL}) for(ll sy:{-1LL,1LL})\n\
    \      for(ll tx:{-7LL,0LL,11LL}) for(ll ty:{-6LL,0LL,9LL}){\n        Lines v;\n\
    \        for(auto [a,b,c]:base){\n          if(swapxy) swap(a,b);\n          a*=sx;b*=sy;\n\
    \          v.eb(a,b,c+a*tx+b*ty);\n        }\n        // \u5EA7\u6A19\u5165\u66FF\
    \u30FB\u53CD\u8EE2\u30FB\u5E73\u884C\u79FB\u52D5\u306F\u3044\u305A\u308C\u3082\
    \u975E\u6709\u754C\u6027\u3092\u4FDD\u5B58\u3002\n        for(int i=0;i<3;++i){check(v,false,true);rotate(v.begin(),v.begin()+1,v.end());}\n\
    \      }\n  cerr<<\"cases=\"<<trials<<\" bounded=\"<<bounded<<\" feasible=\"<<feasible\n\
    \      <<\" unbounded=\"<<unbounded<<\" failures=\"<<failures\n      <<\" bounded\
    \ failures=\"<<bd_fail<<\" unbounded failures=\"<<unbd_fail<<endl;\n  assert(failures==0);\n\
    \  return 0;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"convex/lattice_point_find.hpp\"\n\
    \nusing Ineq = tuple<ll,ll,ll>;\nusing Lines = vc<Ineq>;\nll trials=0, bounded=0,\
    \ feasible=0, unbounded=0, failures=0, bd_fail=0, unbd_fail=0;\nbool sat(const\
    \ Lines& v,ll x,ll y){\n  for(auto [a,b,c]:v) if(i128(a)*x+i128(b)*y>c) return\
    \ false;\n  return true;\n}\nvoid check(const Lines& v,bool expected,bool unbd=false){\n\
    \  auto [ok,p]=lattice_point_find(v);\n  ++trials;\n  if(unbd) ++unbounded;\n\
    \  else {++bounded; feasible+=expected;}\n  if(ok!=expected || (ok && !sat(v,p.fi,p.se))\
    \ || (!ok && p!=pi{0,0})){\n    if(failures==0){\n      cerr<<\"expected=\"<<expected<<\"\
    \ got=\"<<ok<<\" (\"<<p.fi<<\",\"<<p.se<<\")\\n\";\n      for(auto [a,b,c]:v)\
    \ cerr<<a<<\" \"<<b<<\" \"<<c<<\"\\n\";\n    }\n    ++failures;\n    (unbd ? unbd_fail\
    \ : bd_fail)++;\n  }\n}\nvoid box_check(Lines v,ll xl,ll xr,ll yl,ll yr){\n  //\
    \ \u660E\u793A\u7684\u306A\u7BB1\u306B\u3088\u308A\u6709\u754C\u3002\u30AA\u30E9\
    \u30AF\u30EB\u3067\u306F\u3059\u3079\u3066\u306E\u683C\u5B50\u70B9\u3092\u5143\
    \u306E\u4E0D\u7B49\u5F0F\u3067\u76F4\u63A5\u691C\u67FB\u3002\n  v.eb(1,0,xr);v.eb(-1,0,-xl);v.eb(0,1,yr);v.eb(0,-1,-yl);\n\
    \  bool exists=false;\n  for(ll x=xl;x<=xr;++x) for(ll y=yl;y<=yr;++y) exists|=sat(v,x,y);\n\
    \  check(v,exists);\n}\nint main(){\n  // \u4E21\u7AEF\u306B\u683C\u5B50\u70B9\
    \u304C\u306A\u304F\u3001\u4E2D\u9593\u3067\u3060\u3051 y \u304C\u6574\u6570\u306B\
    \u306A\u308B\u7D30\u3044\u9818\u57DF\u3002\n  for(ll a=-8;a<=8;++a) for(ll b=-8;b<=8;++b)\
    \ for(ll den=1;den<=9;++den)\n    for(ll w:{0LL,1LL,2LL}) {\n      box_check({{a,-den,-b},{-a,den,b+w}},-6,7,-20,20);\n\
    \    }\n  mt19937 rng(179);\n  auto rand=[&](int l,int r){return l+int(rng()%(r-l+1));};\n\
    \  for(int t=0;t<8000;++t){\n    ll tx=rand(-20,20),ty=rand(-20,20);\n    Lines\
    \ v;\n    for(int i=rand(0,9);i--;){\n      ll a=rand(-8,8), b=rand(-8,8);if(!a&&!b)\
    \ a=1;\n      ll c=a*tx+b*ty+rand(-25,25);\n      v.eb(a,b,c);\n      if(rand(0,4)==0)\
    \ v.eb(2*a,2*b,2*c);\n    }\n    box_check(v,tx-6,tx+6,ty-6,ty+6);\n  }\n  //\
    \ x \u306E\u76F4\u63A5\u306E\u4E0A\u4E0B\u9650\u5236\u7D04\u304C\u306A\u304F\u3066\
    \u3082\u659C\u30814\u8FBA\u3067\u6709\u754C\u3002\n  for(ll tx=-4;tx<=4;++tx)\
    \ for(ll ty=-4;ty<=4;++ty) for(ll r=0;r<=5;++r){\n    Lines v;\n    for(ll a:{-1LL,1LL})\
    \ for(ll b:{-1LL,1LL}) v.eb(a,b,a*tx+b*ty+r);\n    v.eb(2,1,2*tx+ty-r);\n    bool\
    \ ex=false;\n    for(ll x=tx-r;x<=tx+r;++x) for(ll y=ty-r;y<=ty+r;++y) ex|=sat(v,x,y);\n\
    \    check(v,ex);\n  }\n  // \u975E\u6709\u754C\u306E\u5834\u5408\u306F false,{0,0}\
    \ \u3092\u8FD4\u3059\u3068\u3044\u3046\u516C\u958B\u30B3\u30E1\u30F3\u30C8\u306E\
    \u5951\u7D04\u3002\n  // 0<=y<=x, y<=1 \u306F (x,y)=(n,0) (n>=0) \u3092\u3059\u3079\
    \u3066\u542B\u3080\u3002\n  // \u6709\u754C\u306A\u6700\u521D\u306E\u5305\u7D61\
    \u7DDA\u533A\u9593\u3067\u683C\u5B50\u70B9\u3092\u898B\u3064\u3051\u3066\u3082\
    \u975E\u6709\u754C\u3068\u5224\u5B9A\u3059\u308B\u5FC5\u8981\u304C\u3042\u308B\
    \u3002\n  Lines base={{0,-1,0},{-1,1,0},{0,1,1}};\n  check(base,false,true);\n\
    \  for(int swapxy=0;swapxy<2;++swapxy)\n    for(ll sx:{-1LL,1LL}) for(ll sy:{-1LL,1LL})\n\
    \      for(ll tx:{-7LL,0LL,11LL}) for(ll ty:{-6LL,0LL,9LL}){\n        Lines v;\n\
    \        for(auto [a,b,c]:base){\n          if(swapxy) swap(a,b);\n          a*=sx;b*=sy;\n\
    \          v.eb(a,b,c+a*tx+b*ty);\n        }\n        // \u5EA7\u6A19\u5165\u66FF\
    \u30FB\u53CD\u8EE2\u30FB\u5E73\u884C\u79FB\u52D5\u306F\u3044\u305A\u308C\u3082\
    \u975E\u6709\u754C\u6027\u3092\u4FDD\u5B58\u3002\n        for(int i=0;i<3;++i){check(v,false,true);rotate(v.begin(),v.begin()+1,v.end());}\n\
    \      }\n  cerr<<\"cases=\"<<trials<<\" bounded=\"<<bounded<<\" feasible=\"<<feasible\n\
    \      <<\" unbounded=\"<<unbounded<<\" failures=\"<<failures\n      <<\" bounded\
    \ failures=\"<<bd_fail<<\" unbounded failures=\"<<unbd_fail<<endl;\n  assert(failures==0);\n\
    \  return 0;\n}\n"
  dependsOn:
  - my_template.hpp
  - convex/lattice_point_find.hpp
  - convex/line_min_function.hpp
  - geo/convex_hull.hpp
  - geo/base.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/lattice_point_find_feasibility_witness.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/lattice_point_find_feasibility_witness.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/lattice_point_find_feasibility_witness.cpp
- /library/test/6_pending_ai_test/lattice_point_find_feasibility_witness.cpp.html
title: test/6_pending_ai_test/lattice_point_find_feasibility_witness.cpp
---
