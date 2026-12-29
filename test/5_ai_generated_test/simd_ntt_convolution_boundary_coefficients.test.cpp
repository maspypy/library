#include "my_template.hpp"
#ifndef TEST_SCALAR_NTT
#define SIMD_NTT
#endif
#include "poly/convolution.hpp"

// SIMDを明示的に有効にして、畳み込みの全係数を素朴な二重ループと照合する。
// パディング境界、同一入力の自乗、剰余の上限付近、2^30より大きいNTT法、
// 非NTT法のGarner経由を含む。逆変換往復だけに頼らない。
// -DTEST_SCALAR_NTT がある場合は同じケースを通常版で実行する。
template<int P>
int check_mod() {
  using M=modint<P>;
  mt19937 rng(616);
  int checked=0;
  for (auto [n,m] : vector<pair<int,int>>{
      {50,52},{51,77},{64,64},{64,65},{65,65},{65,66},
      {128,129},{129,129},{129,130},{200,203},{201,201},
      {255,258},{256,257},{257,257},{257,258},{513,19},{3,511}}) {
    for(int pat=0;pat<4;++pat) {
      auto sample=[&](int i)->u64 {
        if(pat==0) return (P-1)-i%11;
        if(pat==1) return (i%5==1)? u64(P-1) : 0;
        if(pat==2) return (i&1)? P/2 : P-1;
        return rng()%P;
      };
      vector<u64> a(n),b(m);
      for(int i=0;i<n;++i) a[i]=sample(i);
      for(int i=0;i<m;++i) b[i]=sample(i+7);
      if(n==m && (pat&1)) b=a;
      vector<u64> want(n+m-1);
      for(int i=0;i<n;++i) for(int j=0;j<m;++j) {
        want[i+j]=(want[i+j]+a[i]*b[j])%P;
      }
      vector<M> x(a.begin(),a.end()), y(b.begin(),b.end());
      auto test=[&](const vector<M>& got,const char* what) {
        assert(got.size()==want.size());
        for(int i=0;i<n+m-1;++i){
          if(got[i].val!=want[i]){
            cerr<<what<<" mod="<<P<<" n="<<n<<" m="<<m<<" pattern="<<pat
                <<" coeff="<<i<<" got="<<got[i].val<<" want="<<want[i]<<'\n';
            exit(1);
          }
          ++checked;
        }
      };
      test(convolution(x,y),"convolution");
      if constexpr (M::can_ntt()) test(convolution_ntt(x,y),"convolution_ntt");
    }
  }
  return checked;
}
int main() {
  const int n=check_mod<998244353>()+check_mod<2013265921>()+
              check_mod<1000000007>();
  cerr<<n<<" coefficients matched\n";
}
