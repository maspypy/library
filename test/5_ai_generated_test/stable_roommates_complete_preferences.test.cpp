#include "my_template.hpp"
#include "other/io.hpp"
#include "graph/stable_roommates.hpp"

// 偶数人数、全員が自分以外の全員を厳密に順位付けする場合。
// 全完全マッチングを独立に列挙し、互いに現在の相手より優先する
// ペア（blocking pair）が存在しないものの有無を判定する。
// 復元の完全性、重複、安定性も検査。特定の安定解は要求しない。
long long cases = 0, oracle_matchings = 0, feasible = 0;

bool stable(const vvc<int>& rank, const vc<int>& m) {
  int n = len(m);
  for (int i=0;i<n;++i)
    for(int j=i+1;j<n;++j)
      if(m[i]!=j && rank[i][j]<rank[i][m[i]]
                  && rank[j][i]<rank[j][m[j]]) return false;
  return true;
}

void check(const vvc<int>& pref) {
  int n=len(pref);
  vvc<int> rank(n,vc<int>(n,n));
  for(int i=0;i<n;++i)
    for(int j=0;j<n-1;++j) rank[i][pref[i][j]]=j;
  vc<int> mate(n,-1);
  bool exists=false;
  auto dfs=[&](auto&& self)->void {
    int i=0;
    while(i<n && mate[i]!=-1) ++i;
    if(i==n){
      ++oracle_matchings;
      exists |= stable(rank,mate);
      return;
    }
    for(int j=i+1;j<n;++j) if(mate[j]==-1){
      mate[i]=j;mate[j]=i;
      self(self);
      mate[i]=mate[j]=-1;
    }
  };
  dfs(dfs);
  ++cases;
  feasible += exists;
  auto ans=stable_roommates(pref);
  auto fail=[&](const char* why){
    cerr<<"case "<<cases<<" n="<<n<<" "<<why<<" exists="<<exists<<endl;
    for(auto& row:pref){for(int v:row)cerr<<v<<" ";cerr<<endl;}
    for(auto [i,j]:ans)cerr<<"("<<i<<","<<j<<") ";
    cerr<<endl;
    assert(false);
  };
  if(ans.empty()){if(exists)fail("missing solution");return;}
  if(!exists || len(ans)!=n/2) fail("invalid size or existence");
  fill(mate.begin(),mate.end(),-1);
  for(auto [i,j]:ans){
    if(i<0||i>=n||j<0||j>=n||i==j||mate[i]!=-1||mate[j]!=-1)
      fail("invalid pair");
    mate[i]=j; mate[j]=i;
  }
  if(!stable(rank,mate))fail("blocking pair");
}

int main(){
  check({{1},{0}});
  // 4人のすべての厳密選好 6^4 通り。
  vvc<int> p(4);
  auto gen=[&](auto&& self,int i)->void{
    if(i==4){check(p);return;}
    p[i].clear();
    for(int j=0;j<4;++j)if(i!=j)p[i].push_back(j);
    do{self(self,i+1);}while(next_permutation(p[i].begin(),p[i].end()));
  };
  gen(gen,0);
  mt19937 rng(381496);
  for(int n:{6,8,10,12}){
    int times=n<=8?2500:(n==10?1000:100);
    for(int tc=0;tc<times;++tc){
      vvc<int> a(n);
      vc<int> order(n);
      iota(order.begin(),order.end(),0);
      shuffle(order.begin(),order.end(),rng);
      for(int i=0;i<n;++i){
        for(int j:order)if(i!=j)a[i].push_back(j);
        if(tc%3!=0) shuffle(a[i].begin(),a[i].end(),rng);
        if(tc%3==2){
          // 相互の第1希望を一組固定した、部分問題に分離する例。
          if(i<2){
            auto it=find(a[i].begin(),a[i].end(),i^1);
            iter_swap(a[i].begin(),it);
          }
        }
      }
      check(a);
    }
  }
  cerr<<cases<<" cases, "<<feasible<<" feasible, "
      <<oracle_matchings<<" perfect matchings enumerated"<<endl;
  return 0;
}
