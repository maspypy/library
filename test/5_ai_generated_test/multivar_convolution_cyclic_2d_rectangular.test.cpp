#include "my_template.hpp"
#include "poly/multivar_convolution_cyclic.hpp"
#include "mod/dynamic_modint.hpp"

// TST-0193: 2D wrapper, with independent direct torus convolution.
// Only positive rectangular dimensions dividing p-1 are used.
// Test rectangular and singleton axes, impulses across both seams,
// dense/sparse coefficients, and lengths reaching the fast evaluation path.
using Mint = Dynamic_Modint<193>;
using Grid = vector<vector<int>>;
using MG = vector<vector<Mint>>;
static mt19937 rng(193902);
static long long cases = 0, coeffs = 0, products = 0;

void check(const Grid& a, const Grid& b) {
  int h = a.size(), w = a[0].size(), p = Mint::get_mod();
  Grid want(h, vector<int>(w));
  for (int i = 0; i < h; ++i)
    for (int j = 0; j < w; ++j)
      for (int k = 0; k < h; ++k)
        for (int l = 0; l < w; ++l) {
          int& v = want[(i + k) % h][(j + l) % w];
          v = (v + 1LL * a[i][j] * b[k][l]) % p;
          ++products;
        }
  MG f(h, vector<Mint>(w)), g = f;
  for (int i = 0; i < h; ++i)
    for (int j = 0; j < w; ++j) {
      f[i][j] = a[i][j];
      g[i][j] = b[i][j];
    }
  auto got = multivar_convolution_cyclic_2d(f, g);
  assert(int(got.size()) == h);
  for (int i = 0; i < h; ++i) {
    assert(int(got[i].size()) == w);
    for (int j = 0; j < w; ++j) {
      ++coeffs;
      if (got[i][j].val != unsigned(want[i][j])) {
        cerr << "case=" << cases << " p=" << p << " h=" << h << " w=" << w
             << " i=" << i << " j=" << j << " got=" << got[i][j].val
             << " expected=" << want[i][j] << endl;
        assert(false);
      }
    }
  }
  ++cases;
}

void test_shape(int h, int w, bool impulses, int repeats) {
  int p = Mint::get_mod();
  Grid a(h, vector<int>(w)), b = a;
  if (impulses) {
    for (int i = 0; i < h; ++i)
      for (int j = 0; j < w; ++j) {
        a[i][j] = p - 1;
        for (int k = 0; k < h; ++k)
          for (int l = 0; l < w; ++l) {
            b[k][l] = p - 1;
            check(a, b);
            b[k][l] = 0;
          }
        a[i][j] = 0;
      }
  }
  // A non-symmetric seam fixture independent of dense RNG.
  a[h-1][w-1] = p-1;
  b[0][0] = 1;
  b[h-1][w-1] = p-1;
  check(a, b);
  check(b, a);
  for (int t = 0; t < repeats; ++t) {
    for (int i = 0; i < h; ++i)
      for (int j = 0; j < w; ++j) {
        a[i][j] = (t % 4 == 0 && rng()%5 != 0) ? 0 : rng()%p;
        b[i][j] = (t % 4 == 1 && rng()%5 != 0) ? 0 : rng()%p;
        if (t % 4 == 2) a[i][j] = p-1;
        if (t % 4 == 3) b[i][j] = 0;
      }
    check(a, b);
  }
}

int main() {
  for (int p : {2, 7, 13, 31, 97, 241, 257, 367, 709, 7681, 998244353, 1000000007}) {
    Mint::set_mod(p);
    for (int h = 1; h <= 8; ++h) if ((p-1)%h == 0)
      for (int w = 1; w <= 8; ++w) if ((p-1)%w == 0)
        test_shape(h, w, h*w <= 16, 12);
    // Both orientations ensure the second transform axis also crosses
    // the cutoff of multipoint_eval_on_geom_seq (60 coefficients).
    for (int n : {59, 60, 61, 64, 80, 96, 120, 128}) if ((p-1)%n == 0)
      for (int m : {1, 2, 3, 4, 5}) if ((p-1)%m == 0) {
        test_shape(n, m, false, 5);
        test_shape(m, n, false, 5);
      }
  }
  // Both axes cross the cutoff simultaneously, with different lengths.
  Mint::set_mod(7681);
  test_shape(60, 64, false, 2);
  test_shape(64, 60, false, 2);
  cerr << "cases=" << cases << " coefficients=" << coeffs
       << " oracle_products=" << products << endl;
}
