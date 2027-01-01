// Source: https://github.com/maspypy/library/blob/main/poly/composition_sparse_f.hpp
#include "poly/sum_of_exp_bx.hpp"
#include "poly/composition.hpp"
#include "poly/fps_log.hpp"

// f(g(x)) mod x^{N+1}, where f is sparse, N = len(g)-1.
// M = number of terms of f.
// O(M log^2 M + N log^2 N + M * modpow).
template <typename mint>
vc<mint> composition_sparse_f(vc<pair<ll, mint>> f, vc<mint> g) {
  if (g.empty()) return {};
  int N = len(g) - 1;
  if (g[0] == 0) {
    vc<mint> h(N + 1);
    for (auto [k, w] : f)
      if (k <= N) h[k] += w;
    return composition(h, g);
  }
  mint c = g[0];
  // h(t) := f(ce^t)
  vc<mint> A, wt;
  for (auto [k, w] : f) {
    if (c != 1) w *= c.pow(k);
    A.eb(k), wt.eb(w);
  }
  vc<mint> h = sum_of_exp_bx<mint>(N, wt, A);
  // ANS=h(log(g(x)/c))
  mint ic = c.inverse();
  for (auto& x : g) x *= ic;
  g = fps_log(g);
  return composition(h, g);
}
