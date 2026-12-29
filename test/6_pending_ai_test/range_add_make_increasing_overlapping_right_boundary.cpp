#include "my_template.hpp"
#include "ds/segtree/range_add_make_increasing.hpp"

// 二つの非空区間を順に左から単調化する。各操作直後、元配列上で
// prefix max を直接取った結果と照合する。代表点や候補集合は参照しない。
using DS = Range_Add_Make_Monotonic_Increasing;
constexpr ll sign = 1;

int cases = 0, mismatches = 0;
void test(vi want, int l, int r, int L, int R) {
  DS ds(want);
  bool bad = false;
  int phase = 0;
  for (auto [a, b] : {pair<int,int>{l,r}, {L,R}}) {
    ++phase;
    ds.make_increasing(a, b);
    for (int i = a + 1; i < b; ++i)
      if (sign * want[i] < sign * want[i - 1]) want[i] = want[i - 1];
    auto got = ds.get_all();
    if (got != want) {
      if (mismatches == 0 && !bad) {
        cerr << "case=" << cases << " phase=" << phase << " want:";
        for (ll x : want) cerr << ' ' << x;
        cerr << "; got:";
        for (ll x : got) cerr << ' ' << x;
        cerr << '\n';
      }
      bad = true;
    }
  }
  ++cases;
  mismatches += bad;
}

int main() {
  // 1回目の操作で、右端r=2に新しい下降が生まれる。
  test({2 * sign, sign, sign}, 0, 2, 1, 3);
  for (int n = 1, pow3 = 3; n <= 6; ++n, pow3 *= 3) {
    for (int code = 0; code < pow3; ++code) {
      vi a(n);
      int x = code;
      for (ll& e : a) e = (x % 3 - 1) * sign, x /= 3;
      for (int l = 0; l < n; ++l) for (int r = l + 1; r <= n; ++r)
        for (int L = 0; L < n; ++L) for (int R = L + 1; R <= n; ++R)
          test(a, l, r, L, R);
    }
  }
  cout << cases << " interval pairs: mismatches=" << mismatches << '\n';
  return mismatches != 0;
}
