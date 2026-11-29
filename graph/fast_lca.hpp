// Source: https://github.com/maspypy/library/blob/main/graph/fast_lca.hpp
#include "graph/tree.hpp"
#include "alg/monoid/min.hpp"
#include "ds/sparse_table/sparse_table.hpp"

template <typename TREE>
struct Fast_LCA {
  TREE& tree;
  Sparse_Table<Monoid_Min<int>> seg;
  vc<int> pos;

  Fast_LCA(TREE& tree) : tree(tree) {
    seg.build(tree.N - 1,
        [&](int i) -> int { return tree.LID[tree.parent[tree.V[i + 1]]]; });
  }

  int dist(int a, int b) const {
    int c = LCA(a, b);
    return tree.depth[a] + tree.depth[b] - 2 * tree.depth[c];
  }

  using WT = typename TREE::WT;
  WT dist_weighted(int a, int b) const {
    int c = LCA(a, b);
    return tree.depth_weighted[a] + tree.depth_weighted[b] -
           2 * tree.depth_weighted[c];
  }

  int LCA(int a, int b) const {
    if (a == b) return a;
    int l = tree.LID[a], r = tree.LID[b];
    if (l > r) swap(l, r);
    return tree.V[seg.prod(l, r)];
  }
};
