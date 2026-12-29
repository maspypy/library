---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: convex/lattice_point_count.hpp
    title: convex/lattice_point_count.hpp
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
    path: geo/convex_polygon.hpp
    title: geo/convex_polygon.hpp
  - icon: ':heavy_check_mark:'
    path: mod/floor_sum_of_linear.hpp
    title: mod/floor_sum_of_linear.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: other/periodic_extremum_search.hpp
    title: other/periodic_extremum_search.hpp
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
    #line 1 \"geo/convex_polygon.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/convex_polygon.hpp\n\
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
    \ 1 \"other/periodic_extremum_search.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/other/periodic_extremum_search.hpp\n\
    // https://info.atcoder.jp/entry/algorithm_lectures/extremum_search\n// N >= 1.\
    \ f, comp \u306B\u6E21\u3059\u6DFB\u5B57\u306F [0,N). \u5358\u5CF0\u6027\u306F\
    \u4E0D\u8981\u3002\n\n// return: {f(x), x}\ntemplate <typename T, bool MINIMIZE\
    \ = true, typename F>\npair<T, int> periodic_extremum(ll N, F f) {\n  assert(N\
    \ >= 1);\n  ll a = 1, b = 1;\n  while (a < N) tie(a, b) = mp(b, a + b);\n  ll\
    \ l = N - a, m = N, r = N + b;\n  T fm = f(0);\n  while (r - l > 2) {\n    ll\
    \ x = l + r - m;\n    if (0 < x && x < 2 * N) {\n      T fx = f(int(x < N ? x\
    \ : x - N));\n      if (MINIMIZE ? fx < fm : fm < fx) {\n        swap(m, x), swap(fm,\
    \ fx);\n      }\n    }\n    (x < m ? l : r) = x;\n  }\n  return {fm, int(m < N\
    \ ? m : m - N)};\n}\n\n// \u533A\u9593\u534A\u6E1B\u6CD5\n// comp(i,j): f(i)<f(j)\n\
    // return: \u6975\u5C0F\u70B9\ntemplate <typename F>\nint periodic_extremum_comp(ll\
    \ N, F comp) {\n  assert(N >= 1);\n  ll l = 0, m = N, r = 2 * N;\n  auto idx =\
    \ [&](ll i) -> int { return i < N ? i : i - N; };\n  while (r - l > 2) {\n   \
    \ ll a = (l + m) / 2, b = (m + r + 1) / 2;\n    if (l < a && comp(idx(a), idx(m)))\n\
    \      r = m, m = a;\n    else if (b < r && comp(idx(b), idx(m)))\n      l = m,\
    \ m = b;\n    else\n      l = a, r = b;\n  }\n  return idx(m);\n}\n\n// \u4E8C\
    \u5206\u63A2\u7D22\n// comp(i,j): f(i)<f(j)\n// return: {\u6975\u5C0F\u70B9, \u6975\
    \u5927\u70B9}\ntemplate <typename F>\npair<int, int> periodic_extremum_both_comp(int\
    \ N, F comp) {\n  assert(N >= 1);\n  if (N == 1) return {0, 0};\n  bool rev =\
    \ comp(1, 0);\n  auto lt = [&](int i, int j) -> bool {\n    if (j == N) j = 0;\n\
    \    return rev ? comp(j, i) : comp(i, j);\n  };\n\n  // \u5927\u5C0F\u95A2\u4FC2\
    \u306E\u53CD\u8EE2\u5F8C\u3001f(l) <= f(l+1) >= f(r) <= f(r+1)\n  int l = 0, r\
    \ = N, m;\n  while (1) {\n    m = l + (r - l) / 2;\n    if (!lt(m, m + 1)) break;\n\
    \    (lt(m, l + 1) ? r : l) = m;\n  }\n\n  // [l,m] \u3067\u6975\u5927\u70B9\u3001\
    [m,r] \u3067\u6975\u5C0F\u70B9\u3092\u63A2\u3059\n  auto search = [&](int a, int\
    \ b, bool find_max) {\n    while (b - a > 1) {\n      int x = a + (b - a) / 2;\n\
    \      (lt(x, x + 1) == find_max ? a : b) = x;\n    }\n    return b == N ? 0 :\
    \ b;\n  };\n  int a = search(m, r, false), b = search(l, m, true);\n  if (rev)\
    \ swap(a, b);\n  return {a, b};\n}\n#line 4 \"geo/convex_polygon.hpp\"\n\n// strict:\
    \ n>=3 \u306E\u53CD\u6642\u8A08\u56DE\u308A\u72ED\u7FA9\u51F8\u591A\u89D2\u5F62\
    \u3002\n// non-strict: n=1 \u306E\u70B9\u3001n=2 \u306E\u7DDA\u5206\u3001\u307E\
    \u305F\u306F n>=3 \u306E\u53CD\u6642\u8A08\u56DE\u308A\u51F8\u591A\u89D2\u5F62\
    \u3002\ntemplate <typename T, bool is_strict = true>\nstruct Convex_Polygon {\n\
    \  using P = Point<T>;\n  int n;\n  vc<P> point;\n  T area2;\n\n  Convex_Polygon(vc<P>\
    \ point_) : n(len(point_)), point(point_) {\n    assert(n >= 1);\n    if constexpr\
    \ (is_strict) assert(n >= 3);\n    area2 = 0;\n    FOR(i, n) {\n      int j =\
    \ nxt_idx(i);\n      if (n >= 2) assert(point[i] != point[j]);\n      area2 +=\
    \ point[i].det(point[j]);\n    }\n    assert(area2 >= T(0));\n    if (n >= 3)\
    \ assert(area2 > T(0));\n    if (n >= 3) FOR(i, n) {\n        int j = nxt_idx(i),\
    \ k = nxt_idx(j);\n        T det = (point[j] - point[i]).det(point[k] - point[i]);\n\
    \        if constexpr (is_strict)\n          assert(det > T(0));\n        else\n\
    \          assert(det >= T(0));\n      }\n  }\n\n  int nxt_idx(int i) const {\
    \ return (i + 1 == n ? 0 : i + 1); }\n  int prev_idx(int i) const { return (i\
    \ == 0 ? n - 1 : i - 1); }\n\n  // \u4E2D\uFF1A1, \u5883\u754C\uFF1A0, \u5916\uFF1A\
    -1.\n  int side(P p) const {\n    if (n == 1) return (p == point[0] ? 0 : -1);\n\
    \    if (n == 2) {\n      P A = point[0], B = point[1];\n      if ((B - A).det(p\
    \ - A) == 0 && (B - A).dot(p - A) >= 0 &&\n          (A - B).dot(p - B) >= 0)\n\
    \        return 0;\n      return -1;\n    }\n    int L = 1, R = n - 1;\n    T\
    \ a = (point[L] - point[0]).det(p - point[0]);\n    T b = (point[R] - point[0]).det(p\
    \ - point[0]);\n    if (a < 0 || b > 0) return -1;\n    while (R - L >= 2) {\n\
    \      int M = (L + R) / 2;\n      T c = (point[M] - point[0]).det(p - point[0]);\n\
    \      if (c < 0)\n        R = M, b = c;\n      else\n        L = M, a = c;\n\
    \    }\n    T c = (point[R] - point[L]).det(p - point[L]);\n    T x = min({a,\
    \ -b, c});\n    if (x < 0) return -1;\n    if (x > 0) return 1;\n    if (p ==\
    \ point[0]) return 0;\n    if (c != 0 && a == 0 && L != 1) return 1;\n    if (c\
    \ != 0 && b == 0 && R != n - 1) return 1;\n    return 0;\n  }\n\n  // return {min,\
    \ i, j}. i==j \u306F\u9802\u70B9, i!=j \u306F\u6700\u9069\u8FBA i -> j\u3002\n\
    \  // p==(0,0): return {0,0,0}\n  tuple<T, int, int> min_dot(P p) const {\n  \
    \  static_assert(is_strict);\n    if (p == P(0, 0)) return {0, 0, 0};\n    auto\
    \ [val, i] =\n        periodic_extremum<T, true>(n, [&](int i) { return point[i].dot(p);\
    \ });\n    int a = prev_idx(i), b = nxt_idx(i);\n    if (point[a].dot(p) == val)\
    \ return {val, a, i};\n    if (point[b].dot(p) == val) return {val, i, b};\n \
    \   return {val, i, i};\n  }\n\n  // return {max, i, j}. i==j \u306F\u9802\u70B9\
    , i!=j \u306F\u6700\u9069\u8FBA i -> j\u3002\n  // p==(0,0): return {0,0,0}\n\
    \  tuple<T, int, int> max_dot(P p) const {\n    static_assert(is_strict);\n  \
    \  if (p == P(0, 0)) return {0, 0, 0};\n    auto [val, i] =\n        periodic_extremum<T,\
    \ false>(n, [&](int i) { return point[i].dot(p); });\n    int a = prev_idx(i),\
    \ b = nxt_idx(i);\n    if (point[a].dot(p) == val) return {val, a, i};\n    if\
    \ (point[b].dot(p) == val) return {val, i, b};\n    return {val, i, i};\n  }\n\
    \n  // p \u306F\u5916\u90E8\u307E\u305F\u306F\u5883\u754C\u4E0A\u3002\n  // return\
    \ {l,r}. \u898B\u3048\u308B\u8FBA\u306F\u5DE1\u56DE\u533A\u9593 [l,r)\u3002\n\
    \  // \u8FBA\u306E\u5EF6\u9577\u7DDA\u4E0A\u306B p \u304C\u3042\u308B\u5834\u5408\
    \u3082\u305D\u306E\u8FBA\u3092\u542B\u3081\u308B\u3002\n  pair<int, int> visible_range(P\
    \ p) const {\n    static_assert(is_strict);\n    auto [r, l] = periodic_extremum_both_comp(n,\
    \ [&](int i, int j) {\n      T d = (point[i] - p).det(point[j] - p);\n      if\
    \ (d != 0) return d > 0;\n      if (i == j) return false;\n      if (point[i]\
    \ == p) return j != nxt_idx(i);\n      if (point[j] == p) return i == nxt_idx(j);\n\
    \      return nxt_idx(j) == i;\n    });\n    return {l, r};\n  }\n\n  bool check_cross(P\
    \ A, P B) const {\n    static_assert(is_strict);\n    FOR(2) {\n      swap(A,\
    \ B);\n      auto [a, b] = visible_range(A);\n      if ((point[a] - A).det(B -\
    \ A) >= 0) return false;\n      if ((point[b] - A).det(B - A) <= 0) return false;\n\
    \    }\n    return true;\n  }\n\n  // 0: \u5171\u901A\u70B9\u306A\u3057, 1: \u4E00\
    \u610F\u306A\u5171\u901A\u70B9, 2: \u7570\u306A\u308B\u5171\u901A\u70B9\u304C\
    2\u500B,\n  // infty<int>: \u5883\u754C\u8FBA\u3068\u6B63\u306E\u9577\u3055\u3067\
    \u91CD\u306A\u308B.\n  int count_boundary_cross_line(P A, P B) const {\n    static_assert(is_strict);\n\
    \    assert(A != B);\n    P u = (B - A).rot90(true);\n    auto f = [&](int i)\
    \ { return u.dot(point[i]); };\n    auto [a, b] = periodic_extremum_both_comp(\n\
    \        n, [&](int i, int j) { return f(i) < f(j); });\n    T c = u.dot(A);\n\
    \    if (f(a) > c || f(b) < c) return 0;\n    if (f(a) < c && f(b) > c) return\
    \ 2;\n    int i = (f(a) == c ? a : b);\n    if (f(prev_idx(i)) == c || f(nxt_idx(i))\
    \ == c) return infty<int>;\n    return 1;\n  }\n\n  // return {t, eid, s} in increasing\
    \ t order.\n  // A+t*(B-A) = point[eid]*(1-s)+point[nxt_idx(eid)]*s, 0<=s<1.\n\
    \  // \u8FBA\u3068\u91CD\u306A\u308B\u5834\u5408\u306F\u3001\u305D\u306E\u8FBA\
    \u306E\u4E21\u7AEF\u70B9\u3092\u8FD4\u3059.\n  template <typename REAL>\n  vc<tuple<REAL,\
    \ int, REAL>> boundary_cross_line(P A, P B) const {\n    static_assert(is_strict);\n\
    \    assert(A != B);\n    P D = B - A, u = D.rot90(true);\n    T c = u.dot(A);\n\
    \    auto f = [&](int i) { return u.dot(point[i]); };\n    auto eval = [&](int\
    \ i) -> T { return f(i % n) - c; };\n    auto [a, b] = periodic_extremum_both_comp(\n\
    \        n, [&](int i, int j) { return f(i) < f(j); });\n\n    if (f(a) > c ||\
    \ f(b) < c) return {};\n\n    auto vertex_data = [&](int i) -> tuple<REAL, int,\
    \ REAL> {\n      REAL t = (D.x != T(0) ? REAL(point[i].x - A.x) / REAL(D.x)\n\
    \                            : REAL(point[i].y - A.y) / REAL(D.y));\n      return\
    \ {t, i, REAL(0)};\n    };\n\n    if (f(a) == c || f(b) == c) {\n      int i =\
    \ (f(a) == c ? a : b);\n      int j = (f(prev_idx(i)) == c ? prev_idx(i) : nxt_idx(i));\n\
    \      if (f(j) != c) return {vertex_data(i)};\n      vc<tuple<REAL, int, REAL>>\
    \ ans = {vertex_data(i), vertex_data(j)};\n      if (get<0>(ans[1]) < get<0>(ans[0]))\
    \ swap(ans[0], ans[1]);\n      return ans;\n    }\n\n    if (b < a) b += n;\n\
    \    int p = binary_search([&](int i) { return eval(i) < T(0); }, a, b);\n   \
    \ int q = binary_search([&](int i) { return eval(i) > T(0); }, b, a + n);\n\n\
    \    auto edge_data = [&](int eid) -> tuple<REAL, int, REAL> {\n      int j =\
    \ nxt_idx(eid);\n      T x = eval(eid), y = eval(eid + 1);\n      if (x == T(0))\
    \ return vertex_data(eid);\n      if (y == T(0)) return vertex_data(j);\n    \
    \  assert((x < T(0) && T(0) < y) || (y < T(0) && T(0) < x));\n\n      P E = point[eid];\n\
    \      P F = point[j] - E;\n      T den = D.det(F);\n      assert(den != T(0));\n\
    \n      REAL t = REAL((E - A).det(F)) / REAL(den);\n      REAL s = REAL((E - A).det(D))\
    \ / REAL(den);\n      return {t, eid, s};\n    };\n\n    vc<tuple<REAL, int, REAL>>\
    \ ans = {edge_data(p % n), edge_data(q % n)};\n    if (get<0>(ans[1]) < get<0>(ans[0]))\
    \ swap(ans[0], ans[1]);\n    return ans;\n  }\n\n  T area_between(int i, int j)\
    \ const {\n    assert(i <= j && j <= i + n);\n    if (j == i + n) return area2;\n\
    \    i %= n, j %= n;\n    if (i > j) j += n;\n    if (AREA.empty()) build_AREA();\n\
    \    return AREA[j] - AREA[i] + point[j % n].det(point[i]);\n  }\n\n  T left_area(Line<T>\
    \ L) const {\n    static_assert(is_strict);\n    static_assert(is_same<T, double>::value\
    \ || is_same<T, long double>::value);\n    Point<T> normal(L.a, L.b);\n    auto\
    \ [a, b] = periodic_extremum_both_comp(\n        n, [&](int i, int j) { return\
    \ 0 < normal.dot(point[j] - point[i]); });\n    if (b < a) b += n;\n    assert(L.eval(point[a\
    \ % n]) < 0 && L.eval(point[b % n]) > 0);\n    int p =\n        binary_search([&](int\
    \ i) { return L.eval(point[i % n]) < 0; }, a, b);\n    int q = binary_search(\n\
    \        [&](int i) { return L.eval(point[i % n]) > 0; }, b, a + n);\n    T s\
    \ = L.eval(point[p % n]) /\n          (L.eval(point[p % n]) - L.eval(point[(p\
    \ + 1) % n]));\n    T t = L.eval(point[q % n]) /\n          (L.eval(point[q %\
    \ n]) - L.eval(point[(q + 1) % n]));\n    P A = point[p % n], B = point[(p + 1)\
    \ % n];\n    P C = point[q % n], D = point[(q + 1) % n];\n    P X = B * s + A\
    \ * (1 - s), Y = D * t + C * (1 - t);\n    T ans = area_between(p, q);\n    ans\
    \ -= (A - C).det(X - C);\n    ans += (Y - C).det(X - C);\n    return ans;\n  }\n\
    \n private:\n  mutable vc<T> AREA;\n\n  void build_AREA() const {\n    AREA.resize(2\
    \ * n);\n    FOR(i, n) AREA[n + i] = AREA[i] = point[i].det(point[nxt_idx(i)]);\n\
    \    AREA = cumsum<T>(AREA);\n  }\n};\n#line 1 \"convex/lattice_point_count.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/convex/lattice_point_count.hpp\n\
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
    \  }\n}\n#line 1 \"mod/floor_sum_of_linear.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/floor_sum_of_linear.hpp\n\
    \n// sum_{x in [L,R)} floor(ax + b, mod)\n// I \u306F\u7BC4\u56F2\u5185\u3067\
    \ ax+b \u304C\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3057\u306A\u3044\u7A0B\
    \u5EA6\ntemplate <typename O = i128, typename I = long long>\nO floor_sum_of_linear(I\
    \ L, I R, I a, I b, I mod) {\n  assert(L <= R);\n  O res = 0;\n  b += L * a;\n\
    \  I N = R - L;\n\n  if (b < 0) {\n    I k = ceil(-b, mod);\n    b += k * mod;\n\
    \    res -= O(N) * O(k);\n  }\n\n  while (N) {\n    I q;\n    tie(q, a) = divmod(a,\
    \ mod);\n    res += (N & 1 ? O(N) * O((N - 1) / 2) * O(q) : O(N / 2) * O(N - 1)\
    \ * O(q));\n    if (b >= mod) {\n      tie(q, b) = divmod(b, mod);\n      res\
    \ += O(N) * q;\n    }\n    tie(N, b) = divmod(a * N + b, mod);\n    tie(a, mod)\
    \ = mp(mod, a);\n  }\n  return res;\n}\n#line 4 \"convex/lattice_point_count.hpp\"\
    \n\n// ax+by<=c \u3068\u3044\u3046\u534A\u5E73\u9762\u305F\u3061\n// \u6709\u754C\
    \u3067\u306A\u3044\u3068\u304D\u306F 0 \u3092\u8FD4\u3059\n// \uFF08\u683C\u5B50\
    \u70B9\u304C 0 \u500B\u3068\u3044\u3046\u3053\u3068\u306F\u3042\u308B\u306E\u3067\
    \u7B54\u3048\u304C inf \u3068\u306F\u9650\u3089\u306A\u3044\uFF09\n// \u5165\u529B\
    \u304C pow(10,18) \u4EE5\u4E0B\u3068\u304B\u3067\u3042\u308C\u3070\u30AA\u30FC\
    \u30D0\u30FC\u30D5\u30ED\u30FC\u3057\u306A\u3044\u3064\u3082\u308A\ni128 lattice_point_count(vc<tuple<ll,\
    \ ll, ll>> LINE) {\n  ll L = -infty<ll>, R = infty<ll>;\n  vc<tuple<ll, ll, ll>>\
    \ LINE1, LINE2;\n  for (auto& [a, b, c]: LINE) {\n    if (b == 0) {\n      assert(a\
    \ != 0);\n      if (a > 0) { chmin(R, floor<ll>(c, a) + 1); }\n      elif (a <\
    \ 0) { chmax(L, ceil<ll>(-c, -a)); }\n    } else {\n      if (b > 0) { LINE2.eb(-a,\
    \ c, b); }\n      if (b < 0) { LINE1.eb(a, -c, -b); }\n    }\n  }\n  if (L >=\
    \ R) return 0;\n  if (LINE1.empty() || LINE2.empty()) return 0;\n\n  auto LOWER\
    \ = line_max_function_rational(LINE1, L, R);\n  auto UPPER = line_min_function_rational(LINE2,\
    \ L, R);\n\n  i128 ANS = 0;\n\n  bool bad = 0;\n  auto wk = [&](ll L, ll R, ll\
    \ a1, ll b1, ll c1, ll a2, ll b2, ll c2) -> void {\n    // \u4EA4\u70B9 t/s\n\
    \    i128 s = i128(a2) * c1 - i128(a1) * c2;\n    i128 t = i128(b1) * c2 - i128(b2)\
    \ * c1;\n    if (s == 0) {\n      if (t > 0) return;\n    }\n    if (s > 0) {\
    \ chmax(L, ceil<i128>(t, s)); }\n    if (s < 0) { chmin(R, floor<i128>(-t, -s)\
    \ + 1); }\n    if (L >= R) return;\n    if (L == -infty<ll> || R == infty<ll>)\
    \ {\n      bad = 1;\n      return;\n    }\n    ANS += floor_sum_of_linear<i128,\
    \ i128>(L, R, a2, b2, c2);\n    ANS -= floor_sum_of_linear<i128, i128>(L, R, a1,\
    \ b1 - 1, c1);\n  };\n\n  merge_58(LOWER, UPPER, wk);\n  if (bad) return 0;\n\
    \  return ANS;\n}\n#line 4 \"test/5_ai_generated_test/convex_polygon_integer_translation_containment.test.cpp\"\
    \n\n// \u72ED\u7FA9\u51F8\u591A\u89D2\u5F62 A \u3092\u6574\u6570\u30D9\u30AF\u30C8\
    \u30EB u \u3060\u3051\u5E73\u884C\u79FB\u52D5\u3057\u3066 B \u306B\u542B\u3081\
    \u308B u \u306E\u6570\u3002\n// A Useful Rug \u578B\u306E\u5B9F\u5229\u7528\uFF08\
    min_dot \u3068 lattice_point_count \u306E\u7D44\u5408\u305B\uFF09\u3002\n// oracle\
    \ \u306F B \u306E\u5404\u6709\u5411\u8FBA\u306B\u3064\u3044\u3066\u3001A \u306E\
    \u5168\u9802\u70B9\u3092\u79FB\u52D5\u3057\u3066\u5916\u7A4D\u3092\u76F4\u63A5\
    \u8A08\u7B97\u3002\n// \u534A\u5E73\u9762\u306E\u5B9A\u6570\u3092 min_dot \u3067\
    \u7E2E\u7D04\u3059\u308B\u51E6\u7406\u3084\u683C\u5B50\u70B9\u8A08\u6570\u306F\
    \ oracle \u306B\u4F7F\u308F\u306A\u3044\u3002\nusing P=Point<ll>;\nll cases=0,\
    \ shifts=0, empty_cases=0, singleton_cases=0;\ni128 cross(P a,P b,P c){\n  return\
    \ i128(b.x-a.x)*(c.y-a.y)-i128(b.y-a.y)*(c.x-a.x);\n}\nvc<P> hull(vc<P> p){\n\
    \  sort(all(p),[](P a,P b){return tie(a.x,a.y)<tie(b.x,b.y);});\n  p.erase(unique(all(p)),p.end());\n\
    \  if(len(p)<3)return {};\n  vc<P> lo,hi;\n  for(auto v:p){\n    while(len(lo)>=2\
    \ && cross(lo[len(lo)-2],lo.back(),v)<=0)lo.pop_back();\n    lo.eb(v);\n  }\n\
    \  reverse(all(p));\n  for(auto v:p){\n    while(len(hi)>=2 && cross(hi[len(hi)-2],hi.back(),v)<=0)hi.pop_back();\n\
    \    hi.eb(v);\n  }\n  lo.pop_back();hi.pop_back();\n  for(auto v:hi)lo.eb(v);\n\
    \  if(len(lo)<3)return {};\n  return lo;\n}\nvoid check(vc<P>A,vc<P>B){\n  ++cases;\n\
    \  Convex_Polygon<ll,true> cp(A);\n  vc<tuple<ll,ll,ll>> line;\n  FOR(i,len(B)){\n\
    \    P d=(B[(i+1)%len(B)]-B[i]).rot90(true);\n    auto [v,l,r]=cp.min_dot(d);\n\
    \    line.eb(-d.x,-d.y,v-d.dot(B[i]));\n  }\n  ll xl=B[0].x,xr=xl,yl=B[0].y,yr=yl;\n\
    \  for(auto b:B){chmin(xl,b.x);chmax(xr,b.x);chmin(yl,b.y);chmax(yr,b.y);}\n \
    \ // A[0]+u \u304C B \u306E\u5916\u63A5\u9577\u65B9\u5F62\u5185\u306B\u3042\u308B\
    \u3053\u3068\u306F\u5FC5\u8981\u3002\n  ll want=0;\n  FOR(x,xl-A[0].x,xr-A[0].x+1)FOR(y,yl-A[0].y,yr-A[0].y+1){\n\
    \    ++shifts;\n    bool ok=true;\n    for(auto a:A){\n      a+=P(x,y);\n    \
    \  FOR(i,len(B)) if(cross(B[i],B[(i+1)%len(B)],a)<0){ok=false;break;}\n      if(!ok)break;\n\
    \    }\n    want+=ok;\n  }\n  empty_cases+=(want==0);singleton_cases+=(want==1);\n\
    \  i128 got=lattice_point_count(line);\n  if(got!=want){\n    cerr<<\"case=\"\
    <<cases<<\" A=\"<<len(A)<<\" B=\"<<len(B)\n        <<\" got=\"<<ll(got)<<\" expected=\"\
    <<want<<\"\\n\";\n    for(auto p:A) { cerr<<p.x<<\",\"<<p.y<<\" \"; }\n    cerr<<\"\
    \\n\";\n    for(auto p:B) { cerr<<p.x<<\",\"<<p.y<<\" \"; }\n    cerr<<\"\\n\"\
    ;\n    assert(false);\n  }\n}\nint main(){\n  mt19937 rng(1732026);\n  vc<P> square={{0,0},{1,0},{1,1},{0,1}};\n\
    \  check(square,square);\n  check(square,{{0,0},{4,0},{4,2},{0,2}});\n  check({{0,0},{5,0},{0,5}},square);\n\
    \  // \u8A31\u3055\u308C\u308B\u79FB\u52D5\u96C6\u5408\u304C\u70B9\u30FB\u7DDA\
    \u5206\u306B\u306A\u308B\u5883\u754C\u30B1\u30FC\u30B9\u3002\n  check({{0,0},{2,0},{2,1},{0,1}},{{0,0},{2,0},{2,5},{0,5}});\n\
    \  check({{0,0},{2,1},{0,2}},{{0,0},{2,1},{0,2}});\n  FOR(t,2500){\n    vc<P>A,B;\n\
    \    FOR(i,3+rng()%14)A.eb(int(rng()%13)-6,int(rng()%13)-6);\n    FOR(i,3+rng()%14)B.eb(int(rng()%17)-8,int(rng()%17)-8);\n\
    \    A=hull(A);B=hull(B);\n    if(A.empty()||B.empty())continue;\n    if(t%5==0)B=A;\n\
    \    if(t%7==0)for(auto& p:B)p=P(2*p.x,2*p.y);\n    // \u59CB\u70B9\uFF08\u9802\
    \u70B9\u756A\u53F7\uFF09\u3068\u5EA7\u6A19\u539F\u70B9\u306E\u5909\u66F4\u3002\
    \u5927\u304D\u3044\u5E73\u884C\u79FB\u52D5\u3082\n    // \u5C0F\u3055\u3044 B\
    \ \u306E\u5916\u63A5\u9577\u65B9\u5F62\u306B\u3088\u308A\u611A\u76F4 oracle \u306E\
    \u8A08\u7B97\u91CF\u3092\u4FDD\u3064\u3002\n    rotate(A.begin(),A.begin()+rng()%len(A),A.end());\n\
    \    rotate(B.begin(),B.begin()+rng()%len(B),B.end());\n    P a(int(rng()%200000001)-100000000,int(rng()%200000001)-100000000);\n\
    \    P b(int(rng()%200000001)-100000000,int(rng()%200000001)-100000000);\n   \
    \ for(auto& p:A)p+=a;\n    for(auto& p:B)p+=b;\n    check(A,B);\n  }\n  cerr<<\"\
    cases=\"<<cases<<\" shifts=\"<<shifts<<\" empty=\"<<empty_cases<<\" singleton=\"\
    <<singleton_cases<<\"\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"geo/convex_polygon.hpp\"\n#include\
    \ \"convex/lattice_point_count.hpp\"\n\n// \u72ED\u7FA9\u51F8\u591A\u89D2\u5F62\
    \ A \u3092\u6574\u6570\u30D9\u30AF\u30C8\u30EB u \u3060\u3051\u5E73\u884C\u79FB\
    \u52D5\u3057\u3066 B \u306B\u542B\u3081\u308B u \u306E\u6570\u3002\n// A Useful\
    \ Rug \u578B\u306E\u5B9F\u5229\u7528\uFF08min_dot \u3068 lattice_point_count \u306E\
    \u7D44\u5408\u305B\uFF09\u3002\n// oracle \u306F B \u306E\u5404\u6709\u5411\u8FBA\
    \u306B\u3064\u3044\u3066\u3001A \u306E\u5168\u9802\u70B9\u3092\u79FB\u52D5\u3057\
    \u3066\u5916\u7A4D\u3092\u76F4\u63A5\u8A08\u7B97\u3002\n// \u534A\u5E73\u9762\u306E\
    \u5B9A\u6570\u3092 min_dot \u3067\u7E2E\u7D04\u3059\u308B\u51E6\u7406\u3084\u683C\
    \u5B50\u70B9\u8A08\u6570\u306F oracle \u306B\u4F7F\u308F\u306A\u3044\u3002\nusing\
    \ P=Point<ll>;\nll cases=0, shifts=0, empty_cases=0, singleton_cases=0;\ni128\
    \ cross(P a,P b,P c){\n  return i128(b.x-a.x)*(c.y-a.y)-i128(b.y-a.y)*(c.x-a.x);\n\
    }\nvc<P> hull(vc<P> p){\n  sort(all(p),[](P a,P b){return tie(a.x,a.y)<tie(b.x,b.y);});\n\
    \  p.erase(unique(all(p)),p.end());\n  if(len(p)<3)return {};\n  vc<P> lo,hi;\n\
    \  for(auto v:p){\n    while(len(lo)>=2 && cross(lo[len(lo)-2],lo.back(),v)<=0)lo.pop_back();\n\
    \    lo.eb(v);\n  }\n  reverse(all(p));\n  for(auto v:p){\n    while(len(hi)>=2\
    \ && cross(hi[len(hi)-2],hi.back(),v)<=0)hi.pop_back();\n    hi.eb(v);\n  }\n\
    \  lo.pop_back();hi.pop_back();\n  for(auto v:hi)lo.eb(v);\n  if(len(lo)<3)return\
    \ {};\n  return lo;\n}\nvoid check(vc<P>A,vc<P>B){\n  ++cases;\n  Convex_Polygon<ll,true>\
    \ cp(A);\n  vc<tuple<ll,ll,ll>> line;\n  FOR(i,len(B)){\n    P d=(B[(i+1)%len(B)]-B[i]).rot90(true);\n\
    \    auto [v,l,r]=cp.min_dot(d);\n    line.eb(-d.x,-d.y,v-d.dot(B[i]));\n  }\n\
    \  ll xl=B[0].x,xr=xl,yl=B[0].y,yr=yl;\n  for(auto b:B){chmin(xl,b.x);chmax(xr,b.x);chmin(yl,b.y);chmax(yr,b.y);}\n\
    \  // A[0]+u \u304C B \u306E\u5916\u63A5\u9577\u65B9\u5F62\u5185\u306B\u3042\u308B\
    \u3053\u3068\u306F\u5FC5\u8981\u3002\n  ll want=0;\n  FOR(x,xl-A[0].x,xr-A[0].x+1)FOR(y,yl-A[0].y,yr-A[0].y+1){\n\
    \    ++shifts;\n    bool ok=true;\n    for(auto a:A){\n      a+=P(x,y);\n    \
    \  FOR(i,len(B)) if(cross(B[i],B[(i+1)%len(B)],a)<0){ok=false;break;}\n      if(!ok)break;\n\
    \    }\n    want+=ok;\n  }\n  empty_cases+=(want==0);singleton_cases+=(want==1);\n\
    \  i128 got=lattice_point_count(line);\n  if(got!=want){\n    cerr<<\"case=\"\
    <<cases<<\" A=\"<<len(A)<<\" B=\"<<len(B)\n        <<\" got=\"<<ll(got)<<\" expected=\"\
    <<want<<\"\\n\";\n    for(auto p:A) { cerr<<p.x<<\",\"<<p.y<<\" \"; }\n    cerr<<\"\
    \\n\";\n    for(auto p:B) { cerr<<p.x<<\",\"<<p.y<<\" \"; }\n    cerr<<\"\\n\"\
    ;\n    assert(false);\n  }\n}\nint main(){\n  mt19937 rng(1732026);\n  vc<P> square={{0,0},{1,0},{1,1},{0,1}};\n\
    \  check(square,square);\n  check(square,{{0,0},{4,0},{4,2},{0,2}});\n  check({{0,0},{5,0},{0,5}},square);\n\
    \  // \u8A31\u3055\u308C\u308B\u79FB\u52D5\u96C6\u5408\u304C\u70B9\u30FB\u7DDA\
    \u5206\u306B\u306A\u308B\u5883\u754C\u30B1\u30FC\u30B9\u3002\n  check({{0,0},{2,0},{2,1},{0,1}},{{0,0},{2,0},{2,5},{0,5}});\n\
    \  check({{0,0},{2,1},{0,2}},{{0,0},{2,1},{0,2}});\n  FOR(t,2500){\n    vc<P>A,B;\n\
    \    FOR(i,3+rng()%14)A.eb(int(rng()%13)-6,int(rng()%13)-6);\n    FOR(i,3+rng()%14)B.eb(int(rng()%17)-8,int(rng()%17)-8);\n\
    \    A=hull(A);B=hull(B);\n    if(A.empty()||B.empty())continue;\n    if(t%5==0)B=A;\n\
    \    if(t%7==0)for(auto& p:B)p=P(2*p.x,2*p.y);\n    // \u59CB\u70B9\uFF08\u9802\
    \u70B9\u756A\u53F7\uFF09\u3068\u5EA7\u6A19\u539F\u70B9\u306E\u5909\u66F4\u3002\
    \u5927\u304D\u3044\u5E73\u884C\u79FB\u52D5\u3082\n    // \u5C0F\u3055\u3044 B\
    \ \u306E\u5916\u63A5\u9577\u65B9\u5F62\u306B\u3088\u308A\u611A\u76F4 oracle \u306E\
    \u8A08\u7B97\u91CF\u3092\u4FDD\u3064\u3002\n    rotate(A.begin(),A.begin()+rng()%len(A),A.end());\n\
    \    rotate(B.begin(),B.begin()+rng()%len(B),B.end());\n    P a(int(rng()%200000001)-100000000,int(rng()%200000001)-100000000);\n\
    \    P b(int(rng()%200000001)-100000000,int(rng()%200000001)-100000000);\n   \
    \ for(auto& p:A)p+=a;\n    for(auto& p:B)p+=b;\n    check(A,B);\n  }\n  cerr<<\"\
    cases=\"<<cases<<\" shifts=\"<<shifts<<\" empty=\"<<empty_cases<<\" singleton=\"\
    <<singleton_cases<<\"\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - geo/convex_polygon.hpp
  - geo/base.hpp
  - other/periodic_extremum_search.hpp
  - convex/lattice_point_count.hpp
  - convex/line_min_function.hpp
  - geo/convex_hull.hpp
  - mod/floor_sum_of_linear.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/convex_polygon_integer_translation_containment.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/convex_polygon_integer_translation_containment.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/convex_polygon_integer_translation_containment.test.cpp
- /verify/test/5_ai_generated_test/convex_polygon_integer_translation_containment.test.cpp.html
title: test/5_ai_generated_test/convex_polygon_integer_translation_containment.test.cpp
---
