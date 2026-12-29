#include "my_template.hpp"
#include "geo/convex_polygon.hpp"
#include "convex/lattice_point_count.hpp"

// 狭義凸多角形 A を整数ベクトル u だけ平行移動して B に含める u の数。
// A Useful Rug 型の実利用（min_dot と lattice_point_count の組合せ）。
// oracle は B の各有向辺について、A の全頂点を移動して外積を直接計算。
// 半平面の定数を min_dot で縮約する処理や格子点計数は oracle に使わない。
using P=Point<ll>;
ll cases=0, shifts=0, empty_cases=0, singleton_cases=0;
i128 cross(P a,P b,P c){
  return i128(b.x-a.x)*(c.y-a.y)-i128(b.y-a.y)*(c.x-a.x);
}
vc<P> hull(vc<P> p){
  sort(all(p),[](P a,P b){return tie(a.x,a.y)<tie(b.x,b.y);});
  p.erase(unique(all(p)),p.end());
  if(len(p)<3)return {};
  vc<P> lo,hi;
  for(auto v:p){
    while(len(lo)>=2 && cross(lo[len(lo)-2],lo.back(),v)<=0)lo.pop_back();
    lo.eb(v);
  }
  reverse(all(p));
  for(auto v:p){
    while(len(hi)>=2 && cross(hi[len(hi)-2],hi.back(),v)<=0)hi.pop_back();
    hi.eb(v);
  }
  lo.pop_back();hi.pop_back();
  for(auto v:hi)lo.eb(v);
  if(len(lo)<3)return {};
  return lo;
}
void check(vc<P>A,vc<P>B){
  ++cases;
  Convex_Polygon<ll,true> cp(A);
  vc<tuple<ll,ll,ll>> line;
  FOR(i,len(B)){
    P d=(B[(i+1)%len(B)]-B[i]).rot90(true);
    auto [v,l,r]=cp.min_dot(d);
    line.eb(-d.x,-d.y,v-d.dot(B[i]));
  }
  ll xl=B[0].x,xr=xl,yl=B[0].y,yr=yl;
  for(auto b:B){chmin(xl,b.x);chmax(xr,b.x);chmin(yl,b.y);chmax(yr,b.y);}
  // A[0]+u が B の外接長方形内にあることは必要。
  ll want=0;
  FOR(x,xl-A[0].x,xr-A[0].x+1)FOR(y,yl-A[0].y,yr-A[0].y+1){
    ++shifts;
    bool ok=true;
    for(auto a:A){
      a+=P(x,y);
      FOR(i,len(B)) if(cross(B[i],B[(i+1)%len(B)],a)<0){ok=false;break;}
      if(!ok)break;
    }
    want+=ok;
  }
  empty_cases+=(want==0);singleton_cases+=(want==1);
  i128 got=lattice_point_count(line);
  if(got!=want){
    cerr<<"case="<<cases<<" A="<<len(A)<<" B="<<len(B)
        <<" got="<<ll(got)<<" expected="<<want<<"\n";
    for(auto p:A) { cerr<<p.x<<","<<p.y<<" "; }
    cerr<<"\n";
    for(auto p:B) { cerr<<p.x<<","<<p.y<<" "; }
    cerr<<"\n";
    assert(false);
  }
}
int main(){
  mt19937 rng(1732026);
  vc<P> square={{0,0},{1,0},{1,1},{0,1}};
  check(square,square);
  check(square,{{0,0},{4,0},{4,2},{0,2}});
  check({{0,0},{5,0},{0,5}},square);
  // 許される移動集合が点・線分になる境界ケース。
  check({{0,0},{2,0},{2,1},{0,1}},{{0,0},{2,0},{2,5},{0,5}});
  check({{0,0},{2,1},{0,2}},{{0,0},{2,1},{0,2}});
  FOR(t,2500){
    vc<P>A,B;
    FOR(i,3+rng()%14)A.eb(int(rng()%13)-6,int(rng()%13)-6);
    FOR(i,3+rng()%14)B.eb(int(rng()%17)-8,int(rng()%17)-8);
    A=hull(A);B=hull(B);
    if(A.empty()||B.empty())continue;
    if(t%5==0)B=A;
    if(t%7==0)for(auto& p:B)p=P(2*p.x,2*p.y);
    // 始点（頂点番号）と座標原点の変更。大きい平行移動も
    // 小さい B の外接長方形により愚直 oracle の計算量を保つ。
    rotate(A.begin(),A.begin()+rng()%len(A),A.end());
    rotate(B.begin(),B.begin()+rng()%len(B),B.end());
    P a(int(rng()%200000001)-100000000,int(rng()%200000001)-100000000);
    P b(int(rng()%200000001)-100000000,int(rng()%200000001)-100000000);
    for(auto& p:A)p+=a;
    for(auto& p:B)p+=b;
    check(A,B);
  }
  cerr<<"cases="<<cases<<" shifts="<<shifts<<" empty="<<empty_cases<<" singleton="<<singleton_cases<<"\n";
}
