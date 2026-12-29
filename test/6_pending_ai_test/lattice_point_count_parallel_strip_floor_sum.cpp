#include "my_template.hpp"
#include "convex/lattice_point_count.hpp"

// TST-0136: 最終個数は小さくても、上下境界を別々に総和すると
// 符号付き i128 を超える。GNU++17 + UBSan で中間値まで検査する。
namespace {
void check(ll slope, ll m, ll lo, ll hi) {
  // 整数格子の全単射 (x,y) -> (x,y-slope*x) で長方形に移る。
  // floor sum を使わず、x の本数と各列の高さから期待値を得る。
  const i128 expected = i128(m + 1) * (hi - lo + 1);
  const i128 actual = lattice_point_count(
      {{-1, 0, 0}, {1, 0, m}, {slope, -1, -lo}, {-slope, 1, hi}});
  assert(actual == expected);
}
}

signed main(int argc, char** argv) {
  constexpr ll K = 1'000'000'000'000'000'000LL;
  constexpr ll M = 18'446'744'074LL;
  // 引数なしで全ケース。検証時は control / positive / negative で分離可能。
  const string mode = argc > 1 ? argv[1] : "all";
  assert(mode == "all" || mode == "control" || mode == "positive" || mode == "negative");
  if (mode == "all" || mode == "control") {
    for (ll slope : {-K, -K / 2, 0LL, K / 2, K})
      for (ll m : {0LL, 1LL, M - 2, M - 1})
        for (ll lo : {-3LL, 0LL, 4LL})
          for (ll d : {0LL, 1LL, 7LL})
            check(slope, m, lo, lo + d);
  }
  for (ll slope : {K, -K}) {
    if (mode != "all" && mode != (slope > 0 ? "positive" : "negative")) continue;
    check(slope, M, 0, 1);
    for (ll m : {M, M + 1, 1'000'000'000'000'000'000LL})
      for (ll lo : {-3LL, 0LL, 4LL})
        for (ll d : {0LL, 1LL, 7LL})
          check(slope, m, lo, lo + d);
  }
}
