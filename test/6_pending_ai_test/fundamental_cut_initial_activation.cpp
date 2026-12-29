#include "my_template.hpp"
#include "graph/tree.hpp"
#include "ds/segtree/segtree.hpp"
#include "alg/monoid/maxidx.hpp"
#include "alg/monoid/minidx.hpp"
#include "graph/ds/fundamental_cut.hpp"

// TST-0196: 初期 on/off を元の組IDで扱うこと、および
// 初期化直後と切替後に実際に切断辺をまたぐ有効な組を返すこと。
// oracle は木の辺を一本除去して BFS。Euler tour / HLD 順序は使わない。
// query の返す組IDは任意なので、期待集合への所属だけを検査する。
using P = pair<int,int>;
using V = vector<int>;
static long long scenarios=0, checks=0, errors=0, initial_errors=0;
static long long missed=0, invalid=0, toggles=0;

template<bool HLD>
void scenario(int n, const vector<P>& edges, int root,
              const vector<P>& pairs, V on, const vector<P>& ops) {
  Graph<int,false> g(n);
  vector<V> adj(n);
  for (auto [a,b]:edges) {
    g.add(a,b);
    adj[a].push_back(b); adj[b].push_back(a);
  }
  g.build();
  Tree<Graph<int,false>,HLD> tr(g,root);
  Fundamental_Cut fc(tr,int(pairs.size()),[&](int i) {
    return tuple<int,int,bool>{pairs[i].first,pairs[i].second,bool(on[i])};
  });

  V par(n,-1), q={root};
  par[root]=root;
  for (int i=0;i<int(q.size());++i)
    for(int w:adj[q[i]]) if(par[w]<0) {
      par[w]=q[i]; q.push_back(w);
    }

  vector<V> cross(n);
  for(int v=0;v<n;++v) if(v!=root) {
    V seen(n), bfs={v};
    seen[v]=1;
    for(int i=0;i<int(bfs.size());++i) {
      int u=bfs[i];
      for(int w:adj[u]) {
        if ((u==v && w==par[v]) || (u==par[v] && w==v)) continue;
        if(!seen[w]) seen[w]=1,bfs.push_back(w);
      }
    }
    for(int j=0;j<int(pairs.size());++j)
      if(seen[pairs[j].first]!=seen[pairs[j].second]) cross[v].push_back(j);
  }
  auto verify=[&](int step) {
    for(int v=0;v<n;++v) if(v!=root) {
      int got=fc.query(v);
      V valid;
      for(int id:cross[v]) if(on[id]) valid.push_back(id);
      bool ok=(got==-1 ? valid.empty() : find(valid.begin(),valid.end(),got)!=valid.end());
      ++checks;
      if(!ok) {
        if(errors==0) {
          cerr<<"first mismatch: HLD="<<HLD<<" scenario="<<scenarios
              <<" N="<<n<<" root="<<root<<" step="<<step<<" v="<<v<<" got="<<got
              <<" valid:";
          for(int id:valid) cerr<<' '<<id;
          cerr<<"\npairs (a,b,on):";
          for(int j=0;j<int(pairs.size());++j)
            cerr<<" ("<<pairs[j].first<<','<<pairs[j].second<<','<<on[j]<<')';
          cerr<<endl;
        }
        ++errors;
        if(step==0) ++initial_errors;
        if(got==-1) ++missed; else ++invalid;
      }
    }
  };
  ++scenarios;
  verify(0);
  int step=0;
  for(auto [id,value]:ops) {
    if(value) fc.set_on(id); else fc.set_off(id);
    on[id]=value;
    ++toggles;
    verify(++step);
  }
}

template<bool HLD>
void tests() {
  scenario<HLD>(3,{{0,1},{1,2}},0,{{1,2},{0,1}},{0,1},{});
  scenario<HLD>(1,{},0,{}, {}, {});
  for(int center=0;center<3;++center) {
    vector<P> e;
    for(int i=0;i<3;++i) if(i!=center) e.emplace_back(center,i);
    for(int r=0;r<3;++r)
      for(int a=0;a<3;++a) for(int b=0;b<3;++b) if(a!=b)
        for(int c=0;c<3;++c) for(int d=0;d<3;++d) if(c!=d)
          for(int mask=0;mask<4;++mask)
            scenario<HLD>(3,e,r,{{a,b},{c,d}},{mask&1,(mask>>1)&1},
                         {{0,0},{0,0},{1,1},{1,1},{0,1},{1,0}});
  }
  mt19937 rng(1962026);
  for(int t=0;t<1500;++t) {
    int n=2+rng()%23, m=rng()%35, root=rng()%n;
    V perm(n);
    iota(perm.begin(),perm.end(),0);
    shuffle(perm.begin(),perm.end(),rng);
    vector<P> e, pairs, ops;
    for(int i=1;i<n;++i) {
      int p=(t%3==0?0:t%3==1?i-1:rng()%i);
      e.emplace_back(perm[i],perm[p]);
    }
    shuffle(e.begin(),e.end(),rng);
    V on(m);
    for(int i=0;i<m;++i) {
      int a=rng()%n,b=rng()%(n-1);
      if(b>=a) ++b;
      if(i>0 && rng()%4==0) pairs.push_back(pairs[rng()%i]);
      else pairs.emplace_back(a,b);
      on[i]=(t%4==0?1:t%4==1?0:rng()%2);
    }
    if(m) for(int i=0;i<40;++i) ops.emplace_back(rng()%m,rng()%2);
    scenario<HLD>(n,e,root,pairs,on,ops);
  }
}
int main() {
  tests<false>();
  tests<true>();
  cerr<<"scenarios="<<scenarios<<" queries="<<checks<<" toggles="<<toggles
      <<" errors="<<errors<<" initial_errors="<<initial_errors
      <<" missed="<<missed<<" invalid="<<invalid<<endl;
  assert(errors==0);
}
