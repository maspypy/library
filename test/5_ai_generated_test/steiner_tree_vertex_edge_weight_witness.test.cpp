#include "my_template.hpp"
#include "graph/steiner_tree.hpp"

using E = tuple<int, int, ll>;
ll cases = 0, masks = 0;

bool connected(int vmask, const vc<E>& edges, int emask) {
  if (!vmask) return false;
  int seen = vmask & -vmask;
  while (true) {
    int old = seen;
    for (int i = 0; i < (int)edges.size(); ++i) if (emask >> i & 1) {
      auto [a,b,c] = edges[i];
      int ends = (1 << a) | (1 << b);
      if (seen & ends) seen |= ends;
    }
    if (seen == old) return seen == vmask;
  }
}

void check(const vc<ll>& vw, const vc<E>& edges, int terminals) {
  int n = vw.size(), m = edges.size();
  // Nonnegative weights: an optimal connected subgraph can be taken
  // to have exactly the terminals and vertices incident to chosen edges.
  ll best = LLONG_MAX;
  for (int e = 0; e < (1 << m); ++e) {
    ++masks;
    int v = terminals;
    ll cost = 0;
    for (int i = 0; i < m; ++i) if (e >> i & 1) {
      auto [a,b,c] = edges[i];
      v |= (1 << a) | (1 << b);
      cost += c;
    }
    if (!connected(v, edges, e)) continue;
    for (int i = 0; i < n; ++i) if (v >> i & 1) cost += vw[i];
    best = min(best, cost);
  }
  // No assumption about the API's behavior on infeasible instances.
  if (best == LLONG_MAX) return;
  ++cases;

  Graph<ll> G(n);
  for (auto [a,b,c] : edges) G.add(a,b,c);
  G.build();
  vc<int> S;
  for (int i = 0; i < n; ++i) if (terminals >> i & 1) S.eb(i);
  auto [cost, vs, es] = steiner_tree<ll>(G, S, vw);
  assert(cost == best);

  int v = 0, e = 0;
  ll witness_cost = 0;
  for (int i : vs) {
    assert(0 <= i && i < n && !(v >> i & 1));
    v |= 1 << i;
    witness_cost += vw[i];
  }
  for (int i : es) {
    assert(0 <= i && i < m && !(e >> i & 1));
    e |= 1 << i;
    auto [a,b,c] = edges[i];
    assert((v >> a & 1) && (v >> b & 1));
    witness_cost += c;
  }
  assert((v & terminals) == terminals);
  assert(connected(v, edges, e));
  assert(witness_cost == cost);
}

int main() {
  check({2, 100, 3}, {{0,1,0},{1,2,0},{0,2,10}}, 5);
  check({2, 1, 3}, {{0,1,0},{1,2,0},{0,2,10}}, 5);
  check({5}, {}, 1);
  check({10000000000LL, 20000000000LL}, {{0,1,30000000000LL}}, 3);
  // Each potential edge is absent or has cost 0, 1, 3.
  for (int g = 0; g < 64; ++g) {
    int x = g;
    vc<E> edges;
    for (int a = 0; a < 3; ++a) for (int b = a+1; b < 3; ++b) {
      int k = x % 4; x /= 4;
      if (k) edges.eb(a,b,k == 3 ? 3 : k-1);
    }
    for (int w = 0; w < 27; ++w) {
      vc<ll> vw(3);
      int y = w;
      for (auto& z : vw) { z = y % 3; y /= 3; }
      for (int t = 1; t < 8; ++t) check(vw, edges, t);
    }
  }

  mt19937 rng(158);
  for (int q = 0; q < 3000; ++q) {
    int n = 2 + rng() % 6;
    ll scale = q % 5 == 0 ? 10000000000LL : 1;
    vc<ll> vw(n);
    for (auto& x : vw) x = scale * (rng() % 5);
    vc<E> edges;
    // Connected multigraph, including parallel edges and zero costs.
    for (int i = 1; i < n; ++i) edges.eb(i, rng() % i, scale * (rng() % 5));
    int extra = rng() % (12 - n);
    for (int k = 0; k < extra; ++k) {
      int a = rng() % n, b = rng() % (n-1);
      if (b >= a) ++b;
      edges.eb(a,b,scale * (rng() % 5));
    }
    shuffle(all(edges), rng);
    int t = 1 + rng() % ((1 << n)-1);
    check(vw, edges, t);
  }
  cerr << cases << " feasible cases; " << masks << " edge subsets\n";
}
