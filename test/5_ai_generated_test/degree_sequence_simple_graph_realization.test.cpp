#include "my_template.hpp"
#include "graph/degree_sequence.hpp"

// N<=6 のラベル付き単純グラフを全列挙し、実現できる次数列を登録する。
// 次数列を全列挙して判定と構築を照合。構築の辺集合は固定せず、各頂点の
// 次数・頂点番号・自己ループと重複辺の不在を独立チェックする。
namespace {
ll checked=0, realized=0, graphs=0;
void check(const vector<int>& deg,bool want) {
  int n=deg.size();
  auto req=[&](bool ok,const char* why) {
    if(ok) return;
    cerr<<"degree sequence "<<why<<" case="<<checked<<" feasible="<<want<<" degrees:";
    for(int d:deg) cerr<<' '<<d;
    cerr<<'\n';
    abort();
  };
  req(check_degree_sequence(deg)==want,"decision");
  auto [ok,edges]=construct_from_degree_sequence(deg);
  req(ok==want,"construction status");
  if(ok) {
    vector<int> got(n);
    vector<vector<bool>> seen(n,vector<bool>(n));
    for(auto [a,b]:edges) {
      req(0<=a&&a<n&&0<=b&&b<n&&a!=b,"valid endpoints");
      req(!seen[a][b],"no duplicate edges");
      seen[a][b]=seen[b][a]=true;
      ++got[a]; ++got[b];
    }
    req(got==deg,"input-order degrees");
    ++realized;
  }
  ++checked;
}
}  // namespace

int main() {
  check({},true);
  for(int n=1;n<=6;++n) {
    vector<pair<int,int>> es;
    for(int j=1;j<n;++j) for(int i=0;i<j;++i) es.emplace_back(i,j);
    vector<int> weight(n,1);
    for(int i=1;i<n;++i) weight[i]=weight[i-1]*n;
    int limit=weight.back()*n;
    vector<bool> exists(limit,false);
    for(unsigned m=0;m<(1u<<es.size());++m) {
      int h=0;
      for(size_t i=0;i<es.size();++i) if(m>>i&1) {
        auto [a,b]=es[i];
        h+=weight[a]+weight[b];
      }
      exists[h]=true;
      ++graphs;
    }
    for(int h=0;h<limit;++h) {
      vector<int> deg(n);
      for(int j=0;j<n;++j) deg[j]=(h/weight[j])%n;
      check(deg,exists[h]);
    }
  }
  check({-1,1,2},false);
  check({3,2,1},false);
  check({3,3,0,0},false);
  check({4,4,2,0,0},false);

  mt19937 rng(0x4e61c9);
  for(int n:{7,8,16,17,31,63,64,65,127,128,129}) {
    for(unsigned p:{0,1,7,25,50,75,93,99,100}) {
      for(int t=0;t<8;++t) {
        vector<int> deg(n);
        for(int b=1;b<n;++b) for(int a=0;a<b;++a)
          if(rng()%100<p) {++deg[a];++deg[b];}
        shuffle(deg.begin(),deg.end(),rng);
        check(deg,true);
      }
    }
  }
  cout<<"degree sequence: "<<checked<<" inputs, "<<realized<<" realizations, "
      <<graphs<<" enumerated graphs passed\n";
}
