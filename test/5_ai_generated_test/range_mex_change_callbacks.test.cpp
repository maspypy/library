#include "my_template.hpp"
#include "other/io.hpp"
#include "ds/range_mex_change.hpp"

// 各追加直後に、全ての非空 suffix を元の配列から数え直す。
// callback が古い MEX を正しく示し、更新すべき左端を過不足なく
// 1 回ずつ更新したことを確認する。木や last occurrence は oracle に使わない。
static ll callback_count = 0;
static void check(const vector<int>& a, bool descending = false) {
  const int n = len(a);
  Range_Mex_Change ds(n);
  vector<int> current(n, 0);
  for (int i = 0; i < n; ++i) {
    vector<int> want(i + 1), changed(i + 1, 0);
    vector<bool> seen(n + 1, false);
    int mex = 0;
    for (int l = i; l >= 0; --l) {
      if (a[l] <= n) seen[a[l]] = true;
      while (mex <= n && seen[mex]) ++mex;
      want[l] = mex;
    }
    int calls = 0;
    auto callback = [&](int l, int r, int from, int to) {
      assert(0 <= l && l < r && r <= i + 1);
      assert(0 <= from && from < to && to <= n);
      if (descending && i + 1 == n) {
        // 最後に 0 を入れると、旧 MEX はすべて 0。新値は n-l。
        // 各 l が別の更新区間になることを明示的に確認する。
        assert(r == l + 1 && from == 0 && to == n - l);
      }
      ++calls;
      ++callback_count;
      for (int j = l; j < r; ++j) {
        assert(changed[j]++ == 0);
        assert(current[j] == from && want[j] == to);
        current[j] = to;
      }
    };
    ds.add(i, a[i], callback);
    for (int l = 0; l <= i; ++l) assert(current[l] == want[l]);
    if (descending) assert(calls == (i + 1 == n ? n : 0));
  }
}

int main() {
  vector<int> a;
  int exhaustive = 0;
  auto dfs = [&](auto&& self) -> void {
    check(a);
    ++exhaustive;
    if (len(a) == 8) return;
    for (int x : {0, 1, 1000000000}) {
      a.push_back(x);
      self(self);
      a.pop_back();
    }
  };
  dfs(dfs);
  for (int n : {1, 14, 15, 16, 17, 254, 255, 256, 257}) {
    a.resize(n);
    for (int i = 0; i < n; ++i) a[i] = n - 1 - i;
    // 内部の Range_Min には n+1 葉。16/256 の前後を確認する。
    check(a, true);
  }
  mt19937 rng(0x5EED0507);
  for (int it = 0; it < 500; ++it) {
    int n = 1 + rng() % 70;
    a.resize(n);
    for (int& x : a) {
      unsigned r = rng() % 9;
      x = r < 6 ? r : (r == 6 ? n : (r == 7 ? n + 1 : 1000000000));
    }
    check(a);
  }
  cout << "PASS: " << exhaustive << " exhaustive, 9 descending, 500 seeded; "
       << callback_count << " callbacks\n";
}
