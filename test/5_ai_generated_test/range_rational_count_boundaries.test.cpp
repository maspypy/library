#include "my_template.hpp"
#include "nt/range_rational_count.hpp"

// 分母が N 以下の既約分数を列挙し、[0,a/b) の個数を整数の交差積で照合する。
// クエリ a/b も既約に限定する。同じ値は除き、その直後で初めて数える。
// 分母が N と N+1 の境界、0/1・1/1、N 付近の平方数も含める。
void check_count(u32 n, bool dense) {
  Range_Rational_Count counter(n);
  vc<pair<u32, u32>> fractions;
  for (u32 q = 1; q <= n; ++q) {
    for (u32 p = 0; p < q; ++p) {
      if (std::gcd(p, q) == 1) fractions.emplace_back(p, q);
    }
  }
  assert(counter.total == fractions.size());

  auto check = [&](u32 a, u32 b) {
    u64 want = 0;
    for (auto [p, q] : fractions) want += (u64(p) * b < u64(a) * q);
    u64 got = counter.count(a, b);
    if (got != want) {
      cerr << "N=" << n << ", a/b=" << a << "/" << b
           << ": got " << got << ", want " << want << "\n";
      abort();
    }
  };
  check(0, 1);
  check(1, 1);
  if (dense) {
    for (u32 b = 2; b <= n + 3; ++b) {
      for (u32 a = 1; a < b; ++a) {
        if (std::gcd(a, b) == 1) check(a, b);
      }
    }
  } else {
    for (u32 b : {n - 1, n, n + 1, 2 * n + 1}) {
      for (u32 a : {1u, b / 2, b - 1}) {
        if (std::gcd(a, b) == 1) check(a, b);
      }
    }
    for (auto [a, b] : {pair<u32, u32>{1, 2}, {2, 5}, {3, 7}, {7, 11}}) {
      check(a, b);
    }
  }
}

int main() {
  for (u32 n = 1; n <= 32; ++n) check_count(n, true);
  for (u32 n : {63u, 64u, 65u, 120u, 121u, 122u, 255u, 256u, 257u}) {
    check_count(n, false);
  }
}
