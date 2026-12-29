#include "my_template.hpp"
#include "convex/lattice_point_find.hpp"

using Eq=tuple<ll,ll,ll>;
constexpr ll B=1'000'000'000'000'000'000LL;
constexpr ll S=4'040'000'000'000'000'000LL;
ll cases=0,bad=0,integral=0,fractional=0,inside=0,boundary=0,outside=0;
ll fail_inside=0,fail_boundary=0,fail_outside=0;
mt19937 rng(71581);

// 独立な2本の等式を4半平面で表す。交点が有界な単一点であることは
// 行列式が非零で保証。Cramerの公式をi128で評価し、格子点の有無と
// 座標を直接求める。全入力の係数・右辺は10^18以下、答はllに収まる。
// 有限番兵の内側・端点・外側を区別し、TST-0179の非有界判定とは分離。
void check(Eq e1,Eq e2){
  auto [a,b,c]=e1;auto [d,e,f]=e2;
  i128 det=i128(a)*e-i128(b)*d;
  assert(det!=0);
  i128 X=i128(c)*e-i128(b)*f,Y=i128(a)*f-i128(c)*d;
  if(det<0){det=-det;X=-X;Y=-Y;}
  bool ok=(X%det==0&&Y%det==0);
  assert(i128(LLONG_MIN)*det<=X&&X<=i128(LLONG_MAX)*det);
  assert(i128(LLONG_MIN)*det<=Y&&Y<=i128(LLONG_MAX)*det);
  pi p={ll(X/det),ll(Y/det)};
  int kind=-1;
  if(ok){
    ++integral;
    if(p.fi==-S||p.fi==S-1){kind=1;++boundary;}
    elif(p.fi<-S||p.fi>=S){kind=2;++outside;}
    else {kind=0;++inside;}
  }else ++fractional;
  vc<Eq> line={e1,{-a,-b,-c},e2,{-d,-e,-f}};
  for(auto [a,b,c]:line)assert(abs(a)<=B&&abs(b)<=B&&abs(c)<=B);
  shuffle(all(line),rng);
  auto [found,q]=lattice_point_find(line);
  bool good=(found==ok&&(!ok||q==p));
  if(found){
    for(auto [a,b,c]:line)if(i128(a)*q.fi+i128(b)*q.se>c)good=false;
  }
  if(!good){
    if(bad<12){
      cerr<<"eq: "<<a<<" "<<b<<" "<<c<<"; "<<d<<" "<<e<<" "<<f
          <<" expected="<<ok<<" point="<<p.fi<<","<<p.se;
      cerr<<" found="<<found<<" point="<<q.fi<<","<<q.se;
      cerr<<endl;
    }
    ++bad;
    fail_inside+=kind==0;fail_boundary+=kind==1;fail_outside+=kind==2;
  }
  ++cases;
}
void transforms(Eq u,Eq v){
  FOR(s,2)FOR(i,2)FOR(j,2){
    auto tr=[&](Eq eq)->Eq{
      auto [a,b,c]=eq;
      if(i)a=-a;
      if(j)b=-b;
      if(s)swap(a,b);
      return {a,b,c};
    };
    check(tr(u),tr(v));
  }
}
signed main(){
  // 隣接する3点。正側S-1と負側-Sは窓の中だが「無限」と誤判定される。
  for(ll c:{-50LL,-25LL,0LL,25LL,-75LL})
    transforms({0,1,B},{25,-101,c});
  // 軸交換でも回避できない両座標が番兵より大きい点。
  transforms({5,-4,B},{6,-5,0});
  // 近傍の非整数交点も含める。
  for(ll c:{-51LL,-49LL,-26LL,-24LL,-1LL,1LL})
    transforms({0,1,B},{25,-101,c});
  // (x,y)=(a*t,b*t) を非平行な小係数の等式2本で指定する。
  // tに小さい値・10^18付近・番兵付近を選ぶ。
  FOR(a,1,9)FOR(b,1,9)if(std::gcd(a,b)==1){
    ll u=0,v=0;bool found=false;
    FOR(i,-8,9)FOR(j,-8,9)if(i*a+j*b==1){u=i;v=j;found=true;}
    assert(found);
    set<ll> ts={0,1,7,B-1,B,B/2};
    for(ll k:{ll(a),ll(b)})FOR(d,-2,3){
      ll t=S/k+d;if(0<=t&&t<=B)ts.insert(t);
    }
    for(ll t:ts)transforms({b,-a,0},{u,v,t});
    // 半整数パラメータ。a,bは互いに素なので交点は格子点ではない。
    transforms({b,-a,0},{2*u,2*v,B-1});
  }
  cerr<<cases<<" cases, "<<integral<<" integral, "<<fractional<<" fractional"
      <<", inside "<<inside<<" failures "<<fail_inside
      <<", boundary "<<boundary<<" failures "<<fail_boundary
      <<", outside "<<outside<<" failures "<<fail_outside
      <<", failures "<<bad<<endl;
  assert(bad==0);
}
