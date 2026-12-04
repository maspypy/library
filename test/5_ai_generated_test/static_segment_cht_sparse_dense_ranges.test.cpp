#include "my_template.hpp"
#include "convex/static_segment_cht.hpp"

// 半開区間に載る直線だけを全走査する独立 oracle。
// 任意順・重複座標の照会と整数区間版を、別のインスタンスで検証する。
// 等傾き、区間端、空区間、被覆なし、最小/最大の両方を含む。
using Line = array<ll, 4>;  // l, r, a, b
ll checks = 0;

template <bool minimize>
void verify(const vector<Line>& lines, const vi& pts, ll lo, ll hi, int phase) {
  Static_Segment_CHT<minimize> sparse, dense;
  for (auto [l, r, a, b] : lines) {
    sparse.add(l, r, a, b);
    dense.add(l, r, a, b);
  }
  const vi actual = sparse.calc(pts);
  const vi interval = dense.calc(lo, hi);
  assert(actual.size() == pts.size() && ll(interval.size()) == hi - lo);
  auto check = [&](ll x, ll got, const char* mode) {
    i128 want = minimize ? infty<ll> : -infty<ll>;
    for (auto [l, r, a, b] : lines) {
      if (!(l <= x && x < r)) continue;
      i128 v = i128(a) * x + b;
      assert(-infty<ll> < v && v < infty<ll>);
      if constexpr (minimize) want = min(want, v);
      else want = max(want, v);
    }
    if (got != want) {
      cerr << "phase=" << phase << " minimize=" << minimize << " mode=" << mode
           << " x=" << x << " expected=" << ll(want) << " got=" << got << '\n';
      abort();
    }
    ++checks;
  };
  for (size_t i = 0; i < pts.size(); ++i) check(pts[i], actual[i], "sparse");
  for (ll x = lo; x < hi; ++x) check(x, interval[x - lo], "dense");
}

int main() {
  auto both = [](const vector<Line>& lines, const vi& pts, ll lo, ll hi, int phase) {
    verify<true>(lines, pts, lo, hi, phase);
    verify<false>(lines, pts, lo, hi, phase);
  };
  both({}, {0, 7, -7, 0}, -4, 5, -1);
  both({{-2, 4, 0, 7}}, {}, -2, -2, -2);
  both({{-3, 4, 2, 3}, {-1, 5, 2, -8}, {4, 7, -2, 15},
        {0, 0, 0, -100}, {1, 2, -10, 2}, {-2, 6, 0, 5}},
       {4, -1, 7, 4, -4, -3, 0, 6, 5, 1, 2}, -6, 8, -3);
  const ll z = infty<int>, b = infty<ll> / 2;
  both({{-z, z, -z, b}, {-z + 1, z, z, -b}, {-z, z - 1, z, b},
        {z - 2, z - 1, 0, -b}},
       {z, -z, z - 1, -z + 1, 0, z - 2, -z - 1}, z - 4, z + 2, -4);
  mt19937 rng(335381);
  auto gen = [&](int a, int b) { return a + int(rng() % (b - a + 1)); };
  for (int phase = 0; phase < 900; ++phase) {
    vector<Line> lines;
    int m = gen(0, 35), q = gen(0, 45);
    for (int i = 0; i < m; ++i) {
      int l = gen(-20, 20), r = gen(l, 21);
      lines.push_back({l, r, gen(-5, 5), gen(-30, 30)});
    }
    vi pts(q);
    for (auto& x : pts) x = gen(-24, 24);
    int lo = gen(-26, 26), hi = gen(lo, 27);
    both(lines, pts, lo, hi, phase);
  }
  cout << checks << " point checks passed\n";
}
