---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/fastset.hpp
    title: ds/fastset.hpp
  - icon: ':heavy_check_mark:'
    path: geo/base.hpp
    title: geo/base.hpp
  - icon: ':heavy_check_mark:'
    path: geo/outcircle.hpp
    title: geo/outcircle.hpp
  - icon: ':heavy_check_mark:'
    path: geo/triangle_area.hpp
    title: geo/triangle_area.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  - icon: ':heavy_check_mark:'
    path: random/shuffle.hpp
    title: random/shuffle.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://codeforces.com/contest/154/problem/E
    - https://codeforces.com/contest/1984/problem/H
    - https://codeforces.com/contest/549/problem/E
    - https://github.com/maspypy/library/blob/main/geo/delaunay_triangulation_of_convex_polygon.hpp
  bundledCode: "#line 1 \"geo/delaunay_triangulation_of_convex_polygon.hpp\"\n// Source:\
    \ https://github.com/maspypy/library/blob/main/geo/delaunay_triangulation_of_convex_polygon.hpp\n\
    #line 1 \"geo/outcircle.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/outcircle.hpp\n\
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
    \ 1 \"geo/triangle_area.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/triangle_area.hpp\n\
    template <typename REAL, typename T>\nREAL triangle_area(Point<T> A, Point<T>\
    \ B, Point<T> C) {\n  return abs((B - A).det(C - A)) * 0.5;\n}\n#line 4 \"geo/outcircle.hpp\"\
    \n\ntemplate <typename REAL, typename T>\nCircle<REAL> outcircle(Point<T> A, Point<T>\
    \ B, Point<T> C) {\n  REAL b1 = B.x - A.x, b2 = B.y - A.y;\n  REAL c1 = C.x -\
    \ A.x, c2 = C.y - A.y;\n  REAL bb = (b1 * b1 + b2 * b2) / 2;\n  REAL cc = (c1\
    \ * c1 + c2 * c2) / 2;\n\n  REAL det = b1 * c2 - b2 * c1;\n  REAL x = (bb * c2\
    \ - b2 * cc) / det;\n  REAL y = (b1 * cc - bb * c1) / det;\n  REAL r = sqrt(x\
    \ * x + y * y);\n  x += A.x, y += A.y;\n  return Circle<REAL>(x, y, r);\n}\n\n\
    // ABC \u306E\u5916\u63A5\u5186\u306B\u5BFE\u3057\u3066\u5185\u5916\u3069\u3061\
    \u3089\u306B\u3042\u308B\u304B\n// \u4E2D\uFF1A1, \u5883\u754C\uFF1A0, \u5916\uFF1A\
    -1\n// \u5EA7\u6A19\u306E 4 \u4E57\u304C\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\
    \u3057\u306A\u3044\u3088\u3046\u306B\u3059\u308B\ntemplate <typename T>\nint outcircle_side(Point<T>\
    \ A, Point<T> B, Point<T> C, Point<T> p) {\n  T d = (B - A).det(C - A);\n  assert(d\
    \ != 0);\n  if (d < 0) swap(B, C);\n  array<Point<T>, 3> pts = {A, B, C};\n  array<array<T,\
    \ 3>, 3> mat;\n  FOR(i, 3) {\n    T dx = pts[i].x - p.x, dy = pts[i].y - p.y;\n\
    \    mat[i][0] = dx, mat[i][1] = dy, mat[i][2] = dx * dx + dy * dy;\n  }\n  T\
    \ det = 0;\n  det += mat[0][0] * (mat[1][1] * mat[2][2] - mat[1][2] * mat[2][1]);\n\
    \  det += mat[0][1] * (mat[1][2] * mat[2][0] - mat[1][0] * mat[2][2]);\n  det\
    \ += mat[0][2] * (mat[1][0] * mat[2][1] - mat[1][1] * mat[2][0]);\n  if (det ==\
    \ 0) return 0;\n  return (det > 0 ? 1 : -1);\n}\n#line 1 \"ds/fastset.hpp\"\n\
    // Source: https://github.com/maspypy/library/blob/main/ds/fastset.hpp\n// 64-ary\
    \ tree\n// space: (N/63) * u64\nstruct FastSet {\n  static constexpr u32 B = 64;\n\
    \  int n = 0, log = 0;\n  vvc<u64> seg;\n\n  FastSet() {}\n  FastSet(int n) {\
    \ build(n); }\n\n  int size() { return n; }\n\n  void fill_one() {\n    int cur\
    \ = n;\n    for (auto& vs : seg) {\n      int p = cur / B, q = cur % B;\n    \
    \  FOR(i, p) vs[i] = -1ull;\n      if (q) vs[p] = full_mask(q);\n      cur = (cur\
    \ + B - 1) / B;\n    }\n  }\n\n  template <typename F>\n  FastSet(int n, F f)\
    \ {\n    build(n, f);\n  }\n\n  void build(int m) {\n    seg.clear();\n    n =\
    \ m;\n    do {\n      seg.push_back(vc<u64>((m + B - 1) / B));\n      m = (m +\
    \ B - 1) / B;\n    } while (m > 1);\n    log = len(seg);\n  }\n  template <typename\
    \ F>\n  void build(int n, F f) {\n    build(n);\n    FOR(i, n) { seg[0][i / B]\
    \ |= u64(bool(f(i))) << (i % B); }\n    FOR(h, log - 1) {\n      FOR(i, len(seg[h]))\
    \ {\n        seg[h + 1][i / B] |= u64(bool(seg[h][i])) << (i % B);\n      }\n\
    \    }\n  }\n\n  bool operator[](int i) const {\n    assert(0 <= i && i < n);\n\
    \    return seg[0][i / B] >> (i % B) & 1;\n  }\n  void insert(int i) {\n    assert(0\
    \ <= i && i < n);\n    for (int h = 0; h < log; h++) {\n      u64& x = seg[h][i\
    \ / B];\n      u64 mask = u64(1) << (i % B);\n      if (x & mask) return;\n  \
    \    x |= mask;\n      i /= B;\n    }\n  }\n  void add(int i) { insert(i); }\n\
    \  void erase(int i) {\n    assert(0 <= i && i < n);\n    for (int h = 0; h <\
    \ log; h++) {\n      u64& x = seg[h][i / B];\n      u64 mask = u64(1) << (i %\
    \ B);\n      if (!(x & mask)) return;\n      x ^= mask;\n      if (x) return;\n\
    \      i /= B;\n    }\n  }\n  void remove(int i) { erase(i); }\n\n  // min[x,n)\
    \ or n\n  int next(int i) {\n    assert(i <= n);\n    chmax(i, 0);\n    for (int\
    \ h = 0; h < log; h++) {\n      if (i / B == seg[h].size()) break;\n      u64\
    \ d = seg[h][i / B] >> (i % B);\n      if (!d) {\n        i = i / B + 1;\n   \
    \     continue;\n      }\n      i += lowbit(d);\n      for (int g = h - 1; g >=\
    \ 0; g--) {\n        i *= B;\n        i += lowbit(seg[g][i / B]);\n      }\n \
    \     return i;\n    }\n    return n;\n  }\n\n  // max [0,x], or -1\n  int prev(int\
    \ i) {\n    assert(i >= -1);\n    if (i >= n) i = n - 1;\n    for (int h = 0;\
    \ h < log; h++) {\n      if (i == -1) break;\n      u64 d = seg[h][i / B] << (63\
    \ - i % B);\n      if (!d) {\n        i = i / B - 1;\n        continue;\n    \
    \  }\n      i -= __builtin_clzll(d);\n      for (int g = h - 1; g >= 0; g--) {\n\
    \        i *= B;\n        i += topbit(seg[g][i / B]);\n      }\n      return i;\n\
    \    }\n    return -1;\n  }\n\n  bool any(int l, int r) {\n    assert(0 <= l &&\
    \ l <= r && r <= n);\n    return next(l) < r;\n  }\n\n  // [l, r). erase=true\
    \ \u306E\u3068\u304D\u3001callback \u5185\u304B\u3089 this \u3092\u5909\u66F4\u3057\
    \u3066\u306F\u3044\u3051\u306A\u3044\u3002\n  template <typename F>\n  void enumerate(int\
    \ l, int r, F f, bool erase = false) {\n    bool end = false;\n    assert(0 <=\
    \ l && l <= r && r <= n);\n    if (!erase) {\n      for (int x = next(l); x <\
    \ r; x = next(x + 1)) {\n        f(x, end);\n        if (end) return;\n      }\n\
    \      return;\n    }\n    for (int x = next(l); x < r;) {\n      int w = x /\
    \ B;\n      int lo = max(l, w * int(B)) - w * int(B);\n      int hi = min(r, (w\
    \ + 1) * int(B)) - w * int(B);\n      u64 erase_bits = seg[0][w] & (full_mask(hi)\
    \ & ~full_mask(lo));\n      u64 bits = erase_bits;\n      while (bits) {\n   \
    \     int k = lowbit(bits);\n        f(w * int(B) + k, end);\n        bits ^=\
    \ u64(1) << k;\n        assert(!end);  // \u672A\u5BFE\u5FDC\n      }\n      seg[0][w]\
    \ ^= erase_bits;\n      if (!seg[0][w]) propagate_empty_word(w);\n      x = next(min(r,\
    \ (w + 1) * int(B)));\n    }\n  }\n\n  void reset() {\n    int x = next(0);\n\
    \    while (x < n) {\n      int w = x / B;\n      seg[0][w] = 0;\n      propagate_empty_word(w);\n\
    \      x = next(min(n, (w + 1) * int(B)));\n    }\n  }\n\n  string to_string()\
    \ {\n    string s(n, '?');\n    for (int i = 0; i < n; ++i) s[i] = ((*this)[i]\
    \ ? '1' : '0');\n    return s;\n  }\n\n private:\n  // seg[0][w] \u304C 0 \u306B\
    \u306A\u3063\u305F\u5F8C\u306B\u547C\u3076\u3002\n  void propagate_empty_word(int\
    \ i) {\n    for (int h = 1; h < log; ++h) {\n      u64& y = seg[h][i / B];\n \
    \     u64 mask = u64(1) << (i % B);\n      y ^= mask;\n      if (y) break;\n \
    \     i /= B;\n    }\n  }\n};\n#line 1 \"random/shuffle.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/shuffle.hpp\n\
    #line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 3 \"\
    random/shuffle.hpp\"\n\ntemplate <typename T>\nvoid shuffle(vc<T>& A) {\n  FOR(i,\
    \ len(A)) {\n    int j = RNG(0, i + 1);\n    if (i != j) swap(A[i], A[j]);\n \
    \ }\n}\n#line 5 \"geo/delaunay_triangulation_of_convex_polygon.hpp\"\n\n// \u5EA7\
    \u6A19\u306E 4 \u4E57\u304C\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3057\u306A\
    \u3044\n// return : array<int,3>, triangles\n// https://codeforces.com/contest/154/problem/E\n\
    // https://codeforces.com/contest/549/problem/E\n// https://codeforces.com/contest/1984/problem/H\n\
    template <typename T>\nvc<array<int, 3>> delaunay_triangulation_of_convex_polygon(vc<Point<T>>\
    \ A, bool farthest) {\n  int N = len(A);\n  if (N <= 2) return {};\n\n  FastSet\
    \ FS(N);\n\n  vc<int> I(N);\n  FOR(i, N) I[i] = i;\n  shuffle(I);\n\n  sort(I.end()\
    \ - 3, I.end());\n\n  struct E {\n    int a, b, nxt, rev;\n  };\n\n  int c = POP(I),\
    \ b = POP(I), a = POP(I);\n  vc<E> dat;\n  dat.eb(a, b, 1, -1);\n  dat.eb(b, c,\
    \ 2, -1);\n  dat.eb(c, a, 0, -1);\n  vc<int> v_to_e(N, -1);\n  v_to_e[a] = 0,\
    \ v_to_e[b] = 1, v_to_e[c] = 2;\n  FS.insert(a), FS.insert(b), FS.insert(c);\n\
    \n  auto dfs = [&](auto& dfs, int i) -> void {\n    int j = dat[i].rev;\n    if\
    \ (j == -1) return;\n    int i1 = dat[i].nxt;\n    int i2 = dat[i1].nxt;\n   \
    \ int j1 = dat[j].nxt;\n    int j2 = dat[j1].nxt;\n    int b = dat[i].a, c = dat[i1].a,\
    \ a = dat[i2].a, d = dat[j2].a;\n    int side = outcircle_side(A[a], A[b], A[c],\
    \ A[d]);\n    bool flip = (farthest ? (side == -1) : (side == 1));\n    if (!flip)\
    \ return;\n    dat[i] = {d, a, i2, j};\n    dat[j] = {a, d, j2, i};\n    dat[i1].nxt\
    \ = j, dat[i2].nxt = j1, dat[j1].nxt = i, dat[j2].nxt = i1;\n    dfs(dfs, i1),\
    \ dfs(dfs, i2), dfs(dfs, j1), dfs(dfs, j2);\n  };\n\n  while (len(I)) {\n    int\
    \ v = POP(I);\n    int l = FS.prev(v), r = FS.next(v);\n    if (l == -1) l = FS.prev(N);\n\
    \    if (r == N) r = FS.next(0);\n    FS.insert(v);\n    int k = v_to_e[l];\n\
    \    int s = len(dat);\n    v_to_e[l] = s + 1, v_to_e[v] = s + 2;\n    dat[k].rev\
    \ = s;\n    dat.eb(r, l, s + 1, k);\n    dat.eb(l, v, s + 2, -1);\n    dat.eb(v,\
    \ r, s, -1);\n    dfs(dfs, k);\n  }\n  vc<array<int, 3>> ANS;\n  FOR(i, len(dat))\
    \ {\n    int j = dat[i].nxt;\n    int k = dat[j].nxt;\n    if (i > j || i > k)\
    \ continue;\n    ANS.eb(array<int, 3>{dat[i].a, dat[j].a, dat[k].a});\n  }\n\n\
    \  return ANS;\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/geo/delaunay_triangulation_of_convex_polygon.hpp\n\
    #include \"geo/outcircle.hpp\"\n#include \"ds/fastset.hpp\"\n#include \"random/shuffle.hpp\"\
    \n\n// \u5EA7\u6A19\u306E 4 \u4E57\u304C\u30AA\u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\
    \u3057\u306A\u3044\n// return : array<int,3>, triangles\n// https://codeforces.com/contest/154/problem/E\n\
    // https://codeforces.com/contest/549/problem/E\n// https://codeforces.com/contest/1984/problem/H\n\
    template <typename T>\nvc<array<int, 3>> delaunay_triangulation_of_convex_polygon(vc<Point<T>>\
    \ A, bool farthest) {\n  int N = len(A);\n  if (N <= 2) return {};\n\n  FastSet\
    \ FS(N);\n\n  vc<int> I(N);\n  FOR(i, N) I[i] = i;\n  shuffle(I);\n\n  sort(I.end()\
    \ - 3, I.end());\n\n  struct E {\n    int a, b, nxt, rev;\n  };\n\n  int c = POP(I),\
    \ b = POP(I), a = POP(I);\n  vc<E> dat;\n  dat.eb(a, b, 1, -1);\n  dat.eb(b, c,\
    \ 2, -1);\n  dat.eb(c, a, 0, -1);\n  vc<int> v_to_e(N, -1);\n  v_to_e[a] = 0,\
    \ v_to_e[b] = 1, v_to_e[c] = 2;\n  FS.insert(a), FS.insert(b), FS.insert(c);\n\
    \n  auto dfs = [&](auto& dfs, int i) -> void {\n    int j = dat[i].rev;\n    if\
    \ (j == -1) return;\n    int i1 = dat[i].nxt;\n    int i2 = dat[i1].nxt;\n   \
    \ int j1 = dat[j].nxt;\n    int j2 = dat[j1].nxt;\n    int b = dat[i].a, c = dat[i1].a,\
    \ a = dat[i2].a, d = dat[j2].a;\n    int side = outcircle_side(A[a], A[b], A[c],\
    \ A[d]);\n    bool flip = (farthest ? (side == -1) : (side == 1));\n    if (!flip)\
    \ return;\n    dat[i] = {d, a, i2, j};\n    dat[j] = {a, d, j2, i};\n    dat[i1].nxt\
    \ = j, dat[i2].nxt = j1, dat[j1].nxt = i, dat[j2].nxt = i1;\n    dfs(dfs, i1),\
    \ dfs(dfs, i2), dfs(dfs, j1), dfs(dfs, j2);\n  };\n\n  while (len(I)) {\n    int\
    \ v = POP(I);\n    int l = FS.prev(v), r = FS.next(v);\n    if (l == -1) l = FS.prev(N);\n\
    \    if (r == N) r = FS.next(0);\n    FS.insert(v);\n    int k = v_to_e[l];\n\
    \    int s = len(dat);\n    v_to_e[l] = s + 1, v_to_e[v] = s + 2;\n    dat[k].rev\
    \ = s;\n    dat.eb(r, l, s + 1, k);\n    dat.eb(l, v, s + 2, -1);\n    dat.eb(v,\
    \ r, s, -1);\n    dfs(dfs, k);\n  }\n  vc<array<int, 3>> ANS;\n  FOR(i, len(dat))\
    \ {\n    int j = dat[i].nxt;\n    int k = dat[j].nxt;\n    if (i > j || i > k)\
    \ continue;\n    ANS.eb(array<int, 3>{dat[i].a, dat[j].a, dat[k].a});\n  }\n\n\
    \  return ANS;\n}\n"
  dependsOn:
  - geo/outcircle.hpp
  - geo/base.hpp
  - geo/triangle_area.hpp
  - ds/fastset.hpp
  - random/shuffle.hpp
  - random/base.hpp
  isVerificationFile: false
  path: geo/delaunay_triangulation_of_convex_polygon.hpp
  requiredBy: []
  timestamp: '2026-12-15 21:09:18+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: geo/delaunay_triangulation_of_convex_polygon.hpp
layout: document
redirect_from:
- /library/geo/delaunay_triangulation_of_convex_polygon.hpp
- /library/geo/delaunay_triangulation_of_convex_polygon.hpp.html
title: geo/delaunay_triangulation_of_convex_polygon.hpp
---
