#include "my_template.hpp"
#include "geo/convex_polygon_edge_voronoi.hpp"

// 三角形の各辺の Voronoi セルは、辺の両端と内心を頂点とする三角形。
// 内心を辺長による重み付き平均から独立に求め、順序に依存せず頂点集合を照合する。
using P = Point<ll>;
using R = Point<long double>;

int main() {
  const vc<vc<P>> triangles={
    {{0,0},{4,0},{4,3}}, {{-3,-2},{5,-1},{-1,5}},
    {{0,0},{9,0},{0,4}}, {{1,0},{6,1},{7,9}}
  };
  int bad=0, checked=0;
  for (auto base:triangles) for(ll s:{1,3,11}) for(int turn=0;turn<4;++turn)
    for(int shift=0;shift<3;++shift) {
      auto a=base;
      for(auto& p:a) {
        for(int j=0;j<turn;++j) p=P(-p.y,p.x);
        p=P(s*p.x+17*turn,s*p.y-13*turn);
      }
      rotate(a.begin(),a.begin()+shift,a.end());
      long double sum=0, x=0, y=0;
      for(int i=0;i<3;++i) {
        auto u=a[(i+1)%3], v=a[(i+2)%3];
        long double w=hypotl(u.x-v.x,u.y-v.y);
        sum+=w; x+=w*a[i].x; y+=w*a[i].y;
      }
      Convex_Polygon_Edge_Voronoi<P,long double> vor(a);
      for(int i=0;i<3;++i) {
        ++checked;
        const R ref[]={R(a[i]),R(a[(i+1)%3]),R(x/sum,y/sum)};
        auto cell=vor.cell(i);
        bool good=cell.size()==3;
        for(auto p:ref) {
          int cnt=0;
          for(auto q:cell) cnt+=hypotl(p.x-q.x,p.y-q.y)<1e-9L;
          good &= cnt==1;
        }
        if(!good){
          if(!bad) cerr<<"triangle "<<a[0].x<<','<<a[0].y<<' '
                       <<a[1].x<<','<<a[1].y<<' '<<a[2].x<<','<<a[2].y
                       <<" edge "<<i<<": expected 3 vertices, got "<<cell.size()<<'\n';
          ++bad;
        }
      }
    }
  if(bad) {cerr<<bad<<" / "<<checked<<" cells mismatch\n"; return 1;}
  return 0;
}
