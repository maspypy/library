#include "my_template.hpp"
#include "other/io.hpp"

#include "ds/segtree/range_max.hpp"

// Range_Min/Max の値と添字を、元配列の線形走査で照合する。
// 同値が SIMD の有効範囲外にある場合、葉と上位の区間に分かれる場合、
// 上位の極値が変わる／変わらない点更新、単位元だけの非空区間を固定例で確認する。
// 乱択部も値を少数に絞って同値を多く作る（型ごとに固定seed）。
template <class T>
void check_width() {
  constexpr int B = 64 / sizeof(T);
  constexpr T INF = infty<T>;
  const int n = 2 * B * B + B + 1;
  vector<T> a(n, T(0)), b(n, T(0));
  Range_Min<T> mn(a);
  Range_Max<T> mx(b);
  int queries = 0;

  auto set_both = [&](int i, T x) {
    a[i] = x;
    b[i] = -x;
    mn.set(i, a[i]);
    mx.set(i, b[i]);
  };

  auto check = [&](int l, int r, const char* phase) {
    auto scan = [&](const vector<T>& v, bool want_min, bool left) {
      pair<T, int> ans{want_min ? INF : -INF, -1};
      for (int i = l; i < r; ++i) {
        if (ans.second < 0 || (want_min ? v[i] < ans.first : v[i] > ans.first)
            || (!left && v[i] == ans.first)) ans = {v[i], i};
      }
      return ans;
    };
    auto compare = [&](pair<T, int> got, bool want_min, bool left) {
      auto exp = scan(want_min ? a : b, want_min, left);
      if (got == exp) return;
      cerr << "Range extremum index: bits=" << 8 * sizeof(T)
           << " phase=" << phase << " query=" << queries << " [" << l << ',' << r
           << ") min=" << want_min << " left=" << left
           << " got=(" << got.first << ',' << got.second << ") expected=("
           << exp.first << ',' << exp.second << ")\n";
      abort();
    };
    ++queries;
    compare(mn.min_idx(l, r), true, true);
    compare(mn.template min_idx<false>(l, r), true, false);
    compare(mx.max_idx(l, r), false, true);
    compare(mx.template max_idx<false>(l, r), false, false);
  };

  set_both(B, -7);
  set_both(B + 2, -7);
  set_both(B + 3, -7);
  check(B + 1, B + 3, "same block: exclude equal lanes on both sides");
  check(B + 1, B + 4, "same block: equal lanes inside");
  check(B + 3, B + 4, "singleton");
  for (int i : {B, B + 2, B + 3}) set_both(i, 0);

  const int h = B * B + B / 2, j = B * B + B;
  set_both(h, -7);
  set_both(j, -7);
  check(1, j + 1, "equal extrema at different levels");
  set_both(j, 0);
  check(1, j + 1, "remove right extremum");
  set_both(h, 0);

  set_both(B - 1, -7);
  set_both(B + 1, -7);
  set_both(B + 2, -7);
  set_both(n - 2, -7);
  check(1, 2 * B * B, "left fringe and interior");
  set_both(B - 1, 0);
  check(1, 2 * B * B, "descend to interior");
  set_both(B + 1, 0);
  check(1, 2 * B * B, "same parent value, next equal index");
  check(n - 2, n, "partial last block");

  mt19937 rng(0x32B0915u + sizeof(T));
  for (int it = 0; it < 4096; ++it) {
    if (it % 3 == 0) {
      const int i = rng() % n;
      const int d = int(rng() % 9) - 4;
      set_both(i, it % 15 == 0 ? INF : T(d) * (INF / 8));
    }
    int l = rng() % (n + 1), r = rng() % (n + 1);
    if (l > r) swap(l, r);
    check(l, r, "seeded mixed operations");
  }

  a.assign(n, INF);
  b.assign(n, -INF);
  mn.build(a);
  mx.build(b);
  check(0, n, "all identity, nonempty");
  check(B - 1, B * B + 1, "all identity, cross-level");
  check(n - 2, n, "all identity, padded last block");
  check(n, n, "empty at end");
  a.clear();
  b.clear();
  mn.build(a);
  mx.build(b);
  check(0, 0, "empty tree");

  cerr << "PASS: " << queries << " intervals, " << 8 * sizeof(T)
       << "-bit, four value/index checks per interval\n";
}

int main() {
  check_width<int>();
  check_width<ll>();
}
