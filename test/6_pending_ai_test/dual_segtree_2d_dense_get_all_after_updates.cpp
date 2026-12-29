#include "my_template.hpp"
#include "ds/segtree/dual_segtree_2d_dense.hpp"

// 矩形更新をセルごとに適用する独立オラクル。
// get_all() が内部の遅延値を移動しても、get と後続の apply の結果を変えないことを確認。
namespace {
struct Sum {
  using value_type = long long;
  static constexpr bool commute = true;
  static value_type id() { return 0; }
  static value_type op(value_type a, value_type b) { return a + b; }
};
}
signed main() {
  // 高さ1でも、幅2の全区間更新は y の内部ノードに残る。
  {
    Dual_SegTree_2D_Dense<Sum> t(1,2);
    t.apply(0,1,0,2,7);
    assert(t.get(0,0)==7 && t.get(0,1)==7);
    const vector<vector<ll>> expected{{7,7}};
    assert(t.get_all()==expected);
    assert(t.get_all()==expected);
  }
  mt19937 rng(137);
  for (int h : {0,1,2,3,5,7,8,9,15,16,17})
    for (int w : {0,1,2,3,5,7,8,9,15,16,17}) {
      Dual_SegTree_2D_Dense<Sum> t(h,w);
      vector<vector<ll>> a(h, vector<ll>(w));
      auto verify = [&] {
        for (int x=0; x<h; ++x) for (int y=0; y<w; ++y) assert(t.get(x,y)==a[x][y]);
      };
      auto update = [&](int xl, int xr, int yl, int yr, ll d) {
        t.apply(xl,xr,yl,yr,d);
        for (int x=xl; x<xr; ++x) for (int y=yl; y<yr; ++y) a[x][y]+=d;
      };
      assert(t.get_all()==a);
      for (int step=0; step<90; ++step) {
        int xl=rng()%(h+1), xr=rng()%(h+1), yl=rng()%(w+1), yr=rng()%(w+1);
        if (xl>xr) swap(xl,xr);
        if (yl>yr) swap(yl,yr);
        if (step%4==0) xl=0,xr=h;
        if (step%5==0) yl=0,yr=w;
        if (step%7==0) xl=xr;
        if (step%11==0) yl=yr;
        update(xl,xr,yl,yr,ll(rng()%101)-50);
        verify();
        if (step%3==2) {
          assert(t.get_all()==a);
          verify();
          assert(t.get_all()==a);
        }
      }
    }
}
