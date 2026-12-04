// Source: https://github.com/maspypy/library/blob/main/geo/apollonian_circle.hpp
#include "geo/base.hpp"

// https://codeforces.com/contest/2/problem/C
template <typename REAL, typename T>
Circle<REAL> apollonian_circle(Point<T> A, Point<T> B, T a, T b) {
  assert(a != b);
  Point<REAL> P = A, Q = B;
  REAL c = a, d = b;
  Point<REAL> X = (P * d + Q * c) / (c + d);
  Point<REAL> Y = (P * d - Q * c) / (d - c);
  Point<REAL> O = (X + Y) / 2.0;
  REAL r = distance<REAL>(X, O);
  return Circle<REAL>(O.x, O.y, r);
}