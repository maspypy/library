#include "my_template.hpp"
#include "geo/distance.hpp"

// distance_exact の返す二乗距離の分数と型を検証する。
// 既存 CGL_2_D は浮動小数の線分間距離、CGL_7_B は内接円を検査する。
// 特に i128 で分子・分母が ll に収まらない場合と、ll の大きな平行移動に
// 対して相対座標の演算だけなら安全な場合を回帰テストにする。
// 構成オラクル：B=A+m*u, P=A+k*u+q*rot90(u) とすると、
// 線分上で最も近い点は A+clamp(k,0,m)*u とあらかじめ分かる。
// 直交する2成分から距離を計算し、内積・外積による射影判定は行わない。
// 返却分数同士の比較は約分で行い、大きな分子分母の積は作らない。
static i128 reduce_gcd(i128 a, i128 b) {
  while (b != 0) {
    i128 r = a % b;
    a = b;
    b = r;
  }
  return a;
}
static ll cases = 0;

template <class T>
void check(Point<T> a, Point<T> b, Point<T> p, i128 num, i128 den) {
  static_assert(is_same_v<decltype(distance_exact(Segment<T>(a,b),p)),
                          pair<T,T>>);
  ++cases;
  auto [n, d] = distance_exact(Segment<T>(a,b), p);
  bool ok = n >= 0 && d > 0;
  if (ok) {
    i128 g1 = reduce_gcd(n,d);
    i128 g2 = reduce_gcd(num,den);
    ok = (i128(n)/g1 == num/g2 && i128(d)/g1 == den/g2);
  }
  if (!ok) cerr << "distance_exact mismatch, case=" << cases
                << ", sizeof(T)=" << sizeof(T) << endl;
  assert(ok);
}

template <class T>
void both(Point<T> a, Point<T> b, Point<T> p, i128 n, i128 d=1) {
  check(a,b,p,n,d);
  check(b,a,p,n,d);
}

template <class T>
void constructed(T tx, T ty, T scale) {
  for (int x=-3;x<=3;++x) for (int y=-3;y<=3;++y) {
    if (x==0 && y==0) continue;
    T ux=T(x)*scale, uy=T(y)*scale;
    i128 norm=i128(ux)*ux+i128(uy)*uy;
    for(int m=1;m<=4;++m) for(int k=-2;k<=m+2;++k)
      for(int q=-2;q<=2;++q) {
        // 最大 scale=2^28, |det|<=4*2*18*2^56。
        // i128 の未約分の分子にも収まる。
        Point<T> a(tx,ty), b(tx+T(m)*ux,ty+T(m)*uy);
        Point<T> p(tx+T(k)*ux-T(q)*uy,ty+T(k)*uy+T(q)*ux);
        int dk = k<0 ? k : (k>m ? k-m : 0);
        both(a,b,p,norm*(dk*dk+q*q));
      }
  }
}

int main() {
  using W=i128;
  const ll U=ll(1)<<62;
  // 平行移動前後で距離1。旧 Line の絶対座標積は ll を超える。
  both(Point<ll>(0,0),Point<ll>(2,0),Point<ll>(1,1),1);
  both(Point<ll>(U,U),Point<ll>(U+2,U),Point<ll>(U+1,U+1),1);
  both(Point<ll>(-U,-U),Point<ll>(-U+2,-U),Point<ll>(-U+1,-U+1),1);
  // 中点から垂直方向に 2^28*(−4,3) ずらした点。
  // 未約分の分子・分母はどちらも ll の範囲を超えるが i128 に収まる。
  W s=W(1)<<30;
  both(Point<W>(0,0),Point<W>(3*s,4*s),
       Point<W>(s/2,11*s/4),25*(s/4)*(s/4));
  // 端点への距離の二乗が 2^64。
  both(Point<W>(0,0),Point<W>(1,0),Point<W>(-W(1)*(W(1)<<32),0),W(1)<<64);
  // 非整数の二乗距離。単に整数除算で比較すると誤検出し得る。
  both(Point<W>(0,0),Point<W>(1,2),Point<W>(1,1),1,5);
  both(Point<ll>(0,0),Point<ll>(3,4),Point<ll>(1,0),16,25);
  both(Point<int>(0,0),Point<int>(3,4),Point<int>(1,0),16,25);
  constructed<ll>(0,0,1);
  constructed<ll>(U,-U,64);
  constructed<ll>(-U,U,64);
  constructed<W>(0,0,1);
  constructed<W>(W(1)<<100,-(W(1)<<100),W(1)<<15);
  constructed<W>(-(W(1)<<100),W(1)<<100,W(1)<<28);
  cerr << "distance_exact checks=" << cases << endl;
  return 0;
}
