// Source: https://github.com/maspypy/library/blob/main/graph/maximum_matching_ai.hpp
#pragma once
#include <algorithm>
#include <cassert>
#include <numeric>
#include <utility>
#include <vector>

// 2026/12/19 AI generated.

// Maximum cardinality matching, undirected, 0-based. Unmatched = -1.
// Mehlhorn & Nobahari, arXiv:2603.22909. Adapted from the supplied
// GabowRevised.h. Iterative searches, no LEDA or heuristic fallback.
// O(N + M sqrt(N) alpha(N)) time, O(N + M) space. Use int-sized indices
// (including 2*M and 2*N+2). Parallel edges OK, self-loops ignored.
namespace gabow_matching_detail {
using Edge = std::pair<int, int>;
using V = std::vector<int>;

struct Partition {
  V p, name;
  explicit Partition(int n) : p(n), name(n) { reset(); }
  void reset() {
    std::fill(p.begin(), p.end(), -1);
    std::iota(name.begin(), name.end(), 0);
  }
  int root(int x) {
    while (p[x] >= 0) {
      if (p[p[x]] >= 0) p[x] = p[p[x]];
      x = p[x];
    }
    return x;
  }
  int operator()(int x) { return name[root(x)]; }
  void absorb(int b, int x) {
    int i = root(b), j = root(x);
    if (i == j) return;
    if (p[i] > p[j]) std::swap(i, j);
    p[i] += p[j], p[j] = i, name[i] = b;
  }
};

struct Solver {
  enum { unseen, even, odd };
  int n;
  V mate, off, adj;
  Partition live, frozen;
  V label, dist, parent, mark, head, link;
  std::vector<Edge> bridge;
  // Arcs are indexed by CSR position. Each is scheduled at most once.
  V owner;
  explicit Solver(V initial, const std::vector<Edge>& edges)
      : n(int(initial.size())),
        mate(std::move(initial)),
        off(n + 1),
        adj(2 * edges.size()),
        live(n),
        frozen(n),
        label(n),
        dist(n),
        parent(n),
        mark(n),
        head(n + 2),
        link(adj.size()),
        bridge(n),
        owner(adj.size()) {
    for (auto [u, v] : edges) ++off[u + 1], ++off[v + 1];
    std::partial_sum(off.begin(), off.end(), off.begin());
    V at = off;
    for (auto [u, v] : edges) adj[at[u]++] = v, adj[at[v]++] = u;
    for (int u = 0; u < n; ++u)
      std::fill(owner.begin() + off[u], owner.begin() + off[u + 1], u);
  }

  // Find the first breakthrough level. Keep the partition just before
  // that level, including the old odd distances for newly opened vertices.
  int levels() {
    live.reset(), frozen.reset();
    std::fill(head.begin(), head.end(), -1);
    std::fill(mark.begin(), mark.end(), 0);
    for (int u = 0; u < n; ++u) {
      label[u] = mate[u] < 0 ? even : unseen;
      dist[u] = 0;
    }
    auto scan = [&](int u) {
      for (int i = off[u]; i < off[u + 1]; ++i) {
        int v = adj[i];
        if (mate[u] == v || label[live(v)] == odd) continue;
        int d = label[v] == unseen ? dist[u] + 2 : (dist[u] + dist[v]) / 2 + 1;
        if (d <= n + 1) link[i] = head[d], head[d] = i;
      }
    };
    for (int u = 0; u < n; ++u)
      if (mate[u] < 0) scan(u);
    int stamp = 0;
    std::vector<Edge> pending;
    for (int d = 1; d <= n + 1; ++d) {
      while (head[d] != -1) {
        int i = head[d];
        head[d] = link[i];
        int x = owner[i], y = adj[i], a = live(x), b = live(y);
        if (a == b || label[b] == odd) continue;
        if (label[b] == unseen) {
          int z = mate[y];
          label[y] = odd, label[z] = even;
          dist[y] = dist[x] + 1, dist[z] = dist[x] + 2;
          parent[y] = x;
          scan(z);
          continue;
        }
        if (dist[x] + dist[y] != 2 * d - 2) continue;
        ++stamp;
        // Alternate the two walks. Only the final bridge may join distinct
        // trees.
        while (a >= 0 || b >= 0) {
          if (a >= 0) {
            if (mark[a] == stamp) break;
            mark[a] = stamp;
            a = mate[a] < 0 ? -1 : live(parent[mate[a]]);
          }
          std::swap(a, b);
        }
        if (a < 0) {
          for (auto [base, v] : pending) dist[v] = dist[mate[v]] - 1;
          return d;
        }
        auto shrink = [&](int u, int v) {
          for (int t = live(u); t != a; t = live(parent[mate[t]])) {
            int w = mate[t];
            live.absorb(a, t), live.absorb(a, w);
            pending.emplace_back(a, w);
            bridge[w] = {u, v};
            dist[w] = 2 * d - dist[t];
            scan(w);
          }
        };
        shrink(x, y), shrink(y, x);
      }
      for (auto [base, v] : pending) {
        frozen.absorb(base, v);
        frozen.absorb(base, mate[v]);
      }
      pending.clear();
    }
    return -1;
  }

