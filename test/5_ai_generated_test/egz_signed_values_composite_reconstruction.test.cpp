#include "my_template.hpp"
#include "nt/EGZ.hpp"

// EGZ の答えは一意でないので、返す添字を直接検査する。
// 既存 test/1_mytest/EGZ.test.cpp は N<100、値は [0,N) のみ。
// 負値・ll 全域端点、素数の直接呼び出し、合成数の再帰復元、
// 同余でも元の値が大きく異なる入力を含める。
// i128 で元の整数の総和を計算し、N 個・添字範囲・重複なし・Nで割切る条件を確認。
ll calls=0, indices=0, direct_prime=0, composite=0;
bool prime(int n){
  if(n<2)return false;
  for(int d=2;d*d<=n;++d)if(n%d==0)return false;
  return true;
}
void verify(int n,const vc<ll>& a,vc<int> I){
  ++calls;
  assert(len(I)==n);
  vc<bool> used(len(a));
  i128 sm=0;
  for(int i:I){
    ++indices;
    assert(0<=i && i<len(a));
    assert(!used[i]);used[i]=true;
    sm+=a[i];
  }
  if(sm%n!=0){
    cerr<<"call="<<calls<<" n="<<n<<" nonzero residue="<<ll(sm%n)<<"\n";
    assert(false);
  }
}
void check(int n,const vc<ll>& a){
  assert(len(a)==2*n-1);
  verify(n,a,EGZ(n,a));
  if(prime(n)){
    ++direct_prime;
    verify(n,a,EGZ_prime(n,a));
  }else if(n>1)++composite;
}
int main(){
  mt19937_64 rng(1772026);
  check(1,{LLONG_MIN});
  check(2,{LLONG_MIN,LLONG_MAX,-1});
  check(4,{LLONG_MIN,LLONG_MAX,-1,1,0,7,-9});
  // 小さい入力は符号を含めて全列挙。
  FOR(n,1,5){
    vc<ll>a(2*n-1);
    FOR(mask,1<<(2*len(a))){
      FOR(i,len(a)) a[i]=ll((mask>>(2*i))&3)-2;
      check(n,a);
    }
  }
  vc<int> sizes={2,3,5,7,11,13,17,31,63,64,65,97,101,121,125,127,
                 128,143,169,225,243,251,256,257,289,343,511,512,513,
                 625,729,1009,1024,1025,2048,2187,4096,4099};
  for(int n:sizes)FOR(t,36){
    vc<ll>a(2*n-1);
    FOR(i,len(a)){
      ll z=ll(rng()>>1);
      if(rng()%2)z=-z;
      if(t%6==0)a[i]=z;
      elif(t%6==1)a[i]=(i%2?LLONG_MIN+i:LLONG_MAX-i);
      elif(t%6==2)a[i]=ll(rng()%n)-ll(n)*(rng()%1000000);
      elif(t%6==3)a[i]=ll(n)*ll(rng()%1000000000000ULL)-1;
      elif(t%6==4)a[i]=(i<n-1?0:1+ll(rng()%max(1,n-1)));
      else a[i]=n*(ll(i)-n)+(i%3);
    }
    shuffle(all(a),rng);
    check(n,a);
  }
  cerr<<"calls="<<calls<<" indices="<<indices<<" directPrime="<<direct_prime
      <<" composite="<<composite<<"\n";
}
