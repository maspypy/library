#include "my_template.hpp"
#include "poly/from_log_differentiation.hpp"

// F'/F=A/B, F(0)=1。まず A/B を素朴に計算し、別に F'=F(A/B) を解く。
// A の最高次項の欠落と、B の方が長いときの A の範囲外参照を回帰検証する。
// 固定 seed の小多項式に加え、大きな K は (1+cx)^(-d) の二項係数で照合する。
using M = modint998;
int samples=0;
void verify(vc<M> a, vc<M> b, int n) {
  vc<M> q(n), f(n+1);
  f[0]=1;
  for(int j=0;j<n;++j){
    if(j<int(a.size())) q[j]=a[j];
    for(int i=1;i<int(b.size()) && i<=j;++i) q[j]-=b[i]*q[j-i];
    M z=0;
    for(int i=0;i<=j;++i) z+=q[i]*f[j-i];
    f[j+1]=z/M(j+1);
  }
  assert(from_log_differentiation(n,a,b)==f);
  for(int k=0;k<=n;++k) {
    auto x=a, y=b;
    auto got=from_log_differentiation_kth(k,x,y);
    if(got!=f[k]){
      cerr<<"sample "<<samples<<", degrees "<<a.size()<<' '<<b.size()<<", k="<<k<<" got "<<got.val<<" want "<<f[k].val<<'\n';
      abort();
    }
  }
  ++samples;
}
int main(){
  verify({0,1},{1},32);
  verify({1},{1,1,1},32);
  verify({},{1},8);
  verify({},{1,0,1},12);
  mt19937 rng(212305);
  for(int na=0;na<=5;++na) for(int nb=1;nb<=6;++nb) for(int rep=0;rep<6;++rep){
    vc<M> a(na),b(nb);
    for(auto& x:a) x=int(rng()%9)-4;
    for(auto& x:b) x=int(rng()%9)-4;
    b[0]=1;
    verify(a,b,22);
  }
  for(int k:{1000,10000,1000000,10000000}) for(int c:{2,7}) for(int d:{1,3,8}){
    vc<M> a={-d*c}, b={1,c};
    M ans=M(-c).pow(k);
    for(int j=1;j<d;++j) ans=ans*M(k+j)/M(j);
    assert(from_log_differentiation_kth(k,a,b)==ans);
  }
}
