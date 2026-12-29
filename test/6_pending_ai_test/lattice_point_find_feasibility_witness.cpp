#include "my_template.hpp"
#include "convex/lattice_point_find.hpp"

using Ineq = tuple<ll,ll,ll>;
using Lines = vc<Ineq>;
ll trials=0, bounded=0, feasible=0, unbounded=0, failures=0, bd_fail=0, unbd_fail=0;
bool sat(const Lines& v,ll x,ll y){
  for(auto [a,b,c]:v) if(i128(a)*x+i128(b)*y>c) return false;
  return true;
}
void check(const Lines& v,bool expected,bool unbd=false){
  auto [ok,p]=lattice_point_find(v);
  ++trials;
  if(unbd) ++unbounded;
  else {++bounded; feasible+=expected;}
  if(ok!=expected || (ok && !sat(v,p.fi,p.se)) || (!ok && p!=pi{0,0})){
    if(failures==0){
      cerr<<"expected="<<expected<<" got="<<ok<<" ("<<p.fi<<","<<p.se<<")\n";
      for(auto [a,b,c]:v) cerr<<a<<" "<<b<<" "<<c<<"\n";
    }
    ++failures;
    (unbd ? unbd_fail : bd_fail)++;
  }
}
void box_check(Lines v,ll xl,ll xr,ll yl,ll yr){
  // 明示的な箱により有界。オラクルではすべての格子点を元の不等式で直接検査。
  v.eb(1,0,xr);v.eb(-1,0,-xl);v.eb(0,1,yr);v.eb(0,-1,-yl);
  bool exists=false;
  for(ll x=xl;x<=xr;++x) for(ll y=yl;y<=yr;++y) exists|=sat(v,x,y);
  check(v,exists);
}
int main(){
  // 両端に格子点がなく、中間でだけ y が整数になる細い領域。
  for(ll a=-8;a<=8;++a) for(ll b=-8;b<=8;++b) for(ll den=1;den<=9;++den)
    for(ll w:{0LL,1LL,2LL}) {
      box_check({{a,-den,-b},{-a,den,b+w}},-6,7,-20,20);
    }
  mt19937 rng(179);
  auto rand=[&](int l,int r){return l+int(rng()%(r-l+1));};
  for(int t=0;t<8000;++t){
    ll tx=rand(-20,20),ty=rand(-20,20);
    Lines v;
    for(int i=rand(0,9);i--;){
      ll a=rand(-8,8), b=rand(-8,8);if(!a&&!b) a=1;
      ll c=a*tx+b*ty+rand(-25,25);
      v.eb(a,b,c);
      if(rand(0,4)==0) v.eb(2*a,2*b,2*c);
    }
    box_check(v,tx-6,tx+6,ty-6,ty+6);
  }
  // x の直接の上下限制約がなくても斜め4辺で有界。
  for(ll tx=-4;tx<=4;++tx) for(ll ty=-4;ty<=4;++ty) for(ll r=0;r<=5;++r){
    Lines v;
    for(ll a:{-1LL,1LL}) for(ll b:{-1LL,1LL}) v.eb(a,b,a*tx+b*ty+r);
    v.eb(2,1,2*tx+ty-r);
    bool ex=false;
    for(ll x=tx-r;x<=tx+r;++x) for(ll y=ty-r;y<=ty+r;++y) ex|=sat(v,x,y);
    check(v,ex);
  }
  // 非有界の場合は false,{0,0} を返すという公開コメントの契約。
  // 0<=y<=x, y<=1 は (x,y)=(n,0) (n>=0) をすべて含む。
  // 有界な最初の包絡線区間で格子点を見つけても非有界と判定する必要がある。
  Lines base={{0,-1,0},{-1,1,0},{0,1,1}};
  check(base,false,true);
  for(int swapxy=0;swapxy<2;++swapxy)
    for(ll sx:{-1LL,1LL}) for(ll sy:{-1LL,1LL})
      for(ll tx:{-7LL,0LL,11LL}) for(ll ty:{-6LL,0LL,9LL}){
        Lines v;
        for(auto [a,b,c]:base){
          if(swapxy) swap(a,b);
          a*=sx;b*=sy;
          v.eb(a,b,c+a*tx+b*ty);
        }
        // 座標入替・反転・平行移動はいずれも非有界性を保存。
        for(int i=0;i<3;++i){check(v,false,true);rotate(v.begin(),v.begin()+1,v.end());}
      }
  cerr<<"cases="<<trials<<" bounded="<<bounded<<" feasible="<<feasible
      <<" unbounded="<<unbounded<<" failures="<<failures
      <<" bounded failures="<<bd_fail<<" unbounded failures="<<unbd_fail<<endl;
  assert(failures==0);
  return 0;
}
