#include "my_template.hpp"
#include "nt/sigma_0_sum.hpp"

// 既存テストは 10^15 の両変数で small を呼ぶ。このテストでは
// 小枝と凸下の点を数える大枝の両方、および切替前後の公開関数を確認する。
// 基準値は floor(N/d) が同じ商になる区間をまとめて加算。前後の差は
// 各整数を試し割りして求めた約数個数。平方根で分割する実装とは別。
namespace {
int points=0, calls=0;

u64 by_quotients(u64 n) {
  u64 s=0;
  for(u64 l=1;l<=n;) {
    u64 q=n/l,r=n/q;
    s+=q*(r-l+1);
    l=r+1;
  }
  return s;
}
u64 divisor_count(u64 n) {
  u64 s=1;
  for(u64 p=2;p<=n/p;p+=(p==2?1:2)) if(n%p==0) {
    int e=0;
    do {n/=p; ++e;} while(n%p==0);
    s*=e+1;
  }
  if(n>1) s*=2;
  return s;
}
void check(u64 n,u64 want,bool also_small=false) {
  auto require=[&](const char* api,u128 got) {
    if(got!=want) {
      cerr<<"divisor summatory "<<api<<" N="<<n
          <<" got_hi="<<u64(got>>64)<<" got_lo="<<u64(got)
          <<" want="<<want<<'\n';
      abort();
    }
    ++calls;
  };
  require("large",sigma_0_sum_large(n));
  require("dispatch",sigma_0_sum(n));
  if(also_small) require("small",sigma_0_sum_small(n));
  if(n>=100000000000000ULL) require("wide dispatch",sigma_0_sum<u128>(n));
  ++points;
}
}  // namespace

int main() {
  check(0,0,true);
  vector<int> divs(401);
  for(int d=1;d<=400;++d) for(int n=d;n<=400;n+=d) ++divs[n];
  u64 s=0;
  for(int n=1;n<=400;++n) {
    s+=divs[n];
    check(n,s,true);
  }
  for(u64 n:{100000000000000ULL,
             10000019ULL*10000019ULL,
             1000000000000000ULL}) {
    u64 mid=by_quotients(n);
    u64 dn=divisor_count(n), dm=divisor_count(n-1);
    u64 dp=divisor_count(n+1), dpp=divisor_count(n+2);
    array<u64,5> want{mid-dn-dm,mid-dn,mid,mid+dp,mid+dp+dpp};
    for(int k=0;k<5;++k) check(n-2+k,want[k],k==2);
  }
  cout<<"divisor summatory: "<<points<<" inputs, "<<calls<<" calls passed\n";
}
