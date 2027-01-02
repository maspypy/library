#include "my_template.hpp"
#include "poly/poly_mod_pow.hpp"

// 正次数のモニックな g に対する f^e mod g を検査する。
// オラクルは整数係数で乗算を1回ずつ行い、最高次から g を引く筆算で還元する。
// ゼロ多項式の表現差は末尾ゼロを落として無視する。
using P = vector<int>;
using Mint = modint998;
constexpr int MOD = 998244353;
long long checks = 0, wrong = 0;
array<int, 7> wrong_by_exp{};

void trim(P& a) {
  while (!a.empty() && a.back() == 0) a.pop_back();
}

P next_power(const P& a, const P& f, const P& g) {
  if (a.empty() || f.empty()) return {};
  P b(a.size() + f.size() - 1);
  for (int i = 0; i < int(a.size()); ++i)
    for (int j = 0; j < int(f.size()); ++j)
      b[i + j] = (b[i + j] + ll(a[i]) * f[j]) % MOD;
  for (int i = int(b.size()) - 1; i >= int(g.size()) - 1; --i) {
    int q = b[i], shift = i + 1 - int(g.size());
    for (int j = 0; j < int(g.size()); ++j)
      b[shift + j] = (b[shift + j] + ll(MOD - q) * g[j]) % MOD;
  }
  trim(b);
  return b;
}

void check_power(const P& f, const P& g) {
  const vc<Mint> fm(f.begin(), f.end());
  vc<Mint> gm(g.begin(), g.end());
  P want{1};
  for (int e = 0; e <= 6; ++e) {
    P got;
    for (auto x : poly_mod_pow(fm, e, gm)) got.push_back(x.val);
    trim(got);
    ++checks;
    if (got != want) {
      ++wrong_by_exp[e];
      if (wrong++ < 3) {
        cerr << "exponent=" << e << " f:";
        for (int x : f) cerr << ' ' << x;
        cerr << " g:";
        for (int x : g) cerr << ' ' << x;
        cerr << " expected:";
        for (int x : want) cerr << ' ' << x;
        cerr << " got:";
        for (int x : got) cerr << ' ' << x;
        cerr << '\n';
      }
    }
    want = next_power(want, f, g);
  }
}

int main() {
  check_power({0, 1}, {0, 1});
  const vector<P> moduli{{0, 1}, {2, 1}, {1, 0, 1}, {MOD - 1, 1, 0, 1}};
  const array<int, 5> values{0, 1, 2, MOD - 1, MOD - 2};
  for (int a : values) for (int b : values) for (int c : values) {
    P f{a, b, c};
    trim(f);
    if (f.empty()) continue;
    for (const P& g : moduli) check_power(f, g);
  }
  cerr << checks << " checks, " << wrong << " mismatches; by exponent:";
  for (int x : wrong_by_exp) cerr << ' ' << x;
  cerr << '\n';
  return wrong != 0;
}
