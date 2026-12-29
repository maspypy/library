#include "my_template.hpp"
#include "graph/toposort.hpp"

// 順列を全列挙し、各辺が前から後ろへ向く順列だけを残す。
// 頂点列そのものと、頂点番号順に並べた出現位置の列を別々に最小化する。
long long graphs=0, disagreements=0, cyclic=0, valid_orders=0;
void check(int n, const vector<pair<int,int>>& edges) {
  Graph<int,true> g(n);
  for(auto [v,w]:edges) g.add(v,w);
  g.build();
  vector<int> p(n), pos(n), best_order, best_inverse_order, best_inverse;
  iota(p.begin(),p.end(),0);
  bool found=false;
  do {
    for(int i=0;i<n;++i) pos[p[i]]=i;
    bool ok=true;
    for(auto [v,w]:edges) if(pos[v]>=pos[w]) {ok=false; break;}
    if(!ok) continue;
    ++valid_orders;
    if(!found || p<best_order) best_order=p;
    if(!found || pos<best_inverse) {best_inverse=pos; best_inverse_order=p;}
    found=true;
  } while(next_permutation(p.begin(),p.end()));

  auto a=lex_min_toposort(g,false), b=lex_min_toposort(g,true);
  if(a!=best_order || b!=best_inverse_order) {
    cerr<<"n="<<n<<" case="<<graphs<<" edges:";
    for(auto [v,w]:edges) cerr<<" ("<<v<<','<<w<<')';
    for(const auto* order:{&a,&best_order,&b,&best_inverse_order}) {
      cerr<<" /";
      for(int v:*order) cerr<<' '<<v;
    }
    cerr<<endl;
    abort();
  }
  ++graphs;
  disagreements+=best_order!=best_inverse_order;
  cyclic+=!found;
}
int main() {
  check(3,{{2,0}}); // 通常は [1,2,0]、逆順列最小は [2,0,1]
  check(4,{{2,0},{2,0},{1,1}}); // 自己ループと並行辺
  check(4,{{2,0},{2,0}});
  for(int n=0;n<=4;++n) {
    vector<pair<int,int>> possible;
    for(int v=0;v<n;++v) for(int w=0;w<n;++w) if(v!=w) possible.emplace_back(v,w);
    for(unsigned mask=0; mask<(1u<<possible.size()); ++mask) {
      vector<pair<int,int>> chosen;
      for(size_t i=0;i<possible.size();++i) if(mask>>i&1) chosen.push_back(possible[i]);
      check(n,chosen);
    }
  }
  mt19937 rng(51893);
  for(int rep=0;rep<900;++rep) {
    int n=5+rng()%3;
    vector<int> topo(n);
    iota(topo.begin(),topo.end(),0);
    shuffle(topo.begin(),topo.end(),rng);
    vector<pair<int,int>> edges;
    int density=10+rng()%81;
    for(int i=0;i<n;++i) for(int j=i+1;j<n;++j) if(int(rng()%100)<density) {
      edges.emplace_back(topo[i],topo[j]);
      if(rng()%3==0) edges.push_back(edges.back());
    }
    if(rep%5==0) edges.emplace_back(topo.back(),topo.front());
    shuffle(edges.begin(),edges.end(),rng);
    check(n,edges);
  }
  assert(disagreements>0 && cyclic>0);
  cerr<<graphs<<" graphs, "<<valid_orders<<" valid orders, "
      <<disagreements<<" different optima, "<<cyclic<<" cyclic"<<endl;
}
