---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links: []
  bundledCode: "#line 2 \"graph/maximum_matching_ai.hpp\"\n#include <algorithm>\n\
    #include <cassert>\n#include <numeric>\n#include <utility>\n#include <vector>\n\
    \n// 2026/12/19 AI generated.\n\n// Maximum cardinality matching, undirected,\
    \ 0-based. Unmatched = -1.\n// Mehlhorn & Nobahari, arXiv:2603.22909. Adapted\
    \ from the supplied\n// GabowRevised.h. Iterative searches, no LEDA or heuristic\
    \ fallback.\n// O(N + M sqrt(N) alpha(N)) time, O(N + M) space. Use int-sized\
    \ indices\n// (including 2*M and 2*N+2). Parallel edges OK, self-loops ignored.\n\
    namespace gabow_matching_detail {\nusing Edge = std::pair<int, int>;\nusing V\
    \ = std::vector<int>;\n\nstruct Partition {\n  V p, name;\n  explicit Partition(int\
    \ n) : p(n), name(n) { reset(); }\n  void reset() {\n    std::fill(p.begin(),\
    \ p.end(), -1);\n    std::iota(name.begin(), name.end(), 0);\n  }\n  int root(int\
    \ x) {\n    while (p[x] >= 0) {\n      if (p[p[x]] >= 0) p[x] = p[p[x]];\n   \
    \   x = p[x];\n    }\n    return x;\n  }\n  int operator()(int x) { return name[root(x)];\
    \ }\n  void absorb(int b, int x) {\n    int i = root(b), j = root(x);\n    if\
    \ (i == j) return;\n    if (p[i] > p[j]) std::swap(i, j);\n    p[i] += p[j], p[j]\
    \ = i, name[i] = b;\n  }\n};\n\nstruct Solver {\n  enum { unseen, even, odd };\n\
    \  int n;\n  V mate, off, adj;\n  Partition live, frozen;\n  V label, dist, parent,\
    \ mark, head, link;\n  std::vector<Edge> bridge;\n  // Arcs are indexed by CSR\
    \ position. Each is scheduled at most once.\n  V owner;\n  explicit Solver(V initial,\
    \ const std::vector<Edge>& edges)\n      : n(int(initial.size())),\n        mate(std::move(initial)),\n\
    \        off(n + 1),\n        adj(2 * edges.size()),\n        live(n),\n     \
    \   frozen(n),\n        label(n),\n        dist(n),\n        parent(n),\n    \
    \    mark(n),\n        head(n + 2),\n        link(adj.size()),\n        bridge(n),\n\
    \        owner(adj.size()) {\n    for (auto [u, v] : edges) ++off[u + 1], ++off[v\
    \ + 1];\n    std::partial_sum(off.begin(), off.end(), off.begin());\n    V at\
    \ = off;\n    for (auto [u, v] : edges) adj[at[u]++] = v, adj[at[v]++] = u;\n\
    \    for (int u = 0; u < n; ++u)\n      std::fill(owner.begin() + off[u], owner.begin()\
    \ + off[u + 1], u);\n  }\n\n  // Find the first breakthrough level. Keep the partition\
    \ just before\n  // that level, including the old odd distances for newly opened\
    \ vertices.\n  int levels() {\n    live.reset(), frozen.reset();\n    std::fill(head.begin(),\
    \ head.end(), -1);\n    std::fill(mark.begin(), mark.end(), 0);\n    for (int\
    \ u = 0; u < n; ++u) {\n      label[u] = mate[u] < 0 ? even : unseen;\n      dist[u]\
    \ = 0;\n    }\n    auto scan = [&](int u) {\n      for (int i = off[u]; i < off[u\
    \ + 1]; ++i) {\n        int v = adj[i];\n        if (mate[u] == v || label[live(v)]\
    \ == odd) continue;\n        int d = label[v] == unseen ? dist[u] + 2 : (dist[u]\
    \ + dist[v]) / 2 + 1;\n        if (d <= n + 1) link[i] = head[d], head[d] = i;\n\
    \      }\n    };\n    for (int u = 0; u < n; ++u)\n      if (mate[u] < 0) scan(u);\n\
    \    int stamp = 0;\n    std::vector<Edge> pending;\n    for (int d = 1; d <=\
    \ n + 1; ++d) {\n      while (head[d] != -1) {\n        int i = head[d];\n   \
    \     head[d] = link[i];\n        int x = owner[i], y = adj[i], a = live(x), b\
    \ = live(y);\n        if (a == b || label[b] == odd) continue;\n        if (label[b]\
    \ == unseen) {\n          int z = mate[y];\n          label[y] = odd, label[z]\
    \ = even;\n          dist[y] = dist[x] + 1, dist[z] = dist[x] + 2;\n         \
    \ parent[y] = x;\n          scan(z);\n          continue;\n        }\n       \
    \ if (dist[x] + dist[y] != 2 * d - 2) continue;\n        ++stamp;\n        //\
    \ Alternate the two walks. Only the final bridge may join distinct\n        //\
    \ trees.\n        while (a >= 0 || b >= 0) {\n          if (a >= 0) {\n      \
    \      if (mark[a] == stamp) break;\n            mark[a] = stamp;\n          \
    \  a = mate[a] < 0 ? -1 : live(parent[mate[a]]);\n          }\n          std::swap(a,\
    \ b);\n        }\n        if (a < 0) {\n          for (auto [base, v] : pending)\
    \ dist[v] = dist[mate[v]] - 1;\n          return d;\n        }\n        auto shrink\
    \ = [&](int u, int v) {\n          for (int t = live(u); t != a; t = live(parent[mate[t]]))\
    \ {\n            int w = mate[t];\n            live.absorb(a, t), live.absorb(a,\
    \ w);\n            pending.emplace_back(a, w);\n            bridge[w] = {u, v};\n\
    \            dist[w] = 2 * d - dist[t];\n            scan(w);\n          }\n \
    \       };\n        shrink(x, y), shrink(y, x);\n      }\n      for (auto [base,\
    \ v] : pending) {\n        frozen.absorb(base, v);\n        frozen.absorb(base,\
    \ mate[v]);\n      }\n      pending.clear();\n    }\n    return -1;\n  }\n\n \
    \ int batch(int d) {\n    V rep(n), partner(n, -1), state(n), order(n), cursor(n,\
    \ -1);\n    std::vector<Edge> back(n), cross(n);\n    for (int u = 0; u < n; ++u)\
    \ rep[u] = frozen(u);\n    // H uses base IDs. A matched edge leaving a block\
    \ meets its base.\n    // Store only nonmatching tight arcs, preserving both original\
    \ endpoints.\n    for (int u = 0; u < n; ++u) {\n      int a = rep[u];\n     \
    \ if (a == u && mate[u] >= 0) partner[a] = rep[mate[u]];\n      for (int i = off[u];\
    \ i < off[u + 1]; ++i) {\n        int v = adj[i], b = rep[v];\n        if (a ==\
    \ b || mate[u] == v) continue;\n        bool ok = false;\n        if (label[a]\
    \ == even && label[b] == even)\n          ok = dist[u] + dist[v] == 2 * d - 2;\n\
    \        else if (label[a] == even)\n          ok = label[b] == odd ? dist[v]\
    \ == dist[u] + 1 : dist[u] == d - 2;\n        else if (label[b] == even)\n   \
    \       ok = label[a] == odd ? dist[u] == dist[v] + 1 : dist[v] == d - 2;\n  \
    \      if (ok) link[i] = cursor[a], cursor[a] = i;\n      }\n    }\n    int tick\
    \ = 0, gain = 0;\n    V stack;\n    std::vector<Edge> chosen, tasks, result;\n\
    \    for (int r = 0; r < n; ++r) {\n      if (r != rep[r] || partner[r] >= 0 ||\
    \ state[r]) continue;\n      state[r] = even, order[r] = ++tick;\n      stack.clear();\n\
    \      stack.push_back(r);\n      while (!stack.empty()) {\n        int a = stack.back(),\
    \ i = cursor[a];\n        if (i < 0) {\n          stack.pop_back();\n        \
    \  continue;\n        }\n        cursor[a] = link[i];\n        int x = owner[i],\
    \ y = adj[i], b = rep[y];\n        if (partner[a] == b) continue;\n        if\
    \ (!state[b]) {\n          state[b] = odd;\n          back[b] = {x, y};\n    \
    \      int z = partner[b];\n          if (z < 0) {\n            chosen.emplace_back(x,\
    \ y);\n            tasks.emplace_back(a, r);\n            ++gain;\n          \
    \  break;\n          }\n          state[z] = even, order[z] = ++tick;\n      \
    \    stack.push_back(z);\n        } else {\n          int root = frozen(a), z\
    \ = frozen(b);\n          if (order[root] >= order[z]) continue;\n          //\
    \ Forward edge to a finished descendant. Push the inner nodes\n          // bottom-up\
    \ so the one nearest the new base is scanned first.\n          while (z != root)\
    \ {\n            int w = partner[z];\n            assert(w >= 0);\n          \
    \  int up = frozen(back[w].first);\n            cross[w] = {y, x};\n         \
    \   frozen.absorb(root, z), frozen.absorb(root, w);\n            stack.push_back(w);\n\
    \            z = up;\n          }\n        }\n      }\n    }\n    assert(gain\
    \ > 0);\n    // Expand the alternating paths first in H, then in G. Order is\n\
    \    // immaterial because we collect disjoint new matching edges.\n    while\
    \ (!tasks.empty()) {\n      auto [u, stop] = tasks.back();\n      tasks.pop_back();\n\
    \      if (u == stop) continue;\n      if (state[u] == even) {\n        auto e\
    \ = back[partner[u]];\n        chosen.push_back(e);\n        tasks.emplace_back(rep[e.first],\
    \ stop);\n      } else {\n        auto [x, y] = cross[u];\n        chosen.emplace_back(x,\
    \ y);\n        tasks.emplace_back(rep[x], partner[u]);\n        tasks.emplace_back(rep[y],\
    \ stop);\n      }\n    }\n    for (auto [x, y] : chosen) {\n      result.emplace_back(x,\
    \ y);\n      tasks.emplace_back(x, rep[x]);\n      tasks.emplace_back(y, rep[y]);\n\
    \    }\n    while (!tasks.empty()) {\n      auto [u, stop] = tasks.back();\n \
    \     tasks.pop_back();\n      if (u == stop) continue;\n      if (label[u] ==\
    \ even) {\n        int w = mate[u], v = parent[w];\n        result.emplace_back(w,\
    \ v);\n        tasks.emplace_back(v, stop);\n      } else {\n        auto [x,\
    \ y] = bridge[u];\n        result.emplace_back(x, y);\n        tasks.emplace_back(x,\
    \ mate[u]);\n        tasks.emplace_back(y, stop);\n      }\n    }\n    for (auto\
    \ [u, v] : result) mate[u] = v, mate[v] = u;\n    return gain;\n  }\n};\n}  //\
    \ namespace gabow_matching_detail\n\ninline std::vector<int> general_matching_gabow(\n\
    \    int n, const std::vector<std::pair<int, int>>& edges) {\n  using gabow_matching_detail::Solver;\n\
    \  using gabow_matching_detail::V;\n  V id(n, -1), vertex, initial;\n  std::vector<std::pair<int,\
    \ int>> compact;\n  compact.reserve(edges.size());\n  int count = 0;\n  for (auto\
    \ [u, v] : edges) {\n    assert(0 <= u && u < n && 0 <= v && v < n);\n    if (u\
    \ == v) continue;\n    for (int x : {u, v})\n      if (id[x] < 0) {\n        id[x]\
    \ = int(vertex.size());\n        vertex.push_back(x);\n        initial.push_back(-1);\n\
    \      }\n    int a = id[u], b = id[v];\n    compact.emplace_back(a, b);\n   \
    \ if (initial[a] < 0 && initial[b] < 0) {\n      initial[a] = b, initial[b] =\
    \ a;\n      ++count;\n    }\n  }\n  int limit = int(vertex.size()) / 2;\n  if\
    \ (count < limit) {\n    Solver s(std::move(initial), compact);\n    while (count\
    \ < limit) {\n      int d = s.levels();\n      if (d < 0) break;\n      count\
    \ += s.batch(d);\n    }\n    initial = std::move(s.mate);\n  }\n  std::fill(id.begin(),\
    \ id.end(), -1);\n  for (int i = 0; i < int(vertex.size()); ++i)\n    if (initial[i]\
    \ >= 0) id[vertex[i]] = vertex[initial[i]];\n  return id;\n}\n\ntemplate <class\
    \ GT>\nstd::vector<int> general_matching_gabow(const GT& g) {\n  static_assert(!GT::is_directed,\
    \ \"expected an undirected graph\");\n  std::vector<std::pair<int, int>> edges;\n\
    \  edges.reserve(g.edges.size());\n  for (const auto& e : g.edges) edges.emplace_back(e.frm,\
    \ e.to);\n  return general_matching_gabow(g.N, edges);\n}\n"
  code: "#pragma once\n#include <algorithm>\n#include <cassert>\n#include <numeric>\n\
    #include <utility>\n#include <vector>\n\n// 2026/12/19 AI generated.\n\n// Maximum\
    \ cardinality matching, undirected, 0-based. Unmatched = -1.\n// Mehlhorn & Nobahari,\
    \ arXiv:2603.22909. Adapted from the supplied\n// GabowRevised.h. Iterative searches,\
    \ no LEDA or heuristic fallback.\n// O(N + M sqrt(N) alpha(N)) time, O(N + M)\
    \ space. Use int-sized indices\n// (including 2*M and 2*N+2). Parallel edges OK,\
    \ self-loops ignored.\nnamespace gabow_matching_detail {\nusing Edge = std::pair<int,\
    \ int>;\nusing V = std::vector<int>;\n\nstruct Partition {\n  V p, name;\n  explicit\
    \ Partition(int n) : p(n), name(n) { reset(); }\n  void reset() {\n    std::fill(p.begin(),\
    \ p.end(), -1);\n    std::iota(name.begin(), name.end(), 0);\n  }\n  int root(int\
    \ x) {\n    while (p[x] >= 0) {\n      if (p[p[x]] >= 0) p[x] = p[p[x]];\n   \
    \   x = p[x];\n    }\n    return x;\n  }\n  int operator()(int x) { return name[root(x)];\
    \ }\n  void absorb(int b, int x) {\n    int i = root(b), j = root(x);\n    if\
    \ (i == j) return;\n    if (p[i] > p[j]) std::swap(i, j);\n    p[i] += p[j], p[j]\
    \ = i, name[i] = b;\n  }\n};\n\nstruct Solver {\n  enum { unseen, even, odd };\n\
    \  int n;\n  V mate, off, adj;\n  Partition live, frozen;\n  V label, dist, parent,\
    \ mark, head, link;\n  std::vector<Edge> bridge;\n  // Arcs are indexed by CSR\
    \ position. Each is scheduled at most once.\n  V owner;\n  explicit Solver(V initial,\
    \ const std::vector<Edge>& edges)\n      : n(int(initial.size())),\n        mate(std::move(initial)),\n\
    \        off(n + 1),\n        adj(2 * edges.size()),\n        live(n),\n     \
    \   frozen(n),\n        label(n),\n        dist(n),\n        parent(n),\n    \
    \    mark(n),\n        head(n + 2),\n        link(adj.size()),\n        bridge(n),\n\
    \        owner(adj.size()) {\n    for (auto [u, v] : edges) ++off[u + 1], ++off[v\
    \ + 1];\n    std::partial_sum(off.begin(), off.end(), off.begin());\n    V at\
    \ = off;\n    for (auto [u, v] : edges) adj[at[u]++] = v, adj[at[v]++] = u;\n\
    \    for (int u = 0; u < n; ++u)\n      std::fill(owner.begin() + off[u], owner.begin()\
    \ + off[u + 1], u);\n  }\n\n  // Find the first breakthrough level. Keep the partition\
    \ just before\n  // that level, including the old odd distances for newly opened\
    \ vertices.\n  int levels() {\n    live.reset(), frozen.reset();\n    std::fill(head.begin(),\
    \ head.end(), -1);\n    std::fill(mark.begin(), mark.end(), 0);\n    for (int\
    \ u = 0; u < n; ++u) {\n      label[u] = mate[u] < 0 ? even : unseen;\n      dist[u]\
    \ = 0;\n    }\n    auto scan = [&](int u) {\n      for (int i = off[u]; i < off[u\
    \ + 1]; ++i) {\n        int v = adj[i];\n        if (mate[u] == v || label[live(v)]\
    \ == odd) continue;\n        int d = label[v] == unseen ? dist[u] + 2 : (dist[u]\
    \ + dist[v]) / 2 + 1;\n        if (d <= n + 1) link[i] = head[d], head[d] = i;\n\
    \      }\n    };\n    for (int u = 0; u < n; ++u)\n      if (mate[u] < 0) scan(u);\n\
    \    int stamp = 0;\n    std::vector<Edge> pending;\n    for (int d = 1; d <=\
    \ n + 1; ++d) {\n      while (head[d] != -1) {\n        int i = head[d];\n   \
    \     head[d] = link[i];\n        int x = owner[i], y = adj[i], a = live(x), b\
    \ = live(y);\n        if (a == b || label[b] == odd) continue;\n        if (label[b]\
    \ == unseen) {\n          int z = mate[y];\n          label[y] = odd, label[z]\
    \ = even;\n          dist[y] = dist[x] + 1, dist[z] = dist[x] + 2;\n         \
    \ parent[y] = x;\n          scan(z);\n          continue;\n        }\n       \
    \ if (dist[x] + dist[y] != 2 * d - 2) continue;\n        ++stamp;\n        //\
    \ Alternate the two walks. Only the final bridge may join distinct\n        //\
    \ trees.\n        while (a >= 0 || b >= 0) {\n          if (a >= 0) {\n      \
    \      if (mark[a] == stamp) break;\n            mark[a] = stamp;\n          \
    \  a = mate[a] < 0 ? -1 : live(parent[mate[a]]);\n          }\n          std::swap(a,\
    \ b);\n        }\n        if (a < 0) {\n          for (auto [base, v] : pending)\
    \ dist[v] = dist[mate[v]] - 1;\n          return d;\n        }\n        auto shrink\
    \ = [&](int u, int v) {\n          for (int t = live(u); t != a; t = live(parent[mate[t]]))\
    \ {\n            int w = mate[t];\n            live.absorb(a, t), live.absorb(a,\
    \ w);\n            pending.emplace_back(a, w);\n            bridge[w] = {u, v};\n\
    \            dist[w] = 2 * d - dist[t];\n            scan(w);\n          }\n \
    \       };\n        shrink(x, y), shrink(y, x);\n      }\n      for (auto [base,\
    \ v] : pending) {\n        frozen.absorb(base, v);\n        frozen.absorb(base,\
    \ mate[v]);\n      }\n      pending.clear();\n    }\n    return -1;\n  }\n\n \
    \ int batch(int d) {\n    V rep(n), partner(n, -1), state(n), order(n), cursor(n,\
    \ -1);\n    std::vector<Edge> back(n), cross(n);\n    for (int u = 0; u < n; ++u)\
    \ rep[u] = frozen(u);\n    // H uses base IDs. A matched edge leaving a block\
    \ meets its base.\n    // Store only nonmatching tight arcs, preserving both original\
    \ endpoints.\n    for (int u = 0; u < n; ++u) {\n      int a = rep[u];\n     \
    \ if (a == u && mate[u] >= 0) partner[a] = rep[mate[u]];\n      for (int i = off[u];\
    \ i < off[u + 1]; ++i) {\n        int v = adj[i], b = rep[v];\n        if (a ==\
    \ b || mate[u] == v) continue;\n        bool ok = false;\n        if (label[a]\
    \ == even && label[b] == even)\n          ok = dist[u] + dist[v] == 2 * d - 2;\n\
    \        else if (label[a] == even)\n          ok = label[b] == odd ? dist[v]\
    \ == dist[u] + 1 : dist[u] == d - 2;\n        else if (label[b] == even)\n   \
    \       ok = label[a] == odd ? dist[u] == dist[v] + 1 : dist[v] == d - 2;\n  \
    \      if (ok) link[i] = cursor[a], cursor[a] = i;\n      }\n    }\n    int tick\
    \ = 0, gain = 0;\n    V stack;\n    std::vector<Edge> chosen, tasks, result;\n\
    \    for (int r = 0; r < n; ++r) {\n      if (r != rep[r] || partner[r] >= 0 ||\
    \ state[r]) continue;\n      state[r] = even, order[r] = ++tick;\n      stack.clear();\n\
    \      stack.push_back(r);\n      while (!stack.empty()) {\n        int a = stack.back(),\
    \ i = cursor[a];\n        if (i < 0) {\n          stack.pop_back();\n        \
    \  continue;\n        }\n        cursor[a] = link[i];\n        int x = owner[i],\
    \ y = adj[i], b = rep[y];\n        if (partner[a] == b) continue;\n        if\
    \ (!state[b]) {\n          state[b] = odd;\n          back[b] = {x, y};\n    \
    \      int z = partner[b];\n          if (z < 0) {\n            chosen.emplace_back(x,\
    \ y);\n            tasks.emplace_back(a, r);\n            ++gain;\n          \
    \  break;\n          }\n          state[z] = even, order[z] = ++tick;\n      \
    \    stack.push_back(z);\n        } else {\n          int root = frozen(a), z\
    \ = frozen(b);\n          if (order[root] >= order[z]) continue;\n          //\
    \ Forward edge to a finished descendant. Push the inner nodes\n          // bottom-up\
    \ so the one nearest the new base is scanned first.\n          while (z != root)\
    \ {\n            int w = partner[z];\n            assert(w >= 0);\n          \
    \  int up = frozen(back[w].first);\n            cross[w] = {y, x};\n         \
    \   frozen.absorb(root, z), frozen.absorb(root, w);\n            stack.push_back(w);\n\
    \            z = up;\n          }\n        }\n      }\n    }\n    assert(gain\
    \ > 0);\n    // Expand the alternating paths first in H, then in G. Order is\n\
    \    // immaterial because we collect disjoint new matching edges.\n    while\
    \ (!tasks.empty()) {\n      auto [u, stop] = tasks.back();\n      tasks.pop_back();\n\
    \      if (u == stop) continue;\n      if (state[u] == even) {\n        auto e\
    \ = back[partner[u]];\n        chosen.push_back(e);\n        tasks.emplace_back(rep[e.first],\
    \ stop);\n      } else {\n        auto [x, y] = cross[u];\n        chosen.emplace_back(x,\
    \ y);\n        tasks.emplace_back(rep[x], partner[u]);\n        tasks.emplace_back(rep[y],\
    \ stop);\n      }\n    }\n    for (auto [x, y] : chosen) {\n      result.emplace_back(x,\
    \ y);\n      tasks.emplace_back(x, rep[x]);\n      tasks.emplace_back(y, rep[y]);\n\
    \    }\n    while (!tasks.empty()) {\n      auto [u, stop] = tasks.back();\n \
    \     tasks.pop_back();\n      if (u == stop) continue;\n      if (label[u] ==\
    \ even) {\n        int w = mate[u], v = parent[w];\n        result.emplace_back(w,\
    \ v);\n        tasks.emplace_back(v, stop);\n      } else {\n        auto [x,\
    \ y] = bridge[u];\n        result.emplace_back(x, y);\n        tasks.emplace_back(x,\
    \ mate[u]);\n        tasks.emplace_back(y, stop);\n      }\n    }\n    for (auto\
    \ [u, v] : result) mate[u] = v, mate[v] = u;\n    return gain;\n  }\n};\n}  //\
    \ namespace gabow_matching_detail\n\ninline std::vector<int> general_matching_gabow(\n\
    \    int n, const std::vector<std::pair<int, int>>& edges) {\n  using gabow_matching_detail::Solver;\n\
    \  using gabow_matching_detail::V;\n  V id(n, -1), vertex, initial;\n  std::vector<std::pair<int,\
    \ int>> compact;\n  compact.reserve(edges.size());\n  int count = 0;\n  for (auto\
    \ [u, v] : edges) {\n    assert(0 <= u && u < n && 0 <= v && v < n);\n    if (u\
    \ == v) continue;\n    for (int x : {u, v})\n      if (id[x] < 0) {\n        id[x]\
    \ = int(vertex.size());\n        vertex.push_back(x);\n        initial.push_back(-1);\n\
    \      }\n    int a = id[u], b = id[v];\n    compact.emplace_back(a, b);\n   \
    \ if (initial[a] < 0 && initial[b] < 0) {\n      initial[a] = b, initial[b] =\
    \ a;\n      ++count;\n    }\n  }\n  int limit = int(vertex.size()) / 2;\n  if\
    \ (count < limit) {\n    Solver s(std::move(initial), compact);\n    while (count\
    \ < limit) {\n      int d = s.levels();\n      if (d < 0) break;\n      count\
    \ += s.batch(d);\n    }\n    initial = std::move(s.mate);\n  }\n  std::fill(id.begin(),\
    \ id.end(), -1);\n  for (int i = 0; i < int(vertex.size()); ++i)\n    if (initial[i]\
    \ >= 0) id[vertex[i]] = vertex[initial[i]];\n  return id;\n}\n\ntemplate <class\
    \ GT>\nstd::vector<int> general_matching_gabow(const GT& g) {\n  static_assert(!GT::is_directed,\
    \ \"expected an undirected graph\");\n  std::vector<std::pair<int, int>> edges;\n\
    \  edges.reserve(g.edges.size());\n  for (const auto& e : g.edges) edges.emplace_back(e.frm,\
    \ e.to);\n  return general_matching_gabow(g.N, edges);\n}\n"
  dependsOn: []
  isVerificationFile: false
  path: graph/maximum_matching_ai.hpp
  requiredBy: []
  timestamp: '2026-12-19 07:12:02+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: graph/maximum_matching_ai.hpp
layout: document
redirect_from:
- /library/graph/maximum_matching_ai.hpp
- /library/graph/maximum_matching_ai.hpp.html
title: graph/maximum_matching_ai.hpp
---
