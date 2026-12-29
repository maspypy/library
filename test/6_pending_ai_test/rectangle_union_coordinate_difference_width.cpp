#define PROBLEM "https://judge.yosupo.jp/problem/aplusb"
#include "my_template.hpp"
#include "ds/rectangle_union.hpp"
#include <random>
struct Rect { int xl, xr, yl, yr; };
long long checks = 0;

// 座標で区切った各小区画が覆われるかを直接判定。差を取る前に拡幅する。
i128 oracle(const vc<Rect>& rs) {
  vc<int> x, y;
  for (auto r : rs) {
    x.push_back(r.xl); x.push_back(r.xr);
    y.push_back(r.yl); y.push_back(r.yr);
  }
  sort(x.begin(), x.end());
  sort(y.begin(), y.end());
  i128 answer = 0;
  for (size_t i = 1; i < x.size(); ++i) for (size_t j = 1; j < y.size(); ++j) {
    for (auto r : rs) {
      if (r.xl <= x[i-1] && x[i] <= r.xr && r.yl <= y[j-1] && y[j] <= r.yr) {
        answer += (i128(x[i]) - x[i-1]) * (i128(y[j]) - y[j-1]);
        break;
      }
    }
  }
  return answer;
}

bool check(const vc<Rect>& rs) {
  Rectangle_Union<int> target;
  Rectangle_Union<ll> wide_control;
  for (auto r : rs) {
    target.add_rect(r.xl, r.xr, r.yl, r.yr);
    wide_control.add_rect(r.xl, r.xr, r.yl, r.yr);
  }
  i128 expected = oracle(rs);
  assert(wide_control.calc<i128>() == expected);
  bool good = target.calc<i128>() == expected;
  if (!good && checks < 4) {
    cerr << "wrong area for rectangles:";
    for (auto r : rs) cerr << " [" << r.xl << ',' << r.xr << ")x[" << r.yl << ',' << r.yr << ')';
    cerr << '\n';
  }
  ++checks;
  return good;
}

signed main(int argc, char** argv) {
  string mode = argc > 1 ? argv[1] : "all";
  const int lo = numeric_limits<int>::min(), hi = numeric_limits<int>::max();
  long long errors = 0;
  if (mode == "all" || mode == "x") errors += !check({{lo, hi, 0, 1}});
  if (mode == "all" || mode == "y") errors += !check({{0, 1, lo, hi}});
  if (mode == "all" || mode == "sum") {
    // 隣り合う各差は int に収まるが、全体の高さは収まらない。
    errors += !check({{0, 1, lo, -1}, {0, 1, -1, 0}, {0, 1, 0, hi}});
  }
  if (mode == "all" || mode == "wide") {
    errors += !check({{lo, hi, lo, hi}, {-1, 1, -1, 1}});
    std::mt19937 rng(132);
    const vc<int> p = {lo, lo + 1, -1500000000, -100, 0, 100, 1500000000, hi - 1, hi};
    for (int t = 0; t < 500; ++t) {
      vc<Rect> rs;
      for (int k = 0; k < t % 12; ++k) {
        int xl = p[rng() % p.size()], xr = p[rng() % p.size()];
        int yl = p[rng() % p.size()], yr = p[rng() % p.size()];
        if (xl > xr) swap(xl, xr);
        if (yl > yr) swap(yl, yr);
        if (xl != xr && yl != yr) rs.push_back({xl, xr, yl, yr});
      }
      errors += !check(rs);
    }
  }
  if (mode == "all" || mode == "control") {
    errors += !check({});
    errors += !check({{lo, lo + 91, hi - 50, hi}, {lo + 5, lo + 16, hi - 60, hi - 30}});
    errors += !check({{0, hi, 0, 1}, {0, hi, 0, 1}});
    errors += !check({{0, 1, 0, hi}, {0, 1, 0, hi}});
  }
  cerr << errors << '/' << checks << " mismatches\n";
  if (errors) return 1;
  int a, b;
  if (cin >> a >> b) cout << a + b << '\n';
}
