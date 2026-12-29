#include "my_template.hpp"
#include "flow/bipartite_matching.hpp"

// 最大マッチングを全列挙。各辺が少なくとも1つの最大解に現れるか、
// 各頂点がすべての最大解で使われるかを直接判定し、DM分解のラベルと照合。
// ラベル番号そのものや一意でない最大マッチングの選び方には依存しない。
long long cases=0, edge_checks=0, vertex_checks=0;
void check(const vector<int>& color,const vector<pair<int,int>>& edges) {
  int n=color.size(), m=edges.size();
  Graph<int,false> g(n);
  for(auto [u,v]:edges) g.add(u,v);
  g.build();
  int best=-1;
  unsigned allowed=0, forced_vertices=0;
  for(unsigned mask=0;mask<(1u<<m);++mask) {
    int k=__builtin_popcount(mask);
    if(k<best) continue;
    unsigned occupied=0;
    bool valid=true;
    for(unsigned s=mask;s;s&=s-1) {
      auto [u,v]=edges[__builtin_ctz(s)];
      unsigned bits=(1u<<u)|(1u<<v);
      if(occupied&bits) {valid=false; break;}
      occupied|=bits;
    }
    if(!valid) continue;
    if(k>best) {best=k; allowed=0; forced_vertices=occupied;}
    allowed|=mask;
    forced_vertices&=occupied;
  }
  Bipartite_Matching<decltype(g)> bm(g,color);
  auto [K,w]=bm.DM_decomposition();
  auto fail=[&](const char* reason,int i) {
    cerr<<reason<<" case="<<cases<<" index="<<i<<" K="<<K<<" W:";
    for(int x:w) cerr<<' '<<x;
    cerr<<" edges:";
    for(auto [u,v]:edges) cerr<<" ("<<u<<','<<v<<')';
    cerr<<endl;
    abort();
  };
  if((int)w.size()!=n || K<1) fail("invalid decomposition",0);
  for(int u=0;u<n;++u) {
    if(w[u]<0 || w[u]>K) fail("invalid label",u);
    bool got=(color[u] ? w[u]<K : w[u]>0);
    if(got != bool((forced_vertices>>u)&1)) fail("mandatory vertex",u);
    ++vertex_checks;
  }
  for(int i=0;i<m;++i) {
    auto [u,v]=edges[i];
    if(color[u]) swap(u,v);
    if((w[u]==w[v]) != bool((allowed>>i)&1)) fail("allowed edge",i);
    ++edge_checks;
  }
  ++cases;
}
int main() {
  check({0,0,1},{{0,2},{1,2}}); // 非飽和の左側から右側へ到達できる
  check({0,0,1,1},{{0,2},{0,3},{1,3}}); // (0,3) は最大解に現れない
  check({0,1},{{0,1},{0,1}});
  for(int a=1;a<=3;++a) for(int b=1;b<=3;++b) {
    vector<int> color(a+b,1); fill(color.begin(),color.begin()+a,0);
    for(int s=0;s<(1<<(a*b));++s) {
      vector<pair<int,int>> e;
      for(int i=0;i<a;++i) for(int j=0;j<b;++j)
        if(s>>(i*b+j)&1) e.emplace_back(i,a+j);
      check(color,e);
    }
  }
  mt19937 rng(915022);
  for(int rep=0;rep<1800;++rep) {
    int a=1+rng()%4,b=1+rng()%4,m=rng()%13;
    vector<int> p(a+b),color(a+b,1);
    iota(p.begin(),p.end(),0); shuffle(p.begin(),p.end(),rng);
    for(int i=0;i<a;++i) color[p[i]]=0;
    vector<pair<int,int>> e;
    for(int i=0;i<m;++i) {
      int u=p[rng()%a],v=p[a+rng()%b];
      if(rng()&1) swap(u,v);
      e.emplace_back(u,v);
    }
    check(color,e);
  }
  cerr<<cases<<" graphs, "<<edge_checks<<" edges, "<<vertex_checks<<" vertices"<<endl;
}
