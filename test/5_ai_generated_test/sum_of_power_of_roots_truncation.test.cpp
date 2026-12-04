// maspy-ai-test: expand
#include "my_template.hpp"
#include "poly/sum_of_power_of_roots.hpp"

// f=prod(1-a*x) は、0 の a も数えるため項数 n+1 を保持して構築。
// オラクルは各 a のべき乗の直接和（0^0=1）。FPS 除算や微分は使わない。
// LIM が次数より小さい/等しい/大きい場合、ゼロ根・重根と、非零係数
// 199/200/201 個で fps_div の疎・密の切替を跨ぐ場合を検査する。
template <class Mint>
void run(mt19937& rng, int& calls, int& values) {
  auto check = [&](const vector<Mint>& roots, int case_id, bool dense_boundary) {
    const int n = int(roots.size());
    vector<Mint> f(n + 1);
    f[0] = 1;
    int d = 0;
    for (Mint a : roots) {
      ++d;
      for (int j = d; j >= 1; --j) f[j] -= a * f[j-1];
    }
    if (dense_boundary) assert(count_if(f.begin(), f.end(), [](Mint x){ return x != Mint(0); }) == n + 1);
    vector<int> limits = {0, 1, max(0, n-1), n, n+1, 2*n+3};
    sort(limits.begin(), limits.end());
    limits.erase(unique(limits.begin(), limits.end()), limits.end());
    vector<Mint> want(limits.back() + 1);
    for (Mint a : roots) {
      Mint p = 1;
      for (auto& x : want) {
        x += p;
        p *= a;
      }
    }
    for (int lim : limits) {
      const auto before = f;
      auto got = sum_of_power_of_roots(f, lim);
      if (int(got.size()) != lim+1 || before != f) {
        cerr << "unexpected size or modified input: case=" << case_id << " LIM=" << lim << '\n';
        abort();
      }
      for (int k = 0; k <= lim; ++k) if (got[k] != want[k]) {
        cerr << "case=" << case_id << " n=" << n << " LIM=" << lim << " k=" << k << '\n';
        abort();
      }
      ++calls;
      values += lim+1;
    }
  };
  int id = 0;
  for (int n = 0; n <= 6; ++n) {
    int count = 1;
    for (int j = 0; j < n; ++j) count *= 3;
    for (int mask = 0; mask < count; ++mask) {
      vector<Mint> roots(n);
      int x = mask;
      for (auto& a : roots) { a = Mint(x%3-1); x /= 3; }
      check(roots, id++, false);
    }
  }
  for (int n : {17, 63, 64, 65, 198, 199, 200, 255, 256, 257}) {
    check(vector<Mint>(n, Mint(1)), id++, true);
    check(vector<Mint>(n, Mint(0)), id++, false);
    for (int t = 0; t < 4; ++t) {
      vector<Mint> a(n);
      for (int i = 0; i < n; ++i) a[i] = i%5 == 0 ? Mint(0) : Mint(rng());
      check(a, id++, false);
    }
  }
}

int main() {
  mt19937 rng(20261202);
  int calls = 0, values = 0;
  run<modint998>(rng, calls, values);
  run<modint107>(rng, calls, values);
  cout << calls << " calls, " << values << " power sums\n";
}
