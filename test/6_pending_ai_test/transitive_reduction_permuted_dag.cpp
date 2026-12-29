#include "my_template.hpp"
#include "graph/bitset/transitive_reduction.hpp"

// DAG の頂点番号はトポロジカル順とは限らない。
// LIB-0251: 現実装で L<R の辺だけを削除すると下降向きの冗長辺が残る。
// 独立オラクルは各辺 (s,t) を一時的に除き、s から BFS で t に
// 到達できるかを調べる。DAG では残すべき辺がこの条件で一意に決まる。
// 返却グラフの全ビット、到達関係も元グラフと比較する。
// 位相順に番号を付けた対照例、全ての頂点置換、64 bit 境界を含む。
using E=pair<int,int>;
using Adj=vector<vector<int>>;
static ll cases=0, ordered_cases=0, wrong=0, wrong_ordered=0;
static ll bits=0, edge_checks=0, wrong_bits=0, reach_checks=0, wrong_reach=0;
static ll redundant_down=0, redundant_up=0;
static mt19937_64 rng(0x3a824d1bc5ULL);

vector<int> visit(const Adj& adj,int s,int skip=-1){
  int n=adj.size();
  vector<int> seen(n),q={s};
  seen[s]=1;
  for(int i=0;i<(int)q.size();++i){
    int v=q[i];
    for(int u:adj[v]){
      if(v==s&&u==skip)continue;
      if(!seen[u]){seen[u]=1;q.push_back(u);}
    }
  }
  return seen;
}
void check(int n,const vector<E>& es){
  ++cases;
  bool ordered=true;
  Adj adj(n),got_adj(n);
  vector<vector<int>> want(n,vector<int>(n));
  vector<Bit_Array> a(n,Bit_Array(n));
  for(auto [s,t]:es){
    adj[s].push_back(t);a[s][t]=1;
    ordered&=(s<t);
  }
  ordered_cases+=ordered;
  for(auto [s,t]:es){
    ++edge_checks;
    want[s][t]=!visit(adj,s,t)[t];
    if(!want[s][t]){
      if(s<t)++redundant_up;
      else ++redundant_down;
    }
  }
  auto b=transitive_reduction(a);
  assert(b.size()==size_t(n));
  bool ok=true;
  for(int s=0;s<n;++s){
    assert(b[s].size()==n);
    for(int t=0;t<n;++t){
      ++bits;
      int got=b[s][t];
      if(got!=want[s][t]){
        ++wrong_bits;
        if(wrong==0&&ok){
          cerr<<"first mismatch case="<<cases<<" n="<<n
              <<" edge="<<s<<"->"<<t<<" got="<<got<<" want="<<want[s][t]<<endl;
          for(auto [u,v]:es)cerr<<u<<"->"<<v<<" ";
          cerr<<endl;
        }
        ok=false;
      }
      if(got)got_adj[s].push_back(t);
    }
  }
  for(int s=0;s<n;++s){
    auto x=visit(adj,s),y=visit(got_adj,s);
    reach_checks+=n;
    for(int t=0;t<n;++t)if(x[t]!=y[t]){++wrong_reach;ok=false;}
  }
  if(!ok){++wrong;wrong_ordered+=ordered;}
}
vector<E> make_edges(vector<int> p,int mask){
  vector<E> es;
  int n=p.size(),k=0;
  for(int i=0;i<n;++i)for(int j=i+1;j<n;++j,++k)
    if(mask>>k&1)es.emplace_back(p[i],p[j]);
  return es;
}
int main(){
  check(3,{{1,0},{1,2},{2,0}});
  check(3,{{0,1},{1,2},{0,2}});
  check(0,{});
  // 全トポロジカル頂点列 × 全ての前向き辺集合 (N<=5)。
  // 同じ DAG が複数回現れても、ラベルの置換はすべて検査する。
  for(int n=1;n<=5;++n){
    vector<int> p(n);iota(p.begin(),p.end(),0);
    do{
      for(int mask=0;mask<(1<<(n*(n-1)/2));++mask)
        check(n,make_edges(p,mask));
    }while(next_permutation(p.begin(),p.end()));
  }

  // より大きな DAG と 64 bit 境界。鎖、分岐・合流、疎密を混ぜる。
  for(int rep=0;rep<300;++rep){
    int n=1+rng()%25;
    vector<int> p(n);iota(p.begin(),p.end(),0);
    shuffle(p.begin(),p.end(),rng);
    vector<E> es;
    int den=1+rep%9;
    for(int i=0;i<n;++i)for(int j=i+1;j<n;++j)
      if(rng()%den==0)es.emplace_back(p[i],p[j]);
    check(n,es);
  }
  for(int n:{63,64,65,127,128,129}){
    vector<int> p(n);iota(p.begin(),p.end(),0);
    for(int rep=0;rep<6;++rep){
      if(rep==1)reverse(p.begin(),p.end());
      if(rep>=2)shuffle(p.begin(),p.end(),rng);
      vector<E> es;
      for(int i=0;i<n;++i){
        if(i+1<n)es.emplace_back(p[i],p[i+1]);
        if(i+2<n)es.emplace_back(p[i],p[i+2]);
        if(i+17<n)es.emplace_back(p[i],p[i+17]);
      }
      if(n>17)es.emplace_back(p[0],p[n-1]);
      check(n,es);
    }
  }
  cerr<<"cases="<<cases<<" ordered="<<ordered_cases
      <<" wrong="<<wrong<<" wrong_ordered="<<wrong_ordered
      <<" bits="<<bits<<" wrong_bits="<<wrong_bits
      <<" edges="<<edge_checks<<" redundant_up="<<redundant_up
      <<" redundant_down="<<redundant_down<<" reach="<<reach_checks
      <<" wrong_reach="<<wrong_reach<<endl;
  assert(wrong==0);
}
