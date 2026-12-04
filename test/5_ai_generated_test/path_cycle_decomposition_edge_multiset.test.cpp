#include "my_template.hpp"
#include "graph/path_cycle_decomposition.hpp"

// 最大次数2の無向グラフで、返された頂点列から元の辺を復元する。
// 連結成分は到達可能性で別に求め、軌跡の向き・開始点は固定しない。
// 孤立点、自己ループ、平行辺2本を含め、各頂点と各辺が一度だけ現れることを検査。
using Edges = vector<pair<int, int>>;

bool verify(int n, const Edges& edges, int label) {
  vector<int> degree(n);
  for (auto [a, b] : edges) {
    if (++degree[a] > 2 || ++degree[b] > 2) return false;
  }
  Graph<int, false> g(n);
  vector<vector<bool>> reaches(n, vector<bool>(n));
  Edges original;
  auto add = [](Edges& es, int a, int b) {
    if (a > b) swap(a, b);
    es.emplace_back(a, b);
  };
  for (int v = 0; v < n; ++v) reaches[v][v] = true;
  for (auto [a, b] : edges) {
    g.add(a, b);
    reaches[a][b] = reaches[b][a] = true;
    add(original, a, b);
  }
  g.build();
  // 小さいので推移閉包を用い、実装のパス探索と独立に連結成分を確定。
  for (int k = 0; k < n; ++k)
    for (int i = 0; i < n; ++i)
      for (int j = 0; j < n; ++j)
        if (reaches[i][k] && reaches[k][j]) reaches[i][j] = true;
  auto [paths, cycles] = path_cycle_decomposition(g);
  vector<int> seen(n);
  Edges restored;
  auto require = [&](bool ok, const char* item) {
    if (ok) return;
    cerr << "n=" << n << " case=" << label << " check=" << item << '\n';
    abort();
  };
  auto check = [&](const vc<int>& seq, bool cycle) {
    require(!seq.empty(), "empty sequence");
    for (int v : seq) {
      require(0 <= v && v < n, "vertex index");
      require(++seen[v] == 1, "repeated vertex");
    }
    int s = seq.front();
    auto ordered = seq;
    sort(ordered.begin(), ordered.end());
    vector<int> component;
    bool all_degree_two = true;
    for (int v = 0; v < n; ++v) {
      if (!reaches[s][v]) continue;
      component.push_back(v);
      all_degree_two &= degree[v] == 2;
    }
    require(ordered == component, "component vertices");
    require(cycle == all_degree_two, "path or cycle");
    for (size_t i = 1; i < seq.size(); ++i) add(restored, seq[i - 1], seq[i]);
    if (cycle) add(restored, seq.back(), seq.front());
  };
  for (const auto& p : paths) check(p, false);
  for (const auto& c : cycles) check(c, true);
  for (int x : seen) require(x == 1, "missing vertex");
  sort(original.begin(), original.end());
  sort(restored.begin(), restored.end());
  require(restored == original, "edge multiset");
  return true;
}
int main() {
  int total = 0;
  for (int n = 0; n <= 6; ++n) {
    Edges all_edges;
    for (int i = 0; i < n; ++i)
      for (int j = i + 1; j < n; ++j) all_edges.emplace_back(i, j);
    for (int mask = 0; mask < (1 << all_edges.size()); ++mask) {
      Edges input;
      for (size_t i = 0; i < all_edges.size(); ++i)
        if (mask >> i & 1) input.push_back(all_edges[i]);
      total += verify(n, input, mask);
    }
  }
  Edges mixed{{7, 7}, {5, 3}, {3, 1}, {2, 8}, {8, 6}, {6, 2}, {4, 0}, {0, 4}};
  if (!verify(10, mixed, -1)) abort();
  reverse(mixed.begin(), mixed.end());
  if (!verify(10, mixed, -2)) abort();
  cout << total << " simple graphs plus two multigraph orders passed\n";
}
