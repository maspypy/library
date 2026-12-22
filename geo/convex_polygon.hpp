// Source: https://github.com/maspypy/library/blob/main/geo/convex_polygon.hpp
#include "geo/base.hpp"
#include "other/periodic_extremum_search.hpp"

// strict: n>=3 の反時計回り狭義凸多角形。
// non-strict: n=1 の点、n=2 の線分、または n>=3 の反時計回り凸多角形。
template <typename T, bool is_strict = true>
struct Convex_Polygon {
  using P = Point<T>;
  int n;
  vc<P> point;
  T area2;

  Convex_Polygon(vc<P> point_) : n(len(point_)), point(point_) {
    assert(n >= 1);
    if constexpr (is_strict) assert(n >= 3);
    area2 = 0;
    FOR(i, n) {
      int j = nxt_idx(i);
      if (n >= 2) assert(point[i] != point[j]);
      area2 += point[i].det(point[j]);
    }
    assert(area2 >= T(0));
    if (n >= 3) assert(area2 > T(0));
    if (n >= 3) FOR(i, n) {
        int j = nxt_idx(i), k = nxt_idx(j);
        T det = (point[j] - point[i]).det(point[k] - point[i]);
        if constexpr (is_strict)
          assert(det > T(0));
        else
          assert(det >= T(0));
      }
  }

  int nxt_idx(int i) const { return (i + 1 == n ? 0 : i + 1); }
  int prev_idx(int i) const { return (i == 0 ? n - 1 : i - 1); }

  // 中：1, 境界：0, 外：-1.
  int side(P p) const {
    if (n == 1) return (p == point[0] ? 0 : -1);
    if (n == 2) {
      P A = point[0], B = point[1];
      if ((B - A).det(p - A) == 0 && (B - A).dot(p - A) >= 0 &&
          (A - B).dot(p - B) >= 0)
        return 0;
      return -1;
    }
    int L = 1, R = n - 1;
    T a = (point[L] - point[0]).det(p - point[0]);
    T b = (point[R] - point[0]).det(p - point[0]);
    if (a < 0 || b > 0) return -1;
    while (R - L >= 2) {
      int M = (L + R) / 2;
      T c = (point[M] - point[0]).det(p - point[0]);
      if (c < 0)
        R = M, b = c;
      else
        L = M, a = c;
    }
    T c = (point[R] - point[L]).det(p - point[L]);
    T x = min({a, -b, c});
    if (x < 0) return -1;
    if (x > 0) return 1;
    if (p == point[0]) return 0;
    if (c != 0 && a == 0 && L != 1) return 1;
    if (c != 0 && b == 0 && R != n - 1) return 1;
    return 0;
  }

  // return {min, i, j}. i==j は頂点, i!=j は最適辺 i -> j。
  // p==(0,0): return {0,0,0}
  tuple<T, int, int> min_dot(P p) const {
    static_assert(is_strict);
    if (p == P(0, 0)) return {0, 0, 0};
    auto [val, i] =
        periodic_extremum<T, true>(n, [&](int i) { return point[i].dot(p); });
    int a = prev_idx(i), b = nxt_idx(i);
    if (point[a].dot(p) == val) return {val, a, i};
    if (point[b].dot(p) == val) return {val, i, b};
    return {val, i, i};
  }

  // return {max, i, j}. i==j は頂点, i!=j は最適辺 i -> j。
  // p==(0,0): return {0,0,0}
  tuple<T, int, int> max_dot(P p) const {
    static_assert(is_strict);
    if (p == P(0, 0)) return {0, 0, 0};
    auto [val, i] =
        periodic_extremum<T, false>(n, [&](int i) { return point[i].dot(p); });
    int a = prev_idx(i), b = nxt_idx(i);
    if (point[a].dot(p) == val) return {val, a, i};
    if (point[b].dot(p) == val) return {val, i, b};
    return {val, i, i};
  }

  // p は外部または境界上。
  // return {l,r}. 見える辺は巡回区間 [l,r)。
  // 辺の延長線上に p がある場合もその辺を含める。
  pair<int, int> visible_range(P p) const {
    static_assert(is_strict);
    auto [r, l] = periodic_extremum_both_comp(n, [&](int i, int j) {
      T d = (point[i] - p).det(point[j] - p);
      if (d != 0) return d > 0;
      if (i == j) return false;
      if (point[i] == p) return j != nxt_idx(i);
      if (point[j] == p) return i == nxt_idx(j);
      return nxt_idx(j) == i;
    });
    return {l, r};
  }

  bool check_cross(P A, P B) const {
    static_assert(is_strict);
    FOR(2) {
      swap(A, B);
      auto [a, b] = visible_range(A);
      if ((point[a] - A).det(B - A) >= 0) return false;
      if ((point[b] - A).det(B - A) <= 0) return false;
    }
    return true;
  }

