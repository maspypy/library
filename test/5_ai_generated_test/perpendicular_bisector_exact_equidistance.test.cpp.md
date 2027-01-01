---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: geo/base.hpp
    title: geo/base.hpp
  - icon: ':heavy_check_mark:'
    path: geo/perpendicular_bisector.hpp
    title: geo/perpendicular_bisector.hpp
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
    #line 1 \"geo/perpendicular_bisector.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/perpendicular_bisector.hpp\n\
    #line 1 \"geo/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/base.hpp\n\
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
    \ 3 \"geo/perpendicular_bisector.hpp\"\n\ntemplate <typename T>\nLine<T> perpendicular_bisector(Point<T>\
    \ A, Point<T> B) {\n  assert(A != B);\n  T a = 2 * (B.x - A.x);\n  T b = 2 * (B.y\
    \ - A.y);\n  T c = (A.x * A.x + A.y * A.y) - (B.x * B.x + B.y * B.y);\n  return\
    \ Line<T>(a, b, c);\n}\n#line 3 \"test/5_ai_generated_test/perpendicular_bisector_exact_equidistance.test.cpp\"\
    \n\n// \u5EA7\u6A19\u30922\u500D\u3057\u305F\u70B9\u30672\u70B9\u3078\u306E\u8DDD\
    \u96E2\u306E\u4E8C\u4E57\u3092 i128 \u3067\u76F4\u63A5\u6C42\u3081\u308B\u3002\
    \n// \u534A\u6574\u6570\u306E\u4E2D\u70B9\u30FB\u65B9\u5411\u3092\u53CD\u8EE2\u3057\
    \u305F\u5165\u529B\u30FB\u5927\u304D\u306A\u5E73\u884C\u79FB\u52D5\u3092\u542B\
    \u3080\u3002\n// Line \u306E\u4FC2\u6570\u306E\u500D\u7387\u3084\u7B26\u53F7\u3092\
    \u56FA\u5B9A\u305B\u305A\u3001\u7B49\u8DDD\u96E2\u3068\u305D\u306E\u4E21\u5074\
    \u3092\u7167\u5408\u3059\u308B\u3002\nnamespace {\nusing P=Point<ll>;\nll pairs=0,\
    \ queries=0;\nint sign128(i128 x) { return (x>0)-(x<0); }\n\ni128 dist4(P doubled,P\
    \ a) {\n  i128 x=i128(doubled.x)-2*i128(a.x), y=i128(doubled.y)-2*i128(a.y);\n\
    \  return x*x+y*y;\n}\n\nvoid check(P a,P b,bool grid) {\n  auto line=perpendicular_bisector(a,b);\n\
    \  auto rev=perpendicular_bisector(b,a);\n  auto require=[&](bool ok,const char*\
    \ why,P q) {\n    if(ok) return;\n    cerr<<\"perpendicular bisector \"<<why<<\"\
    \ A=(\"<<a.x<<','<<a.y\n        <<\") B=(\"<<b.x<<','<<b.y<<\") 2Q=(\"<<q.x<<','<<q.y\n\
    \        <<\") coefficients=(\"<<line.a<<','<<line.b<<','<<line.c<<\")\\n\";\n\
    \    abort();\n  };\n  auto val=[](const Line<ll>& L,P q) {\n    return L.eval(i128(q.x),i128(q.y))+i128(L.c);\n\
    \  };\n  int s=sign128(val(line,P{2*b.x,2*b.y}));\n  int rs=sign128(val(rev,P{2*b.x,2*b.y}));\n\
    \  require(s!=0&&rs!=0,\"B strictly off the line\",P{2*b.x,2*b.y});\n  auto query=[&](P\
    \ q) {\n    int d=sign128(dist4(q,a)-dist4(q,b));\n    require(sign128(val(line,q))==s*d,\"\
    squared-distance sign\",q);\n    require(sign128(val(rev,q))==rs*d,\"reversed\
    \ endpoints\",q);\n    ++queries;\n  };\n  query(P{2*a.x,2*a.y});\n  query(P{2*b.x,2*b.y});\n\
    \  P mid{a.x+b.x,a.y+b.y}, delta=b-a, perp{-delta.y,delta.x};\n  for(ll k:{-3LL,-1LL,0LL,1LL,3LL})\
    \ {\n    P p=mid+perp*k;\n    query(p);\n    query(p+delta);\n    query(p-delta);\n\
    \  }\n  if(grid) for(ll x=-4;x<=4;++x) for(ll y=-4;y<=4;++y) query(P{x,y});\n\
    \  else for(P q:{P{0,0},P{1,0},P{0,1},P{10000,-9321}}) query(q);\n  ++pairs;\n\
    }\n}  // namespace\n\nint main() {\n  vector<P> pts;\n  for(ll x=-2;x<=2;++x)\
    \ for(ll y=-2;y<=2;++y) pts.emplace_back(x,y);\n  for(P a:pts) for(P b:pts) if(a!=b)\
    \ check(a,b,true);\n  for(auto [a,b]:vector<pair<P,P>>{\n        {{-1000000000,-1000000000},{1000000000,1000000000}},\n\
    \        {{999999999,1000000000},{1000000000,1000000000}},\n        {{-1000000000,-1000000000},{-1000000000,-999999999}},\n\
    \        {{0,0},{1000000000,1000000000}},\n        {{1000000000,-1000000000},{-999999999,999999999}}})\n\
    \    check(a,b,false);\n  mt19937 rng(0x9aa273);\n  for(int i=0;i<6000;++i) {\n\
    \    auto coord=[&](){return ll(rng()%1800000001)-900000000;};\n    P a{coord(),coord()},\
    \ b{coord(),coord()};\n    if(i%2) {\n      do {b=a+P{ll(rng()%13)-6,ll(rng()%13)-6};}\
    \ while(a==b);\n    }\n    if(a!=b) check(a,b,false);\n  }\n  cout<<\"perpendicular\
    \ bisector: \"<<pairs<<\" endpoint pairs, \"<<queries<<\" probes passed\\n\";\n\
    }\n"
  code: "#include \"my_template.hpp\"\n#include \"geo/perpendicular_bisector.hpp\"\
    \n\n// \u5EA7\u6A19\u30922\u500D\u3057\u305F\u70B9\u30672\u70B9\u3078\u306E\u8DDD\
    \u96E2\u306E\u4E8C\u4E57\u3092 i128 \u3067\u76F4\u63A5\u6C42\u3081\u308B\u3002\
    \n// \u534A\u6574\u6570\u306E\u4E2D\u70B9\u30FB\u65B9\u5411\u3092\u53CD\u8EE2\u3057\
    \u305F\u5165\u529B\u30FB\u5927\u304D\u306A\u5E73\u884C\u79FB\u52D5\u3092\u542B\
    \u3080\u3002\n// Line \u306E\u4FC2\u6570\u306E\u500D\u7387\u3084\u7B26\u53F7\u3092\
    \u56FA\u5B9A\u305B\u305A\u3001\u7B49\u8DDD\u96E2\u3068\u305D\u306E\u4E21\u5074\
    \u3092\u7167\u5408\u3059\u308B\u3002\nnamespace {\nusing P=Point<ll>;\nll pairs=0,\
    \ queries=0;\nint sign128(i128 x) { return (x>0)-(x<0); }\n\ni128 dist4(P doubled,P\
    \ a) {\n  i128 x=i128(doubled.x)-2*i128(a.x), y=i128(doubled.y)-2*i128(a.y);\n\
    \  return x*x+y*y;\n}\n\nvoid check(P a,P b,bool grid) {\n  auto line=perpendicular_bisector(a,b);\n\
    \  auto rev=perpendicular_bisector(b,a);\n  auto require=[&](bool ok,const char*\
    \ why,P q) {\n    if(ok) return;\n    cerr<<\"perpendicular bisector \"<<why<<\"\
    \ A=(\"<<a.x<<','<<a.y\n        <<\") B=(\"<<b.x<<','<<b.y<<\") 2Q=(\"<<q.x<<','<<q.y\n\
    \        <<\") coefficients=(\"<<line.a<<','<<line.b<<','<<line.c<<\")\\n\";\n\
    \    abort();\n  };\n  auto val=[](const Line<ll>& L,P q) {\n    return L.eval(i128(q.x),i128(q.y))+i128(L.c);\n\
    \  };\n  int s=sign128(val(line,P{2*b.x,2*b.y}));\n  int rs=sign128(val(rev,P{2*b.x,2*b.y}));\n\
    \  require(s!=0&&rs!=0,\"B strictly off the line\",P{2*b.x,2*b.y});\n  auto query=[&](P\
    \ q) {\n    int d=sign128(dist4(q,a)-dist4(q,b));\n    require(sign128(val(line,q))==s*d,\"\
    squared-distance sign\",q);\n    require(sign128(val(rev,q))==rs*d,\"reversed\
    \ endpoints\",q);\n    ++queries;\n  };\n  query(P{2*a.x,2*a.y});\n  query(P{2*b.x,2*b.y});\n\
    \  P mid{a.x+b.x,a.y+b.y}, delta=b-a, perp{-delta.y,delta.x};\n  for(ll k:{-3LL,-1LL,0LL,1LL,3LL})\
    \ {\n    P p=mid+perp*k;\n    query(p);\n    query(p+delta);\n    query(p-delta);\n\
    \  }\n  if(grid) for(ll x=-4;x<=4;++x) for(ll y=-4;y<=4;++y) query(P{x,y});\n\
    \  else for(P q:{P{0,0},P{1,0},P{0,1},P{10000,-9321}}) query(q);\n  ++pairs;\n\
    }\n}  // namespace\n\nint main() {\n  vector<P> pts;\n  for(ll x=-2;x<=2;++x)\
    \ for(ll y=-2;y<=2;++y) pts.emplace_back(x,y);\n  for(P a:pts) for(P b:pts) if(a!=b)\
    \ check(a,b,true);\n  for(auto [a,b]:vector<pair<P,P>>{\n        {{-1000000000,-1000000000},{1000000000,1000000000}},\n\
    \        {{999999999,1000000000},{1000000000,1000000000}},\n        {{-1000000000,-1000000000},{-1000000000,-999999999}},\n\
    \        {{0,0},{1000000000,1000000000}},\n        {{1000000000,-1000000000},{-999999999,999999999}}})\n\
    \    check(a,b,false);\n  mt19937 rng(0x9aa273);\n  for(int i=0;i<6000;++i) {\n\
    \    auto coord=[&](){return ll(rng()%1800000001)-900000000;};\n    P a{coord(),coord()},\
    \ b{coord(),coord()};\n    if(i%2) {\n      do {b=a+P{ll(rng()%13)-6,ll(rng()%13)-6};}\
    \ while(a==b);\n    }\n    if(a!=b) check(a,b,false);\n  }\n  cout<<\"perpendicular\
    \ bisector: \"<<pairs<<\" endpoint pairs, \"<<queries<<\" probes passed\\n\";\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - geo/perpendicular_bisector.hpp
  - geo/base.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/perpendicular_bisector_exact_equidistance.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/perpendicular_bisector_exact_equidistance.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/perpendicular_bisector_exact_equidistance.test.cpp
- /verify/test/5_ai_generated_test/perpendicular_bisector_exact_equidistance.test.cpp.html
title: test/5_ai_generated_test/perpendicular_bisector_exact_equidistance.test.cpp
---
