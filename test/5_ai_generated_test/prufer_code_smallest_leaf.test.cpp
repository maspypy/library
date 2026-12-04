#include "my_template.hpp"
#include "graph/prufer_code.hpp"

// 既存の往復テストと異なり、実装と独立に木から期待符号を求める。
// N<=6 の単純無向グラフから N-1 辺のものを列挙し、隣接集合を使って
// 最小ラベルの葉を毎回先頭から探す。最後まで1頂点に縮むグラフは木。
// 符号と、期待符号から復元した無向辺集合をそれぞれ直接比較する。
namespace {
using Edges = vector<pair<int,int>>;
int trees = 0;
bool strip(int n, const Edges& edges, vc<int>& code) {
  vector<set<int>> adj(n);
  for (auto [u,v] : edges) adj[u].insert(v), adj[v].insert(u);
  for (int k = 1; k < n; ++k) {
    int u = 0;
    while (u < n && adj[u].size() != 1) ++u;
    if (u == n) return false;
    int v = *adj[u].begin();
    code.push_back(v);
    adj[v].erase(u);
    adj[u].clear();
  }
  return true;
}

void check(int n, const Edges& edges) {
  vc<int> want;
  if (!strip(n,edges,want)) return;
  Graph<int,0> tree(n);
  // 入力順や辺の向きによって同じ無向木の符号が変わらないようにする。
  for (auto it = edges.rbegin(); it != edges.rend(); ++it) tree.add(it->second,it->first);
  tree.build();
  auto code = to_prufer_code(tree);
  auto decoded = from_prufer_code(want);
  Edges got;
  for (auto e : decoded.edges) got.emplace_back(min(e.frm,e.to),max(e.frm,e.to));
  sort(got.begin(),got.end());
  if (code != want || decoded.N != n || got != edges) {
    cerr << "N=" << n << " edges:";
    for (auto [u,v] : edges) cerr << ' ' << u << '-' << v;
    cerr << "\nexpected code:";
    for (int v : want) cerr << ' ' << v;
    cerr << '\n';
    abort();
  }
  ++trees;
}
}  // namespace

int main() {
  for (int n = 1; n <= 6; ++n) {
    Edges all_edges;
    for (int u = 0; u < n; ++u)
      for (int v = u+1; v < n; ++v) all_edges.emplace_back(u,v);
    for (unsigned mask = 0; mask < (1u << all_edges.size()); ++mask) {
      if (__builtin_popcount(mask) != n-1) continue;
      Edges edges;
      for (size_t i = 0; i < all_edges.size(); ++i)
        if ((mask >> i) & 1u) edges.push_back(all_edges[i]);
      check(n,edges);
    }
  }
  assert(trees == 1442);
  cout << "Prufer: " << trees << " labeled trees passed\n";
}
