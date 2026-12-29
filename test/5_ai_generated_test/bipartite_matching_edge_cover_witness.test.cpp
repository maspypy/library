#include "my_template.hpp"
#include "flow/bipartite_matching.hpp"

// 孤立点のない二部グラフ。辺部分集合を全列挙し、最小サイズを独立に計算。
// 返った ID が実在し、重複せず、全頂点を覆うことも確認する。
long long cases=0, subsets=0;
void check(int n, const vector<pair<int,int>>& edges) {
  vector<unsigned> mask;
  map<int,int> by_id;
  unsigned full=(1u<<n)-1, covered=0;
  Graph<int,false> g(n);
  for (int i=0;i<(int)edges.size();++i) {
    auto [v,w]=edges[i];
    int id=10003+71*((int)edges.size()-i);
    g.add(v,w,1,id);
    by_id.emplace(id,i);
    mask.push_back((1u<<v)|(1u<<w));
    covered|=mask.back();
  }
  if(covered!=full) return;
  g.build();
  int want=edges.size();
  vector<unsigned> cover(1u<<edges.size());
  for(unsigned s=1;s<cover.size();++s) {
    cover[s]=cover[s&(s-1)]|mask[__builtin_ctz(s)];
    if(cover[s]==full) want=min(want,__builtin_popcount(s));
    ++subsets;
  }
  Bipartite_Matching<decltype(g)> bm(g);
  auto ids=bm.edge_cover();
  covered=0;
  set<int> seen;
  auto fail=[&](const char* why) {
    cerr<<why<<" case="<<cases<<" n="<<n<<" expected size="<<want<<" IDs:";
    for(auto id:ids) cerr<<' '<<id;
    cerr<<endl;
    abort();
  };
  for(int id:ids) {
    auto it=by_id.find(id);
    if(it==by_id.end() || !seen.insert(id).second) fail("edge ID");
    covered|=mask[it->second];
  }
  if(covered!=full || (int)ids.size()!=want) fail("not a minimum edge cover");
  ++cases;
}

int main() {
  check(3,{{0,1},{0,1},{0,2}}); // 大きい側の非マッチ頂点を追加辺で覆う
  check(4,{{0,1},{0,1},{2,3},{2,3}});
  for(int a=1;a<=3;++a) for(int b=1;b<=3;++b) {
    for(int s=0;s<(1<<(a*b));++s) {
      vector<pair<int,int>> e;
      for(int i=0;i<a;++i) for(int j=0;j<b;++j) if(s>>(i*b+j)&1) e.emplace_back(i,a+j);
      check(a+b,e);
    }
  }
  mt19937 rng(257832);
  for(int rep=0;rep<2100;++rep) {
    int a=1+rng()%4,b=1+rng()%4,m=2+rng()%11;
    vector<int> p(a+b);
    iota(p.begin(),p.end(),0);
    shuffle(p.begin(),p.end(),rng);
    vector<pair<int,int>> e;
    for(int i=0;i<m;++i) {
      int x=p[rng()%a],y=p[a+rng()%b];
      if(rng()&1) swap(x,y);
      e.emplace_back(x,y);
    }
    check(a+b,e);
  }
  cerr<<cases<<" graphs, "<<subsets<<" edge subsets"<<endl;
}
