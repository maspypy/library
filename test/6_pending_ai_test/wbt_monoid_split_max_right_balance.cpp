#include "my_template.hpp"
#include "ds/weight_balanced_tree/wbt_monoid.hpp"

// WBT_Monoid の split_max_right は正しい境界で分割するだけでなく、
// 分割後も weight=size+1, DELTA=3 の平衡条件を保つ必要がある。
// 非可換な列ハッシュと非負和を組み合わせ、境界は配列の直接走査、
// 列・積は各区間の直接計算、平衡性は実際の子のサイズから検証する。
// u64 ハッシュの演算は意図的に 2^64 を法とする。
struct Seq {
  u64 sum, hash, pow;
  bool operator==(const Seq& o) const {
    return sum == o.sum && hash == o.hash && pow == o.pow;
  }
};
struct SeqMonoid {
  using value_type = Seq;
  static constexpr u64 B = 1000003;
  static Seq id() { return {0, 0, 1}; }
  static Seq op(Seq a, Seq b) {
    return {a.sum + b.sum, a.hash * b.pow + b.hash, a.pow * b.pow};
  }
  static Seq elem(int x) { return {u64(x), u64(x + 1), B}; }
};

long long splits = 0, nodes = 0;
template <class NP>
u64 verify_balance(NP t) {
  if (!t) return 0;
  u64 l = verify_balance(t->l), r = verify_balance(t->r);
  ++nodes;
  assert(t->size == l + r + 1);
  if (3 * (l + 1) < r + 1 || 3 * (r + 1) < l + 1) {
    cerr << "WBT unbalanced: left=" << l << " right=" << r
         << " split=" << splits << endl;
    assert(false);
  }
  return l + r + 1;
}

template <class W, class NP>
void verify(W& w, NP t, const vc<int>& a) {
  assert(verify_balance(t) == a.size());
  auto vals = w.get_all(t);
  assert(vals.size() == a.size());
  Seq expected{0, 0, 1};
  for (int i = 0; i < int(a.size()); ++i) {
    assert(vals[i] == SeqMonoid::elem(a[i]));
    expected.sum += a[i];
    expected.hash = expected.hash * SeqMonoid::B + a[i] + 1;
    expected.pow *= SeqMonoid::B;
  }
  assert(w.prod(t) == expected);
}

template <bool P, class UINT>
void run_case(const vc<int>& a, u64 cap, bool rev, bool use_alias) {
  WBT_Monoid<SeqMonoid, P, UINT> w;
  vc<Seq> vals;
  for (int x : a) vals.push_back(SeqMonoid::elem(x));
  auto root = w.new_node(vals);
  vc<int> b = a;
  if (rev && !b.empty()) {
    root = w.reverse(root, 0, b.size());
    reverse(b.begin(), b.end());
  }
  verify(w, root, b);
  int k = 0;
  u64 s = 0;
  while (k < int(b.size()) && s + b[k] <= cap) s += b[k++];
  auto pred = [&](Seq x) { return x.sum <= cap; };
  auto [l, r] = use_alias ? w.split_max_right_prod(root, pred)
                          : w.split_max_right(root, pred);
  ++splits;
  vc<int> left(b.begin(), b.begin() + k), right(b.begin() + k, b.end());
  verify(w, l, left);
  verify(w, r, right);
  if constexpr (P) verify(w, root, b);
  auto joined = w.merge(l, r);
  verify(w, joined, b);
  if constexpr (P) {
    verify(w, l, left);
    verify(w, r, right);
    verify(w, root, b);
  }
}

int main() {
  // 7要素を3+4に分けると、単なる子の取り外しでは右木に
  // 左0、右3の根が生じ、weight比が1:4になる。
  run_case<false, u32>(vc<int>(7, 1), 3, false, false);
  for (int n = 0; n <= 65; ++n) {
    vc<int> a(n, 1);
    for (int k = 0; k <= n; ++k) {
      run_case<false, u32>(a, k, false, k % 2);
      run_case<true, u64>(a, k, true, k % 2);
    }
  }
  mt19937 rng(153597);
  for (int tc = 0; tc < 1200; ++tc) {
    int n = rng() % 180;
    vc<int> a(n);
    u64 sum = 0;
    for (int& x : a) {
      x = rng() % 8;
      sum += x;
    }
    u64 cap = rng() % (sum + 2);
    run_case<false, u32>(a, cap, tc % 2, tc % 3);
    run_case<true, u64>(a, cap, tc % 3, tc % 2);
  }
  cerr << splits << " splits, " << nodes << " node checks" << endl;
  return 0;
}
