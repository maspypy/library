#include "my_template.hpp"
#include "graph/range_to_range_graph.hpp"
#include "graph/shortest_path/goldberg_radzik.hpp"

// 区間辺を含むグラフの負閉路を、補助頂点を使わず全辺へ展開して判定する。
// Floyd–Warshall の負の対角成分 k について、s→k→t が可能な場合だけ
// t を -∞ とする。圧縮グラフでは元の頂点だけを照合する。
using I = long long;
const I INF = infty<I>;
struct Op { int a,b,c,d; I w; };
array<long long,3> counts{};
long long graphs=0, end_checks=0;

vector<vector<I>> explicit_oracle(int n,const vector<Op>& ops) {
  vector<vector<I>> d(n,vector<I>(n,INF));
  for(int v=0;v<n;++v) d[v][v]=0;
  for(auto [a,b,c,e,w]:ops) for(int x=a;x<b;++x) for(int y=c;y<e;++y)
    d[x][y]=min(d[x][y],w);
  for(int k=0;k<n;++k) for(int s=0;s<n;++s) for(int t=0;t<n;++t)
    if(d[s][k]!=INF && d[k][t]!=INF) d[s][t]=min(d[s][t],d[s][k]+d[k][t]);
  auto ans=d;
  for(int s=0;s<n;++s) for(int t=0;t<n;++t)
    for(int k=0;k<n;++k)
      if(d[k][k]<0 && d[s][k]!=INF && d[k][t]!=INF) ans[s][t]=-INF;
  return ans;
}

void check(int n,const vector<Op>& ops,const vector<I>& expected0={}) {
  auto want=explicit_oracle(n,ops);
  if(!expected0.empty()) assert(want[0]==expected0);
  Range_to_Range_Graph<I> rr(n);
  for(auto [a,b,c,d,w]:ops) rr.add_range_to_range(a,b,c,d,w);
  auto g=rr.build();
  ++graphs;
  for(int s=0;s<n;++s){
    auto [got,p]=goldberg_radzik<I,false>(g,s);
    auto [stop,q]=goldberg_radzik<I,true>(g,s);
    bool negative=find(want[s].begin(),want[s].end(),-INF)!=want[s].end();
    assert(got.size()==size_t(g.N));
    assert(stop.empty()==negative);
    if(negative) assert(q.empty());
    else assert(stop.size()==size_t(g.N));
    ++end_checks;
    for(int t=0;t<n;++t){
      I w=want[s][t];
      if(got[t]!=w || (!negative && stop[t]!=w)){
        cerr<<"n="<<n<<" source="<<s<<" target="<<t<<" expected="<<w
            <<" actual="<<got[t]<<" early="<<(negative?0:stop[t])<<endl;
        for(auto [a,b,c,d,w]:ops) cerr<<a<<" "<<b<<" "<<c<<" "<<d<<" "<<w<<"\n";
        abort();
      }
      ++counts[w==INF?1:w==-INF?2:0];
    }
  }
}

int main() {
  // +3→+4 で到達可能な閉路だけが負からゼロへ。孤立側の負閉路は残る。
  vector<Op> fixture={{0,1,1,3,2},{1,3,3,4,-4},{3,4,2,3,3},
                      {3,4,4,5,1},{5,6,6,7,-1},{6,7,5,6,0}};
  check(7,fixture,{0,2,-INF,-INF,-INF,INF,INF});
  fixture[2].w=4;
  check(7,fixture,{0,2,2,-2,-1,INF,INF});
  mt19937 rng(14419661);
  auto interval=[&](int l,int r){
    int x=l+rng()%(r-l+1), y=l+rng()%(r-l+1);
    if(x>y) swap(x,y);
    return pair<int,int>{x,y};
  };
  for(int n=1;n<=8;++n) for(int rep=0;rep<240;++rep) for(int mode=0;mode<3;++mode){
    vector<Op> ops;
    for(int i=0,q=rng()%15;i<q;++i){
      int pivot=rng()%(n+1);
      int l=(rng()&1)?0:pivot, r=(l==pivot?n:pivot);
      auto [a,b]=mode==1?interval(0,pivot):mode==2?interval(l,r):interval(0,n);
      auto [c,d]=mode==1?interval(pivot,n):mode==2?interval(l,r):interval(0,n);
      I w=int(rng()%13)-6;
      ops.push_back({a,b,c,d,w});
    }
    check(n,ops);
  }
  cerr<<graphs<<" graphs "<<end_checks<<" END checks; "
      <<counts[0]<<" finite, "<<counts[1]<<" unreachable, "<<counts[2]<<" negatively unbounded\n";
}

