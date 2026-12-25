// Source: https://github.com/maspypy/library/blob/main/graph/maximum_weighted_matching_ai.hpp
#pragma once
#include <algorithm>
#include <cassert>
#include <cstdint>
#include <limits>
#include <numeric>
#include <tuple>
#include <utility>
#include <vector>

// 2026/12/19 AI generated.

// General undirected graph, integer weights. f[k] = max weight of k edges.
// O(m + n^3) time, O(n^2) space. Values only. GNU C++17.
// Edmonds' primal-dual algorithm. Dense slack maintenance as in competitive
// weighted blossom implementations (see Harui-i/library,
// general_weighted_matching). Here the inner matching is lazy: a flower stores
// its cycle of original edges, and is re-based only if it is opened as an inner
// node.
namespace weighted_slope_detail {
using Wide = __int128;
template <class T>
struct Solver {
  struct Arc {
    int u = -1, v = -1;
    Arc rev() const { return {v, u}; }
  };
  enum { outer = 1, inner = -1, idle = 0 };
  static constexpr Wide inf = Wide(1) << 110;
  int n, cap;
  std::vector<std::vector<T>> weight;
  // dest[b][u] is the endpoint in b giving least slack from vertex u.
  std::vector<std::vector<int>> dest, members;
  std::vector<std::vector<Arc>> ring;
  std::vector<int> top, side, todo, available;
  std::vector<Arc> mate, via, best;
  std::vector<Wide> dual;
  Wide price = 0;
  std::vector<std::uint64_t> mark;
  std::uint64_t epoch = 0;

