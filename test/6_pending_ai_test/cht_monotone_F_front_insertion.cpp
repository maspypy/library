#include "my_template.hpp"
#include "convex/cht_monotone_F.hpp"

// 関数族の両端追加: 最小化では傾き降順、最大化では昇順。
// f(x)=a*phi(x)+b, phi は単調増加（または非減少）。
// 直線のみならず非線形・等値区間を含む。
// oracle は過去に追加した全関数を各クエリ点で直接評価する。
struct F {
  using value_type=ll;
  ll a,b;
  int kind;
  ll operator()(ll x) const {
    ll z=(kind==0?x:(kind==1?x*x*x+x:x/3));
    return a*z+b;
  }
};
ll cases=0, inserts=0, queries=0;
template<bool MINIMIZE>
void run(vc<pair<bool,F>> ops,ll L,ll R){
  ++cases;
  CHT_Monotone_F<F,MINIMIZE> H(L,R);
  vc<F> allf;
  auto check=[&](ll x,ll got){
    ll want=allf[0](x);
    for(auto f:allf)want=MINIMIZE?min(want,f(x)):max(want,f(x));
    ++queries;
    if(got!=want){
      cerr<<"case="<<cases<<" inserts="<<len(allf)<<" min="<<MINIMIZE
          <<" x="<<x<<" got="<<got<<" expected="<<want<<"\n";
      assert(false);
    }
  };
  FOR(step,len(ops)){
    auto [front,f]=ops[step];
    if(front)H.push_front(f);
    else H.push_back(f);
    allf.eb(f);
    ++inserts;
    FOR(x,L,R)check(x,H.query(x));
    // 単調クエリと端追加の混在も検査する。
    ll x=L+min<ll>(step,R-L-1);
    check(x,H.query_monotone(x));
  }
}
template<bool MINIMIZE>
void generate(mt19937& rng){
  ll sign=MINIMIZE?1:-1;
  // 最小の front インスタンス（現行は vector に deque の操作）。
  run<MINIMIZE>({{true,{0,0,0}}},0,2);
  // 左右両端の追加、全域勝ち・全域負け・交点上の等値。
  run<MINIMIZE>({{false,{0,0,0}},{true,{sign,0,0}},
                 {false,{-sign,0,0}},{true,{2*sign,0,0}},
                 {false,{-2*sign,sign,0}}},-4,5);
  FOR(t,1600){
    int k=t%3,n=1+rng()%40;
    ll L=int(rng()%25)-15,R=L+1+rng()%30;
    ll lo=0,hi=0;
    vc<pair<bool,F>> ops;
    FOR(i,n){
      bool front=rng()%2;
      ll a=(front?(hi+=rng()%3):(lo-=rng()%3))*sign;
      // 同一関数・同じ傾きも発生させる。
      ll b=int(rng()%81)-40;
      if(i && rng()%8==0)b=0;
      ops.eb(front,F{a,b,k});
    }
    run<MINIMIZE>(ops,L,R);
  }
}
int main(){
  mt19937 rng(1742026);
  generate<true>(rng);
  generate<false>(rng);
  cerr<<"cases="<<cases<<" inserts="<<inserts<<" queries="<<queries<<"\n";
}
