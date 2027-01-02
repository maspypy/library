// Source: https://github.com/maspypy/library/blob/main/graph/ds/fundamental_cut.hpp

#include "ds/segtree/range_min.hpp"
#include "ds/segtree/range_max.hpp"

// 木および, 2 点組 M 個を与える.
// set_on, set_off: M 個の組のオンオフができる.
// query(v): v, par[v] で分離される組の番号のひとつを出力
// https://codeforces.com/contest/1889/problem/E
template <typename TREE>
struct Fundamental_Cut {
  TREE& tree;

  int N, M;
  vc<int> A, B, on;
  vc<int> IA, IB, rk_A, rk_B, FA, FB;
  Range_Max<int> seg_AB;
  Range_Min<int> seg_BA;

  // f(i) = a, b, bool(on,off)
  template <typename F>
  Fundamental_Cut(TREE& tree, int M, F f) : tree(tree), N(tree.N), M(M) {
    FOR(i, M) {
      auto [a, b, t] = f(i);
      a = tree.LID[a], b = tree.LID[b];
      if (a > b) swap(a, b);
      A.eb(a), B.eb(b), on.eb(t);
    }
    IA = argsort(A), IB = argsort(B);
    rk_A = argsort(IA), rk_B = argsort(IB);
    seg_AB.build(M, [&](int i) -> int {
      int j = IA[i];
      return on[j] ? B[j] : -1;
    });
    seg_BA.build(M, [&](int i) -> int {
      int j = IB[i];
      return on[j] ? A[j] : N;
    });
    FA.resize(N + 1), FB.resize(N + 1);
    for (auto x : A) FA[1 + x]++;
    for (auto x : B) FB[1 + x]++;
    FOR(i, N) FA[i + 1] += FA[i], FB[i + 1] += FB[i];
  }

  void set_on(int i) {
    if (on[i]) return;
    on[i] = 1;
    seg_AB.set(rk_A[i], B[i]);
    seg_BA.set(rk_B[i], A[i]);
  }

  void set_off(int i) {
    if (!on[i]) return;
    on[i] = 0;
    seg_AB.set(rk_A[i], -1);
    seg_BA.set(rk_B[i], N);
  }

  int query(int v) {
    int L = tree.LID[v], R = tree.RID[v];
    auto [b, i] = seg_AB.max_idx(FA[L], FA[R]);
    if (R <= b) return IA[i];
    auto [a, j] = seg_BA.min_idx(FB[L], FB[R]);
    if (a < L) return IB[j];
    return -1;
  }
};