  explicit Solver(int size)
      : n(size),
        cap(2 * n),
        weight(n, std::vector<T>(n)),
        dest(cap),
        members(cap),
        ring(cap),
        top(cap, -1),
        side(cap),
        mate(cap),
        via(cap),
        best(cap),
        dual(cap),
        mark(cap) {
    for (int i = 0; i < n; ++i) {
      top[i] = i;
      members[i] = {i};
      dest[i].assign(n, -1);
      available.push_back(cap - 1 - i);
    }
  }
  void add(int u, int v, T w) {
    assert(0 <= u && u < n && 0 <= v && v < n);
    if (u == v || (dest[v][u] >= 0 && weight[u][v] >= w)) return;
    weight[u][v] = weight[v][u] = w;
    dest[v][u] = v;
    dest[u][v] = u;
    price = std::max(price, Wide(w));
  }
  Wide slack(Arc e) const {
    return dual[e.u] + dual[e.v] - 2 * Wide(weight[e.u][e.v]);
  }
  void offer(int b, Arc e) {
    if (best[b].u < 0 || slack(e) < slack(best[b])) best[b] = e;
  }
  void refresh(int b) {
    best[b] = {};
    if (side[b] == inner) return;
    for (int u = 0; u < n; ++u) {
      int v = dest[b][u];
      if (v >= 0 && top[u] != b && side[top[u]] == outer) offer(b, {u, v});
    }
  }
  void enqueue(int b) {
    todo.insert(todo.end(), members[b].begin(), members[b].end());
  }
  int up(int b) const {
    return mate[b].v < 0 ? -1 : top[via[top[mate[b].v]].u];
  }
  int meet(int a, int b) {
    ++epoch;
    while (a >= 0 || b >= 0) {
      if (a >= 0) {
        if (mark[a] == epoch) return a;
        mark[a] = epoch;
        a = up(a);
      }
      std::swap(a, b);
    }
    return -1;
  }
  // Follow original matching arcs before replacing each pair of links.
  void flip(Arc e) {
    for (;;) {
      int a = top[e.u], v = mate[a].v;
      mate[a] = e;
      if (v < 0) return;
      int b = top[v];
      e = via[b];
      mate[b] = e.rev();
    }
  }
  void contract(Arc e, int base) {
    int b = available.back();
    available.pop_back();
    auto& cycle = ring[b];
    cycle.clear();
    auto append_arm = [&](int a) {
      while (a != base) {
        int t = top[mate[a].v];
        cycle.push_back(mate[a]);
        cycle.push_back(via[t].rev());
        enqueue(t);
        a = top[via[t].u];
      }
    };
    append_arm(top[e.u]);
    std::reverse(cycle.begin(), cycle.end());
    for (auto& f : cycle) f = f.rev();
    cycle.push_back(e);
    append_arm(top[e.v]);
    side[b] = outer;
    dual[b] = 0;
    mate[b] = mate[base];
    members[b].clear();
    dest[b].assign(n, -1);
    for (auto f : cycle) {
      int c = top[f.u];
      members[b].insert(members[b].end(), members[c].begin(), members[c].end());
      for (int u = 0; u < n; ++u) {
        int v = dest[c][u], &w = dest[b][u];
        if (v >= 0 && (w < 0 || slack({u, v}) < slack({u, w}))) w = v;
      }
      top[c] = b;
    }
    for (int u : members[b]) top[u] = b;
    top[b] = b;
    refresh(b);
  }
  void open(int b) {
    // Recover direct children from the top-level IDs kept on internal nodes.
    auto& cycle = ring[b];
    for (int c = n; c < cap; ++c)
      if (top[c] == b && c != b) {
        top[c] = c;
        for (int u : members[c]) top[u] = c;
      }
    for (int u : members[b])
      if (top[u] == b) top[u] = u;
    top[b] = -1;
    available.push_back(b);
    int base = top[mate[b].u], entry = top[via[b].v];
    int k = int(cycle.size()), pos = 0;
    while (top[cycle[pos].u] != base) ++pos;
    std::rotate(cycle.begin(), cycle.begin() + pos, cycle.end());
    int r = 0;
    while (top[cycle[r].u] != entry) ++r;
    if (r & 1) {
      std::reverse(cycle.begin(), cycle.end());
      for (auto& e : cycle) e = e.rev();
      r = k - r;
    }
    mate[base] = mate[b];
    for (int j = 1; j < k; j += 2) {
      Arc e = cycle[j];
      mate[top[e.u]] = e;
      mate[top[e.v]] = e.rev();
    }
    for (int j = 0; j < k; ++j) {
      int c = top[cycle[j].u];
      side[c] = j > r ? idle : (j & 1 ? outer : inner);
      if (side[c] == inner) via[c] = j == r ? via[b] : cycle[j].rev();
      if (side[c] == outer) enqueue(c);
    }
    for (auto e : cycle) refresh(top[e.u]);
  }
  bool tight(Arc e) {
    int a = top[e.u], b = top[e.v];
    if (side[b] == idle) {
      via[b] = e;
      side[b] = inner;
      int c = top[mate[b].v];
      side[c] = outer;
      best[b] = best[c] = {};
      enqueue(c);
    } else if (side[b] == outer) {
      int z = meet(a, b);
      if (z < 0) {
        flip(e);
        flip(e.rev());
        return true;
      }
      contract(e, z);
    }
    return false;
  }
  bool step() {
    std::fill(side.begin(), side.end(), idle);
    std::fill(best.begin(), best.end(), Arc{});
    todo.clear();
    for (int b = 0; b < cap; ++b)
      if (top[b] == b && mate[b].v < 0) {
        side[b] = outer;
        enqueue(b);
      }
    for (;;) {
      while (!todo.empty()) {
        int u = todo.back();
        todo.pop_back();
        for (int v = 0; v < n; ++v) {
          int b = top[v];
          if (top[u] == b || side[b] == inner || dest[u][v] < 0) continue;
          if (slack({u, v}) == 0) {
            if (tight({u, v})) return true;
          } else
            offer(b, {u, v});
        }
      }
      // No vertex-dual floor: fixed cardinality permits negative prices.
      Wide d = inf;
      for (int b = 0; b < cap; ++b)
        if (top[b] == b) {
          if (side[b] == inner) {
            if (b >= n) d = std::min(d, dual[b] / 2);
          } else if (best[b].u >= 0) {
            d = std::min(d, slack(best[b]) / (side[b] == outer ? 2 : 1));
          }
        }
      if (d == inf) return false;
      assert(d >= 0);
      price -= d;
      for (int u = 0; u < n; ++u) dual[u] -= side[top[u]] * d;
      for (int b = n; b < cap; ++b)
        if (top[b] == b) dual[b] += 2 * side[b] * d;
      for (int b = 0; b < cap; ++b)
        if (top[b] == b && side[b] != inner) {
          Arc e = best[b];
          if (e.u >= 0 && top[e.u] != b && slack(e) == 0 && tight(e))
            return true;
        }
      for (int b = n; b < cap; ++b)
        if (top[b] == b && side[b] == inner && dual[b] == 0) open(b);
    }
  }
  std::vector<Wide> run() {
    std::fill_n(dual.begin(), n, price);
    std::vector<Wide> f{0};
    // price is the common doubled dual of free vertices. Tightness and
    // fullness of positive-dual flowers make it the exact marginal gain.
    while (int(f.size()) <= n / 2 && step()) f.push_back(f.back() + price);
    return f;
  }
};
}  // namespace weighted_slope_detail

template <class GT>
std::vector<__int128> maximum_weight_matching_slope(const GT& g) {
  static_assert(!GT::is_directed, "undirected graph required");
  using T = typename GT::cost_type;
  static_assert(std::numeric_limits<T>::is_integer && sizeof(T) <= 8,
      "integer edge weights up to 64 bits required");
  weighted_slope_detail::Solver<T> s(g.N);
  for (const auto& e : g.edges) s.add(e.frm, e.to, e.cost);
  return s.run();
}

inline std::vector<__int128> maximum_weight_matching_slope(
    int n, const std::vector<std::tuple<int, int, long long>>& edges) {
  weighted_slope_detail::Solver<long long> s(n);
  for (auto [u, v, w] : edges) s.add(u, v, w);
  return s.run();
}
