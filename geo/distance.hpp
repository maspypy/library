// Source: https://github.com/maspypy/library/blob/main/geo/distance.hpp
#include "geo/cross_point.hpp"

template <typename REAL, typename T, typename U>
REAL distance(Segment<T> S, Point<U> P) {
  Point<T> A = S.A, B = S.B;
  bool b1 = (B - A).dot(P - A) >= 0;
  bool b2 = (A - B).dot(P - B) >= 0;
  if (b1 && !b2) {
    return distance<REAL, T, T>(B, P);
  }
  if (!b1 && b2) {
    return distance<REAL, T, T>(A, P);
  }
  Line<T> L = S.to_line();
  // 点と直線の距離
  return REAL(abs(L.eval(P))) / sqrt(REAL(L.a) * L.a + REAL(L.b) * L.b);
}

template <typename REAL, typename T>
REAL distance(Segment<T> S1, Segment<T> S2) {
  if (count_cross<T>(S1, S2, true)) return REAL(0);
  REAL res = distance<REAL, T, T>(S1, S2.A);
  chmin(res, distance<REAL, T, T>(S1, S2.B));
  chmin(res, distance<REAL, T, T>(S2, S1.A));
  chmin(res, distance<REAL, T, T>(S2, S1.B));
  return res;
}

template <typename REAL, typename T>
REAL distance(Point<T> P, Line<T> L) {
  return abs(L.a * P.x + L.b * P.y + L.c) / sqrt(L.a * L.a + L.b * L.b);
}

// return {a, b}: dist = sqrt(a / b)
// a: O(座標^4), b: O(座標^2)
template <typename T>
pair<T, T> distance_exact(Segment<T> S, Point<T> P) {
  Point<T> A = S.A, B = S.B;
  Point<T> v = B - A, w = P - A;
  T d = v.dot(w);
  if (d <= 0) return {w.dot(w), 1};
  T b = v.dot(v);
  if (d >= b) {
    w = P - B;
    return {w.dot(w), 1};
  }
  T a = v.det(w);
  return {a * a, b};
}
