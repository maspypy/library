#include "my_template.hpp"
#include "graph/bipartite_vertex_coloring.hpp"

// 偶数重みは同色、奇数重みは異色。weight_one=true では重みを無視する。
// 全 2^n 彩色を列挙して可否を判定し、実際に返った彩色も辺ごとに照合する。
// n <= 4 の単純グラフは辺なし・負の偶数・負の奇数を全列挙。
// 多重辺・自己ループ・孤立点、辺追加順の逆転は別途確認する。
using E = tuple<int, int, int>;

void check(int n, const vector<E>& edges) {
  Graph<int, 0> g(n);
  for (auto [u, v, w] : edges) g.add(u, v, w);
  g.build();

  for (bool weight_one : {false, true}) {
    auto fits = [&](auto get_color) {
      for (auto [u, v, w] : edges) {
        const bool different = weight_one || w % 2 != 0;
        if ((get_color(u) != get_color(v)) != different) return false;
      }
      return true;
    };
    bool possible = false;
    for (int mask = 0; mask < (1 << n); ++mask) {
      if (fits([&](int v) { return (mask >> v) & 1; })) {
        possible = true;
        break;
      }
    }
    auto color = weight_one ? bipartite_vertex_coloring(g, true)
                            : bipartite_vertex_coloring(g);
    bool ok = !possible ? color.empty() : int(color.size()) == n;
    if (ok && possible) {
      for (int c : color) ok &= c == 0 || c == 1;
      ok &= fits([&](int v) { return color[v]; });
    }
    if (!ok) {
      cerr << "N=" << n << " weight_one=" << weight_one
           << " expected possible=" << possible << "\n";
      for (auto [u, v, w] : edges) cerr << u << " " << v << " " << w << "\n";
      abort();
    }
  }
}

int main() {
  for (int n = 1; n <= 4; ++n) {
    vector<pair<int, int>> pairs;
    int limit = 1;
    for (int u = 0; u < n; ++u) for (int v = u + 1; v < n; ++v) {
      pairs.emplace_back(u, v);
      limit *= 3;
    }
    for (int state = 0; state < limit; ++state) {
      int digits = state;
      vector<E> edges;
      for (auto [u, v] : pairs) {
        int type = digits % 3;
        digits /= 3;
        if (type != 0) edges.emplace_back(u, v, type == 1 ? -2 : -3);
      }
      check(n, edges);
    }
  }
  for (vector<E> edges : {
      vector<E>{{0, 1, 2}, {1, 0, 0}, {1, 2, 3}, {3, 3, 0}},
      vector<E>{{0, 1, 2}, {1, 0, -3}},
      vector<E>{{3, 3, -3}, {0, 1, 0}},
      vector<E>{{1, 2, 0}, {2, 3, 2}, {3, 1, 4}}
  }) {
    check(5, edges);
    reverse(edges.begin(), edges.end());
    check(5, edges);
  }
}
