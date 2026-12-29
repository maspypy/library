#include "my_template.hpp"
#include "geo/convex_polygon.hpp"

// 全辺を直接走査し、直線からの符号付き距離の符号で交点を求める。
// 頂点は出辺の s=0 として一度だけ記録。重複辺は個数APIでは∞、列挙APIでは両端点。
// 線分 AB ではなく無限直線なので、t<0, t>1 も保持する。
using XY = pair<int,int>;
using Record = tuple<long double,int,long double>;
int side(XY a, XY b, XY p) {
  return (b.first-a.first)*(p.second-a.second) - (b.second-a.second)*(p.first-a.first);
}

vector<XY> make_hull(const vector<XY>& pts) {
  auto chain=[](vector<XY> p) {
    vector<XY> h;
    for (auto q:p) {
      while(h.size()>=2 && side(h[h.size()-2],h.back(),q)<=0) h.pop_back();
      h.push_back(q);
    }
    h.pop_back();
    return h;
  };
  auto h=chain(pts), z=chain(vector<XY>(pts.rbegin(),pts.rend()));
  h.insert(h.end(),z.begin(),z.end());
  return h;
}

int main() {
  long long cases=0, kinds[4]={};
  auto run=[&](const vector<XY>& p, bool grid) {
    const int n=p.size();
    vector<Point<ll>> v;
    for(auto [x,y]:p) v.emplace_back(x,y);
    Convex_Polygon<ll> poly(v);
    auto check=[&](XY a,XY b) {
      vector<Record> want;
      bool overlap=false;
      const int dx=b.first-a.first, dy=b.second-a.second;
      for(int i=0;i<n;++i) {
        XY e=p[i], f=p[(i+1)%n];
        int de=side(a,b,e), df=side(a,b,f);
        overlap |= !de && !df;
        long double s;
        if(!de) s=0;
        else if((de<0 && df>0) || (de>0 && df<0)) s=(long double)de/(de-df);
        else continue;
        long double t=dx ? (e.first-a.first+s*(f.first-e.first))/dx
                         : (e.second-a.second+s*(f.second-e.second))/dy;
        want.emplace_back(t,i,s);
      }
      sort(want.begin(),want.end());
      int need=overlap ? infty<int> : int(want.size());
      const Point<ll> A(a.first,a.second), B(b.first,b.second);
      int got_count=poly.count_boundary_cross_line(A,B);
      auto got=poly.boundary_cross_line<long double>(A,B);
      auto fail=[&](const char* label) {
        cerr<<label<<" case="<<cases<<" A="<<a.first<<','<<a.second<<" B="<<b.first<<','<<b.second
            <<" count="<<got_count<<" expected="<<need<<" records="<<got.size()<<'/'<<want.size()<<endl;
        abort();
      };
      if(got_count!=need) fail("count");
      if(got.size()!=want.size()) fail("record count");
      for(size_t i=0;i<want.size();++i) {
        auto [t,e,s]=got[i];
        auto [tt,ee,ss]=want[i];
        if(e!=ee || !(0<=s && s<1) || !(abs(t-tt)<1e-14L) || !(abs(s-ss)<1e-14L))
          fail("ordered record");
      }
      ++cases;
      ++kinds[overlap?3:want.size()];
    };
    if(!grid) {
      check({-1,0},{-2,0}); // (-2,1,0), (-1,0,0)
      check({-2,0},{-1,0});
      check({0,0},{1,-1});
      check({0,-1},{2,1});
      check({-1,-1},{-1,-2});
      return;
    }
    const vector<XY> dir={{1,0},{0,1},{1,1},{1,-1},{2,1},{1,2},{2,-1},{1,-2}};
    for(int x=-1;x<=4;++x) for(int y=-1;y<=5;++y) for(auto [dx,dy]:dir) {
      check({x,y},{x+dx,y+dy});
      check({x+dx,y+dy},{x,y});
    }
  };
  run({{0,0},{1,0},{0,1}},false);
  vector<XY> grid;
  for(int x=0;x<3;++x) for(int y=0;y<4;++y) grid.emplace_back(x,y);
  set<vector<XY>> hulls;
  for(int mask=0;mask<(1<<12);++mask) {
    vector<XY> p;
    for(int i=0;i<12;++i) if(mask>>i&1) p.push_back(grid[i]);
    if(p.size()<3) continue;
    auto h=make_hull(p);
    if(h.size()>=3) hulls.insert(h);
  }
  for(auto p:hulls) for(size_t i=0;i<p.size();++i) {
    run(p,true);
    rotate(p.begin(),p.begin()+1,p.end());
  }
  for(auto n:kinds) assert(n>0);
  cerr<<hulls.size()<<" hulls, "<<cases<<" lines: "<<kinds[0]<<' '<<kinds[1]<<' '<<kinds[2]<<' '<<kinds[3]<<endl;
}
