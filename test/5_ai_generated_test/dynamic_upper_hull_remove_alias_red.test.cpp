#include "my_template.hpp"
#include "other/io.hpp"
#include "geo/dynamic_upper_hull.hpp"

// LIB-0267: remove は erase と同じく、指定した元入力 ID を削除する。
// y=-x^2 上では各点の接線が他の全点より上にあるので、任意の部分集合で
// 全有効点が上側凸包に属する。独立 oracle は有効 ID を x 昇順に列挙するだけ。
// 入力を x 降順に渡し、元入力 ID と内部のソート順が異なる場合も検査する。
int main() {
  int checked = 0, bad_erase = 0, bad_remove = 0;
  auto dump = [](const vc<int>& ids) {
    cerr << '[';
    for (int j = 0; j < len(ids); ++j) cerr << (j ? "," : "") << ids[j];
    cerr << ']';
  };
  for (int n = 1; n <= 6; ++n) {
    vc<Point<ll>> points;
    for (int id = 0; id < n; ++id) {
      ll x = n - 1 - id;
      points.eb(x, -x * x);
    }
    for (int mask = 1; mask < (1 << n); ++mask) {
      vc<bool> active(n);
      for (int i = 0; i < n; ++i) active[i] = (mask >> i) & 1;
      for (int deleted = 0; deleted < n; ++deleted) {
        if (!active[deleted]) continue;
        vc<int> want;
        for (int i = n - 1; i >= 0; --i)
          if (active[i] && i != deleted) want.eb(i);
        Dynamic_Upper_Hull<Point<ll>> a(points, active), b(points, active);
        a.erase(deleted);
        b.remove(deleted);
        auto got_a = a.get();
        auto got_b = b.get();
        ++checked;
        if (got_a != want) ++bad_erase;
        if (got_b != want && ++bad_remove == 1) {
          cerr << "n=" << n << " active_mask=" << mask << " removed_id=" << deleted
               << " expected=";
          dump(want);
          cerr << " got=";
          dump(got_b);
          cerr << '\n';
        }
      }
    }
  }
  cerr << "checks=" << checked << " erase_mismatches=" << bad_erase
       << " remove_mismatches=" << bad_remove << '\n';
  return (bad_erase || bad_remove) ? 1 : 0;
}
