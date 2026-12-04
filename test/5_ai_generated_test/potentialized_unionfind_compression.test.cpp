#include "my_template.hpp"
#include "other/io.hpp"
#include "ds/unionfind/potentialized_unionfind.hpp"

// S3 の合成は可換でない。最初の照会で返す値だけでなく、
// 経路短縮で保存された積を次の照会が再利用しても順序が正しいか確かめる。
struct PermGroup {
  using value_type = array<int, 3>;
  static value_type id() { return {0, 1, 2}; }
  static value_type op(value_type a, value_type b) {
    return {a[b[0]], a[b[1]], a[b[2]]};
  }
  static value_type inverse(value_type a) {
    value_type b;
    for (int i = 0; i < 3; ++i) b[a[i]] = i;
    return b;
  }
};

using Perm = PermGroup::value_type;
const Perm A{1, 0, 2}, B{0, 2, 1}, C{2, 1, 0};
struct Edge { int from, to; Perm w; };

array<Edge, 7> edges(array<Perm, 4> leaf) {
  return {{{0, 1, leaf[0]}, {2, 3, leaf[1]}, {4, 5, leaf[2]}, {6, 7, leaf[3]},
           {0, 2, C}, {4, 6, B}, {0, 4, C}}};
}

int main() {
  {
    Potentialized_UnionFind<PermGroup> uf(8);
    for (auto e : edges({A, B, C, A})) {
      bool merged = uf.merge(e.from, e.to, e.w);
      assert(merged);
    }
    // 現行union by sizeでは7→6→4→0。先に別の照会を挟まない。
    auto first = uf.get_path(0, 7);
    auto second = uf.get_path(0, 7);
    auto reverse_path = uf.get_path(7, 0);
    assert(first.first && first.second == B);
    assert(second.first && second.second == B);
    assert(reverse_path.first && reverse_path.second == B);
  }
  vector<Perm> all;
  Perm p = PermGroup::id();
  do { all.push_back(p); } while (next_permutation(p.begin(), p.end()));
  int comparisons = 0;
  for (auto p0 : all) for (auto p1 : all) for (auto p2 : all) for (auto p3 : all) {
    Potentialized_UnionFind<PermGroup> uf(8);
    vector<pair<int, Perm>> adj[8];
    for (auto e : edges({p0, p1, p2, p3})) {
      bool merged = uf.merge(e.from, e.to, e.w);
      assert(merged);
      adj[e.from].emplace_back(e.to, e.w);
      adj[e.to].emplace_back(e.from, PermGroup::inverse(e.w));
    }
    // 元の制約木で各始点から唯一のパスをたどる。UFの親・圧縮結果は参照しない。
    for (int s = 0; s < 8; ++s) {
      Perm want[8];
      auto visit = [&](auto&& self, int u, int parent, Perm acc) -> void {
        want[u] = acc;
        for (auto [v, w] : adj[u]) if (v != parent)
          self(self, v, u, PermGroup::op(acc, w));
      };
      visit(visit, s, -1, PermGroup::id());
      for (int t = 0; t < 8; ++t) {
        auto got = uf.get_path(s, t);
        assert(got.first && got.second == want[t]);
        ++comparisons;
      }
    }
  }
  cout << "PASS: " << comparisons << " ordered pairs plus repeat-read fixture\n";
}
