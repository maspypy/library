#include "my_template.hpp"
#include "mod/modint.hpp"
#include "poly/coef_of_rational_fps_2d.hpp"

// Q(0,0) != 0 の一般の二変数有理FPSについて、[y^N]P/Q の
// x^0,...,x^M の係数を検証する。P[x][y], Q[x][y] の順。
// 愚直は Q*F=P の各係数から F を二次元の漸化式で直接求める。
// Bostan-Mori・NTT・一次元FPS除算には依存しない。
// 大きな N は (1+x)^N の二項係数という閉形式で別途検証。
using mint = modint998;
using Mat = vc<vc<mint>>;
long long cases = 0, coeffs = 0;

void check(const Mat& p, const Mat& q, int n, int m) {
  assert(q[0][0] != mint(0));
  Mat f(m + 1, vc<mint>(n + 1));
  mint iv = q[0][0].inverse();
  for (int i = 0; i <= m; ++i) {
    for (int j = 0; j <= n; ++j) {
      mint s = i < len(p) && j < len(p[i]) ? p[i][j] : mint(0);
      for (int a = 0; a <= i && a < len(q); ++a)
        for (int b = 0; b <= j && b < len(q[a]); ++b)
          if (a || b) s -= q[a][b] * f[i-a][j-b];
      f[i][j] = s * iv;
    }
  }
  auto actual = coef_of_rational_fps_2d(p, q, n, m);
  assert(len(actual) == m + 1);
  ++cases;
  for (int i = 0; i <= m; ++i) {
    ++coeffs;
    if (actual[i] != f[i][n]) {
      cerr << "case=" << cases << " N=" << n << " M=" << m
           << " x-degree=" << i << endl;
      assert(false);
    }
  }
}

void large(int n, int m, int shift) {
  // P=x^shift, Q=3(1-y-xy) -> (1+x)^N / 3 * x^shift.
  Mat p(shift+1, vc<mint>(1));
  p[shift][0] = 1;
  Mat q = {{3, -3}, {0, -3}};
  auto actual = coef_of_rational_fps_2d(p,q,n,m);
  assert(len(actual) == m+1);
  mint c = mint(3).inverse();
  ++cases;
  for (int i = 0; i <= m; ++i) {
    ++coeffs;
    assert(actual[i] == (i < shift ? mint(0) : c));
    if (i >= shift) c *= mint(ll(n) - (i-shift)) / mint(i-shift+1);
  }
}

int main() {
  for (int n : {0,1,2,3,7,8,15,16,31,32,63,64}) {
    for (int m : {0,1,2,7,16}) {
      check({{2,3,4},{5,6,7}}, {{3,2},{1,5},{7,0}}, n, m);
      check({{1}}, {{5,0,3},{2,1,0}},n,m);
      check({{0}}, {{2,3},{4,5}}, n,m);
      check({{1,2,3},{4,5,6}}, {{7}}, n,m);
    }
  }
  mt19937 rng(328431);
  auto gen = [&](int h,int w) {
    Mat p(h,vc<mint>(w));
    for (auto& row:p) for (auto& v:row)
      v = rng()%3 ? mint(int(rng()%21)-10) : mint(0);
    return p;
  };
  for(int tc=0;tc<1000;++tc) {
    Mat p=gen(1+rng()%7,1+rng()%8);
    Mat q=gen(1+rng()%6,1+rng()%7);
    if(q[0][0]==mint(0)) q[0][0]=1+rng()%10;
    check(p,q,rng()%36,rng()%21);
  }
  for (int n : {1000,65535,65536,65537,998244352,998244353,
                998244354,1000000000,2147483646,INT_MAX}) {
    for (int shift : {0,1,4}) large(n,32,shift);
  }
  cerr << cases << " cases, " << coeffs << " coefficients" << endl;
  return 0;
}
