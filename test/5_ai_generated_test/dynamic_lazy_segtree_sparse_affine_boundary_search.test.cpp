#include "my_template.hpp"
#include "alg/acted_monoid/sum_affine.hpp"
#include "ds/segtree/dynamic_lazy_segtree_sparse.hpp"

// 疎な遅延セグ木の境界探索を、負座標を含む9要素の配列の直接走査と比較。
// 座標依存の初期値、負でないアフィン作用（係数0を含む）、部分更新と
// 兄弟分岐を保持したまま両方向を検索。読み取りでノードが増えないことも検査。
namespace {
constexpr ll L = -4, R = 5;
using V = array<ll, R-L>;
struct Default {
  ll operator()(ll l, ll r) const { return (l+r-1+10)*(r-l)/2; }
};
using Tree = Dynamic_Lazy_SegTree_Sparse<ActedMonoid_Sum_Affine<ll>, true, Default>;
struct Version { Tree::np root; V a; };
int searches = 0;
void verify(bool ok, const char* op, int v, ll i, ll cap, ll got, ll want) {
  if (ok) return;
  cerr << op << " version=" << v << " i=" << i << " cap=" << cap
       << " got=" << got << " expected=" << want << '\n';
  abort();
}
Version apply(Tree& t, Version v, ll l, ll r, ll a, ll b) {
  v.root = t.apply(v.root,l,r,{a,b});
  for (ll i = l; i < r; ++i) v.a[i-L] = a*v.a[i-L]+b;
  return v;
}
}  // namespace

int main() {
  Tree t(L,R);
  Version base{t.new_root(), {}};
  for (ll i = L; i < R; ++i) base.a[i-L] = i+5;
  auto a = apply(t,base,L,R,2,1);
  auto c = apply(t,a,-2,2,0,4);
  auto d = apply(t,c,-3,1,1,5);
  auto e = a;
  e.root = t.set(e.root,0,1);
  e.a[0-L] = 1;
  auto f = apply(t,d,L,R,2,3);  // 分割済みの木の子にも未伝播作用が残る。
  array<Version,6> versions{base,a,c,d,e,f};
  const auto used = t.pool.used();
  for (int v = 0; v < int(versions.size()); ++v) {
    auto [p,s] = versions[v];
    ll sum = accumulate(s.begin(),s.end(),0LL), got = t.prod_all(p);
    verify(got == sum,"prod_all",v,0,0,got,sum);
    for (ll i = L; i <= R; ++i) for (ll cap = 0; cap <= sum+1; ++cap) {
      auto pred = [&](ll x) { return x <= cap; };
      ll r = i, l = i, x = 0, y = 0;
      while (r < R && x+s[r-L] <= cap) x += s[r++-L];
      while (l > L && y+s[l-1-L] <= cap) { --l; y += s[l-L]; }
      ll actual_r = t.max_right(p,pred,i), actual_l = t.min_left(p,pred,i);
      verify(actual_r == r,"max_right",v,i,cap,actual_r,r);
      verify(actual_l == l,"min_left",v,i,cap,actual_l,l);
      searches += 2;
    }
  }
  verify(t.pool.used() == used,"pool.used",-1,0,0,t.pool.used(),used);
  cout << "sparse lazy boundary search: " << searches << " searches passed\n";
}
