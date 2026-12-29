#include "my_template.hpp"
#include "enumerate/floor_range.hpp"

// 正の N で両順序・商0の有無・途中停止を独立に検査する。
// 小さい N は各 d を直接割って連続区間を作る。巨大な N は先頭だけ
// 確認し、後続の列挙に入らないこともコールバックで検査する。
using Block=tuple<u64,u64,u64>;
long long runs=0, callbacks=0;
constexpr u64 INF=infty<ll>;

void check(u64 n,bool asc,bool zero,const vector<Block>& want,int stop=0){
  size_t pos=0;
  floor_range(n,[&](u64 q,u64 l,u64 r,bool& end){
    if(pos>=want.size() || Block{q,l,r}!=want[pos] ||
        (stop && pos>=size_t(stop))){
      cerr<<"N="<<n<<" asc="<<asc<<" zero="<<zero<<" stop="<<stop
          <<" pos="<<pos<<" got=("<<q<<","<<l<<","<<r<<")"<<endl;
      abort();
    }
    ++pos;++callbacks;
    end=stop && pos==size_t(stop);
  },asc,zero);
  assert(pos==(stop?size_t(stop):want.size()));
  ++runs;
}

vector<Block> direct(u64 n,bool asc,bool zero){
  vector<Block> want;
  for(u64 d=1;d<=n;++d){
    u64 q=n/d;
    if(want.empty() || get<0>(want.back())!=q) want.emplace_back(q,d,d+1);
    else get<2>(want.back())=d+1;
  }
  if(zero) want.emplace_back(0,n+1,INF);
  if(asc) reverse(want.begin(),want.end());
  return want;
}

int main(){
  for(u64 n=1;n<=768;++n) for(bool asc:{false,true}) for(bool zero:{false,true}){
    auto want=direct(n,asc,zero);
    check(n,asc,zero,want);
    if(n<=96)
      for(int k=1;k<=int(want.size());++k) check(n,asc,zero,want,k);
    else {
      for(int k:{1,int(want.size()/2),int(want.size())})
        if(k>0) check(n,asc,zero,want,k);
    }
  }
  for(u64 s:{127ULL,128ULL,255ULL,256ULL,1023ULL,1024ULL})
    for(u64 offset:{s*s-1,s*s,s*s+1,s*(s+1)-1,s*(s+1),s*(s+1)+1})
      for(bool asc:{false,true}) for(bool zero:{false,true})
        check(offset,asc,zero,direct(offset,asc,zero));

  for(u64 n:{(1ULL<<32)-1,1ULL<<32,(1ULL<<32)+1,
             (1ULL<<53)-1,1ULL<<53,(1ULL<<53)+1,
             999999999999999999ULL,1000000000000000000ULL}){
    for(bool asc:{false,true}) for(bool zero:{false,true}){
      vector<Block> want;
      if(asc && zero) want.emplace_back(0,n+1,INF);
      for(u64 i=1;i<=8;++i){
        if(asc) {
          // i*d<=n<(i+1)*d の整数解。
          want.emplace_back(i,n/(i+1)+1,n/i+1);
        } else {
          assert(n/i>n/(i+1));  // この範囲の各分母は単独の区間。
          want.emplace_back(n/i,i,i+1);
        }
      }
      for(int k=1;k<=int(want.size());++k) check(n,asc,zero,want,k);
    }
  }
  cerr<<runs<<" calls; "<<callbacks<<" callbacks\n";
}

