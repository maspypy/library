#include "my_template.hpp"
#include "geo/convex_polygon.hpp"

// 返り値は頂点集合ではなく、半開巡回区間 [l,r) の辺集合。
// 各辺に対し整数の外積を直接計算し、外積<=0 の辺を期待値にする。
// 上の条件には辺上・頂点・辺の延長上も含まれる。
using XY = pair<int,int>;
long long turn(XY a, XY b, XY q) {
  return 1LL * (b.first - a.first) * (q.second - a.second)
       - 1LL * (b.second - a.second) * (q.first - a.first);
}

vector<XY> hull_for_fixture(const vector<XY>& pts) {
  auto chain = [](const vector<XY>& a) {
    vector<XY> h;
    for (XY p: a) {
      while (h.size() >= 2 && turn(h[h.size()-2], h.back(), p) <= 0) h.pop_back();
      h.push_back(p);
    }
    h.pop_back();
    return h;
  };
  auto lower = chain(pts);
  auto upper = chain(vector<XY>(pts.rbegin(), pts.rend()));
  lower.insert(lower.end(), upper.begin(), upper.end());
  return lower;
}

int main() {
  long long queries = 0, edge_checks = 0, boundary = 0, all_vertices = 0;
  auto run = [&](const vector<XY>& p, bool grid) {
    int n = p.size();
    vector<Point<ll>> pts;
    for (auto [x,y]: p) pts.emplace_back(x,y);
    Convex_Polygon<ll> hull(pts);
    auto check = [&](XY q) {
      vector<int> want(n), got(n);
      bool on_support = false, outside = false;
      for (int i = 0; i < n; ++i) {
        auto d = turn(p[i], p[(i+1)%n], q);
        want[i] = (d <= 0);
        on_support |= (d == 0);
        outside |= (d < 0);
      }
      int count = accumulate(want.begin(), want.end(), 0);
      if (count == 0) return; // strictly interior: outside the API's domain
      auto [l,r] = hull.visible_range(Point<ll>(q.first, q.second));
      assert(0 <= l && l < n && 0 <= r && r < n);
      for (int i = l; i != r; i = (i+1)%n) got[i] = 1;
      if (got != want) {
        cerr << "q=" << q.first << ',' << q.second << " range=[" << l << ',' << r << ") polygon:";
        for (auto [x,y]: p) cerr << " (" << x << ',' << y << ')';
        cerr << " expected edges:";
        for (int i=0;i<n;++i) if (want[i]) cerr << ' ' << i;
        cerr << endl;
        abort();
      }
      ++queries;
      edge_checks += n;
      boundary += on_support && !outside;
      all_vertices += count == n-1;
    };
    if (!grid) {
      // (-1,-1) では正解 [2,1) と誤答 [0,2) の訪問頂点がともに全頂点。
      check({-1,-1});
      check({0,0});
      check({1,0});
      check({3,0});
    } else {
      for (int x=-2; x<=6; ++x) for (int y=-2; y<=6; ++y) check({x,y});
    }
  };

  run({{0,0},{2,0},{0,2}}, false);
  vector<XY> grid;
  for (int x=0;x<=4;x+=2) for (int y=0;y<=4;y+=2) grid.emplace_back(x,y);
  set<vector<XY>> polygons;
  for (int m=0;m<(1<<9);++m) {
    vector<XY> pts;
    for (int i=0;i<9;++i) if (m>>i&1) pts.push_back(grid[i]);
    if (pts.size() < 3) continue;
    auto h = hull_for_fixture(pts);
    if (h.size() >= 3) polygons.insert(h);
  }
  for (auto p: polygons) {
    int n = p.size();
    for (int i=0;i<n;++i) {
      run(p,true);
      rotate(p.begin(),p.begin()+1,p.end());
    }
  }
  cerr << polygons.size() << " hulls, " << queries << " queries, " << edge_checks
       << " edges, " << boundary << " boundary, " << all_vertices << " full vertex masks\n";
}
