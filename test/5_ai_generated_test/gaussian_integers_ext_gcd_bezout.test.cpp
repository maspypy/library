#include "my_template.hpp"
#include "nt/gaussian_integers.hpp"

// 拡張 Euclid の戻り値 (g,x,y) が a*x+b*y=g を満たし、
// g が a,b の最大公約数であることを確認する。
// 既存 Library Checker の gcd_of_gaussian_integers は g だけを出力。
// 係数の検査は、Gaussian_Integer の演算にも依存せず i128 の座標で行う。
// 小さい入力はノルムの上界から共通約数を全列挙する。
// 大きい入力は a=d*u,b=d*(u+1) と構成するので gcd のノルムは
// norm(d) と分かる。単数倍や引数の交換にも依存しない。
// 0,0 の場合のみ gcd=0、除算は非零の除数についてだけ行う。
using W=i128;
struct Z {
  W x=0,y=0;
  bool operator==(Z z)const{return x==z.x&&y==z.y;}
};
Z mul(Z a,Z b){return {a.x*b.x-a.y*b.y,a.x*b.y+a.y*b.x};}
Z plus_z(Z a,Z b){return {a.x+b.x,a.y+b.y};}
W norm_z(Z a){return a.x*a.x+a.y*a.y;}
bool divides_z(Z d,Z a){
  W m=norm_z(d);
  if(m==0)return a==Z{};
  // 複素数の有理座標が共に整数かを剰余で判定する。
  return (a.x*d.x+a.y*d.y)%m==0 && (a.y*d.x-a.x*d.y)%m==0;
}
static ll cases=0, bezout=0, divisors=0, constructed_cases=0;
static mt19937_64 rng(0x3497c019u);

W brute_gcd_norm(Z a,Z b){
  if(a==Z{}&&b==Z{})return 0;
  W lim=a==Z{}?norm_z(b):b==Z{}?norm_z(a):min(norm_z(a),norm_z(b));
  int r=0;while(W(r+1)*(r+1)<=lim)++r;
  W best=0;
  for(int x=-r;x<=r;++x)for(int y=-r;y<=r;++y){
    Z d{x,y};W n=norm_z(d);
    if(n==0||n>lim)continue;
    ++divisors;
    if(divides_z(d,a)&&divides_z(d,b))best=max(best,n);
  }
  return best;
}
template<class T> void check(Z a,Z b,W want){
  using G=Gaussian_Integer<T>;
  ++cases;
  G A(T(a.x),T(a.y)),B(T(b.x),T(b.y));
  auto [g,x,y]=G::ext_gcd(A,B);
  auto ordinary=G::gcd(A,B);
  Z gz{g.x,g.y},xz{x.x,x.y},yz{y.x,y.y},og{ordinary.x,ordinary.y};
  auto require=[&](bool ok,const char* phase){
    if(!ok)cerr<<"case="<<cases<<" sizeof(T)="<<sizeof(T)
               <<" phase="<<phase<<endl;
    assert(ok);
  };
  require(plus_z(mul(a,xz),mul(b,yz))==gz,"Bezout identity");
  ++bezout;
  require(divides_z(gz,a)&&divides_z(gz,b),"ext_gcd divides both");
  require(norm_z(gz)==want,"ext_gcd norm");
  require(divides_z(og,a)&&divides_z(og,b)&&norm_z(og)==want,"gcd");
  require(divides_z(gz,og)&&divides_z(og,gz),"gcd associates");
}
template<class T> void exhaustive(){
  for(int a=-4;a<=4;++a)for(int b=-4;b<=4;++b)
    for(int c=-4;c<=4;++c)for(int d=-4;d<=4;++d){
      Z x{a,b},y{c,d};
      check<T>(x,y,brute_gcd_norm(x,y));
    }
}
template<class T> void constructed(ll scale,ll u_lim){
  const Z units[4]={{1,0},{0,1},{-1,0},{0,-1}};
  auto random_signed=[&](ll lim)->ll {return ll(rng()%(2*lim+1))-lim;};
  for(int t=0;t<1500;++t){
    Z d{random_signed(scale),random_signed(scale)};
    Z u{random_signed(u_lim),random_signed(u_lim)};
    if(t%10==0)u={0,0};
    if(t%10==1)u={-1,0};
    if(t%10==2)d={0,0};
    if(t%10==3)d={scale,0};
    if(t%10==4)d={0,-scale};
    Z a=mul(mul(d,u),units[t%4]);
    Z b=mul(mul(d,plus_z(u,{1,0})),units[(t/4)%4]);
    if(t%2)swap(a,b);
    check<T>(a,b,norm_z(d));
    ++constructed_cases;
  }
}
int main(){
  exhaustive<ll>();
  exhaustive<i128>();
  constructed<ll>(100000,500);
  constructed<i128>(1000000000000LL,100000);
  // ll の範囲に収まらない座標・ノルムでも i128 の中間積は安全。
  W s=W(1)<<60;
  Z d{s,-s/2},a=mul(d,{7,-2}),b=mul(d,{8,-2});
  check<i128>(a,b,norm_z(d));
  check<i128>(b,a,norm_z(d));
  check<i128>(a,{0,0},norm_z(a));
  check<i128>({0,0},b,norm_z(b));
  check<i128>({(W(1)<<63)+1,-3},{0,1},1);
  cerr<<"pairs="<<cases<<" Bezout="<<bezout<<" divisors="<<divisors
      <<" constructed="<<constructed_cases<<endl;
}
