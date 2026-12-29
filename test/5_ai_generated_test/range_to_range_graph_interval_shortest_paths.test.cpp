#include "my_template.hpp"
#include "graph/range_to_range_graph.hpp"

// 区間を直接展開した元の頂点だけのグラフと、圧縮グラフを照合する。
// 空区間・非2冪の N・左右端・重なる区間・平行辺を含め、
// 片方向の辺の向きと、区間間の移動で重みを一度だけ払うことを検査する。
using I = long long;
constexpr I INF = 1LL << 60;
struct Op { int kind, a, b, c, d; I w; };
long long pairs_checked=0;

void check(int n, const vector<Op>& ops) {
  Range_to_Range_Graph<I> rr(n);
  vector<vector<I>> direct(n, vector<I>(n,INF));
  for(int i=0;i<n;++i) direct[i][i]=0;
  for(auto [kind,a,b,c,d,w]:ops){
    if(kind==0) rr.add(a,c,w);
    if(kind==1) rr.add_from_range(a,b,c,w);
    if(kind==2) rr.add_to_range(a,c,d,w);
    if(kind==3) rr.add_range_to_range(a,b,c,d,w);
    for(int x=a;x<b;++x) for(int y=c;y<d;++y)
      direct[x][y]=min(direct[x][y],w);
  }
  for(int k=0;k<n;++k) for(int x=0;x<n;++x) for(int y=0;y<n;++y)
    if(direct[x][k]!=INF && direct[k][y]!=INF)
      direct[x][y]=min(direct[x][y],direct[x][k]+direct[k][y]);
  auto g=rr.build();
  for(int s=0;s<n;++s){
    vector<I> dist(g.N,INF);
    priority_queue<pair<I,int>,vector<pair<I,int>>,greater<pair<I,int>>> pq;
    pq.emplace(0,s); dist[s]=0;
    while(!pq.empty()){
      auto [dv,v]=pq.top();pq.pop();
      if(dist[v]!=dv) continue;
      for(const auto& e:g[v]){
        if(dv+e.cost<dist[e.to]){
          dist[e.to]=dv+e.cost;
          pq.emplace(dist[e.to],e.to);
        }
      }
    }
    for(int t=0;t<n;++t){
      ++pairs_checked;
      if(dist[t]!=direct[s][t]) {
        cerr<<"n="<<n<<" operations="<<ops.size()<<" from="<<s<<" to="<<t
            <<" expected="<<direct[s][t]<<" actual="<<dist[t]<<endl;
        for(auto [k,a,b,c,d,w]:ops)
          cerr<<k<<" "<<a<<" "<<b<<" "<<c<<" "<<d<<" "<<w<<"\n";
        abort();
      }
    }
  }
}

int main(){
  int cases=0;
  for(int n=1;n<=7;++n){
    for(int a=0;a<=n;++a) for(int b=a;b<=n;++b) {
      for(int c=0;c<=n;++c) for(int d=c;d<=n;++d){
        check(n,{{3,a,b,c,d,7}}); ++cases;
      }
      for(int x=0;x<n;++x){
        check(n,{{1,a,b,x,x+1,11}}); ++cases;
        check(n,{{2,x,x+1,a,b,13}}); ++cases;
      }
    }
  }
  // 二つの補助頂点を経由する経路、空区間の前後の操作、intを超える有限距離。
  check(7,{{3,0,2,3,5,1LL<<34},{3,3,5,7,7,0},{3,4,6,6,7,1LL<<33},
           {3,0,0,4,6,0},{0,0,1,6,7,1LL<<36},{0,0,1,6,7,1LL<<37}}); ++cases;
  mt19937 rng(483921);
  for(int n:{1,2,3,4,5,7,8,9,15,16,17,31,32,33}) for(int rep=0;rep<80;++rep) {
    vector<Op> ops;
    for(int i=0,Q=1+rng()%24;i<Q;++i){
      int k=rng()%4, a=rng()%(n+1), b=rng()%(n+1);
      int c=rng()%(n+1), d=rng()%(n+1);
      if(a>b) swap(a,b);
      if(c>d) swap(c,d);
      if(k==0 || k==2) {a=rng()%n; b=a+1;}
      if(k==0 || k==1) {c=rng()%n; d=c+1;}
      const I w[]={0,1,2,11,1LL<<34};
      ops.push_back({k,a,b,c,d,w[rng()%5]});
    }
    check(n,ops); ++cases;
  }
  cerr<<cases<<" graphs; "<<pairs_checked<<" ordered pairs\n";
}

