#include "my_template.hpp"
#include "geo/convex_polygon_maximum_incircle.hpp"

// 狭まる辺のイベントは使わず、候補半径だけ内側へ平行移動した半平面で
// 凸多角形を順にクリップする。共通部分の有無を二分探索して半径を照合。
// 中心が一意でない長方形でも座標を固定せず、円の包含と返された3辺への接触
// を直接検査する。正方形の同時接触、開始頂点、反転後のCCW化も確認する。
namespace {
using P = Point<ll>;
using R = long double;
using Q = array<R, 2>;
using Polygon = vector<P>;
int checks = 0;

ll turn(P a, P b, P c) {
  return (b.x-a.x)*(c.y-a.y) - (b.y-a.y)*(c.x-a.x);
}

Polygon hull(Polygon p) {
  sort(p.begin(), p.end());
  p.erase(unique(p.begin(), p.end()), p.end());
  if (p.size() < 3) return {};
  auto chain = [](const Polygon& a) {
    Polygon s;
    for (P q : a) {
      while (s.size() >= 2 && turn(s[s.size()-2], s.back(), q) <= 0) s.pop_back();
      s.push_back(q);
    }
    s.pop_back();
    return s;
  };
  auto a = chain(p);
  reverse(p.begin(), p.end());
  auto b = chain(p);
  a.insert(a.end(), b.begin(), b.end());
  return a;
}

struct Side {
  R x, y, dx, dy, length;
  R gap(Q p, R r = 0) const {
    return (dx*(p[1]-y) - dy*(p[0]-x))/length-r;
  }
};

R best_radius(const Polygon& p, const vector<Side>& sides) {
  vector<Q> initial;
  for (P a : p) initial.push_back({R(a.x), R(a.y)});
  auto feasible = [&](R r) {
    auto region = initial;
    for (const auto& side : sides) {
      vector<Q> next;
      for (size_t i = 0; i < region.size(); ++i) {
        Q a = region[i], b = region[(i+1)%region.size()];
        R ga = side.gap(a,r), gb = side.gap(b,r);
        if (ga >= 0) next.push_back(a);
        if ((ga < 0 && gb > 0) || (ga > 0 && gb < 0)) {
          R t = ga/(ga-gb);
          next.push_back({a[0]+t*(b[0]-a[0]), a[1]+t*(b[1]-a[1])});
        }
      }
      region.swap(next);
      if (region.empty()) return false;
    }
    return true;
  };
  // 各入力で直径以下の十分な上限を最初の頂点から求める。
  R lo = 0, hi = 1;
  for (P a : p) hi = max(hi, 2*hypotl(R(a.x)-p[0].x,R(a.y)-p[0].y)+1);
  for (int i=0;i<64;++i) {
    R mid=(lo+hi)/2;
    if (feasible(mid)) lo=mid;
    else hi=mid;
  }
  return lo;
}

template<class Re>
void verify(const Polygon& p, const vector<Side>& sides, R want) {
  auto [circle, ids] = convex_polygon_maximum_incircle<P, Re>(p);
  R r=circle.r;
  Q center{circle.O.x,circle.O.y};
  const R tol = 1e-7L * max(R(1),want);
  auto require = [&](bool ok, const char* what, R got, R expected) {
    if (ok) return;
    cerr << setprecision(18) << "maximum incircle / " << what
         << " case=" << checks << " real_bytes=" << sizeof(Re)
         << " got=" << got << " expected=" << expected
         << " center=(" << center[0] << ',' << center[1] << ")"
         << " ids=(" << ids[0] << ',' << ids[1] << ',' << ids[2] << ')';
    for (P a : p) cerr << " (" << a.x << ',' << a.y << ')';
    cerr << '\n';
    abort();
  };
  require(r>0 && fabsl(r-want)<=tol,"radius",r,want);
  for (const auto& side : sides) {
    R d=side.gap(center);
    require(d>=r-tol,"containment",d,r);
  }
  sort(ids.begin(),ids.end());
  require(ids[0]>=0 && ids[2]<int(p.size()) && ids[0]<ids[1] && ids[1]<ids[2],
          "three distinct side indices",ids[0],0);
  for (int i : ids) {
    R d=sides[i].gap(center);
    require(fabsl(d-r)<=tol,"reported tangency",d,r);
  }
  ++checks;
}

void test(const Polygon& p, optional<R> closed = nullopt) {
  vector<Side> sides;
  for (size_t i=0;i<p.size();++i) {
    P a=p[i], b=p[(i+1)%p.size()];
    R dx=R(b.x)-a.x, dy=R(b.y)-a.y;
    if (turn(a,b,p[(i+2)%p.size()])<=0) abort();
    sides.push_back({R(a.x),R(a.y),dx,dy,hypotl(dx,dy)});
  }
  R want=best_radius(p,sides);
  if (!(want>0) || (closed && fabsl(want-*closed)>1e-10L)) {
    cerr << "clipping oracle / closed form mismatch\n";
    abort();
  }
  verify<double>(p,sides,want);
  verify<long double>(p,sides,want);
}
}  // namespace

int main() {
  for (const auto& [p,r] : vector<pair<Polygon,R>>{
      {{{0,0},{3,0},{0,4}},1},
      {{{0,0},{4,0},{4,4},{0,4}},2},
      {{{0,0},{17,0},{17,4},{0,4}},2},
      {{{0,0},{7,0},{10,4},{7,8},{0,8},{-3,4}},4}}) {
    for (size_t k=0;k<p.size();++k) {
      auto q=p;
      rotate(q.begin(),q.begin()+k,q.end());
      test(q,r);
    }
  }

  mt19937 rng(0x75f10);
  for (int i=0;i<700;) {
    Polygon p;
    for (int j=0,n=4+rng()%25;j<n;++j)
      p.emplace_back(int(rng()%121)-60,int(rng()%121)-60);
    p=hull(move(p));
    if (p.size()<3) continue;
    test(p);
    rotate(p.begin(),p.begin()+rng()%p.size(),p.end());
    test(p);
    for (P& a : p) a=P(-3*a.x+1800,3*a.y-1700);
    reverse(p.begin(),p.end());
    test(p);
    ++i;
  }
  cout << "maximum incircle: " << checks << " circle and tangency checks passed\n";
}
