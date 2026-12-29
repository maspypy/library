#include "my_template.hpp"
#include "graph/restore_euler_tour.hpp"

// 欠損値のない観測だけを扱う。閉じた歩道が全頂点を通り、自己辺がなく、
// 異なる無向辺が N-1 本なら、歩道の辺集合は連結なので木になる。
// 木の各辺を閉じた歩道は少なくとも2回通る。全体が 2N-2 歩なので各辺をちょうど2回通る。
// これを復元処理のスタックとは独立な判定に使い、既知の全ラベルも保持されることを調べる。
long long tested = 0, valid = 0, false_accepts = 0, bad_valid = 0;

bool is_tree_tour(int n, const vc<int>& a) {
  if (len(a) != 2 * n - 1 || a.front() != a.back()) return false;
  vector<bool> seen(n);
  set<pair<int, int>> edges;
  for (int i = 0; i < len(a); ++i) {
    if (a[i] < 0 || a[i] >= n) return false;
    seen[a[i]] = true;
    if (i == 0) continue;
    if (a[i - 1] == a[i]) return false;
    edges.emplace(min(a[i - 1], a[i]), max(a[i - 1], a[i]));
  }
  return count(seen.begin(), seen.end(), true) == n && int(edges.size()) == n - 1;
}

void verify_tour(int n, const vc<int>& a) {
  const bool want = is_tree_tour(n, a);
  const auto got = restore_euler_tour(n, a);
  ++tested;
  valid += want;
  if (want ? got == a : got.empty()) return;
  if (false_accepts + bad_valid < 4) {
    cerr << "n=" << n << " expected=" << (want ? "unchanged" : "empty") << " input:";
    for (int v : a) cerr << ' ' << v;
    cerr << " got:";
    for (int v : got) cerr << ' ' << v;
    cerr << '\n';
  }
  if (want) ++bad_valid;
  else ++false_accepts;
}

int main() {
  verify_tour(1, {0});
  verify_tour(4, {0, 1, 2, 0, 2, 1, 0});
  verify_tour(4, {0, 1, 2, 1, 0, 3, 0});
  verify_tour(4, {2, 0, 3, 2, 3, 0, 2});
  verify_tour(4, {2, 0, 3, 0, 2, 1, 2});
  for (int n = 2; n <= 5; ++n) {
    vc<int> a(2 * n - 1, 0);
    auto enumerate = [&](auto&& self, int i) -> void {
      if (i == len(a) - 1) {
        verify_tour(n, a);
        return;
      }
      for (a[i] = 0; a[i] < n; ++a[i]) self(self, i + 1);
    };
    enumerate(enumerate, 1);
  }
  cerr << tested << " sequences, " << valid << " valid, " << false_accepts
       << " false accepts, " << bad_valid << " bad valid outputs\n";
  return false_accepts != 0 || bad_valid != 0;
}
