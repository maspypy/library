#include "my_template.hpp"
#include "graph/tree_dp/subtree_depth_sum.hpp"

// 根を付け替えた部分木は、v から根へ向かう最初の辺を切った成分。
// 独立した隣接リストでその辺を求め、v から歩いて頂点数と重み付き距離和を数える。
// 0 辺と 32 bit を超える重みを使い、辺数や狭い整数型を使う誤りを区別する。
using Fixture_Edge = tuple<int, int, ll>;
using Ans = pair<int, ll>;
using Adj = vector<vector<pair<int, ll>>>;
long long trees = 0, query_checks = 0, full_checks = 0;

Ans walk(const Adj& adj, int v, int parent, ll dist = 0) {
  Ans out{1, dist};
  for (auto [to, w] : adj[v]) {
    if (to == parent) continue;
    auto [cnt, sum] = walk(adj, to, v, dist + w);
    out.first += cnt;
    out.second += sum;
  }
  return out;
}

void check(int n, const vector<Fixture_Edge>& edges) {
  ++trees;
  Adj adj(n);
  Graph<ll, false> G(n);
  for (auto [u, v, w] : edges) {
    adj[u].emplace_back(v, w);
    adj[v].emplace_back(u, w);
    G.add(u, v, w);
  }
  G.build();
  vector<vector<Ans>> expected(n, vector<Ans>(n));
  for (int root = 0; root < n; ++root) {
    auto visit = [&](auto&& self, int v, int parent) -> void {
      expected[root][v] = walk(adj, v, parent);
      for (auto [to, w] : adj[v]) {
        if (to != parent) self(self, to, v);
      }
    };
    visit(visit, root, -1);
  }
  auto match = [&](Ans got, Ans want, int original, int v, int root) {
    if (got == want) return;
    cerr << "n=" << n << " build_root=" << original << " v=" << v
         << " query_root=" << root << " expected=" << want.first << ',' << want.second
         << " got=" << got.first << ',' << got.second << '\n';
    for (auto [u, t, w] : edges) cerr << u << ' ' << t << ' ' << w << '\n';
    abort();
  };
  for (int original = 0; original < n; ++original) {
    Tree tree(G, original);
    Subtree_Depth_Sum sums(tree);
    for (int v = 0; v < n; ++v) {
      match(sums[v], expected[v][v], original, v, -1);
      ++full_checks;
      for (int root = 0; root < n; ++root) {
        match(sums.get(v, root), expected[root][v], original, v, root);
        ++query_checks;
      }
    }
  }
}

// Prüfer列の辞書順全列挙で、5頂点以下の全ラベル付き木を生成する。
// 各辺の重みは 0, 1, 3e9 の全組合せ。構築根とクエリ根も全て変える。
int main() {
  check(5, {{0, 1, 0}, {1, 2, 7}, {1, 3, 3000000000LL}, {3, 4, 11}});
  for (int n = 1; n <= 5; ++n) {
    int seq_count = 1, weight_count = 1;
    for (int i = 0; i < n - 2; ++i) seq_count *= n;
    for (int i = 0; i < n - 1; ++i) weight_count *= 3;
    for (int code = 0; code < seq_count; ++code) {
      vector<int> seq(max(0, n - 2)), degree(n, 1);
      int t = code;
      for (int& v : seq) {
        v = t % n;
        t /= n;
        ++degree[v];
      }
      vector<Fixture_Edge> edges;
      for (int v : seq) {
        int leaf = int(find(degree.begin(), degree.end(), 1) - degree.begin());
        edges.emplace_back(leaf, v, 0);
        --degree[leaf];
        --degree[v];
      }
      vector<int> left;
      for (int v = 0; v < n; ++v)
        if (degree[v] == 1) left.push_back(v);
      if (n >= 2) edges.emplace_back(left[0], left[1], 0);
      for (int weights = 0; weights < weight_count; ++weights) {
        constexpr array<ll, 3> values{0, 1, 3000000000LL};
        int k = weights;
        for (auto& edge : edges) {
          get<2>(edge) = values[k % 3];
          k /= 3;
        }
        check(n, edges);
      }
    }
  }
  cerr << trees << " weighted trees, " << query_checks << " get checks, "
       << full_checks << " operator[] checks\n";
  return 0;
}
