#include "my_template.hpp"
#include "graph/bipartite_balanced_edge_coloring.hpp"

// 普通の辺彩色ではなく、各頂点で K 色の本数が均等になる仕様を検証。
// oracle: 元の辺 ID 順に返された色を数え、各色の本数が
// floor(deg/K) または ceil(deg/K) であることを直接確認する。
// グラフ分割やマッチングは使わない。多重辺、孤立点、色数が次数を
// 超える場合、頂点番号と辺順序の置換、辺の向きの交換を含める。
using P=pair<int,int>;
ll cases=0, edge_checks=0, color_checks=0;
void check(int n, vc<P> E, int k){
  Graph<int,0> G(n);
  vc<int> deg(n);
  for(auto [a,b]:E){G.add(a,b);++deg[a];++deg[b];}
  G.build();
  auto col=bipartite_balanced_edge_coloring(G,k);
  assert(len(col)==len(E));
  vv(int,cnt,n,k,0);
  FOR(i,len(E)){
    int c=col[i];
    assert(0<=c && c<k);
    auto [a,b]=E[i];
    ++cnt[a][c];++cnt[b][c];++edge_checks;
  }
  FOR(v,n) FOR(c,k){
    ++color_checks;
    if(!(deg[v]/k<=cnt[v][c] && cnt[v][c]<=(deg[v]+k-1)/k)){
      cerr<<"case="<<cases<<" n="<<n<<" m="<<len(E)<<" k="<<k
          <<" vertex="<<v<<" color="<<c<<" degree="<<deg[v]
          <<" count="<<cnt[v][c]<<"\n";
      assert(false);
    }
  }
  ++cases;
}
int main(){
  mt19937 rng(1722026);
  check(0,{},3);
  check(5,{},1);
  check(2,{{0,1},{1,0}},2);
  // 2x3 の多重二部グラフを辺重複度 0,1,2 で全列挙。
  FOR(code,729){
    int x=code;vc<P>E;
    FOR(a,2)FOR(b,3){FOR(x%3) E.eb(a,b+2);x/=3;}
    FOR(k,1,8) check(5,E,k);
    vc<int> p={0,1,2,3,4,5,6};
    shuffle(all(p),rng);
    for(auto& [a,b]:E){a=p[a];b=p[b];if(rng()%2)swap(a,b);}
    shuffle(all(E),rng);
    FOR(k,2,8) check(7,E,k);
  }
  // K の倍数前後や 2 冪前後の次数。両側の頂点が別々に
  // グループ分割される、非正則なグラフと多数の多重辺。
  FOR(k,1,34){
    for(int d:{k-1,k,k+1,2*k-1,2*k,2*k+1,3*k+2}){
      vc<P> E;
      FOR(i,d) E.eb(0,1+i%5);
      FOR(i,d/2) E.eb(6,1+i%3);
      FOR(i,d/3) E.eb(7,8);
      shuffle(all(E),rng);
      for(auto& [a,b]:E)if(rng()%2)swap(a,b);
      check(10,E,k);
    }
  }
  FOR(t,1600){
    int l=1+rng()%12,r=1+rng()%12;
    int n=l+r+rng()%5,k=1+rng()%25,m=rng()%160;
    vc<P>E;vc<int>p(n);iota(all(p),0);shuffle(all(p),rng);
    FOR(i,m){
      int a=p[rng()%l],b=p[l+rng()%r];
      if(rng()%2)swap(a,b);
      E.eb(a,b);
    }
    check(n,E,k);
  }
  cerr<<"cases="<<cases<<" edges="<<edge_checks<<" incidenceCounts="<<color_checks<<"\n";
}
