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
  bundledCode: "#line 2 \"graph/maximum_weighted_matching_ai.hpp\"\n#include <algorithm>\n\
    #include <cassert>\n#include <cstdint>\n#include <limits>\n#include <numeric>\n\
    #include <tuple>\n#include <utility>\n#include <vector>\n\n// 2026/12/19 AI generated.\n\
    \n// General undirected graph, integer weights. f[k] = max weight of k edges.\n\
    // O(m + n^3) time, O(n^2) space. Values only. GNU C++17.\n// Edmonds' primal-dual\
    \ algorithm. Dense slack maintenance as in competitive\n// weighted blossom implementations\
    \ (see Harui-i/library,\n// general_weighted_matching). Here the inner matching\
    \ is lazy: a flower stores\n// its cycle of original edges, and is re-based only\
    \ if it is opened as an inner\n// node.\nnamespace weighted_slope_detail {\nusing\
    \ Wide = __int128;\ntemplate <class T>\nstruct Solver {\n  struct Arc {\n    int\
    \ u = -1, v = -1;\n    Arc rev() const { return {v, u}; }\n  };\n  enum { outer\
    \ = 1, inner = -1, idle = 0 };\n  static constexpr Wide inf = Wide(1) << 110;\n\
    \  int n, cap;\n  std::vector<std::vector<T>> weight;\n  // dest[b][u] is the\
    \ endpoint in b giving least slack from vertex u.\n  std::vector<std::vector<int>>\
    \ dest, members;\n  std::vector<std::vector<Arc>> ring;\n  std::vector<int> top,\
    \ side, todo, available;\n  std::vector<Arc> mate, via, best;\n  std::vector<Wide>\
    \ dual;\n  Wide price = 0;\n  std::vector<std::uint64_t> mark;\n  std::uint64_t\
    \ epoch = 0;\n\n  explicit Solver(int size)\n      : n(size),\n        cap(2 *\
    \ n),\n        weight(n, std::vector<T>(n)),\n        dest(cap),\n        members(cap),\n\
    \        ring(cap),\n        top(cap, -1),\n        side(cap),\n        mate(cap),\n\
    \        via(cap),\n        best(cap),\n        dual(cap),\n        mark(cap)\
    \ {\n    for (int i = 0; i < n; ++i) {\n      top[i] = i;\n      members[i] =\
    \ {i};\n      dest[i].assign(n, -1);\n      available.push_back(cap - 1 - i);\n\
    \    }\n  }\n  void add(int u, int v, T w) {\n    assert(0 <= u && u < n && 0\
    \ <= v && v < n);\n    if (u == v || (dest[v][u] >= 0 && weight[u][v] >= w)) return;\n\
    \    weight[u][v] = weight[v][u] = w;\n    dest[v][u] = v;\n    dest[u][v] = u;\n\
    \    price = std::max(price, Wide(w));\n  }\n  Wide slack(Arc e) const {\n   \
    \ return dual[e.u] + dual[e.v] - 2 * Wide(weight[e.u][e.v]);\n  }\n  void offer(int\
    \ b, Arc e) {\n    if (best[b].u < 0 || slack(e) < slack(best[b])) best[b] = e;\n\
    \  }\n  void refresh(int b) {\n    best[b] = {};\n    if (side[b] == inner) return;\n\
    \    for (int u = 0; u < n; ++u) {\n      int v = dest[b][u];\n      if (v >=\
    \ 0 && top[u] != b && side[top[u]] == outer) offer(b, {u, v});\n    }\n  }\n \
    \ void enqueue(int b) {\n    todo.insert(todo.end(), members[b].begin(), members[b].end());\n\
    \  }\n  int up(int b) const {\n    return mate[b].v < 0 ? -1 : top[via[top[mate[b].v]].u];\n\
    \  }\n  int meet(int a, int b) {\n    ++epoch;\n    while (a >= 0 || b >= 0) {\n\
    \      if (a >= 0) {\n        if (mark[a] == epoch) return a;\n        mark[a]\
    \ = epoch;\n        a = up(a);\n      }\n      std::swap(a, b);\n    }\n    return\
    \ -1;\n  }\n  // Follow original matching arcs before replacing each pair of links.\n\
    \  void flip(Arc e) {\n    for (;;) {\n      int a = top[e.u], v = mate[a].v;\n\
    \      mate[a] = e;\n      if (v < 0) return;\n      int b = top[v];\n      e\
    \ = via[b];\n      mate[b] = e.rev();\n    }\n  }\n  void contract(Arc e, int\
    \ base) {\n    int b = available.back();\n    available.pop_back();\n    auto&\
    \ cycle = ring[b];\n    cycle.clear();\n    auto append_arm = [&](int a) {\n \
    \     while (a != base) {\n        int t = top[mate[a].v];\n        cycle.push_back(mate[a]);\n\
    \        cycle.push_back(via[t].rev());\n        enqueue(t);\n        a = top[via[t].u];\n\
    \      }\n    };\n    append_arm(top[e.u]);\n    std::reverse(cycle.begin(), cycle.end());\n\
    \    for (auto& f : cycle) f = f.rev();\n    cycle.push_back(e);\n    append_arm(top[e.v]);\n\
    \    side[b] = outer;\n    dual[b] = 0;\n    mate[b] = mate[base];\n    members[b].clear();\n\
    \    dest[b].assign(n, -1);\n    for (auto f : cycle) {\n      int c = top[f.u];\n\
    \      members[b].insert(members[b].end(), members[c].begin(), members[c].end());\n\
    \      for (int u = 0; u < n; ++u) {\n        int v = dest[c][u], &w = dest[b][u];\n\
    \        if (v >= 0 && (w < 0 || slack({u, v}) < slack({u, w}))) w = v;\n    \
    \  }\n      top[c] = b;\n    }\n    for (int u : members[b]) top[u] = b;\n   \
    \ top[b] = b;\n    refresh(b);\n  }\n  void open(int b) {\n    // Recover direct\
    \ children from the top-level IDs kept on internal nodes.\n    auto& cycle = ring[b];\n\
    \    for (int c = n; c < cap; ++c)\n      if (top[c] == b && c != b) {\n     \
    \   top[c] = c;\n        for (int u : members[c]) top[u] = c;\n      }\n    for\
    \ (int u : members[b])\n      if (top[u] == b) top[u] = u;\n    top[b] = -1;\n\
    \    available.push_back(b);\n    int base = top[mate[b].u], entry = top[via[b].v];\n\
    \    int k = int(cycle.size()), pos = 0;\n    while (top[cycle[pos].u] != base)\
    \ ++pos;\n    std::rotate(cycle.begin(), cycle.begin() + pos, cycle.end());\n\
    \    int r = 0;\n    while (top[cycle[r].u] != entry) ++r;\n    if (r & 1) {\n\
    \      std::reverse(cycle.begin(), cycle.end());\n      for (auto& e : cycle)\
    \ e = e.rev();\n      r = k - r;\n    }\n    mate[base] = mate[b];\n    for (int\
    \ j = 1; j < k; j += 2) {\n      Arc e = cycle[j];\n      mate[top[e.u]] = e;\n\
    \      mate[top[e.v]] = e.rev();\n    }\n    for (int j = 0; j < k; ++j) {\n \
    \     int c = top[cycle[j].u];\n      side[c] = j > r ? idle : (j & 1 ? outer\
    \ : inner);\n      if (side[c] == inner) via[c] = j == r ? via[b] : cycle[j].rev();\n\
    \      if (side[c] == outer) enqueue(c);\n    }\n    for (auto e : cycle) refresh(top[e.u]);\n\
    \  }\n  bool tight(Arc e) {\n    int a = top[e.u], b = top[e.v];\n    if (side[b]\
    \ == idle) {\n      via[b] = e;\n      side[b] = inner;\n      int c = top[mate[b].v];\n\
    \      side[c] = outer;\n      best[b] = best[c] = {};\n      enqueue(c);\n  \
    \  } else if (side[b] == outer) {\n      int z = meet(a, b);\n      if (z < 0)\
    \ {\n        flip(e);\n        flip(e.rev());\n        return true;\n      }\n\
    \      contract(e, z);\n    }\n    return false;\n  }\n  bool step() {\n    std::fill(side.begin(),\
    \ side.end(), idle);\n    std::fill(best.begin(), best.end(), Arc{});\n    todo.clear();\n\
    \    for (int b = 0; b < cap; ++b)\n      if (top[b] == b && mate[b].v < 0) {\n\
    \        side[b] = outer;\n        enqueue(b);\n      }\n    for (;;) {\n    \
    \  while (!todo.empty()) {\n        int u = todo.back();\n        todo.pop_back();\n\
    \        for (int v = 0; v < n; ++v) {\n          int b = top[v];\n          if\
    \ (top[u] == b || side[b] == inner || dest[u][v] < 0) continue;\n          if\
    \ (slack({u, v}) == 0) {\n            if (tight({u, v})) return true;\n      \
    \    } else\n            offer(b, {u, v});\n        }\n      }\n      // No vertex-dual\
    \ floor: fixed cardinality permits negative prices.\n      Wide d = inf;\n   \
    \   for (int b = 0; b < cap; ++b)\n        if (top[b] == b) {\n          if (side[b]\
    \ == inner) {\n            if (b >= n) d = std::min(d, dual[b] / 2);\n       \
    \   } else if (best[b].u >= 0) {\n            d = std::min(d, slack(best[b]) /\
    \ (side[b] == outer ? 2 : 1));\n          }\n        }\n      if (d == inf) return\
    \ false;\n      assert(d >= 0);\n      price -= d;\n      for (int u = 0; u <\
    \ n; ++u) dual[u] -= side[top[u]] * d;\n      for (int b = n; b < cap; ++b)\n\
    \        if (top[b] == b) dual[b] += 2 * side[b] * d;\n      for (int b = 0; b\
    \ < cap; ++b)\n        if (top[b] == b && side[b] != inner) {\n          Arc e\
    \ = best[b];\n          if (e.u >= 0 && top[e.u] != b && slack(e) == 0 && tight(e))\n\
    \            return true;\n        }\n      for (int b = n; b < cap; ++b)\n  \
    \      if (top[b] == b && side[b] == inner && dual[b] == 0) open(b);\n    }\n\
    \  }\n  std::vector<Wide> run() {\n    std::fill_n(dual.begin(), n, price);\n\
    \    std::vector<Wide> f{0};\n    // price is the common doubled dual of free\
    \ vertices. Tightness and\n    // fullness of positive-dual flowers make it the\
    \ exact marginal gain.\n    while (int(f.size()) <= n / 2 && step()) f.push_back(f.back()\
    \ + price);\n    return f;\n  }\n};\n}  // namespace weighted_slope_detail\n\n\
    template <class GT>\nstd::vector<__int128> maximum_weight_matching_slope(const\
    \ GT& g) {\n  static_assert(!GT::is_directed, \"undirected graph required\");\n\
    \  using T = typename GT::cost_type;\n  static_assert(std::numeric_limits<T>::is_integer\
    \ && sizeof(T) <= 8,\n      \"integer edge weights up to 64 bits required\");\n\
    \  weighted_slope_detail::Solver<T> s(g.N);\n  for (const auto& e : g.edges) s.add(e.frm,\
    \ e.to, e.cost);\n  return s.run();\n}\n\ninline std::vector<__int128> maximum_weight_matching_slope(\n\
    \    int n, const std::vector<std::tuple<int, int, long long>>& edges) {\n  weighted_slope_detail::Solver<long\
    \ long> s(n);\n  for (auto [u, v, w] : edges) s.add(u, v, w);\n  return s.run();\n\
    }\n"
  code: "#pragma once\n#include <algorithm>\n#include <cassert>\n#include <cstdint>\n\
    #include <limits>\n#include <numeric>\n#include <tuple>\n#include <utility>\n\
    #include <vector>\n\n// 2026/12/19 AI generated.\n\n// General undirected graph,\
    \ integer weights. f[k] = max weight of k edges.\n// O(m + n^3) time, O(n^2) space.\
    \ Values only. GNU C++17.\n// Edmonds' primal-dual algorithm. Dense slack maintenance\
    \ as in competitive\n// weighted blossom implementations (see Harui-i/library,\n\
    // general_weighted_matching). Here the inner matching is lazy: a flower stores\n\
    // its cycle of original edges, and is re-based only if it is opened as an inner\n\
    // node.\nnamespace weighted_slope_detail {\nusing Wide = __int128;\ntemplate\
    \ <class T>\nstruct Solver {\n  struct Arc {\n    int u = -1, v = -1;\n    Arc\
    \ rev() const { return {v, u}; }\n  };\n  enum { outer = 1, inner = -1, idle =\
    \ 0 };\n  static constexpr Wide inf = Wide(1) << 110;\n  int n, cap;\n  std::vector<std::vector<T>>\
    \ weight;\n  // dest[b][u] is the endpoint in b giving least slack from vertex\
    \ u.\n  std::vector<std::vector<int>> dest, members;\n  std::vector<std::vector<Arc>>\
    \ ring;\n  std::vector<int> top, side, todo, available;\n  std::vector<Arc> mate,\
    \ via, best;\n  std::vector<Wide> dual;\n  Wide price = 0;\n  std::vector<std::uint64_t>\
    \ mark;\n  std::uint64_t epoch = 0;\n\n  explicit Solver(int size)\n      : n(size),\n\
    \        cap(2 * n),\n        weight(n, std::vector<T>(n)),\n        dest(cap),\n\
    \        members(cap),\n        ring(cap),\n        top(cap, -1),\n        side(cap),\n\
    \        mate(cap),\n        via(cap),\n        best(cap),\n        dual(cap),\n\
    \        mark(cap) {\n    for (int i = 0; i < n; ++i) {\n      top[i] = i;\n \
    \     members[i] = {i};\n      dest[i].assign(n, -1);\n      available.push_back(cap\
    \ - 1 - i);\n    }\n  }\n  void add(int u, int v, T w) {\n    assert(0 <= u &&\
    \ u < n && 0 <= v && v < n);\n    if (u == v || (dest[v][u] >= 0 && weight[u][v]\
    \ >= w)) return;\n    weight[u][v] = weight[v][u] = w;\n    dest[v][u] = v;\n\
    \    dest[u][v] = u;\n    price = std::max(price, Wide(w));\n  }\n  Wide slack(Arc\
    \ e) const {\n    return dual[e.u] + dual[e.v] - 2 * Wide(weight[e.u][e.v]);\n\
    \  }\n  void offer(int b, Arc e) {\n    if (best[b].u < 0 || slack(e) < slack(best[b]))\
    \ best[b] = e;\n  }\n  void refresh(int b) {\n    best[b] = {};\n    if (side[b]\
    \ == inner) return;\n    for (int u = 0; u < n; ++u) {\n      int v = dest[b][u];\n\
    \      if (v >= 0 && top[u] != b && side[top[u]] == outer) offer(b, {u, v});\n\
    \    }\n  }\n  void enqueue(int b) {\n    todo.insert(todo.end(), members[b].begin(),\
    \ members[b].end());\n  }\n  int up(int b) const {\n    return mate[b].v < 0 ?\
    \ -1 : top[via[top[mate[b].v]].u];\n  }\n  int meet(int a, int b) {\n    ++epoch;\n\
    \    while (a >= 0 || b >= 0) {\n      if (a >= 0) {\n        if (mark[a] == epoch)\
    \ return a;\n        mark[a] = epoch;\n        a = up(a);\n      }\n      std::swap(a,\
    \ b);\n    }\n    return -1;\n  }\n  // Follow original matching arcs before replacing\
    \ each pair of links.\n  void flip(Arc e) {\n    for (;;) {\n      int a = top[e.u],\
    \ v = mate[a].v;\n      mate[a] = e;\n      if (v < 0) return;\n      int b =\
    \ top[v];\n      e = via[b];\n      mate[b] = e.rev();\n    }\n  }\n  void contract(Arc\
    \ e, int base) {\n    int b = available.back();\n    available.pop_back();\n \
    \   auto& cycle = ring[b];\n    cycle.clear();\n    auto append_arm = [&](int\
    \ a) {\n      while (a != base) {\n        int t = top[mate[a].v];\n        cycle.push_back(mate[a]);\n\
    \        cycle.push_back(via[t].rev());\n        enqueue(t);\n        a = top[via[t].u];\n\
    \      }\n    };\n    append_arm(top[e.u]);\n    std::reverse(cycle.begin(), cycle.end());\n\
    \    for (auto& f : cycle) f = f.rev();\n    cycle.push_back(e);\n    append_arm(top[e.v]);\n\
    \    side[b] = outer;\n    dual[b] = 0;\n    mate[b] = mate[base];\n    members[b].clear();\n\
    \    dest[b].assign(n, -1);\n    for (auto f : cycle) {\n      int c = top[f.u];\n\
    \      members[b].insert(members[b].end(), members[c].begin(), members[c].end());\n\
    \      for (int u = 0; u < n; ++u) {\n        int v = dest[c][u], &w = dest[b][u];\n\
    \        if (v >= 0 && (w < 0 || slack({u, v}) < slack({u, w}))) w = v;\n    \
    \  }\n      top[c] = b;\n    }\n    for (int u : members[b]) top[u] = b;\n   \
    \ top[b] = b;\n    refresh(b);\n  }\n  void open(int b) {\n    // Recover direct\
    \ children from the top-level IDs kept on internal nodes.\n    auto& cycle = ring[b];\n\
    \    for (int c = n; c < cap; ++c)\n      if (top[c] == b && c != b) {\n     \
    \   top[c] = c;\n        for (int u : members[c]) top[u] = c;\n      }\n    for\
    \ (int u : members[b])\n      if (top[u] == b) top[u] = u;\n    top[b] = -1;\n\
    \    available.push_back(b);\n    int base = top[mate[b].u], entry = top[via[b].v];\n\
    \    int k = int(cycle.size()), pos = 0;\n    while (top[cycle[pos].u] != base)\
    \ ++pos;\n    std::rotate(cycle.begin(), cycle.begin() + pos, cycle.end());\n\
    \    int r = 0;\n    while (top[cycle[r].u] != entry) ++r;\n    if (r & 1) {\n\
    \      std::reverse(cycle.begin(), cycle.end());\n      for (auto& e : cycle)\
    \ e = e.rev();\n      r = k - r;\n    }\n    mate[base] = mate[b];\n    for (int\
    \ j = 1; j < k; j += 2) {\n      Arc e = cycle[j];\n      mate[top[e.u]] = e;\n\
    \      mate[top[e.v]] = e.rev();\n    }\n    for (int j = 0; j < k; ++j) {\n \
    \     int c = top[cycle[j].u];\n      side[c] = j > r ? idle : (j & 1 ? outer\
    \ : inner);\n      if (side[c] == inner) via[c] = j == r ? via[b] : cycle[j].rev();\n\
    \      if (side[c] == outer) enqueue(c);\n    }\n    for (auto e : cycle) refresh(top[e.u]);\n\
    \  }\n  bool tight(Arc e) {\n    int a = top[e.u], b = top[e.v];\n    if (side[b]\
    \ == idle) {\n      via[b] = e;\n      side[b] = inner;\n      int c = top[mate[b].v];\n\
    \      side[c] = outer;\n      best[b] = best[c] = {};\n      enqueue(c);\n  \
    \  } else if (side[b] == outer) {\n      int z = meet(a, b);\n      if (z < 0)\
    \ {\n        flip(e);\n        flip(e.rev());\n        return true;\n      }\n\
    \      contract(e, z);\n    }\n    return false;\n  }\n  bool step() {\n    std::fill(side.begin(),\
    \ side.end(), idle);\n    std::fill(best.begin(), best.end(), Arc{});\n    todo.clear();\n\
    \    for (int b = 0; b < cap; ++b)\n      if (top[b] == b && mate[b].v < 0) {\n\
    \        side[b] = outer;\n        enqueue(b);\n      }\n    for (;;) {\n    \
    \  while (!todo.empty()) {\n        int u = todo.back();\n        todo.pop_back();\n\
    \        for (int v = 0; v < n; ++v) {\n          int b = top[v];\n          if\
    \ (top[u] == b || side[b] == inner || dest[u][v] < 0) continue;\n          if\
    \ (slack({u, v}) == 0) {\n            if (tight({u, v})) return true;\n      \
    \    } else\n            offer(b, {u, v});\n        }\n      }\n      // No vertex-dual\
    \ floor: fixed cardinality permits negative prices.\n      Wide d = inf;\n   \
    \   for (int b = 0; b < cap; ++b)\n        if (top[b] == b) {\n          if (side[b]\
    \ == inner) {\n            if (b >= n) d = std::min(d, dual[b] / 2);\n       \
    \   } else if (best[b].u >= 0) {\n            d = std::min(d, slack(best[b]) /\
    \ (side[b] == outer ? 2 : 1));\n          }\n        }\n      if (d == inf) return\
    \ false;\n      assert(d >= 0);\n      price -= d;\n      for (int u = 0; u <\
    \ n; ++u) dual[u] -= side[top[u]] * d;\n      for (int b = n; b < cap; ++b)\n\
    \        if (top[b] == b) dual[b] += 2 * side[b] * d;\n      for (int b = 0; b\
    \ < cap; ++b)\n        if (top[b] == b && side[b] != inner) {\n          Arc e\
    \ = best[b];\n          if (e.u >= 0 && top[e.u] != b && slack(e) == 0 && tight(e))\n\
    \            return true;\n        }\n      for (int b = n; b < cap; ++b)\n  \
    \      if (top[b] == b && side[b] == inner && dual[b] == 0) open(b);\n    }\n\
    \  }\n  std::vector<Wide> run() {\n    std::fill_n(dual.begin(), n, price);\n\
    \    std::vector<Wide> f{0};\n    // price is the common doubled dual of free\
    \ vertices. Tightness and\n    // fullness of positive-dual flowers make it the\
    \ exact marginal gain.\n    while (int(f.size()) <= n / 2 && step()) f.push_back(f.back()\
    \ + price);\n    return f;\n  }\n};\n}  // namespace weighted_slope_detail\n\n\
    template <class GT>\nstd::vector<__int128> maximum_weight_matching_slope(const\
    \ GT& g) {\n  static_assert(!GT::is_directed, \"undirected graph required\");\n\
    \  using T = typename GT::cost_type;\n  static_assert(std::numeric_limits<T>::is_integer\
    \ && sizeof(T) <= 8,\n      \"integer edge weights up to 64 bits required\");\n\
    \  weighted_slope_detail::Solver<T> s(g.N);\n  for (const auto& e : g.edges) s.add(e.frm,\
    \ e.to, e.cost);\n  return s.run();\n}\n\ninline std::vector<__int128> maximum_weight_matching_slope(\n\
    \    int n, const std::vector<std::tuple<int, int, long long>>& edges) {\n  weighted_slope_detail::Solver<long\
    \ long> s(n);\n  for (auto [u, v, w] : edges) s.add(u, v, w);\n  return s.run();\n\
    }\n"
  dependsOn: []
  isVerificationFile: false
  path: graph/maximum_weighted_matching_ai.hpp
  requiredBy: []
  timestamp: '2026-12-19 07:12:02+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: graph/maximum_weighted_matching_ai.hpp
layout: document
redirect_from:
- /library/graph/maximum_weighted_matching_ai.hpp
- /library/graph/maximum_weighted_matching_ai.hpp.html
title: graph/maximum_weighted_matching_ai.hpp
---
