#include "my_template.hpp"
#include "nt/hurwitz.hpp"

// Hurwitz 整数の左右除算・左右 gcd を独立に検証する。
// 各四元数は実部・虚部を2倍した4成分で保持する。
// 参照積は i,j,k の積表による双線形展開。
// 除算では有理数の商に最も近い同一偶奇の格子点の距離を全探索し、
// gcd では小さい共通約数を全部列挙して最大ノルムを確認する。
using V=array<ll,4>;
ll sqnorm(V x){ll s=0;for(ll a:x)s+=a*a;return s;}
bool legal(V x){FOR(i,1,4)if((x[i]-x[0])%2)return false;return true;}
V cj(V x){FOR(i,1,4)x[i]=-x[i];return x;}
V rawprod(V x,V y){
  const int tab[4][4]={{1,2,3,4},{2,-1,4,-3},{3,-4,-1,2},{4,3,-2,-1}};
  V z{};
  FOR(i,4)FOR(j,4){
    int b=tab[i][j]; z[abs(b)-1]+=(b>0?1:-1)*x[i]*y[j];
  }
  return z;
}
V prod(V x,V y){
  V z=rawprod(x,y);
  for(ll& a:z){assert(a%2==0);a/=2;}
  assert(legal(z));return z;
}
V sub(V x,V y){FOR(i,4)x[i]-=y[i];return x;}
V quotient_num(V x,V y,bool left){
  return left?rawprod(cj(y),x):rawprod(x,cj(y));
}
bool is_divisor(V y,V x,bool left){
  if(!sqnorm(y))return !sqnorm(x);
  V z=quotient_num(x,y,left);
  ll d=sqnorm(y)/2;
  for(ll& a:z){if(a%d)return false;a/=d;}
  return legal(z);
}
vc<V> grid(int b){
  vc<V> res;
  FOR(a,-b,b+1)FOR(c,-b,b+1)FOR(d,-b,b+1)FOR(e,-b,b+1){
    V x={a,c,d,e};if(legal(x))res.eb(x);
  }
  return res;
}
template<typename T> Hurwitz<T> make(V x){return {x[0],x[1],x[2],x[3]};}
template<typename T> V vec(Hurwitz<T> x){return {ll(x.a),ll(x.b),ll(x.c),ll(x.d)};}
ll divisions=0,gcds=0,candidates=0,asymmetric=0;
template<typename T> void division(V x,V y,bool left){
  using H=Hurwitz<T>;
  if(!sqnorm(y))return;
  auto [Q,R]=left?H::left_division(make<T>(x),make<T>(y)):
                  H::right_division(make<T>(x),make<T>(y));
  V q=vec(Q),r=vec(R);
  assert(legal(q)&&legal(r));
  assert(r==sub(x,left?prod(y,q):prod(q,y)));
  // 商の各成分は 2*max|x_i| 以下（norm(y)>=1）。
  // 最近点の各成分はそこから高々1ずれるため、この範囲で全て探索できる。
  int bound=4;for(ll a:x)bound=max(bound,int(2*abs(a)+4));
  V z=quotient_num(x,y,left);
  ll den=sqnorm(y)/2;
  ll best=LLONG_MAX,got=0;
  FOR(p,2){
    ll s=0;
    FOR(i,4){
      ll v=LLONG_MAX;
      FOR(k,-bound,bound+1)if((k-p)%2==0){
        ll a=den*k-z[i];v=min(v,a*a);++candidates;
      }
      s+=v;
    }
    best=min(best,s);
  }
  FOR(i,4){ll a=den*q[i]-z[i];got+=a*a;}
  if(got!=best)cerr<<"division left="<<left<<" expected score="<<best<<" got="<<got<<endl;
  assert(got==best);
  assert(2*sqnorm(r)<=sqnorm(y));
  ++divisions;
}
template<typename T> void gcd_check(V x,V y,bool left,ll expected){
  using H=Hurwitz<T>;
  V g=vec(left?H::left_gcd(make<T>(x),make<T>(y)):
               H::right_gcd(make<T>(x),make<T>(y)));
  assert(legal(g));
  assert(is_divisor(g,x,left)&&is_divisor(g,y,left));
  if(sqnorm(g)!=expected)cerr<<"gcd left="<<left<<" expected norm*4="<<expected<<" got="<<sqnorm(g)<<endl;
  assert(sqnorm(g)==expected);
  ++gcds;
}
signed main(){
  auto P=grid(2),D=grid(4);
  // P の最大ノルムは4。共通約数のノルムも4以下なので D で尽くせる。
  D.erase(remove_if(all(D),[](V d){return !sqnorm(d)||sqnorm(d)>16;}),D.end());
  vv(int,L,len(P),len(D)),R=L;
  FOR(i,len(P))FOR(j,len(D)){
    L[i][j]=is_divisor(D[j],P[i],true);
    R[i][j]=is_divisor(D[j],P[i],false);
  }
  for(V x:P)for(V y:P){
    division<ll>(x,y,true);division<ll>(x,y,false);
  }
  FOR(i,len(P))FOR(j,len(P)){
    V x=P[i],y=P[j];
    ll a=0,b=0;
    if(sqnorm(x)||sqnorm(y))FOR(k,len(D)){
      if(L[i][k]&&L[j][k])chmax(a,sqnorm(D[k]));
      if(R[i][k]&&R[j][k])chmax(b,sqnorm(D[k]));
    }
    if(a!=b)++asymmetric;
    gcd_check<ll>(x,y,true,a);gcd_check<ll>(x,y,false,b);
    if((i*len(P)+j)%17==0){
      gcd_check<i128>(x,y,true,a);gcd_check<i128>(x,y,false,b);
    }
  }
  assert(asymmetric>0);
  mt19937 rng(1298156);
  auto random_v=[&](){
    int p=rng()%2; V x;
    for(ll& a:x)a=2*(int(rng()%31)-15)+p;
    return x;
  };
  FOR(rep,4000){
    V x=random_v(),y=random_v();
    division<ll>(x,y,true);division<ll>(x,y,false);
    if(rep%5==0){division<i128>(x,y,true);division<i128>(x,y,false);}
  }
  cerr<<divisions<<" divisions, "<<gcds<<" gcds, "<<candidates
      <<" coordinate candidates, "<<asymmetric<<" asymmetric pairs"<<endl;
}
