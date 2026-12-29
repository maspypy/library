#include "my_template.hpp"
#include "convex/nth_element_from_sorted_matrix.hpp"

ll matrices = 0, queries = 0, callbacks = 0;

template <bool MINIMIZE>
void test_mode(const vvc<ll>& A, const vi& ks) {
  int n = len(A), m = len(A[0]);
  vc<ll> sorted;
  for (const auto& row : A) for (ll x : row) sorted.eb(MINIMIZE ? x : -x);
  sort(all(sorted));
  auto f = [&](int i, int j) -> ll {
    assert(0 <= i && i < n && 0 <= j && j < m);
    ++callbacks;
    return MINIMIZE ? A[i][j] : -A[i][j];
  };

  for (int k : ks) {
    ++queries;
    vi lens = nth_element_from_sorted_matrix<ll, MINIMIZE>(n, m, k, f);
    assert(len(lens) == n);
    vc<ll> picked;
    for (int i = 0; i < n; ++i) {
      assert(0 <= lens[i] && lens[i] <= m);
      for (int j = 0; j < lens[i]; ++j)
        picked.eb(MINIMIZE ? A[i][j] : -A[i][j]);
    }
    assert(len(picked) == k);
    sort(all(picked));
    if constexpr (MINIMIZE) {
      assert(equal(all(picked), sorted.begin()));
    } else {
      assert(equal(all(picked), sorted.end() - k));
    }
  }
}

void check(const vvc<ll>& A, vi ks) {
  ++matrices;
  test_mode<true>(A, ks);
  test_mode<false>(A, ks);
}

int main() {
  // Enumerate all small monotone matrices over {-1,0,1}, including ties.
  for (int n = 1; n <= 3; ++n) for (int m = 1; m <= 3; ++m) {
    vvc<ll> A(n, vc<ll>(m));
    vi ks(n*m+1);
    iota(all(ks),0);
    auto generate = [&](auto&& self, int p) -> void {
      if (p == n*m) { check(A, ks); return; }
      int i = p/m, j = p%m;
      ll low = -1;
      if (i) low = max(low, A[i-1][j]);
      if (j) low = max(low, A[i][j-1]);
      for (ll x = low; x <= 1; ++x) {
        A[i][j] = x;
        self(self, p+1);
      }
    };
    generate(generate, 0);
  }

  mt19937 rng(159);
  for (int t = 0; t < 2500; ++t) {
    int n = 1 + rng()%19, m = 1 + rng()%19;
    if (t%4 == 0) n = 1;
    if (t%4 == 1) m = 1;
    if (t%4 == 2) n = 2;
    if (t%4 == 3) m = 2;
    ll scale = t%2 ? 10000000000LL : 1;
    vvc<ll> A(n, vc<ll>(m));
    for (int i = 0; i < n; ++i) for (int j = 0; j < m; ++j) {
      ll lo = -20 * scale;
      if (i) lo = max(lo, A[i-1][j]);
      if (j) lo = max(lo, A[i][j-1]);
      A[i][j] = lo + (t%10 == 0 ? 0 : scale*(rng()%3));
    }
    int total = n*m;
    vi ks = {0, 1, total-1, total, total/2,
             min(n,total), min(n+1,total),
             min(m,total), min(m+1,total),
             int(rng()%(total+1))};
    sort(all(ks));
    ks.erase(unique(all(ks)),ks.end());
    check(A,ks);
  }
  cerr << matrices << " matrices; " << queries << " queries; "
       << callbacks << " callback accesses\n";
}
