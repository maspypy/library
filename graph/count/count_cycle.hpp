// Source: https://github.com/maspypy/library/blob/main/graph/count/count_cycle.hpp
#include "enumerate/bits.hpp"
#include "graph/base.hpp"

// 頂点集合ごとにサイクルを数える. O(N^2 2^N).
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
  FOR(v, N) cyc[1 << v] = A[v][v];
  if constexpr (!GT::is_directed) {
    FOR(a, N) FOR(b, a + 1, N) { cyc[(1 << a) | (1 << b)] = -A[a][b]; }
  }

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
  return cyc;
}