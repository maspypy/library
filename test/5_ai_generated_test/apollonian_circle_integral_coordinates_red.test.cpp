#include "my_template.hpp"
#include "geo/apollonian_circle.hpp"

// |P-A|:|P-B| = a:b の軌跡を、距離の二乗を展開して平方完成し照合。
// 整数 Point を渡すと内分点の分数が切り捨てられる現行実装の RED 再現。
// 修正前は通常 CI に入れない。同じ座標を long double で渡す対照も確認する。
using Real = long double;
int bad = 0, count_checked = 0;

template<class T>
void check(ll ax, ll ay, ll bx, ll by, ll a, ll b) {
  auto c = apollonian_circle<Real>(Point<T>(ax, ay), Point<T>(bx, by), T(a), T(b));
  // 二次係数 D、一次係数 -2*ux, -2*uy、定数 e。
  const ll D = b*b-a*a;
  const ll ux = b*b*ax-a*a*bx, uy = b*b*ay-a*a*by;
  const ll e = b*b*(ax*ax+ay*ay)-a*a*(bx*bx+by*by);
  const Real X = Real(ux)/D, Y = Real(uy)/D;
  const Real r2 = X*X+Y*Y-Real(e)/D;
  auto near = [](Real x, Real y) { return abs(x-y) <= 1e-12L * (1+abs(y)); };
  if (!near(c.O.x,X) || !near(c.O.y,Y) || c.r <= 0 || !near(c.r*c.r,r2)) {
    if (bad++ == 0) {
      cerr << "A=(" << ax << ',' << ay << ") B=(" << bx << ',' << by
           << ") ratio=" << a << ':' << b << " actual O=(" << c.O.x << ',' << c.O.y
           << ") r=" << c.r << " expected O=(" << X << ',' << Y
           << ") r=" << sqrtl(r2) << '\n';
    }
  }
  ++count_checked;
}

int main() {
  check<Real>(0,0,5,0,1,2);
  for (int x = -2; x <= 2; ++x) for (int y = -2; y <= 2; ++y) {
    if (x == 0 && y == 0) continue;
    for (int a = 1; a <= 5; ++a) for (int b = 1; b <= 5; ++b) if (a != b)
      check<Real>(3,-5,3+x,-5+y,a,b);
  }
  if (bad) return 1;
  check<ll>(0,0,5,0,1,2);
  for (int x = -2; x <= 2; ++x) for (int y = -2; y <= 2; ++y) {
    if (x == 0 && y == 0) continue;
    for (int a = 1; a <= 5; ++a) for (int b = 1; b <= 5; ++b) if (a != b)
      check<ll>(3,-5,3+x,-5+y,a,b);
  }
  cout << count_checked << " calls; " << bad << " mismatches" << endl;
  return bad != 0;
}
