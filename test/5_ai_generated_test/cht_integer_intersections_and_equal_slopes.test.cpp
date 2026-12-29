#include "my_template.hpp"
#include "convex/cht.hpp"

// 整数の交点を負の方向に丸める必要がある例と、同傾きの直線の上書き順を検査。
// 挿入のたびに全直線を i128 で評価し、最小・最大の双方を独立に求める。
long long checks = 0;

string dec(i128 x) {
  if (x < 0) return "-" + dec(-x);
  if (x < 10) return string(1, char('0' + x));
  return dec(x / 10) + char('0' + x % 10);
}

template <class T>
void check_lines(const vector<pair<T, T>>& lines, const vector<T>& xs) {
  CHT_Min<T> lo;
  CHT_Max<T> hi;
  for (int j = 0; j < int(lines.size()); ++j) {
    auto [a, b] = lines[j];
    lo.add(a, b);
    hi.add(a, b);
    for (T x : xs) {
      i128 want_min = i128(a) * x + b, want_max = want_min;
      for (int i = 0; i < j; ++i) {
        auto [c, d] = lines[i];
        i128 y = i128(c) * x + d;
        want_min = min(want_min, y);
        want_max = max(want_max, y);
      }
      if (i128(lo.query(x)) != want_min || i128(hi.query(x)) != want_max) {
        cerr << "value mismatch: bytes=" << sizeof(T) << " prefix=" << j + 1
             << " x=" << dec(x) << " want(min,max)=" << dec(want_min) << ',' << dec(want_max)
             << " got=" << dec(lo.query(x)) << ',' << dec(hi.query(x)) << '\n';
        abort();
      }
      checks += 2;
    }
  }
}

int main() {
  check_lines<int>({{0, 0}, {2, 1}, {2, 0}, {2, 1}, {2, 3}, {-2, 1}},
                   {0, -1, 1, -2, 2});
  vector<pair<int, int>> small;
  for (int a = -2; a <= 2; ++a)
    for (int b = -2; b <= 2; ++b) small.emplace_back(a, b);
  for (auto a : small) for (auto b : small) for (auto c : small)
    check_lines<int>({a, b, c}, {0, -1, 1, -2, 2, -5, 5});
  check_lines<ll>({{2000000000LL, -3}, {-2000000000LL, 5},
                   {2000000000LL, 7}, {1, -2000000000LL}},
                  {2000000000LL, 0, -2000000000LL, 1, -1});
  const i128 k = i128(1000000000000LL) * 1000000000000LL;
  check_lines<i128>({{k, -1}, {-k, 3}, {k, 1}, {0, 0}},
                    {i128(1000000000000LL), 0, -1000000000000LL, -1, 1});
  cerr << checks << " min/max comparisons\n";
  return 0;
}
