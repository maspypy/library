// Source: https://github.com/maspypy/library/blob/main/graph/shortest_path/goldberg_radzik.hpp
#include "graph/strongly_connected_component.hpp"

// worst O(NM) だが高速なこともある.
// END=true: 到達可能な負閉路があれば空配列を返す.
// END=false: 負閉路の影響を受ける頂点を -infty<T> とする.
// dist: 初期距離（有限値または infty<T>）
template <typename T, bool END = false, typename GT>
pair<vc<T>, vc<int>> goldberg_radzik(GT& G, vc<T> dist) {
  const int N = G.N;
  const T INF = infty<T>;
  assert(len(dist) == N);

  vc<int> par(N, -1);
  auto [nc, comp] = strongly_connected_component(G);

  CSR<int> V(nc);
  FOR(v, N) V.add(comp[v], v);
  V.build();

  vc<int> ptr(N + 1), I;
  I.reserve(G.M);
  FOR(v, N) {
    for (int i = G.indptr[v]; i < G.indptr[v + 1]; ++i) {
      if (comp[G.csr_edges[i].to] == comp[v]) {
        I.eb(i);
      }
    }
    ptr[v + 1] = len(I);
  }

  vc<int> state(N), it(N);
  vc<int> A, B, st;

  FOR(c, nc) {
    A.clear(), B.clear(), st.clear();
    bool neg = false;

    for (int v : V[c]) {
      if (dist[v] == -INF)
        neg = true;
      else if (dist[v] != INF)
        B.eb(v);
    }

    int K = V[c].size();
    int round = 0;

    while (!B.empty() && !neg) {
      // Phase 1: DFS
      A.clear();
      for (int v : B) state[v] = 0;

      auto enter = [&](int v) {
        state[v] = 1;
        it[v] = ptr[v];
        st.eb(v);
      };

      for (int s : B) {
        if (state[s]) continue;
        enter(s);

        while (!st.empty()) {
          int u = st.back();

          if (it[u] == ptr[u + 1]) {
            state[u] = 2;
            A.eb(u);
            st.pop_back();
            continue;
          }

          auto& e = G.csr_edges[I[it[u]++]];
          int v = e.to;
          T x = dist[u] + T(e.cost);

          if (x >= dist[v]) continue;

          if (state[v] == 1) {
            neg = true;
            break;
          }

          dist[v] = x;
          par[v] = u;

          if (state[v] == 0) enter(v);
        }

        if (neg) break;
      }

      if (neg) break;

      for (int v : A) state[v] = 0;
      B.clear();

      for (int k = len(A) - 1; k >= 0; --k) {
        int u = A[k];

        for (int i = ptr[u]; i < ptr[u + 1]; ++i) {
          auto& e = G.csr_edges[I[i]];
          int v = e.to;

          if (chmin(dist[v], dist[u] + T(e.cost))) {
            par[v] = u;

            if (!state[v]) {
              state[v] = 1;
              B.eb(v);
            }
          }
        }
      }

      // DFS で検出できなかった負閉路への対処
      if (++round == K && !B.empty()) neg = true;
    }

    if (neg) {
      if constexpr (END) return {{}, {}};

      for (int v : V[c]) {
        dist[v] = -INF;
        par[v] = -1;
      }
    }

    // SCC 外への辺
    for (int u : V[c]) {
      if (dist[u] == INF) continue;

      for (auto& e : G[u]) {
        int v = e.to;
        if (comp[v] == c) continue;
        if (dist[v] == -INF) continue;

        if (dist[u] == -INF) {
          dist[v] = -INF;
          par[v] = -1;
        } else if (chmin(dist[v], dist[u] + T(e.cost))) {
          par[v] = u;
        }
      }
    }
  }

  return {dist, par};
}

template <typename T, bool END = false, typename GT>
pair<vc<T>, vc<int>> goldberg_radzik(GT& G, int s) {
  vc<T> dist(G.N, infty<T>);
  dist[s] = 0;
  return goldberg_radzik<T, END>(G, move(dist));
}