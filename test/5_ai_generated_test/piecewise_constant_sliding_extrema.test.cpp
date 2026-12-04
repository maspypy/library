#include "my_template.hpp"
#include "ds/piecewise_constant/piecewise_constant_basic.hpp"

// 有限の半開区間上で slide_min/slide_max 後の全区間と get を照合する。
// 単位区間ごとの素朴な配列を走査し、閉じた窓 [x+a,x+b] の最大・最小を求める。
// 窓全体が元の定義域に含まれる x だけを残す。整数境界なので単位区間の値で十分。
// 長さ1〜6の3値全列・幅0〜N-1で、端や内部の山谷が消えるときを含める。
namespace {
using Node = SplayTreeNodes::Node_Piecewise_Constant_Basic<int>;
using PC = Piecewise_Constant_Basic<int>;
int states = 0, points = 0, scenario = 0;

void require(bool ok, const char* which, ll x, ll got, ll expected) {
  if (ok) return;
  cerr << "scenario=" << scenario << " state=" << states << ' ' << which
       << " x=" << x << " got=" << got << " expected=" << expected << '\n';
  abort();
}

void check(PC& f, ll left, const vc<int>& want) {
  ++states;
  ll right = left + len(want), cursor = left;
  for (auto [l, r, v] : f.get_all()) {
    require(l == cursor, "interval start", l, l, cursor);
    require(l < r && r <= right, "interval end", l, r, right);
    for (ll x = l; x < r; ++x) require(v == want[x-left], "interval value", x, v, want[x-left]);
    cursor = r;
  }
  require(cursor == right, "domain end", cursor, cursor, right);
  for (ll x = right; x-- > left;) {
    int got = f.get(x);
    require(got == want[x-left], "point value", x, got, want[x-left]);
    ++points;
  }
}

void slide(PC& f, ll& left, vc<int>& v, int a, int b, bool mx) {
  vc<int> next;
  for (int i = 0; i+b-a < len(v); ++i) {
    int y = v[i];
    for (int j = 1; j <= b-a; ++j) y = mx ? max(y, v[i+j]) : min(y, v[i+j]);
    next.push_back(y);
  }
  if (mx) f.slide_max(a,b);
  else f.slide_min(a,b);
  left -= a;
  v.swap(next);
  check(f,left,v);
}

void test(SplayTree<Node>& st, const vc<int>& initial, int w, bool mx) {
  ++scenario;
  ll left = -8;
  vc<int> v = initial;
  PC f(st, len(v), [&](int i) { return tuple<ll,ll,int>{left+i,left+i+1,v[i]}; });
  check(f,left,v);
  slide(f,left,v, -2, w-2, mx);
  f.shift(11);
  left += 11;
  slide(f,left,v, 3, 3 + (len(v)-1)/2, !mx);
}
}  // namespace

int main() {
  SplayTree<Node> st;
  for (int n = 1, limit = 3; n <= 6; ++n, limit *= 3) {
    for (int code = 0; code < limit; ++code) {
      vc<int> v(n);
      int x = code;
      for (int& y : v) y = x % 3 - 1, x /= 3;
      for (int w = 0; w < n; ++w) {
        test(st,v,w,false);
        test(st,v,w,true);
      }
    }
  }
  cout << "sliding extrema: " << scenario << " scenarios, " << states
       << " states, " << points << " point checks passed\n";
}
