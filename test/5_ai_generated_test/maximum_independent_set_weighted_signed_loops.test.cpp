#include "my_template.hpp"
#include "graph/maximum_independent_set_weighted.hpp"

// 重み付き・自己ループありの独立集合を検査。
// 元の辺リストを使って頂点部分集合を全列挙し、最適値と返却された集合の妥当性を独立に確認する。
namespace {
void check(const vector<ll>& w, const vector<pair<int,int>>& edges) {
  int n=w.size();
  Graph<int,false> g(n);
  for(auto [a,b]:edges) g.add(a,b);
  g.build();
  const auto got=maximum_independent_set_weighted(g,w);
  int set=0;
  ll value=0;
  for(int v:got) {
    assert(0<=v && v<n && !(set>>v&1));
    set|=1<<v;
    value+=w[v];
  }
  auto feasible=[&](int mask) {
    for(auto [a,b]:edges) if((mask>>a&1) && (mask>>b&1)) return false;
    return true;
  };
  assert(feasible(set));
  ll best=0;
  for(int mask=1;mask<(1<<n);++mask) if(feasible(mask)) {
    ll cand=0;
    for(int i=0;i<n;++i) if(mask>>i&1) cand+=w[i];
    best=max(best,cand);
  }
  assert(value==best);
}
}

signed main() {
  // 分割の左・右それぞれに重みの大きいループ付き頂点を置く。
  check({20,7},{{0,0}});
  check({7,20},{{1,1}});
  for(int n=0;n<=4;++n) {
    vector<pair<int,int>> possible;
    for(int i=0;i<n;++i) for(int j=i;j<n;++j) possible.emplace_back(i,j);
    int wcnt=1;
    for(int i=0;i<n;++i) wcnt*=3;
    for(int em=0;em<(1<<possible.size());++em) {
      vector<pair<int,int>> edges;
      for(int i=0;i<int(possible.size());++i) if(em>>i&1) edges.push_back(possible[i]);
      for(int p=0;p<wcnt;++p) {
        int z=p;
        vector<ll> w(n);
        for(ll& v:w) { v=array<ll,3>{-2,0,3}[z%3]; z/=3; }
        check(w,edges);
      }
    }
  }
  mt19937 rng(140);
  for(int n=5;n<=11;++n) for(int trial=0;trial<240;++trial) {
    vector<ll> w(n);
    for(ll& v:w) v=(ll(rng()%9)-4)*(trial%2?1:1'000'000'000'000LL);
    vector<pair<int,int>> edges;
    for(int i=0;i<n;++i) for(int j=i;j<n;++j) if(rng()%7 < unsigned(trial%7)) {
      edges.emplace_back(i,j);
      if(rng()%9==0) edges.emplace_back(i,j);
    }
    check(w,edges);
  }
}
