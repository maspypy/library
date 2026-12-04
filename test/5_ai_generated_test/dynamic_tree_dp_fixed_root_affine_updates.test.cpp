#include "my_template.hpp"
#include "graph/ds/dynamic_tree_dp.hpp"
#include "mod/modint.hpp"

using Mint = modint998;
struct State { Mint mul, add, count, sum; };
struct AffineDP {
  using value_type = State;
  static State rake(const State& l, const State& r) {
    return {l.mul, l.add, l.count + r.count, l.sum + r.sum};
  }
  static State compress(const State& l, const State& r) {
    return {l.mul * r.mul, l.mul * r.add + l.add, l.count + r.count,
            l.sum + l.mul * r.sum + l.add * r.count};
  }
};
struct AffineEdge { int u, v, mul, add; };
struct Update { bool edge; int id, x, y; };

// 根は構築時に指定して固定する。各頂点から親辺を一つずつたどる
// 独立な愚直計算で、構築直後と頂点・辺の更新直後の集約値を照合。
// 傾き0の辺より下にある値の変更が根に伝わらない場合も含める。
void check(int root, vector<int> a, vector<AffineEdge> es, const vector<Update>& ops,
           const vector<int>& exact = {}) {
  int n = a.size();
  Graph<int, 0> g(n);
  vector<vector<pair<int, int>>> adj(n);
  for (int i = 0; i < int(es.size()); ++i) {
    auto e = es[i];
    g.add(e.u, e.v);
    adj[e.u].emplace_back(e.v, i);
    adj[e.v].emplace_back(e.u, i);
  }
  vector<int> parent(n, -1), edge_id(n, -1);
  vector<int> queue = {root};
  parent[root] = root;
  for (size_t i = 0; i < queue.size(); ++i) {
    int v = queue[i];
    for (auto [w, e] : adj[v]) if (parent[w] < 0) {
      parent[w] = v;
      edge_id[w] = e;
      queue.push_back(w);
    }
  }

  g.build();
  Tree<decltype(g)> tree(g, root);
  auto single = [&](int v) -> State {
    if (v == root) return {1, 0, 1, a[v]};
    const auto& e = es[tree.v_to_e(v)];
    return {e.mul, e.add, 1, Mint(e.mul) * a[v] + e.add};
  };
  Dynamic_Tree_DP<decltype(tree), AffineDP> dp(tree, single);
  auto verify = [&](size_t step) {
    const long long mod = 998244353;
    long long want = 0;
    for (int v = 0; v < n; ++v) {
      long long x = a[v];
      for (int w = v; w != root; w = parent[w]) {
        const auto& e = es[edge_id[w]];
        x = (e.mul * x + e.add) % mod;
      }
      want = (want + x) % mod;
    }
    auto got = dp.prod_all();
    if ((!exact.empty() && want != exact[step]) ||
        got.sum.val != want || got.count.val != static_cast<unsigned>(n)) {
      cerr << "n=" << n << " root=" << root << " step=" << step
           << " got=" << got.sum.val << " want=" << want << "\n";
      abort();
    }
  };
  verify(0);
  for (size_t i = 0; i < ops.size(); ++i) {
    auto op = ops[i];
    int v = op.id;
    if (op.edge) {
      es[op.id].mul = op.x;
      es[op.id].add = op.y;
      v = tree.e_to_v(op.id);
    } else {
      a[v] = op.x;
    }
    dp.set(v, single(v));
    verify(i + 1);
  }
}

int main() {
  check(2, {1, 2, 3, 4, 5},
        {{2, 0, 2, 3}, {2, 1, 3, 5}, {0, 3, 5, 7}, {0, 4, 7, 11}},
        {{false, 2, 10, 0}, {false, 4, 6, 0}, {true, 2, 0, 13},
         {true, 0, 4, 1}, {false, 3, 0, 0}, {true, 2, 2, 9},
         {false, 1, 7, 0}},
        {171, 178, 192, 164, 292, 292, 276, 291});
  check(0, {9}, {}, {{false, 0, 0, 0}, {false, 0, 1, 0}});
  mt19937 rng(27317);
  auto draw = [&](int k) { return int(rng() % k); };
  for (int n = 2; n <= 20; ++n) {
    for (int shape = 0; shape < 3; ++shape) {
      vector<int> a(n), labels(n);
      iota(labels.begin(), labels.end(), 0);
      for (int v = n - 1; v > 0; --v) swap(labels[v], labels[draw(v + 1)]);
      for (int& x : a) x = draw(11);
      vector<AffineEdge> es;
      for (int i = 1; i < n; ++i) {
        int p = shape == 0 ? i - 1 : shape == 1 ? 0 : draw(i);
        es.push_back({labels[p], labels[i], draw(6), draw(11)});
      }
      vector<Update> ops;
      for (int i = 0; i < 40; ++i) {
        if (i % 2) ops.push_back({true, draw(n - 1), draw(6), draw(11)});
        else ops.push_back({false, draw(n), draw(11), 0});
      }
      check(labels[0], a, es, ops);
      check(labels[n - 1], a, es, ops);
    }
  }
}
