#include "my_template.hpp"
#include "nt/rational_binary_search.hpp"

// 分子・分母の上限を別々に指定したときの Stern–Brocot 探索。
// 有限の小領域は既約分数を直接列挙して、境界の両側を独立に求める。
// 片側の上限だけが厳しい場合と、加算が u64 の上限を越えうる場合も確認する。
using U = uint64_t;
using W = __uint128_t;
using Ans = tuple<U, U, U, U>;

void verify(U p, U q, U x, U y, Ans expected) {
  auto actual = rational_binary_search<U>(
      [&](U a, U b) { return W(a) * y <= W(b) * x; }, p, q);
  if (actual != expected) {
    auto dump = [](Ans z) {
      auto [a,b,c,d] = z;
      cerr << a << '/' << b << ' ' << c << '/' << d << '\n';
    };
    cerr << "limits " << p << ' ' << q << ", threshold " << x << '/' << y << '\n';
    dump(expected);
    dump(actual);
    abort();
  }
}

int main() {
  for (U p = 1; p <= 16; ++p) for (U q = 1; q <= 16; ++q) {
    for (U x = 0; x <= 20; ++x) for (U y = 1; y <= 20; ++y) {
      U a = 0, b = 1, c = 1, d = 0;
      for (U i = 0; i <= p; ++i) for (U j = 1; j <= q; ++j) {
        if (std::gcd(i, j) != 1) continue;
        if (i*y <= j*x) {
          if (i*b > a*j) a = i, b = j;
        } else if (i*d < c*j) c = i, d = j;
      }
      verify(p, q, x, y, {a,b,c,d});
    }
  }
  const U m = numeric_limits<U>::max();
  // 1 より大きい最小分数は、許される最大の分母を使う (d+1)/d。
  verify(m, m, 1, 1, {1,1,m,m-1});
  verify(m, m-2, 1, 1, {1,1,m-1,m-2});
  verify(m-2, m, 1, 1, {1,1,m-2,m-3});
  // 0 の直上と、最大の整数の直上。番兵 1/0 も含む。
  verify(1, m, 0, 1, {0,1,1,m});
  verify(m, 1, m, 1, {m,1,1,0});
  // 行列式が 1。両者の媒介分数から先は分子・分母の上限を越える。
  verify(m, m, m, m-1, {m,m-1,m-1,m-2});
}