  int batch(int d) {
    V rep(n), partner(n, -1), state(n), order(n), cursor(n, -1);
    std::vector<Edge> back(n), cross(n);
    for (int u = 0; u < n; ++u) rep[u] = frozen(u);
    // H uses base IDs. A matched edge leaving a block meets its base.
    // Store only nonmatching tight arcs, preserving both original endpoints.
    for (int u = 0; u < n; ++u) {
      int a = rep[u];
      if (a == u && mate[u] >= 0) partner[a] = rep[mate[u]];
      for (int i = off[u]; i < off[u + 1]; ++i) {
        int v = adj[i], b = rep[v];
        if (a == b || mate[u] == v) continue;
        bool ok = false;
        if (label[a] == even && label[b] == even)
          ok = dist[u] + dist[v] == 2 * d - 2;
        else if (label[a] == even)
          ok = label[b] == odd ? dist[v] == dist[u] + 1 : dist[u] == d - 2;
        else if (label[b] == even)
          ok = label[a] == odd ? dist[u] == dist[v] + 1 : dist[v] == d - 2;
        if (ok) link[i] = cursor[a], cursor[a] = i;
      }
    }
    int tick = 0, gain = 0;
    V stack;
    std::vector<Edge> chosen, tasks, result;
    for (int r = 0; r < n; ++r) {
      if (r != rep[r] || partner[r] >= 0 || state[r]) continue;
      state[r] = even, order[r] = ++tick;
      stack.clear();
      stack.push_back(r);
      while (!stack.empty()) {
        int a = stack.back(), i = cursor[a];
        if (i < 0) {
          stack.pop_back();
          continue;
        }
        cursor[a] = link[i];
        int x = owner[i], y = adj[i], b = rep[y];
        if (partner[a] == b) continue;
        if (!state[b]) {
          state[b] = odd;
          back[b] = {x, y};
          int z = partner[b];
          if (z < 0) {
            chosen.emplace_back(x, y);
            tasks.emplace_back(a, r);
            ++gain;
            break;
          }
          state[z] = even, order[z] = ++tick;
          stack.push_back(z);
        } else {
          int root = frozen(a), z = frozen(b);
          if (order[root] >= order[z]) continue;
          // Forward edge to a finished descendant. Push the inner nodes
          // bottom-up so the one nearest the new base is scanned first.
          while (z != root) {
            int w = partner[z];
            assert(w >= 0);
            int up = frozen(back[w].first);
            cross[w] = {y, x};
            frozen.absorb(root, z), frozen.absorb(root, w);
            stack.push_back(w);
            z = up;
          }
        }
      }
    }
    assert(gain > 0);
    // Expand the alternating paths first in H, then in G. Order is
    // immaterial because we collect disjoint new matching edges.
    while (!tasks.empty()) {
      auto [u, stop] = tasks.back();
      tasks.pop_back();
      if (u == stop) continue;
      if (state[u] == even) {
        auto e = back[partner[u]];
        chosen.push_back(e);
        tasks.emplace_back(rep[e.first], stop);
      } else {
        auto [x, y] = cross[u];
        chosen.emplace_back(x, y);
        tasks.emplace_back(rep[x], partner[u]);
        tasks.emplace_back(rep[y], stop);
      }
    }
    for (auto [x, y] : chosen) {
      result.emplace_back(x, y);
      tasks.emplace_back(x, rep[x]);
      tasks.emplace_back(y, rep[y]);
    }
    while (!tasks.empty()) {
      auto [u, stop] = tasks.back();
      tasks.pop_back();
      if (u == stop) continue;
      if (label[u] == even) {
        int w = mate[u], v = parent[w];
        result.emplace_back(w, v);
        tasks.emplace_back(v, stop);
      } else {
        auto [x, y] = bridge[u];
        result.emplace_back(x, y);
        tasks.emplace_back(x, mate[u]);
        tasks.emplace_back(y, stop);
      }
    }
    for (auto [u, v] : result) mate[u] = v, mate[v] = u;
    return gain;
  }
};
}  // namespace gabow_matching_detail

inline std::vector<int> general_matching_gabow(
    int n, const std::vector<std::pair<int, int>>& edges) {
  using gabow_matching_detail::Solver;
  using gabow_matching_detail::V;
  V id(n, -1), vertex, initial;
  std::vector<std::pair<int, int>> compact;
  compact.reserve(edges.size());
  int count = 0;
  for (auto [u, v] : edges) {
    assert(0 <= u && u < n && 0 <= v && v < n);
    if (u == v) continue;
    for (int x : {u, v})
      if (id[x] < 0) {
        id[x] = int(vertex.size());
        vertex.push_back(x);
        initial.push_back(-1);
      }
    int a = id[u], b = id[v];
    compact.emplace_back(a, b);
    if (initial[a] < 0 && initial[b] < 0) {
      initial[a] = b, initial[b] = a;
      ++count;
    }
  }
  int limit = int(vertex.size()) / 2;
  if (count < limit) {
    Solver s(std::move(initial), compact);
    while (count < limit) {
      int d = s.levels();
      if (d < 0) break;
      count += s.batch(d);
    }
    initial = std::move(s.mate);
  }
  std::fill(id.begin(), id.end(), -1);
  for (int i = 0; i < int(vertex.size()); ++i)
    if (initial[i] >= 0) id[vertex[i]] = vertex[initial[i]];
  return id;
}

template <class GT>
std::vector<int> general_matching_gabow(const GT& g) {
  static_assert(!GT::is_directed, "expected an undirected graph");
  std::vector<std::pair<int, int>> edges;
  edges.reserve(g.edges.size());
  for (const auto& e : g.edges) edges.emplace_back(e.frm, e.to);
  return general_matching_gabow(g.N, edges);
}
