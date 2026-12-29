#include "my_template.hpp"
#include "geo/range_closest_pair_query.hpp"

// add_point の契約 0<=x,y<2^30 の全範囲を使う区間最近点対。
// 既存テストの座標 [0,20) では、上位グリッドや長距離から短距離へ
// の急なレベル遷移、32bit に収まらない距離二乗はほぼ未検証。
// oracle: 全点対の距離二乗を i128 で計算し、区間内の min を直接作る。
// 格子・ハッシュ・セグメント木を oracle に使わない。
using P=pair<int,int>;
constexpr int LIM=1<<30;
long long cases=0, queries=0, pairs_checked=0, wide=0;
ll d2(P a,P b){
  i128 x=i128(a.fi)-b.fi,y=i128(a.se)-b.se;
  return ll(x*x+y*y);
}
void check(vc<P> p,mt19937& rng){
  ++cases;
  int n=len(p);
  Range_Closest_Pair_Query X;
  for(auto [x,y]:p)X.add_point(x,y);
  vv(ll, best,n,n+1,infty<ll>);
  vc<P> q;
  // 右端の新点とすべての先行点を直接比較。
  FOR_R(i,n){
    ll v=infty<ll>;
    FOR(j,i+1,n){
      ++pairs_checked;
      chmin(v,d2(p[i],p[j]));
      best[i][j+1]=min(v,best[i+1][j+1]);
      q.eb(i,j+1);
    }
  }
  if(!q.empty())q.eb(q[rng()%len(q)]);
  shuffle(all(q),rng);
  for(auto [l,r]:q)X.add_query(l,r);
  auto ans=X.calc();
  assert(len(ans)==len(q));
  FOR(i,len(q)){
    auto [l,r]=q[i];
    ++queries;
    wide+=best[l][r] > INT_MAX;
    if(ans[i]!=best[l][r]){
      cerr<<"case="<<cases<<" n="<<n<<" l="<<l<<" r="<<r
          <<" got="<<ans[i]<<" expected="<<best[l][r]<<"\n";
      assert(false);
    }
  }
}
int main(){
  mt19937 rng(1712026);
  check({{0,0},{LIM-1,LIM-1}},rng);
  check({{0,LIM-1},{LIM-1,0},{LIM-1,0},{0,0}},rng);
  // 全ビット幅の境界をまたぐ点、距離 2^k±1、
  // 片方の座標だけ境界をまたぐ場合と両方の座標の場合。
  FOR(k,1,30){
    int a=1<<k;
    vc<P> p={{0,0},{a-1,a-1},{a,a},{a+1,a},
             {LIM-1,LIM-1},{LIM-2,LIM-1},{a,a},{a-1,a}};
    FOR(rep,12){shuffle(all(p),rng);check(p,rng);}
  }
  // 上位セルに多点が入る配置、異なるスケール混在、
  // 重複や長い等座標列を含めて全区間を照合。
  FOR(t,1000){
    int n=2+rng()%37;
    vc<P> p(n);
    int k=1+rng()%29, a=1<<k;
    int bx=rng()%(LIM-a),by=rng()%(LIM-a);
    FOR(i,n){
      if(t%4==0)p[i]={int(rng()&(LIM-1)),int(rng()&(LIM-1))};
      elif(t%4==1)p[i]={bx+int(rng()%a),by+int(rng()%a)};
      elif(t%4==2){
        int x=rng()%2?a-1:a;
        int y=rng()%2?LIM-1:0;
        p[i]={x,y};
      }else{
        int x=rng()%(i+1);
        if(i&&x<i)p[i]=p[x];
        else p[i]={int(rng()&(LIM-1)),int(rng()&(LIM-1))};
      }
    }
    check(p,rng);
  }
  // 同一セルに8点以上の候補が存在することを強制する密集列。
  FOR(t,60){
    vc<P> p;
    int a=1<<(1+rng()%28);
    FOR(i,9) FOR(j,9)p.eb(i*(a/8),j*(a/8));
    shuffle(all(p),rng);
    check(p,rng);
  }
  cerr<<"cases="<<cases<<" queries="<<queries<<" pairs="<<pairs_checked
      <<" wideAnswers="<<wide<<"\n";
}
