#include "my_template.hpp"
#include "geo/base.hpp"
#include "geo/inside_polygon.hpp"

// 閉じた凹多角形に対する線分包含を検証する。両端が内部でも外を通る
// 場合と、凹頂点に触れるだけ・境界に重なるだけの場合を区別する。
// 独立 oracle: U 字領域を三つの閉長方形の和集合として、
// 各長方形に入る線分パラメータの閉区間を整数比で求めて併合する。
using XY = array<ll, 2>;

struct Fraction {
  ll n, d;  // d > 0
  bool operator<(const Fraction& b) const { return n * b.d < b.n * d; }
};

bool oracle(XY a, XY b) {
  const array<array<XY, 2>, 3> rectangles{{
      {{{0, 0}, {6, 2}}},
      {{{0, 2}, {2, 5}}},
      {{{4, 2}, {6, 5}}},
  }};
  vector<pair<Fraction, Fraction>> intervals;
  for (const auto& box : rectangles) {
    Fraction lo{0, 1}, hi{1, 1};
    bool nonempty = true;
    for (int k = 0; k < 2; ++k) {
      ll delta = b[k] - a[k], mn = box[0][k], mx = box[1][k];
      if (delta == 0) {
        if (a[k] < mn || mx < a[k]) nonempty = false;
      } else {
        Fraction enter, leave;
        if (delta > 0) {
          enter = {mn - a[k], delta};
          leave = {mx - a[k], delta};
        } else {
          enter = {a[k] - mx, -delta};
          leave = {a[k] - mn, -delta};
        }
        lo = max(lo, enter);
        hi = min(hi, leave);
      }
    }
    if (nonempty && !(hi < lo)) intervals.emplace_back(lo, hi);
  }
  sort(intervals.begin(), intervals.end());
  Fraction end{0, 1};
  for (auto [left, right] : intervals) {
    if (end < left) return false;
    end = max(end, right);
  }
  return !(end < Fraction{1, 1});
}

int main() {
  using P = Point<ll>;
  const vector<XY> boundary{{0, 0}, {6, 0}, {6, 5}, {4, 5},
                            {4, 2}, {2, 2}, {2, 5}, {0, 5}};
  const vector<tuple<XY, XY, bool>> examples{
      {{1, 4}, {5, 4}, false},  // 両端は内部だが切り欠きを横断
      {{1, 3}, {3, 1}, true},   // 凹頂点 (2,2) に接するだけ
      {{1, 2}, {5, 2}, true},   // 切り欠きの底辺を含む
      {{2, 5}, {4, 5}, false},  // 両端は境界、開区間は外部
      {{2, 2}, {2, 5}, true},
      {{1, 1}, {5, 3}, false},
      {{0, 0}, {6, 0}, true},
      {{-1, 0}, {6, 0}, false},
  };
  // 元の格子と、向きを保存する整数の回転・拡大・平行移動の両方。
  // 後者の期待値も、変換前の閉長方形だけで計算できる。
  for (bool transformed : {false, true}) {
    auto point = [&](XY a) -> P {
      auto [x, y] = a;
      if (!transformed) return {x, y};
      return {3 * x - 4 * y + 17, 4 * x + 3 * y - 23};
    };
    vc<P> polygon;
    for (auto v : boundary) polygon.push_back(point(v));
    if (transformed) rotate(polygon.begin(), polygon.begin() + 3, polygon.end());
    auto check = [&](XY a, XY b, bool expected) {
      bool got = inside_polygon(Segment<ll>(point(a), point(b)), polygon);
      if (got != expected) {
        cerr << "transformed=" << transformed << " segment=(" << a[0] << ','
             << a[1] << ")->(" << b[0] << ',' << b[1] << ") expected="
             << expected << " got=" << got << '\n';
        abort();
      }
    };
    for (auto [a, b, expected] : examples) {
      assert(oracle(a, b) == expected);
      check(a, b, expected);
    }
    vector<XY> grid;
    for (ll x = -1; x <= 7; ++x)
      for (ll y = -1; y <= 6; ++y) grid.push_back({x, y});
    int total = 0, accepted = 0;
    for (auto a : grid) {
      for (auto b : grid) {
        if (a == b) continue;
        bool expected = oracle(a, b);
        check(a, b, expected);
        ++total;
        accepted += expected;
      }
    }
    assert(total == 5112 && accepted == 944);
  }
}
