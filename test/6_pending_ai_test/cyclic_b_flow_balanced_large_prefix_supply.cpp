#include "my_template.hpp"
#include "flow/cyclic_b_flow.hpp"

// 均衡する需給でも、並び順によって int の部分和は範囲を超える。
// 通常ビルドの答えだけでは見えないため UBSan でも検査する。
namespace {
ll matching_oracle(const vector<int>& b, const vector<ll>& w) {
  int n=b.size();
  vector<int> from,to;
  vector<ll> pos(n+1);
  for(int i=0;i<n;++i) {
    for(int k=0;k<b[i];++k) from.push_back(i);
    for(int k=0;k< -b[i];++k) to.push_back(i);
    pos[i+1]=pos[i]+w[i];
  }
  assert(from.size()==to.size());
  const int m=from.size();
  vector<ll> dp(1<<m, (1LL<<60));
  dp[0]=0;
  for(int mask=0;mask+1<(1<<m);++mask) {
    auto i=from[__builtin_popcount(unsigned(mask))];
    for(int j=0;j<m;++j) if(!(mask>>j&1)) {
      ll d=abs(pos[i]-pos[to[j]]);
      int next=mask|(1<<j);
      dp[next]=min(dp[next],dp[mask]+min(d,pos[n]-d));
    }
  }
  return dp.back();
}

template <class Cap> void block(int m, int sign) {
  constexpr int Q=100'000;
  vector<Cap> b(2*m, sign*Q);
  fill(b.begin()+m,b.end(),-sign*Q);
  // 単位辺の保存則から、辺流量は定数に
  // Q倍の列 1,2,...,m,m-1,...,0 を加えたもの（符号反転可）。
  // 絶対値和の最小は中央値で、列 0..m-1 と 1..m の偏差和を足すと ceil(m²/2) * Q。
  const ll expected=((ll(m)*m+1)/2)*Q;
  assert((cyclic_b_flow<Cap,ll>(b,vector<ll>(2*m,1))==expected));
}
}

signed main(int argc,char** argv) {
  const string mode=argc>1?argv[1]:"all";
  assert(mode=="all"||mode=="control"||mode=="positive"||mode=="negative"||mode=="ll");
  if(mode=="all"||mode=="control") {
    mt19937 rng(138);
    for(int n=2;n<=8;++n) for(int trial=0;trial<400;++trial) {
      vector<int> b(n);
      vector<ll> w(n);
      for(int k=0,t=rng()%8;k<t;++k) { ++b[rng()%n]; --b[rng()%n]; }
      for(ll& v:w) v=1+rng()%17;
      assert(cyclic_b_flow(b,w)==matching_oracle(b,w));
    }
    for(int sign:{1,-1}) block<int>(21'474,sign);
  }
  if(mode=="all"||mode=="ll") for(int sign:{1,-1})
    for(int m:{21'474,21'475,25'000,50'000}) block<ll>(m,sign);
  if(mode=="all"||mode=="positive") block<int>(21'475,1);
  if(mode=="all"||mode=="negative") block<int>(21'475,-1);
}
