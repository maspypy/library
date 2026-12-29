#include "my_template.hpp"
#include "geo/convex_polygon_maximum_incircle.hpp"

// 厳密に反時計回りの細い整数三角形を検証する。
// 方向を double に正規化すると、異なる隣接辺が同じ方向に丸まる場合がある。
// 期待半径は「面積の2倍 / 周長」。面積は i128 の外積で厳密に求める。
// 上流の小さい凸多角形を対象とするクリッピング検証とは別に、
// 面積が正でも法線差が浮動小数の分解能を下回る場合を扱う。
int main(int argc, char**) {
  using P = Point<ll>;
  auto verify = [&](vector<P> a) {
    const i128 x = i128(a[1].x)-a[0].x, y=i128(a[1].y)-a[0].y;
    const i128 u = i128(a[2].x)-a[0].x, v=i128(a[2].y)-a[0].y;
    const i128 area2 = x*v-y*u;
    assert(area2>0);
    long double perimeter = 0;
    for (int i=0;i<3;++i) {
      const P p=a[i], q=a[(i+1)%3];
      perimeter+=hypotl((long double)q.x-p.x,(long double)q.y-p.y);
    }
    const long double want=(long double)area2/perimeter;
    cerr<<setprecision(17)<<"incircle expected radius "<<want<<" for ";
    for (P p:a) cerr<<"("<<p.x<<","<<p.y<<") ";
    cerr<<'\n';
    const auto [c,ids]=convex_polygon_maximum_incircle<P,double>(a);
    if (!(c.r>0 && fabsl((long double)c.r-want)<=want*1e-5L)) {
      cerr<<"got radius "<<c.r<<'\n';
      return false;
    }
    return true;
  };
  for (vector<P> a : vector<vector<P>>{
      {{0,0},{3,0},{0,4}},
      {{0,0},{31,29},{16,15}},
      {{-30,17},{1,46},{-14,32}}}) {
    for(int j=0;j<3;++j) {
      if(!verify(a)) return 1;
      rotate(a.begin(),a.begin()+1,a.end());
    }
  }
  if (argc>1) return 0; // 任意の引数で対照例だけを実行
  const vector<P> thin = {{0,0},{71655836,71655835},{143311673,143311671}};
  return verify(thin) ? 0 : 1;
}
