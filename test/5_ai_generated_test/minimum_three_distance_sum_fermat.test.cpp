#include "my_template.hpp"
#include "geo/minimum_three_distance_sum.hpp"

// 円の交点を作らず、三辺と面積による Fermat 点の距離和の公式を使う。
// 120 度以上の角があればその頂点、そうでなければ
// sqrt((a^2+b^2+c^2+4*sqrt(3)*面積)/2) が最小値。
// 120 度の判定は負の内積の二乗を用い、acos に依存しない。
using P = Point<long double>;
long double oracle(P a, P b, P c) {
  P p[3] = {a,b,c};
  long double sq[3], d[3];
  for(int i=0;i<3;++i){
    P u=p[(i+1)%3]-p[(i+2)%3];
    sq[i]=u.x*u.x+u.y*u.y;
    d[i]=sqrtl(sq[i]);
  }
  for(int i=0;i<3;++i){
    int j=(i+1)%3,k=(i+2)%3;
    if(sq[j]==0 || sq[k]==0) return d[j]+d[k];
    long double twice_dot=sq[j]+sq[k]-sq[i];
    if(twice_dot<=0 && twice_dot*twice_dot>=sq[j]*sq[k])
      return d[j]+d[k];
  }
  P u=b-a,v=c-a;
  long double area2=abs(u.x*v.y-u.y*v.x);
  return sqrtl((sq[0]+sq[1]+sq[2]+2*sqrtl(3.L)*area2)/2);
}

long long calls=0;
template<class Re> void check(P a,P b,P c){
  // oracle は実際に渡した座標で評価（double への丸めも反映）。
  Point<Re> q[3]={a,b,c};
  long double ex=oracle(P(q[0]),P(q[1]),P(q[2]));
  int perm[3]={0,1,2};
  do {
    long double got=minimum_three_distance_sum(q[perm[0]],q[perm[1]],q[perm[2]]);
    ++calls;
    if(!isfinite(got) || abs(got-ex)>2e-9L*max(ex,1e-20L)){
      cerr<<setprecision(20)<<"expected="<<ex<<" got="<<got<<" perm="
          <<perm[0]<<perm[1]<<perm[2]<<" points ";
      for(auto x:q) cerr<<x.x<<","<<x.y<<" ";
      cerr<<endl;
      assert(false);
    }
  } while(next_permutation(perm,perm+3));
}
void both(P a,P b,P c) {
  check<double>(a,b,c);
  check<long double>(a,b,c);
}
int main(){
  // 小整数格子の全順序なし三点組（重複点・一直線を含む）。
  vc<P> pts;
  for(int x=-2;x<=2;++x) for(int y=-2;y<=2;++y) pts.eb(x,y);
  for(int i=0;i<len(pts);++i) for(int j=i;j<len(pts);++j)
    for(int k=j;k<len(pts);++k) both(pts[i],pts[j],pts[k]);

  // 120 度の両側・正三角形・極端に近い頂点、平行移動・拡大縮小。
  const long double pi=acosl(-1.L);
  for(long double scale:{1e-6L,1.L,1e6L}){
    for(long double delta:{-0.1L,-1e-4L,-1e-8L,0.L,1e-8L,1e-4L,0.1L}){
      for(long double ratio:{1e-3L,0.25L,1.L,4.L,1e3L}){
        long double t=2*pi/3+delta;
        P o(17*scale,-29*scale);
        both(o,o+P(scale,0),o+P(scale*ratio*cosl(t),scale*ratio*sinl(t)));
      }
    }
    both(P(0,0),P(scale,0),P(scale/2,scale*sqrtl(3.L)/2));
    both(P(0,0),P(scale,0),P(scale*1e-6L,scale*1e-8L));
    both(P(2*scale,-3*scale),P(2*scale,-3*scale),P(2*scale,-3*scale));
  }
  mt19937 rng(178);
  for(int i=0;i<2000;++i){
    auto point=[&](){return P(int(rng()%20001)-10000,int(rng()%20001)-10000);};
    both(point(),point(),point());
  }
  cerr<<"Fermat distance checks: "<<calls<<endl;
  return 0;
}
