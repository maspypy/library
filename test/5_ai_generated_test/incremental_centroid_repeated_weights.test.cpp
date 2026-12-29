#include "my_template.hpp"
#include "graph/ds/incremental_centroid.hpp"

ll runs=0, adds=0, components=0, parent_moves=0, long_moves=0, ties=0;
void check(int n,const vc<pair<int,int>>& edges,int root,const vc<int>& seq){
  Graph<int,0> g(n);
  vvc<int> adj(n);
  for(auto [a,b]:edges){g.add(a,b);adj[a].eb(b);adj[b].eb(a);}
  g.build();
  Tree<decltype(g)> tree(g,root);
  Incremental_Centroid<decltype(tree)> x(tree);
  vc<int> w(n);
  ++runs;
  for(int v:seq){
    int old=x.cent;
    x.add(v);++w[v];++adds;
    int total=SUM<int>(w);
    assert(x.wt_sm==total);
    int c=x.cent;
    assert(0<=c && c<n);
    // 重心を削除した各連結成分を DFS で直接走査。
    // HLD、FenwickTree、LCA、FastSet は oracle には使わない。
    vc<int> dir(n,-1),ws(n,0);
    for(int u:adj[c]){
      auto dfs=[&](auto&& self,int z,int p)->void{
        dir[z]=u;ws[u]+=w[z];
        for(int a:adj[z])if(a!=p)self(self,a,z);
      };
      dfs(dfs,u,c);
      ++components;
    }
    int mx=0;
    for(int u:adj[c])chmax(mx,ws[u]);
    assert(mx*2<=total);
    assert(x.max_subtree.se==mx);
    if(mx){
      int u=x.max_subtree.fi;
      assert(0<=u && u<n && dir[u]==u && ws[u]==mx);
    }
    if(mx*2==total)++ties;
    for(int u=0;u<n;++u)if(u!=c){
      assert(x.get_subtree_wt(u)==ws[dir[u]]);
    }
    if(old!=c){
      // 親側と重み0の頂点列を飛び越える移動も実際に入っていることを数える。
      if(dir[old]!=old)++long_moves;
      if(tree.parent[old]!=-1 && !tree.in_subtree(c,old))++parent_moves;
    }
  }
}
vc<pair<int,int>> prufer(int n,int code){
  vc<int> p(max(0,n-2)),d(n,1);
  for(int& v:p){v=code%n;code/=n;++d[v];}
  vc<pair<int,int>> e;
  for(int v:p){
    int u=0;while(d[u]!=1)++u;
    e.eb(u,v);--d[u];--d[v];
  }
  if(n>=2){
    vc<int> a;
    for(int i=0;i<n;++i)if(d[i]==1)a.eb(i);
    assert(len(a)==2);e.eb(a[0],a[1]);
  }
  return e;
}
int main(){
  mt19937 rng(182);
  for(int n=1;n<=4;++n){
    int trees=1,seqs=1;
    for(int i=0;i<n-2;++i)trees*=n;
    for(int i=0;i<4;++i)seqs*=n;
    for(int t=0;t<trees;++t){
      auto e=prufer(n,t);
      for(int root=0;root<n;++root)for(int q=0;q<seqs;++q){
        vc<int> seq(4);int z=q;
        for(int& v:seq){v=z%n;z/=n;}
        check(n,e,root,seq);
      }
    }
  }
  // 重みのない長いパス・星・二分木、64bitブロック境界を含む。
  for(int n:{5,17,63,64,65,129}) for(int typ=0;typ<3;++typ){
    vc<pair<int,int>> e;
    for(int i=1;i<n;++i)e.eb(i,typ==0?i-1:typ==1?0:(i-1)/2);
    for(int root:{0,n/2,n-1}){
      vc<int> seq={n-1,0,n-1,n/2,0};
      for(int i=0;i<120;++i)seq.eb(i%3==0?n-1:i%3==1?0:rng()%n);
      check(n,e,root,seq);
    }
  }
  for(int t=0;t<1000;++t){
    int n=1+rng()%60;
    vc<pair<int,int>> e;
    vc<int> perm(n);iota(all(perm),0);shuffle(all(perm),rng);
    for(int i=1;i<n;++i)e.eb(perm[i],perm[rng()%i]);
    shuffle(all(e),rng);
    vc<int> seq;
    for(int i=0;i<80;++i)seq.eb(rng()%n);
    check(n,e,rng()%n,seq);
  }
  cerr<<"runs="<<runs<<" adds="<<adds<<" components="<<components
      <<" parent_moves="<<parent_moves<<" long_moves="<<long_moves<<" ties="<<ties<<endl;
  assert(parent_moves && long_moves && ties);
  return 0;
}
