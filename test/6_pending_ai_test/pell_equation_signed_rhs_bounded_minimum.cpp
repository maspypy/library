#include "my_template.hpp"
#include "nt/pell_equation.hpp"

ll cases = 0;

// Search x in increasing order. Squareness is decided by an integer
// table, independently of continued fractions or Stern-Brocot steps.
pair<ll,ll> brute(ll D, bool positive, int lim) {
  vc<int> root(lim*lim+2, -1);
  for (int y = 1; y <= lim; ++y) root[y*y] = y;
  for (ll x = 1; x <= lim; ++x) {
    ll r = x*x - (positive ? 1 : -1);
    if (r % D) continue;
    ll v = r / D;
    if (v < (ll)root.size() && root[v] > 0) return {x, root[v]};
  }
  return {0,0};
}

void check(ll D, bool positive, int lim) {
  ++cases;
  auto want = brute(D,positive,lim);
  // The documented bounded variant must return (0,0) on no solution.
  auto got = pell_equation<ll>(D,positive,lim);
  assert(got == want);
}

int main() {
  check(2,true,10);    // x^2 - 2y^2 = +1: (3,2), not (1,1).
  check(3,false,10);   // x^2 - 3y^2 = -1: impossible.
  check(3,true,1);     // (2,1) exists but violates lim.
  check(2,true,2);     // Only the -1 solution fits.
  check(5,false,1);    // (2,1) violates lim.
  for (int D = 1; D <= 180; ++D) {
    for (bool positive : {false,true}) {
      for (int lim = 1; lim <= 32; ++lim) check(D,positive,lim);
      for (int lim : {63,64,65,127,128,129,255,256,257,511,512})
        check(D,positive,lim);
      auto p = brute(D,positive,512);
      if (p.first > 0) {
        // Exact cutoff and neighbors; default bound only when an
        // independent oracle has found a solution.
        int x = p.first;
        if (x > 1) check(D,positive,x-1);
        check(D,positive,x);
        check(D,positive,x+1);
        ++cases;
        assert(pell_equation<ll>(D,positive) == p);
      }
    }
  }
  cerr << cases << " cases\n";
}
