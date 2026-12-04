#include "my_template.hpp"
#include "geo/minkowski_sum.hpp"

// 狭義凸・反時計回りの多角形を対象に、辺の方向が一致したときにも
// 出力に同一直線上の中間点が残らないことを検証する。
// 独立 oracle: 辺のマージは使わず、全頂点対の和の狭義凸包を作る。
// 実際の返り値は開始位置だけを正規化し、向きや順序は変更しない。
using XY = pair<ll, ll>;
using Poly = vector<XY>;

ll turn(XY a, XY b, XY c) {
  return (b.first - a.first) * (c.second - a.second) -
         (b.second - a.second) * (c.first - a.first);
}

Poly strict_hull(Poly p) {
  sort(p.begin(), p.end());
  p.erase(unique(p.begin(), p.end()), p.end());
  if (p.size() <= 1) return p;

  auto chain = [](auto first, auto last) {
    Poly q;
    for (; first != last; ++first) {
      while (q.size() >= 2 &&
             turn(q[q.size() - 2], q.back(), *first) <= 0)
        q.pop_back();
      q.push_back(*first);
    }
    q.pop_back();
    return q;
  };
  Poly lo = chain(p.begin(), p.end()), hi = chain(p.rbegin(), p.rend());
  lo.insert(lo.end(), hi.begin(), hi.end());
  return lo;
}

Poly pair_sum_hull(const Poly& a, const Poly& b) {
  Poly p;
  for (auto [x, y] : a)
    for (auto [u, v] : b) p.emplace_back(x + u, y + v);
  return strict_hull(move(p));
}

void check(const Poly& a, const Poly& b, const Poly& expected, int i, int j) {
  vc<Point<ll>> x, y;
  for (auto [u, v] : a) x.emplace_back(u, v);
  for (auto [u, v] : b) y.emplace_back(u, v);
  Poly got;
  for (auto p : minkowski_sum(x, y)) got.emplace_back(p.x, p.y);
  rotate(got.begin(), min_element(got.begin(), got.end()), got.end());
  if (got != expected) {
    cerr << "Minkowski sum mismatch at pair " << i << ", " << j << '\n';
    auto dump = [](const char* label, const Poly& p) {
      cerr << label;
      for (auto [u, v] : p) cerr << " (" << u << ',' << v << ')';
      cerr << '\n';
    };
    dump("A:", a);
    dump("B:", b);
    dump("expected:", expected);
    dump("got:", got);
    abort();
  }
}

int main() {
  // 平行な下辺の途中の (4,0) が返り値に残ってはいけない。
  const Poly a{{4, 2}, {0, 2}, {0, 0}, {4, 0}};
  const Poly b{{3, 0}, {1, 3}, {0, 0}};
  const Poly expected{{0, 0}, {7, 0}, {7, 2}, {5, 5}, {1, 5}, {0, 2}};
  assert(pair_sum_hull(a, b) == expected);
  check(a, b, expected, -1, -1);

  // 3x3 格子の各部分集合から狭義凸包を取り、非退化な形を全て列挙。
  // 開始頂点をずらした全ての順序付き対で比較する。
  set<Poly> unique_polygons;
  for (int mask = 0; mask < (1 << 9); ++mask) {
    Poly p;
    for (int t = 0; t < 9; ++t)
      if (mask >> t & 1) p.emplace_back(t / 3 - 1, t % 3 - 1);
    p = strict_hull(move(p));
    if (p.size() >= 3) unique_polygons.insert(move(p));
  }
  vector<Poly> polygons(unique_polygons.begin(), unique_polygons.end());
  assert(polygons.size() == 168);
  for (int i = 0; i < int(polygons.size()); ++i) {
    for (int j = 0; j < int(polygons.size()); ++j) {
      Poly x = polygons[i], y = polygons[j];
      rotate(x.begin(), x.begin() + j % x.size(), x.end());
      rotate(y.begin(), y.begin() + i % y.size(), y.end());
      check(x, y, pair_sum_hull(x, y), i, j);
    }
  }
}
