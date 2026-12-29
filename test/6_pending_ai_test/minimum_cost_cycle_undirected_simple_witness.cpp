#include "my_template.hpp"
#include "graph/minimum_cost_cycle.hpp"

struct InputEdge { int u, v; ll w; };

// 頂点を重複せずに並べ、最後に始点へ戻る辺があるものを列挙する。
// 元の無向単純グラフだけを見る。最短路木や復元結果は参照しない。
ll brute(int n, const vector<InputEdge>& edges) {
  ll weight[4][4];
  for (auto& row : weight) fill(begin(row), end(row), -1);
  for (auto e : edges) weight[e.u][e.v] = weight[e.v][e.u] = e.w;
  ll best = infty<ll>;
  auto dfs = [&](auto&& self, int s, int u, int mask, int len, ll cost) -> void {
    if (len >= 3 && weight[u][s] >= 0) best = min(best, cost + weight[u][s]);
    for (int v = s + 1; v < n; ++v)
      if (!(mask >> v & 1) && weight[u][v] >= 0)
        self(self, s, v, mask | (1 << v), len + 1, cost + weight[u][v]);
  };
  for (int s = 0; s < n; ++s) dfs(dfs, s, s, 1 << s, 1, 0);
  return best;
}

bool valid(const vector<InputEdge>& a, int n, ll best, const vector<int>& vs,
           const vector<int>& es) {
  if (best == infty<ll>) return vs.empty() && es.empty();
  if (es.size() < 3 || vs.size() != es.size() + 1 || vs.front() != vs.back()) return false;
  int seen_v = 0, seen_e = 0;
  ll sum = 0;
  for (int k = 0; k < int(es.size()); ++k) {
    int u = vs[k], v = vs[k + 1], id = es[k];
    if (u < 0 || u >= n || v < 0 || v >= n || id < 0 || id >= int(a.size())) return false;
    if ((seen_v >> u & 1) || (seen_e >> id & 1)) return false;
    seen_v |= 1 << u, seen_e |= 1 << id;
    auto e = a[id];
    if (!((e.u == u && e.v == v) || (e.u == v && e.v == u))) return false;
    sum += e.w;
  }
  return sum == best;
}

int main() {
  int cases = 0, cost_errors = 0, witness_errors = 0;
  auto check = [&](const vector<InputEdge>& edges) {
    constexpr int N = 4;
    Graph<ll, false> g(N);
    for (auto e : edges) g.add(e.u, e.v, e.w);
    g.build();
    auto [cost, vs, es] = minimum_cost_cycle<ll>(g);
    ll want = brute(N, edges);
    if (cost != want) ++cost_errors;
    else if (!valid(edges, N, want, vs, es)) ++witness_errors;
    if (cases == 0 && (cost_errors || witness_errors)) {
      cerr << "zero-weight bridge fixture: expected cost=" << want << " got=" << cost
           << "; vertices:";
      for (int v : vs) cerr << ' ' << v;
      cerr << "; edge IDs:";
      for (int id : es) cerr << ' ' << id;
      cerr << '\n';
    }
    ++cases;
  };

  // 頂点0は次数1。コスト3の三角形だけが単純閉路で、橋は含められない。
  check({{0, 1, 0}, {1, 2, 1}, {1, 3, 1}, {2, 3, 1}});
  for (int code = 0; code < (1 << 12); ++code) {
    vector<InputEdge> edges;
    int x = code;
    const ll wt[4] = {-1, 0, 1, 3};
    for (int u = 0; u < 4; ++u) for (int v = u + 1; v < 4; ++v) {
      ll w = wt[x & 3];
      if (w >= 0) edges.push_back({u, v, w});
      x >>= 2;
    }
    check(edges);
    reverse(edges.begin(), edges.end());
    check(edges);
  }
  cout << cases << " cases: cost mismatches=" << cost_errors
       << ", bad witnesses at correct cost=" << witness_errors << '\n';
  return cost_errors || witness_errors;
}
