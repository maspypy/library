#include "my_template.hpp"
#include "other/io.hpp"
#include "seq/cartesian_tree.hpp"

// 最大 Cartesian tree の各部分木は、区間の左端優先最大値を根とする。
// 単調スタックとは独立に、素朴な区間走査と左右の再帰分割で木を作る。
// 既存の最小版の親出力だけでは検証されない、最大版の同値・範囲・子を確認する。
template <class T>
void check(vector<T> a) {
  const int n = a.size();
  CartesianTree<T, false> got(a);
  vector<int> par(n, -1), left(n, -1), right(n, -1);
  vector<pair<int, int>> range(n);
  auto build = [&](auto& self, int l, int r, int p) -> int {
    if (l == r) return -1;
    int v = l;
    for (int i = l + 1; i < r; ++i) if (a[v] < a[i]) v = i;
    par[v] = p;
    range[v] = {l, r};
    left[v] = self(self, l, v, v);
    right[v] = self(self, v + 1, r, v);
    return v;
  };
  const int root = build(build, 0, n, -1);
  auto fail = [&](const char* what, int i) {
    cerr << "max Cartesian tree " << what << " index=" << i << " a:";
    for (auto x : a) cerr << ' ' << x;
    cerr << '\n';
    abort();
  };
  if (got.root != root || got.n != n || got.par.size() != a.size()
      || got.lch.size() != a.size() || got.rch.size() != a.size()
      || got.range.size() != a.size()) fail("root/size", -1);
  for (int i = 0; i < n; ++i) {
    if (got.par[i] != par[i]) fail("parent", i);
    if (got.lch[i] != left[i] || got.rch[i] != right[i]) fail("children", i);
    if (got.range[i] != range[i]) fail("range", i);
    if (got.maximum_rectangle(i) != make_tuple(range[i].first, range[i].second, a[i]))
      fail("range accessor", i);
  }
}

int main() {
  int cases = 0, power = 1;
  for (int n = 1; n <= 9; ++n) {
    power *= 3;
    for (int mask = 0; mask < power; ++mask) {
      vector<int> a(n);
      int x = mask;
      for (int& v : a) { v = x % 3 - 1; x /= 3; }
      check(a);
      ++cases;
    }
  }
  const ll a = numeric_limits<ll>::min(), b = numeric_limits<ll>::max();
  check(vector<ll>{a, b, b, a, b, a});
  check(vector<ll>{b, a, a, a, b});
  check(vector<ll>{a, a, a, a});
  cerr << "PASS: " << cases + 3 << " arrays\n";
}
