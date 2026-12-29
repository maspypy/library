#include "my_template.hpp"
#include "geo/furthest_pair.hpp"

// 最遠点対の距離比較は座標型Tに対応する必要がある。
// 整数格子点を正の定数で拡縮しても最遠点対は変わらない。
// oracleは元の小整数格子上の全点対（凸包・尺取り法は不使用）。
// 2の冪による拡縮なので、使用する浮動小数点座標と距離は正確。
// i128 の場合も座標差・二乗・外積は i128 の範囲内。
long long cases = 0, comparisons = 0;
using I = pair<int,int>;
ll dist(I a,I b) {
  ll x=ll(a.first)-b.first,y=ll(a.second)-b.second;
  return x*x+y*y;
}
template<class T>
void check(const vc<I>& a,T scale,const char* tag){
  int n=len(a);
  ll best=-1;
  for(int i=0;i<n;++i)for(int j=i+1;j<n;++j){
    chmax(best,dist(a[i],a[j]));
    ++comparisons;
  }
  vc<Point<T>> p;
  for(auto [x,y]:a)p.eb(T(x)*scale,T(y)*scale);
  auto [i,j]=furthest_pair(p);
  ++cases;
  if(i<0||i>=n||j<0||j>=n||i==j||dist(a[i],a[j])!=best){
    cerr<<"case "<<cases<<" type "<<tag<<" expected squared grid distance "
        <<best<<" got "<<i<<","<<j<<endl;
    for(auto [x,y]:a)cerr<<"("<<x<<","<<y<<") ";
    cerr<<endl;
    assert(false);
  }
}
void check_all(const vc<I>& a){
  check<ll>(a,1,"ll");
  check<double>(a,1.0/64,"dyadic double");
  check<long double>(a,0.5L,"dyadic long double");
  check<i128>(a,i128(1)<<40,"i128");
}
int main(){
  check<double>({{0,0},{1,0},{0,2}},0.125,"dyadic double witness");
  for(int n=2;n<=4;++n){
    vc<I> a(n);
    auto gen=[&](auto&& self,int i)->void{
      if(i==n){check_all(a);return;}
      for(int x=-1;x<=1;++x)for(int y=-1;y<=1;++y){
        a[i]={x,y};self(self,i+1);
      }
    };
    gen(gen,0);
  }
  mt19937 rng(795125);
  for(int tc=0;tc<2000;++tc){
    vc<I> a(2+rng()%40);
    for(auto& [x,y]:a){
      x=int(rng()%41)-20;
      y=int(rng()%41)-20;
      if(tc%4==0)y=2*x;
      if(tc%4==1)y=abs(y);
    }
    check_all(a);
  }
  cerr<<cases<<" cases, "<<comparisons<<" oracle pair comparisons"<<endl;
  return 0;
}
