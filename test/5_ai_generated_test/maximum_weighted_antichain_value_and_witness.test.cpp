#include "my_template.hpp"
#include "graph/maximum_weighted_antichain.hpp"

// 入力は半順序の比較可能グラフ（推移閉包）と非負重み。
// DAGのみを渡すのではなく、到達可能な異なる頂点対をすべて辺にする。
// oracle: 全頂点部分集合の反鎖性と重み和を直接検査。
// 最大値だけでなく、復元された頂点集合も独立に検証する。
// 重み和は infty<WT> より十分小さくし、番兵値の契約を守る。
long long cases = 0, subsets = 0;
using Mask = unsigned;
template<class WT>
void check(vc<Mask> reach, vc<WT> wt, vc<int> perm) {
  int n = len(wt);
  for (int k = 0; k < n; ++k)
    for (int i = 0; i < n; ++i)
      if (reach[i] >> k & 1U) reach[i] |= reach[k];
  Graph<int, true> G(n);
  vc<WT> weights(n);
  FOR(i,n) {
    weights[perm[i]] = wt[i];
    FOR(j,n) if (reach[i] >> j & 1U) G.add(perm[i],perm[j]);
  }
  G.build();
  WT best = 0;
  for (Mask s = 0; s < (1U << n); ++s) {
    ++subsets;
    bool ok = true;
    WT sum = 0;
    FOR(i,n) if (s >> i & 1U) {
      if (reach[i] & s) { ok = false; break; }
      sum += wt[i];
    }
    if (ok) chmax(best,sum);
  }
  auto [val, vs] = maximum_weighted_antichain(G, weights);
  ++cases;
  vc<int> inv(n);
  FOR(i,n) inv[perm[i]] = i;
  Mask s = 0;
  WT sum = 0;
  for (int v: vs) {
    assert(0 <= v && v < n);
    int i = inv[v];
    assert(!(s >> i & 1U));
    s |= 1U << i;
    sum += wt[i];
  }
  if (val != best || sum != best) {
    cerr << "case=" << cases << " n=" << n << " value/witness mismatch\n";
    assert(false);
  }
  FOR(i,n) if (s >> i & 1U) assert(!(reach[i] & s));
}

int main() {
  // N<=4: 上三角DAGを全列挙、重みは 0,1,2 の全列挙。
  for (int n = 0; n <= 4; ++n) {
    vc<pair<int,int>> edges;
    FOR(i,n) FOR(j,i+1,n) edges.eb(i,j);
    vc<int> p(n);
    iota(all(p),0);
    int W = 1;
    FOR(n) W *= 3;
    for (Mask e=0;e<(1U<<len(edges));++e) {
      vc<Mask> r(n);
      FOR(k,len(edges)) if(e>>k&1U) r[edges[k].fi] |= 1U<<edges[k].se;
      FOR(w,W) {
        vc<int> a(n);
        int x=w;
        FOR(i,n) a[i]=x%3,x/=3;
        check(r,a,p);
      }
    }
  }
  std::mt19937 rng(7167);
  // 疎・密・鎖・反鎖・二層順序、頂点番号の任意置換。
  // int, ll, i128 を比較（大きな重みでも各型の容量上限未満）。
  FOR(t,2400) {
    int n=5+rng()%9;
    vc<Mask> r(n);
    int mode=t%6;
    FOR(i,n) FOR(j,i+1,n) {
      bool add = mode==0 ? false : mode==1 ? (j==i+1) :
                 mode==2 ? (i<n/2&&j>=n/2&&rng()%2) :
                 rng()%100 < (mode==3?10:mode==4?40:85);
      if(add) r[i] |= 1U<<j;
    }
    vc<int> p(n), a(n);
    iota(all(p),0);
    shuffle(all(p),rng);
    FOR(i,n) a[i]=(t%13==0?0:rng()%7);
    check(r,a,p);
    vc<ll> b(n);
    vc<i128> c(n);
    FOR(i,n) b[i]=ll(a[i])*1'000'000'007;
    FOR(i,n) c[i]=i128(a[i])*(i128(1)<<75);
    check(r,b,p); check(r,c,p);
  }
  cerr << "cases=" << cases << " subsets=" << subsets << "\n";
}
