#include "my_template.hpp"
#include "graph/dag_path_cover.hpp"

// TST-0202: DAG の各色が同じ有向パス上に載り、色数が最小となること。
// 異なる色のパスは頂点を共有してよい（頂点素なパス分解ではない）。
// oracle は実辺のみを使う全パスの頂点集合を列挙し、集合被覆DPで
// 最小本数を求める。フローやマッチング、推移閉包には依存しない。
ll cases=0, paths_count=0, color_count=0, shared_needed=0;
void check(int n, const vector<pair<int,int>>& edges, int known=-1) {
  Graph<int,true> g(n);
  vector<int> adj(n,0);
  for(auto [a,b]:edges) {g.add(a,b);adj[a]|=1<<b;}
  g.build();
  int all=(1<<n)-1;
  vector<int> paths;
  vector<vector<int>> has(n);
  // DAG の頂点番号はトポロジカル順。部分集合が実パスかどうか
  // は昇順の隣接頂点間に実辺が全て存在するかで決まる。
  for(int s=1;s<=all;++s) {
    int last=-1;
    bool ok=true;
    for(int i=0;i<n;++i) if(s>>i&1) {
      if(last!=-1 && !(adj[last]>>i&1)) {ok=false;break;}
      last=i;
    }
    if(ok) {
      paths.push_back(s);
      for(int i=0;i<n;++i) if(s>>i&1) has[i].push_back(s);
    }
  }
  vector<int> dp(all+1,n+1),disjoint(all+1,n+1);
  dp[0]=disjoint[0]=0;
  for(int s=0;s<all;++s) {
    int i=__builtin_ctz(unsigned(all^s));
    for(int p:has[i]) {
      dp[s|p]=min(dp[s|p],dp[s]+1);
      if(!(s&p)) disjoint[s|p]=min(disjoint[s|p],disjoint[s]+1);
    }
  }
  if(known!=-1) assert(dp[all]==known);
  shared_needed+=(dp[all]<disjoint[all]);
  auto col=dag_path_cover(g);
  assert(col.size()==size_t(n));
  vector<int> groups(n,0);
  for(int i=0;i<n;++i) {
    assert(0<=col[i] && col[i]<n);
    groups[col[i]]|=1<<i;
  }
  int k=0;
  for(int s:groups) if(s) {
    ++k;
    bool ok=false;
    for(int p:has[__builtin_ctz(unsigned(s))])
      if((p&s)==s) {ok=true;break;}
    if(!ok) {
      cerr<<"case="<<cases<<" n="<<n<<" invalid_color_mask="<<s<<endl;
      assert(false);
    }
  }
  if(k!=dp[all]) {
    cerr<<"case="<<cases<<" n="<<n<<" got="<<k<<" expected="<<dp[all]
        <<" disjoint="<<disjoint[all]<<" edges:";
    for(auto [a,b]:edges) cerr<<" ("<<a<<","<<b<<")";
    cerr<<endl;
    assert(false);
  }
  ++cases;paths_count+=paths.size();color_count+=k;
}
int main() {
  // 0,1 -> 2 -> 3,4: 重複可の最適値2、頂点素の最適値3。
  check(5,{{0,2},{1,2},{2,3},{2,4}},2);
  check(5,{{0,2},{1,2},{2,3},{2,4},{1,2},{2,3}},2);
  for(int n=0;n<=6;++n) {
    vector<pair<int,int>> cand;
    for(int a=0;a<n;++a) for(int b=a+1;b<n;++b) cand.push_back({a,b});
    for(int s=0;s<(1<<cand.size());++s) {
      vector<pair<int,int>> edges;
      for(int i=0;i<int(cand.size());++i) if(s>>i&1) edges.push_back(cand[i]);
      check(n,edges);
    }
  }
  mt19937 rng(2022026);
  for(int n=7;n<=10;++n) {
    for(int t=0;t<650;++t) {
      vector<pair<int,int>> edges;
      int density=rng()%101;
      for(int a=0;a<n;++a) for(int b=a+1;b<n;++b) {
        if(int(rng()%100)<density) {
          edges.push_back({a,b});
          if(t%5==0 && rng()%3==0) edges.push_back({a,b});
        }
      }
      shuffle(edges.begin(),edges.end(),rng);
      check(n,edges);
    }
  }
  cerr<<"cases="<<cases<<" path_masks="<<paths_count
      <<" colors="<<color_count<<" shared_needed="<<shared_needed<<endl;
  assert(shared_needed>0);
}
