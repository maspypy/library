#include "my_template.hpp"
#include "linalg/xor/transpose.hpp"

// 既存 test/1_mytest/xor_transpose.test.cpp の main は test_32 のみ呼ぶ。
// 64bit 全幅、全単位行列要素、矩形・空行列と keep_A の両モードを検証。
// oracle: 各入力ビット (i,j) を直接出力 (j,i) に移す。未使用ビットは 0。
ll cases=0, bits=0, api_calls=0;
template<typename U>
void check(int n,int m,vc<U> a){
  ++cases;
  vc<U> expected(m);
  FOR(i,n)FOR(j,m){
    ++bits;
    if((a[i]>>j)&1)expected[j]|=U(1)<<i;
  }
  auto b=a;
  auto got=transpose<U>(n,m,b,true);
  ++api_calls;
  assert(b==a);
  if(got!=expected){
    cerr<<"preserve case="<<cases<<" n="<<n<<" m="<<m<<"\n";
    assert(false);
  }
  got=transpose<U>(n,m,b,false);
  ++api_calls;
  if(got!=expected || b!=expected){
    cerr<<"overwrite case="<<cases<<" n="<<n<<" m="<<m<<"\n";
    assert(false);
  }
  auto back=transpose<U>(m,n,b,false);
  ++api_calls;
  assert(back==a && b==a);
}
template<typename U>
void generate(mt19937_64& rng){
  const int W=numeric_limits<U>::digits;
  // 最高位を含む各ビットを他のビットと厳密に区別。
  FOR(i,W)FOR(j,W){
    vc<U>a(W);a[i]=U(1)<<j;
    check(W,W,a);
  }
  // 小矩形を全列挙（n,m<=3）。
  FOR(n,4)FOR(m,4)FOR(mask,1<<(n*m)){
    vc<U>a(n);
    FOR(i,n)FOR(j,m)if((mask>>(i*m+j))&1)a[i]|=U(1)<<j;
    check(n,m,a);
  }
  // 各 dimension、転置カーネルの段数境界と全1・交互・乱択等。
  FOR(n,W+1)FOR(m,W+1){
    U mask=(m==W?~U(0):((U(1)<<m)-1));
    FOR(t,3){
      vc<U>a(n);
      FOR(i,n){
        if(t==0)a[i]=U(rng())&mask;
        if(t==1)a[i]=(i%2?mask:0);
        if(t==2 && m)a[i]=U(1)<<(m-1-i%m);
      }
      check(n,m,a);
    }
  }
}
int main(){
  mt19937_64 rng(1762026);
  generate<u32>(rng);
  generate<u64>(rng);
  cerr<<"cases="<<cases<<" bits="<<bits<<" apiCalls="<<api_calls<<"\n";
}
