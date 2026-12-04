#include "my_template.hpp"
#include "ds/unionfind/unionfind.hpp"
#include "graph/ds/incremental_bridge_connectivity.hpp"

// 各辺を 1 本ずつ除いたグラフで両端点がまだ連結かを BFS で調べる。
// 各追加直後に橋の総数を比較する。並行辺は別の辺、自己ループは橋でない。
// ランダム挿入に加え、異なる木を結んだ後の閉路で橋がまとめて消える例を含む。
int prefixes = 0;
void check(int n, const vector<pair<int,int>>& edges, int trial) {
  Incremental_Bridge_Connectivity g(n);
  vector<vector<pair<int,int>>> adj(n);
  auto verify = [&](int m) {
    int want = 0;
    for (int e = 0; e < m; ++e) {
      auto [a,b] = edges[e];
      bool seen[32]{};
      int queue[32], size = 1;
      queue[0] = a;
      seen[a] = true;
      for (int j = 0; j < size && !seen[b]; ++j) {
        for (auto [v,id] : adj[queue[j]]) {
          if (id != e && !seen[v]) {
            seen[v] = true;
            queue[size++] = v;
          }
        }
      }
      want += !seen[b];
    }
    int got = g.count_bridges();
    if (got != want) {
      cerr << "n=" << n << " trial=" << trial << " prefix=" << m
           << " got=" << got << " expected=" << want << '\n';
      abort();
    }
    ++prefixes;
  };
  verify(0);
  for (int e = 0; e < int(edges.size()); ++e) {
    auto [a,b] = edges[e];
    adj[a].emplace_back(b,e);
    adj[b].emplace_back(a,e);
    g.add_edge(a,b);
    verify(e+1);
  }
}
int main() {
  check(0,{},-1);
  check(1,{{0,0},{0,0}},-2);
  check(12,{{0,1},{1,2},{2,3},{4,5},{5,6},{7,8},{8,9},{9,10},
      {6,10},{3,5},{0,7},{6,6},{1,1},{10,11},{11,10},{2,11}},-3);
  mt19937 rng(20261202);
  for (int n=2; n<=12; ++n) for (int t=0; t<80; ++t) {
    vector<pair<int,int>> edges;
    for (int k=0; k<4*n; ++k) {
      int a=rng()%n, b=rng()%n;
      if (k%7==0) b=a;
      if (k%11==0 && !edges.empty()) {
        auto [u,v]=edges[rng()%edges.size()];
        a=v; b=u;
      }
      edges.emplace_back(a,b);
    }
    check(n,edges,t);
  }
  cout << prefixes << " prefixes checked\n";
}
