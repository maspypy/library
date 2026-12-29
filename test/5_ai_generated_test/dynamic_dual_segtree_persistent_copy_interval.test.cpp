#include "my_template.hpp"
#include "ds/segtree/dynamic_dual_segtree.hpp"

// 永続双対セグ木の copy_interval は、コピー元の各点に作用を後置して上書きする。
// 小さな配列を版ごとに保持し、木とは独立に各点の置換を更新する。
// S3 の非可換性で合成順序を区別し、部分コピー時の祖先作用と旧版の保持も調べる。
using Perm = array<int, 3>;

struct Monoid_S3_Copy_Test {
  using value_type = Perm;
  static constexpr bool commute = false;
  static Perm id() { return {0, 1, 2}; }
  static Perm op(const Perm& a, const Perm& b) {
    return {b[a[0]], b[a[1]], b[a[2]]};
  }
};

using Tree = Dynamic_Dual_SegTree<Monoid_S3_Copy_Test, true>;
constexpr Perm I{0, 1, 2}, A{1, 0, 2}, B{0, 2, 1};
constexpr Perm C{1, 2, 0}, D{2, 0, 1}, E{2, 1, 0};
constexpr array<Perm, 6> actions{I, A, B, C, D, E};
long long checked_points = 0;

void check(Tree& tr, Tree::np root, const vector<Perm>& want, int trial, int version) {
  const auto all = tr.get_all(root);
  assert(all.size() == want.size());
  for (int i = 0; i < int(want.size()); ++i) {
    const ll x = tr.L0 + i;
    const auto point = tr.get(root, x);
    if (point != want[i] || all[i] != want[i]) {
      const auto key = [](Perm p) { return 100 * p[0] + 10 * p[1] + p[2]; };
      cerr << "trial=" << trial << " version=" << version << " x=" << x
           << " expected=" << key(want[i]) << " get=" << key(point)
           << " get_all=" << key(all[i]) << '\n';
      abort();
    }
    ++checked_points;
  }
}

void fixed_cases() {
  Tree tr(-2, 3);
  const auto v0 = tr.new_root();
  const auto v1 = tr.apply(v0, -2, 3, A);
  const auto v2 = tr.copy_interval(v1, v1, -1, 2, B);
  const auto v3 = tr.apply(v0, -2, 3, B);
  const auto v4 = tr.apply(v3, -2, 0, A);
  const auto v5 = tr.copy_interval(v2, v4, -2, 1, C);
  const auto v6 = tr.copy_interval(v5, v0, 1, 3, B);
  const auto v7 = tr.copy_interval(v6, v6, 3, 3, A);
  const array<Tree::np, 8> roots{v0, v1, v2, v3, v4, v5, v6, v7};
  const vector<vector<Perm>> expected{
      {I, I, I, I, I}, {A, A, A, A, A}, {A, D, D, D, A}, {B, B, B, B, B},
      {C, C, B, B, B}, {D, D, A, D, A}, {D, D, A, B, B}, {D, D, A, B, B}};
  for (int j = 0; j < 8; ++j) check(tr, roots[j], expected[j], -1, j);

  Tree order(0, 2);
  auto dest = order.new_root();
  auto source = order.apply(order.new_root(), 0, 2, A);
  auto result = order.copy_interval(dest, source, 0, 2, B);
  check(order, result, {D, D}, -2, 2);
  check(order, dest, {I, I}, -2, 0);
  check(order, source, {A, A}, -2, 1);
}

int main() {
  fixed_cases();
  mt19937 rng(20261216);
  for (int trial = 0; trial < 300; ++trial) {
    const int n = 1 + rng() % 12;
    const ll lo = int(rng() % 21) - 10;
    Tree tr(lo, lo + n);
    vector<Tree::np> roots{tr.new_root()};
    vector<vector<Perm>> oracle(1, vector<Perm>(n, I));
    for (int j = 1; j <= 32; ++j) {
      int dst = rng() % j;
      int src = (rng() % 3 == 0) ? dst : int(rng() % j);
      int l = rng() % (n + 1), r = rng() % (n + 1);
      if (l > r) swap(l, r);
      const auto x = actions[rng() % actions.size()];
      const bool copy = (rng() % 3 != 0);
      auto want = oracle[dst];
      for (int i = l; i < r; ++i) {
        const auto before = oracle[copy ? src : dst][i];
        for (int k = 0; k != 3; ++k) want[i][k] = x[before[k]];
      }
      roots.push_back(copy ? tr.copy_interval(roots[dst], roots[src], lo + l, lo + r, x)
                           : tr.apply(roots[dst], lo + l, lo + r, x));
      oracle.push_back(want);
      check(tr, roots.back(), want, trial, j);
    }
    for (int j = 0; j <= 32; ++j) check(tr, roots[j], oracle[j], trial, j);
  }
  cerr << "checked " << checked_points << " point/get_all pairs\n";
  return 0;
}
