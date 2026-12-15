#include "my_template.hpp"
#include "graph/find_nontransitive_triple.hpp"

// 現行実装のコンパイル失敗を再現する RED テスト。
// 現行ヘッダの G.is_directed() を静的メンバへのアクセスに直すまで通常 CI に入れない。
// 単純無向グラフに誘導 P3 (a-b-c、a-c は非辺) があるか、
// 実装の BFS とは独立に、隣接行列で全三つ組を列挙して調べる。
// なければ番兵が厳密に (-1,-1,-1)、あれば返値そのものが証拠であることを確認。
// 6 頂点以下の全グラフを 2 通りの辺挿入順・端点方向で検査する。
// 大きめの例では、離れたクリーク成分を先に読み終えても別成分の P3 を見つけるかを検査する。
static int checks = 0, yes = 0;

void check(const vector<vector<int>>& a, bool reverse_edges, int case_id) {
  const int n = int(a.size());
  vector<pair<int, int>> es;
  for (int u = 0; u < n; ++u) {
    for (int v = u + 1; v < n; ++v) {
      if (a[u][v]) es.emplace_back(u, v);
    }
  }
  if (reverse_edges) reverse(es.begin(), es.end());
  Graph<int, false> g(n);
  for (auto [u, v] : es) {
    if (reverse_edges) swap(u, v);
    g.add(u, v);
  }
  g.build();

  bool exists = false;
  for (int b = 0; b < n; ++b) {
    for (int u = 0; u < n; ++u) if (a[u][b]) {
      for (int v = u + 1; v < n; ++v) {
        if (a[v][b] && !a[u][v]) exists = true;
      }
    }
  }
  auto [u, b, v] = find_nontransitive_triple(g);
  auto valid = [&](int x) { return 0 <= x && x < n; };
  const bool ok = exists ? (valid(u) && valid(b) && valid(v) &&
      u != b && b != v && u != v && a[u][b] && a[b][v] && !a[u][v])
                         : (u == -1 && b == -1 && v == -1);
  if (!ok) {
    cerr << "n=" << n << " case=" << case_id << " reverse=" << reverse_edges
         << " expected existence=" << exists << " got=" << u << "," << b << "," << v
         << '\n';
    abort();
  }
  ++checks;
  yes += exists;
}

int main() {
  for (int n = 0; n <= 6; ++n) {
    const int m = n * (n - 1) / 2;
    for (int mask = 0; mask < (1 << m); ++mask) {
      vector<vector<int>> a(n, vector<int>(n));
      int k = 0;
      for (int u = 0; u < n; ++u) {
        for (int v = u + 1; v < n; ++v, ++k) {
          a[u][v] = a[v][u] = (mask >> k) & 1;
        }
      }
      check(a, false, mask);
      check(a, true, mask);
    }
  }

  // 0..31 に複数のクリークと孤立点。32..47 のクリークの 1 辺を
  // 消した場合だけ P3 がある。頂点順は固定 seed で置換する。
  mt19937 rng(20261202);
  vector<int> p(48);
  iota(p.begin(), p.end(), 0);
  for (int trial = 0; trial < 32; ++trial) {
    if (trial != 0) shuffle(p.begin(), p.end(), rng);
    vector<vector<int>> a(48, vector<int>(48));
    const pair<int, int> blocks[] = {{1, 9}, {9, 12}, {12, 27}, {32, 48}};
    for (auto [l, r] : blocks) {
      for (int i = l; i < r; ++i) {
        for (int j = i + 1; j < r; ++j) a[p[i]][p[j]] = a[p[j]][p[i]] = 1;
      }
    }
    check(a, false, 2 * trial);
    a[p[32]][p[47]] = a[p[47]][p[32]] = 0;
    check(a, true, 2 * trial + 1);
  }
  cout << checks << " graphs checked, " << yes << " with an induced P3\n";
}
