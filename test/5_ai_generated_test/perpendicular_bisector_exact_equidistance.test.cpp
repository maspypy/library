#include "my_template.hpp"
#include "geo/perpendicular_bisector.hpp"

// 座標を2倍した点で2点への距離の二乗を i128 で直接求める。
// 半整数の中点・方向を反転した入力・大きな平行移動を含む。
// Line の係数の倍率や符号を固定せず、等距離とその両側を照合する。
namespace {
using P=Point<ll>;
ll pairs=0, queries=0;
int sign128(i128 x) { return (x>0)-(x<0); }

i128 dist4(P doubled,P a) {
  i128 x=i128(doubled.x)-2*i128(a.x), y=i128(doubled.y)-2*i128(a.y);
  return x*x+y*y;
}

void check(P a,P b,bool grid) {
  auto line=perpendicular_bisector(a,b);
  auto rev=perpendicular_bisector(b,a);
  auto require=[&](bool ok,const char* why,P q) {
    if(ok) return;
    cerr<<"perpendicular bisector "<<why<<" A=("<<a.x<<','<<a.y
        <<") B=("<<b.x<<','<<b.y<<") 2Q=("<<q.x<<','<<q.y
        <<") coefficients=("<<line.a<<','<<line.b<<','<<line.c<<")\n";
    abort();
  };
  auto val=[](const Line<ll>& L,P q) {
    return L.eval(i128(q.x),i128(q.y))+i128(L.c);
  };
  int s=sign128(val(line,P{2*b.x,2*b.y}));
  int rs=sign128(val(rev,P{2*b.x,2*b.y}));
  require(s!=0&&rs!=0,"B strictly off the line",P{2*b.x,2*b.y});
  auto query=[&](P q) {
    int d=sign128(dist4(q,a)-dist4(q,b));
    require(sign128(val(line,q))==s*d,"squared-distance sign",q);
    require(sign128(val(rev,q))==rs*d,"reversed endpoints",q);
    ++queries;
  };
  query(P{2*a.x,2*a.y});
  query(P{2*b.x,2*b.y});
  P mid{a.x+b.x,a.y+b.y}, delta=b-a, perp{-delta.y,delta.x};
  for(ll k:{-3LL,-1LL,0LL,1LL,3LL}) {
    P p=mid+perp*k;
    query(p);
    query(p+delta);
    query(p-delta);
  }
  if(grid) for(ll x=-4;x<=4;++x) for(ll y=-4;y<=4;++y) query(P{x,y});
  else for(P q:{P{0,0},P{1,0},P{0,1},P{10000,-9321}}) query(q);
  ++pairs;
}
}  // namespace

int main() {
  vector<P> pts;
  for(ll x=-2;x<=2;++x) for(ll y=-2;y<=2;++y) pts.emplace_back(x,y);
  for(P a:pts) for(P b:pts) if(a!=b) check(a,b,true);
  for(auto [a,b]:vector<pair<P,P>>{
        {{-1000000000,-1000000000},{1000000000,1000000000}},
        {{999999999,1000000000},{1000000000,1000000000}},
        {{-1000000000,-1000000000},{-1000000000,-999999999}},
        {{0,0},{1000000000,1000000000}},
        {{1000000000,-1000000000},{-999999999,999999999}}})
    check(a,b,false);
  mt19937 rng(0x9aa273);
  for(int i=0;i<6000;++i) {
    auto coord=[&](){return ll(rng()%1800000001)-900000000;};
    P a{coord(),coord()}, b{coord(),coord()};
    if(i%2) {
      do {b=a+P{ll(rng()%13)-6,ll(rng()%13)-6};} while(a==b);
    }
    if(a!=b) check(a,b,false);
  }
  cout<<"perpendicular bisector: "<<pairs<<" endpoint pairs, "<<queries<<" probes passed\n";
}
