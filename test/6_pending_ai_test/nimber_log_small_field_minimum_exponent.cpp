#include "my_template.hpp"
#include "nt/nimber/nimber_log.hpp"

// TST-0200 / LIB-0284: 2引数 nimber_log の最小非負指数。
// 16/32bit の非零元に対し x^n=y の最小 n、解なしは u64(-1)。
// 16bit は積を反復して全巡回軌道を直接列挙する。
// 32bit は原始元の位数を素因数ごとに確認した上で、既知位数の
// 部分群の元を生成して最小指数と部分群外の元を検査する。
// 64bit の積のオーバーフロー (LIB-0285) は別契約なので対象外。
constexpr u64 NONE = u64(-1);
ll checks[2]={}, failures[2]={}, no_sol[2]={}, false_none[2]={};
ll false_exist[2]={}, wrong_exponent[2]={};

template<class F>
void check(F x,F y,u64 expected,int t) {
  assert(x!=0 && y!=0);
  u64 got=nimber_log(x,y);
  ++checks[t];
  no_sol[t]+=(expected==NONE);
  if(got!=expected) {
    if(failures[t]<4) cerr<<"bits="<<(t==0?16:32)
        <<" x="<<u64(x.val)<<" y="<<u64(y.val)
        <<" got="<<got<<" expected="<<expected<<endl;
    ++failures[t];
    false_none[t]+=(got==NONE && expected!=NONE);
    false_exist[t]+=(got!=NONE && expected==NONE);
    wrong_exponent[t]+=(got!=NONE && expected!=NONE);
  }
  // 期待値を生成したオラクル自体もライブラリの累乗で確認。
  if(expected!=NONE) assert(x.pow(expected)==y);
}

void test16() {
  mt19937 rng(2002026);
  // 641 は 2^64-1 の因数だが 65535 の因数ではない。
  vector<Nimber16> bases={root_16.pow(641),1,root_16,root_16.pow(3),
      root_16.pow(5),root_16.pow(17),root_16.pow(257),root_16.pow(21845)};
  for(int i=0;i<48;++i) bases.emplace_back(1+rng()%65535);
  for(int i=0;i<int(bases.size());++i) {
    auto x=bases[i];
    vector<u64> exp(65536,NONE);
    Nimber16 z=1;
    u64 n=0;
    do {
      assert(exp[z.val]==NONE);
      exp[z.val]=n++;
      z*=x;
    } while(z!=1);
    assert(65535%n==0);
    if(i==0) {
      assert(exp[root_16.val]==40691);
      check(x,root_16,exp[root_16.val],0);
    }
    if(i<8) {
      for(int y=1;y<=65535;++y) check(x,Nimber16(y),exp[y],0);
    } else {
      check(x,Nimber16(1),0,0);
      for(int j=0;j<200;++j) {
        int y=1+rng()%65535;
        check(x,Nimber16(y),exp[y],0);
      }
    }
  }
}

void test32() {
  const u64 m=(u64(1)<<32)-1;
  vector<u64> primes={3,5,17,257,65537};
  assert(root_32.pow(m)==1);
  for(u64 p:primes) assert(root_32.pow(m/p)!=1);
  // 641 の逆元は小さな整数探索で得る。
  u64 v=0;
  while((v*m+1)%641) ++v;
  u64 e=(v*m+1)/641;
  check(root_32.pow(641),root_32,e,1);
  mt19937_64 rng(20032026);
  for(int mask=0;mask<32;++mask) {
    u64 d=1;
    for(int j=0;j<5;++j) if(mask>>j&1) d*=primes[j];
    u64 order=m/d;
    for(int t=0;t<20;++t) {
      u64 k=t==0?1:t==1?641:1+rng()%order;
      while(std::gcd(k,order)!=1) ++k;
      auto x=root_32.pow(d*k%m);
      assert(x.pow(order)==1);
      for(u64 p:primes) if(order%p==0) assert(x.pow(order/p)!=1);
      vector<u64> ex={0,1,order-1,order,order+1,2*order+5,rng()};
      for(u64 n:ex) check(x,x.pow(n),n%order,1);
      // root^(d*j+1) は d>1 なら x の生成する部分群にない。
      if(d>1) {
        auto y=root_32.pow(d*(rng()%order)+1);
        assert(y.pow(order)!=1);
        check(x,y,NONE,1);
      }
    }
  }
}

int main() {
  test16(); test32();
  for(int t=0;t<2;++t)
    cerr<<"bits="<<(t==0?16:32)<<" checks="<<checks[t]
        <<" no_solution="<<no_sol[t]<<" failures="<<failures[t]
        <<" false_none="<<false_none[t]<<" false_exist="<<false_exist[t]
        <<" wrong_exponent="<<wrong_exponent[t]<<endl;
  assert(failures[0]==0 && failures[1]==0);
}
