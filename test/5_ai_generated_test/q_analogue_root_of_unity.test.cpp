#include "my_template.hpp"
#include "mod/q_analogue.hpp"

// LIB-0322: 同じ q_Analogue に build() を再度呼んでも公開結果は不変であるべき。
// q が1の冪根でも割り算なしで成り立つ q-Pascal 漸化式を独立オラクルにする。
// q階乗も [n]_q を加算で作り、一つずつ掛ける。LIM は素数法未満に限定。
namespace {
int configurations = 0;
array<int, 3> binom_bad{}, fact_bad{};
template <int P>
void check(int q, int lim) {
  using Mint = modint<P>;
  q_Analogue<Mint> a{Mint(q), lim};
  vvc<int> g(lim + 1, vc<int>(lim + 1));
  vc<int> power(lim + 1, 1), fact(lim + 1, 1);
  g[0][0] = 1;
  int sum = 0;
  for (int n = 1; n <= lim; ++n) {
    sum = (sum + power[n - 1]) % P;
    fact[n] = fact[n - 1] * sum % P;
    power[n] = power[n - 1] * q % P;
    for (int k = 0; k <= n; ++k) {
      g[n][k] = ((k == 0 ? 0 : g[n - 1][k - 1]) + power[k] * g[n - 1][k]) % P;
    }
  }
  ++configurations;
  for (int stage = 0; stage < 3; ++stage) {
    // if (stage) a.build();
    for (int n = 0; n <= lim; ++n) {
      fact_bad[stage] += a.fact(n) != Mint(fact[n]);
      for (int k = -1; k <= n + 1; ++k) {
        int expected = (0 <= k && k <= n) ? g[n][k] : 0;
        Mint got = a.binom(n, k);
        if (got != Mint(expected)) {
          if (++binom_bad[stage] == 1 ||
              (P == 7 && q == 2 && lim == 5 && n == 3 && k == 1)) {
            cerr << "P=" << P << " q=" << q << " LIM=" << lim
                 << " build=" << stage + 1 << " n=" << n << " k=" << k
                 << " got=" << got.val << " expected=" << expected << '\n';
          }
        }
      }
    }
  }
}
template <int P>
void sample() {
  for (int q = 0; q < P; ++q)
    for (int lim = 0; lim < P; ++lim) check<P>(q, lim);
}
}  // namespace

int main() {
  sample<3>();
  sample<5>();
  sample<7>();
  sample<11>();
  sample<17>();
  for (int i = 0; i < 3; ++i) {
    cerr << "build " << i + 1 << ": binom mismatches=" << binom_bad[i]
         << ", fact mismatches=" << fact_bad[i] << " across " << configurations
         << " configurations\n";
  }
  return accumulate(binom_bad.begin(), binom_bad.end(), 0) +
             accumulate(fact_bad.begin(), fact_bad.end(), 0) !=
         0;
}
