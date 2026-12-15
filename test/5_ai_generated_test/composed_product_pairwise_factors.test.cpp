// maspy-ai-test: expand
#include "my_template.hpp"
#include "poly/composed_product.hpp"

// f=∏(1-a_i x), g=∏(1-b_j x) を与えて全組 (i,j) の一次因子を
// 直接掛ける。べき和・畳み込み・FPS exp に依存しない。
// 現行 RED: (1-2x),(1-3x) でも x の係数が -6 でなく -5。
// 修正前の通常 CI には入れない。ゼロを含む因子列も長さを維持する。
template<class M>
vector<M> from_roots(const vector<M>& roots) {
  vector<M> prod{M(1)};
  for (M r : roots) {
    prod.push_back(M(0));
    for (int k = int(prod.size()) - 1; k > 0; --k) prod[k] -= r * prod[k-1];
  }
  return prod;
}
int tests = 0, bad = 0;
template<class M>
void check(const vector<M>& a, const vector<M>& b) {
  vector<M> pairs;
  for (M x : a) for (M y : b) pairs.push_back(x*y);
  auto want = from_roots(pairs);
  auto got = composed_product(from_roots(a), from_roots(b));
  if (got != want) {
    if (bad++ == 0) {
      cerr << "n=" << a.size() << " m=" << b.size() << " expected:";
      for (M x : want) cerr << ' ' << x.val;
      cerr << " got:";
      for (M x : got) cerr << ' ' << x.val;
      cerr << '\n';
    }
  }
  ++tests;
}
template<class M>
void suite() {
  check<M>({M(2)}, {M(3)});
  check<M>({M(0)}, {M(3)});
  check<M>({}, {M(3)});
  vector<vector<M>> p;
  vector<M> seq;
  auto gen = [&](auto&& self) -> void {
    p.push_back(seq);
    if (seq.size() == 3) return;
    for (int i : {-1, 0, 2}) {
      seq.push_back(M(i));
      self(self);
      seq.pop_back();
    }
  };
  gen(gen);
  for (auto& a : p) for (auto& b : p) check(a,b);
  mt19937 rng(20261202);
  for (int t = 0; t < 40; ++t) {
    vector<M> a(1+rng()%10), b(1+rng()%10);
    for (M& x : a) x = M(rng()%19);
    for (M& x : b) x = M(rng()%19);
    check(a,b);
  }
}
int main() {
  suite<modint998>();
  suite<modint107>();
  cout << tests << " products, " << bad << " mismatches\n";
  return bad != 0;
}
