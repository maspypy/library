#include "my_template.hpp"
#include "nt/convex_floor_sum.hpp"

// 非負・広義単調増加の凸関数 f(x)=(Ax^3+Bx^2+Cx+D)/Q に対し、
// [0,N) の floor(f(x)) の和を整数除算による直接走査と比較。
// 整数ちょうどの高さ、分数切片、定数・一次、曲率のある場合を含む。
// above は厳密不等号、slope は等号込み。比較は128ビットで行う。
namespace {
int cases = 0, terms = 0;
void check(u64 n, u64 a, u64 b, u64 c, u64 d, u64 q) {
  auto numerator = [&](u128 x) { return ((a*x+b)*x+c)*x+d; };
  auto above = [&](u128 x, u128 y) { return q*y > numerator(x); };
  auto slope = [&](u128 x, u128 p, u128 r) {
    return (3*a*x*x+2*b*x+c)*r >= q*p;
  };
  u64 want = 0;
  for (u64 x = 0; x < n; ++x) want += numerator(x)/q;
  u64 got = convex_floor_sum<u64,u64>(n, above, slope);
  if (got != want) {
    cerr << "N,A,B,C,D,Q=" << n << ',' << a << ',' << b << ',' << c << ','
         << d << ',' << q << " got=" << got << " expected=" << want << '\n';
    abort();
  }
  ++cases;
  terms += n;
}
}  // namespace

int main() {
  for (u64 n : {0,1,2,3,6,11,16,31,48})
    for (u64 a : {0,1,3})
      for (u64 b : {0,1,5})
        for (u64 c : {0,1,4,11})
          for (u64 d : {0,1,3,10})
            for (u64 q : {1,2,3,7,16,31})
              check(n,a,b,c,d,q);
  cout << "convex_floor_sum: " << cases << " cases, " << terms << " oracle terms passed\n";
}
