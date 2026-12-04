#include "my_template.hpp"
#include "other/io.hpp"
#include "geo/polygon.hpp"

// cross_line の仕様では周上を許す場合に退化した線分も返る。
// 単位正方形と x+y=0 の共通部分は原点だけ。座標条件から独立に分かる。
// 現行版は Segment の同一点禁止 assert で停止する。修正前の通常CIには入れない。
int main() {
  using P = Point<ll>;
  Polygon<ll> square(vector<P>{{0, 0}, {1, 0}, {1, 1}, {0, 1}});
  const Line<ll> boundary(0, 1, 0);
  auto edge = square.cross_line<long double>(boundary, true);
  if (edge.size() != 1 || edge[0].A.x != 0 || edge[0].A.y != 0
      || edge[0].B.x != 1 || edge[0].B.y != 0) {
    cerr << "expected full lower edge\n";
    return 1;
  }

  const Line<ll> tangent(1, 1, 0);
  if (!square.cross_line<long double>(tangent, false).empty()) {
    cerr << "expected no interior intersection\n";
    return 1;
  }
  cerr << "checking closed tangent intersection at (0,0)\n";
  auto hit = square.cross_line<long double>(tangent, true);
  if (hit.size() != 1 || hit[0].A.x != 0 || hit[0].A.y != 0
      || hit[0].B.x != 0 || hit[0].B.y != 0) {
    cerr << "expected exactly one point at (0,0)\n";
    return 1;
  }
}
