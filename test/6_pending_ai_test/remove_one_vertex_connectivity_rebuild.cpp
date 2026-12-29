#include "my_template.hpp"
#include "graph/ds/remove_one_vertex_connectivity.hpp"

// 同一 Remove_One_Vertex_Connectivity に対する build の再実行を検査。
// 既存 remove_one_vertex.test.cpp は各グラフで新規オブジェクトのみ。
// LIB-0241: ch.resize(N) では既存の DFS 子一覧が残る。
// グラフから削除頂点を除き、元の辺を直接たどる BFS を独立オラクルとする。
// n_comp, size, is_connected の全てを確認する。非連結、孤立点、
// 同じグラフでの再構築、同サイズ・縮小・拡大を含む。
using E=pair<int,int>;
using G=Graph<int,false>;
static ll builds=0, rebuilds=0, component_checks=0,size_checks=0,pair_checks=0;
static mt19937_64 rng(0x895ee711ULL);

G make_graph(int n,const vector<E>& es){
  G g(n);
  for(auto [a,b]:es)g.add(a,b);
  g.build();
  return g;
}

void verify(Remove_One_Vertex_Connectivity& x,int n,const vector<E>& es){
  vector<vector<int>> adj(n);
  for(auto [a,b]:es){adj[a].push_back(b);adj[b].push_back(a);}
  for(int rm=0;rm<n;++rm){
    vector<int> comp(n,-1),sz;
    for(int v=0;v<n;++v)if(v!=rm&&comp[v]<0){
      int k=sz.size();sz.push_back(0);
      vector<int> q={v};comp[v]=k;
      for(int i=0;i<(int)q.size();++i){
        ++sz[k];
        for(int u:adj[q[i]])if(u!=rm&&comp[u]<0){comp[u]=k;q.push_back(u);}
      }
    }
    auto eq=[&](int got,int want,const char* what,int u=-1,int v=-1){
      if(got!=want){
        cerr<<"build="<<builds<<" n="<<n<<" rm="<<rm<<" "<<what
            <<" u="<<u<<" v="<<v<<" got="<<got<<" want="<<want<<endl;
        for(auto [a,b]:es)cerr<<"("<<a<<","<<b<<") ";
        cerr<<endl;
      }
      assert(got==want);
    };
    eq(x.n_comp(rm),sz.size(),"n_comp");
    ++component_checks;
    for(int u=0;u<n;++u)if(u!=rm){
      eq(x.size(rm,u),sz[comp[u]],"size",u);
      ++size_checks;
      for(int v=0;v<n;++v)if(v!=rm){
        eq(x.is_connected(rm,u,v),comp[u]==comp[v],"is_connected",u,v);
        ++pair_checks;
      }
    }
  }
}
void reset_and_check(Remove_One_Vertex_Connectivity& x,int n,const vector<E>& es){
  auto g=make_graph(n,es);
  x.build(g);
  ++builds;++rebuilds;
  verify(x,n,es);
}
vector<E> mask_edges(int n,int mask){
  vector<E> es;
  int m=0;
  for(int i=0;i<n;++i)for(int j=i+1;j<n;++j,++m)
    if(mask>>m&1)es.push_back({i,j});
  return es;
}
int main(){
  // 最小例: 2頂点1辺を構築し、その後同じ2頂点の空グラフにする。
  // 0を消した後は孤立点1だけなので連結成分数は1。
  auto g=make_graph(2,{{0,1}});
  Remove_One_Vertex_Connectivity x(g);
  ++builds;verify(x,2,{{0,1}});
  reset_and_check(x,2,{});
  reset_and_check(x,2,{{0,1}});
  reset_and_check(x,2,{{0,1}});

  // 4頂点以下の全単純無向グラフから任意の別グラフへ rebuild。
  for(int n=1;n<=4;++n){
    int k=1<<(n*(n-1)/2);
    for(int a=0;a<k;++a)for(int b=0;b<k;++b){
      auto es=mask_edges(n,a);
      auto g1=make_graph(n,es);
      Remove_One_Vertex_Connectivity y(g1);
      ++builds;verify(y,n,es);
      reset_and_check(y,n,mask_edges(n,b));
    }
  }

  // 一つのオブジェクトでサイズ・辺数を交互に変える。
  // n=0は照会を行わない。空成分や多重辺も含む。
  for(int t=0;t<400;++t){
    for(int k=0;k<8;++k){
      int n=k==0?16:k==1?1:k==2?0:k==3?10:int(rng()%17);
      vector<E> es;
      for(int i=0;i<n;++i)for(int j=i+1;j<n;++j){
        if(rng()%4==0){
          es.push_back({i,j});
          if(rng()%5==0)es.push_back({j,i});
        }
      }
      shuffle(es.begin(),es.end(),rng);
      reset_and_check(x,n,es);
    }
  }
  cerr<<"builds="<<builds<<" rebuilds="<<rebuilds
      <<" components="<<component_checks<<" sizes="<<size_checks
      <<" pairs="<<pair_checks<<endl;
}