  // 0: 共通点なし, 1: 一意な共通点, 2: 異なる共通点が2個,
  // infty<int>: 境界辺と正の長さで重なる.
  int count_boundary_cross_line(P A, P B) const {
    static_assert(is_strict);
    assert(A != B);
    P u = (B - A).rot90(true);
    auto f = [&](int i) { return u.dot(point[i]); };
    auto [a, b] = periodic_extremum_both_comp(
        n, [&](int i, int j) { return f(i) < f(j); });
    T c = u.dot(A);
    if (f(a) > c || f(b) < c) return 0;
    if (f(a) < c && f(b) > c) return 2;
    int i = (f(a) == c ? a : b);
    if (f(prev_idx(i)) == c || f(nxt_idx(i)) == c) return infty<int>;
    return 1;
  }

  // return {t, eid, s} in increasing t order.
  // A+t*(B-A) = point[eid]*(1-s)+point[nxt_idx(eid)]*s, 0<=s<1.
  // 辺と重なる場合は、その辺の両端点を返す.
  template <typename REAL>
  vc<tuple<REAL, int, REAL>> boundary_cross_line(P A, P B) const {
    static_assert(is_strict);
    assert(A != B);
    P D = B - A, u = D.rot90(true);
    T c = u.dot(A);
    auto f = [&](int i) { return u.dot(point[i]); };
    auto eval = [&](int i) -> T { return f(i % n) - c; };
    auto [a, b] = periodic_extremum_both_comp(
        n, [&](int i, int j) { return f(i) < f(j); });

    if (f(a) > c || f(b) < c) return {};

    auto vertex_data = [&](int i) -> tuple<REAL, int, REAL> {
      REAL t = (D.x != T(0) ? REAL(point[i].x - A.x) / REAL(D.x)
                            : REAL(point[i].y - A.y) / REAL(D.y));
      return {t, i, REAL(0)};
    };

    if (f(a) == c || f(b) == c) {
      int i = (f(a) == c ? a : b);
      int j = (f(prev_idx(i)) == c ? prev_idx(i) : nxt_idx(i));
      if (f(j) != c) return {vertex_data(i)};
      vc<tuple<REAL, int, REAL>> ans = {vertex_data(i), vertex_data(j)};
      if (get<0>(ans[1]) < get<0>(ans[0])) swap(ans[0], ans[1]);
      return ans;
    }

    if (b < a) b += n;
    int p = binary_search([&](int i) { return eval(i) < T(0); }, a, b);
    int q = binary_search([&](int i) { return eval(i) > T(0); }, b, a + n);

    auto edge_data = [&](int eid) -> tuple<REAL, int, REAL> {
      int j = nxt_idx(eid);
      T x = eval(eid), y = eval(eid + 1);
      if (x == T(0)) return vertex_data(eid);
      if (y == T(0)) return vertex_data(j);
      assert((x < T(0) && T(0) < y) || (y < T(0) && T(0) < x));

      P E = point[eid];
      P F = point[j] - E;
      T den = D.det(F);
      assert(den != T(0));

      REAL t = REAL((E - A).det(F)) / REAL(den);
      REAL s = REAL((E - A).det(D)) / REAL(den);
      return {t, eid, s};
    };

    vc<tuple<REAL, int, REAL>> ans = {edge_data(p % n), edge_data(q % n)};
    if (get<0>(ans[1]) < get<0>(ans[0])) swap(ans[0], ans[1]);
    return ans;
  }

  T area_between(int i, int j) const {
    assert(i <= j && j <= i + n);
    if (j == i + n) return area2;
    i %= n, j %= n;
    if (i > j) j += n;
    if (AREA.empty()) build_AREA();
    return AREA[j] - AREA[i] + point[j % n].det(point[i]);
  }

  T left_area(Line<T> L) const {
    static_assert(is_strict);
    static_assert(is_same<T, double>::value || is_same<T, long double>::value);
    Point<T> normal(L.a, L.b);
    auto [a, b] = periodic_extremum_both_comp(
        n, [&](int i, int j) { return 0 < normal.dot(point[j] - point[i]); });
    if (b < a) b += n;
    assert(L.eval(point[a % n]) < 0 && L.eval(point[b % n]) > 0);
    int p =
        binary_search([&](int i) { return L.eval(point[i % n]) < 0; }, a, b);
    int q = binary_search(
        [&](int i) { return L.eval(point[i % n]) > 0; }, b, a + n);
    T s = L.eval(point[p % n]) /
          (L.eval(point[p % n]) - L.eval(point[(p + 1) % n]));
    T t = L.eval(point[q % n]) /
          (L.eval(point[q % n]) - L.eval(point[(q + 1) % n]));
    P A = point[p % n], B = point[(p + 1) % n];
    P C = point[q % n], D = point[(q + 1) % n];
    P X = B * s + A * (1 - s), Y = D * t + C * (1 - t);
    T ans = area_between(p, q);
    ans -= (A - C).det(X - C);
    ans += (Y - C).det(X - C);
    return ans;
  }

 private:
  mutable vc<T> AREA;

  void build_AREA() const {
    AREA.resize(2 * n);
    FOR(i, n) AREA[n + i] = AREA[i] = point[i].det(point[nxt_idx(i)]);
    AREA = cumsum<T>(AREA);
  }
};
