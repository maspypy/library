#include "my_template.hpp"
#include "graph/shortest_path/goldberg_radzik.hpp"

// 複数の初期距離、到達可能な負閉路の影響範囲と、有限距離の親鎖を確認する。
// 参照解は Floyd–Warshall で全点間到達性と負閉路を独立に求める。
// 重み・初期距離は小さく固定し、数値範囲の境界はここでは対象外。
using E = tuple<int,int,ll>;
constexpr ll I = infty<ll>;
int case_no = 0;

void require(bool ok, const char* what, int v = -1) {
  if (ok) return;
  cerr << "case " << case_no << ", vertex " << v << ": " << what << '\n';
  abort();
}

void check(const vc<ll>& seed, const vc<E>& edges) {
  ++case_no;
  int n = seed.size();
  Graph<ll,true> g(n);
  vector<vector<ll>> d(n, vector<ll>(n, I));
  for (int i=0;i<n;++i) d[i][i]=0;
  for (auto [u,v,w]:edges) {
    g.add(u,v,w);
    d[u][v]=min(d[u][v],w);
  }
  g.build();
  for (int k=0;k<n;++k) for (int u=0;u<n;++u) for (int v=0;v<n;++v)
    if(d[u][k]!=I && d[k][v]!=I) d[u][v]=min(d[u][v],d[u][k]+d[k][v]);
  vc<ll> expected(n,I);
  bool neg=false;
  for(int u=0;u<n;++u) if(seed[u]!=I) {
    for(int v=0;v<n;++v) if(d[u][v]!=I)
      expected[v]=min(expected[v],seed[u]+d[u][v]);
  }
  for(int k=0;k<n;++k) if(d[k][k]<0) {
    bool reached=false;
    for(int u=0;u<n;++u) if(seed[u]!=I && d[u][k]!=I) reached=true;
    if(reached) {
      neg=true;
      for(int v=0;v<n;++v) if(d[k][v]!=I) expected[v]=-I;
    }
  }
  auto verify = [&](const auto& res) {
    const auto& [dist,par]=res;
    require(dist==expected,"distance vector");
    require(int(par.size())==n,"parent vector size");
    for(int v=0;v<n;++v) if(dist[v]!=I && dist[v]!=-I) {
      int x=v, steps=0;
      while(par[x]!=-1) {
        require(++steps<n,"cycle in finite parent chain",v);
        int p=par[x];
        require(0<=p && p<n && dist[p]!=I && dist[p]!=-I,"nonfinite or invalid parent",x);
        bool tight=false;
        for(auto [a,b,w]:edges) if(a==p && b==x && dist[p]+w==dist[x]) tight=true;
        require(tight,"no tight edge from parent",x);
        x=p;
      }
      require(seed[x]==dist[x],"root does not realize initial label",x);
    }
  };
  verify(goldberg_radzik<ll,false>(g,seed));
  auto r=goldberg_radzik<ll,true>(g,seed);
  if(neg) require(get<0>(r).empty() && get<1>(r).empty(),"END=true must return empty");
  else verify(r);
}

int main() {
  mt19937 gen(491936);
  const vc<E> base={{0,8,6},{0,8,2},{0,9,0},{8,7,1},{1,2,0},{1,8,-8},
                    {2,3,-4},{3,2,2},{3,4,5},{4,7,3},{5,6,-2},{6,5,1},{6,7,0}};
  for(int kind=0;kind<4;++kind) for(int rep=0;rep<100;++rep) {
    vc<E> e=base;
    vc<ll> s={0,3,I,I,I,I,I,I,I,11};
    if(kind==1) e.erase(e.begin()+4);
    if(kind==2) get<2>(e[7])=4;
    if(kind==3) s[5]=100;
    vc<int> p(10); iota(p.begin(),p.end(),0);
    if(rep!=0) { shuffle(p.begin(),p.end(),gen); shuffle(e.begin(),e.end(),gen); }
    vc<ll> relabeled(10);
    for(int i=0;i<10;++i) relabeled[p[i]]=s[i];
    for(auto& [u,v,w]:e) {u=p[u];v=p[v];}
    check(relabeled,e);
  }
  for(int rep=0;rep<6000;++rep) {
    int n=1+gen()%8, m=gen()%(3*n+1);
    vc<E> e;
    vc<ll> s(n,I);
    for(int i=0;i<m;++i) { int u=gen()%n, v=gen()%n, w=int(gen()%13)-6; e.emplace_back(u,v,w); }
    for(ll& x:s) if(gen()%3==0) x=int(gen()%17)-8;
    check(s,e);
  }
  // 二頂点の四つの有向辺（自己ループ込み）が欠けるか、重みが -1,0,1。
  const ll labels[]={I,-1,0,1};
  for(int mask=0;mask<256;++mask) {
    vc<E> e;
    for(int i=0;i<4;++i) {
      int z=(mask>>(2*i))&3;
      if(z) e.emplace_back(i/2,i%2,z-2);
    }
    for(ll a:labels) for(ll b:labels) check({a,b},e);
  }
  require(case_no==10496,"fixture count");
}
