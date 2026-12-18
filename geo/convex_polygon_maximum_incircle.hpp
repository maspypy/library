// Source: https://github.com/maspypy/library/blob/main/geo/convex_polygon_maximum_incircle.hpp
#include "geo/convex_polygon_edge_voronoi.hpp"

// 最大内接円, 3 つの辺番号
template <typename P, typename Re>
pair<Circle<Re>, array<int, 3>> convex_polygon_maximum_incircle(vc<P> A) {
  Convex_Polygon_Edge_Voronoi<P, Re> V(move(A));
  auto& e = V.edges.back();
  auto& f = V.edges[len(V.edges) - 3];
  return {{e.p2, e.r2}, {f.i, f.j, e.i}};
}
