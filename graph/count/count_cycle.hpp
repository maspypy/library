// Source: https://github.com/maspypy/library/blob/main/graph/count/count_cycle.hpp
#include "enumerate/bits.hpp"
#include "graph/base.hpp"

// 頂点集合ごとにサイクルを数える. N^22^N.
// 入力：e.cost に重複度を持たせる
// 無向有向両対応
template <typename T, typename GT>
vc<T> count_cycle(GT& G) {
  const int N = G.N;
  assert(N <= 32);
  vv(T, A, N, N);
  FOR(v, N) {
    for (auto& e : G[v]) A[v][e.to] += e.cost;
  }

  vc<T> cyc(1 << N);
  for (int v = 0; v < N; ++v) {
    vc<T> dp(v << v);
    for (int w = 0; w < v; ++w) {
      dp[(v << w) + w] = A[v][w];
    }
    for (u32 s = 0; s < (u32(1) << v); ++s) {
      enumerate_all_bit(s, [&](int a, bool) -> void {
        enumerate_all_bit(full_mask(v) & (~s), [&](int b, bool) -> void {
          dp[v * (s | 1 << b) + b] += dp[v * s + a] * A[a][b];
        });
        cyc[s | 1 << v] += dp[v * s + a] * A[a][v];
      });
    }
  }
  if constexpr (!GT::is_directed) {
    for (auto& x : cyc) x /= T(2);
  }

  // length 1, 2
  FOR(s, 1 << N) {
    if (popcnt(s) == 1) {
      int v = lowbit(s);
      cyc[s] = A[v][v];
    }
    elif (popcnt(s) == 2) {
      int a = lowbit(s), b = topbit(s);
      if constexpr (!GT::is_directed) {
        cyc[s] = A[a][b] * (A[a][b] - 1) / T(2);
      } else {
        cyc[s] = A[a][b] * A[b][a];
      }
    }
  }
  return cyc;
}
