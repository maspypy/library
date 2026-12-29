#include "my_template.hpp"
#include "poly/poly_divmod.hpp"

// 商・余りの一意性を多項式の筆算で検証する。
// 逆数形式的べき級数・反転・高速畳み込みを oracle には使わない。
// 除数は先頭（最高次）係数が非零。被除数も空または最高次非零。
// 既存 LC は mod 998244353。ここでは非NTT法も対象とし、
// 疎な非モニック除数、定数除数、単項式、完全に割り切れる場合、
// 逆数計算の疎密切替付近および商の長さの2冪境界を検査する。
long long cases=0, coefficients=0;
template<class M> void trim(vc<M>& f) {
  while (!f.empty() && f.back()==M(0)) f.pop_back();
}
template<class M>
pair<vc<M>,vc<M>> naive(vc<M> f,const vc<M>& g) {
  if (len(f)<len(g)) return {{},f};
  int k=len(f)-len(g)+1;
  vc<M> q(k);
  M inv=M(1)/g.back();
  for (int i=k-1;i>=0;--i) {
    q[i]=f[i+len(g)-1]*inv;
    FOR(j,len(g)) f[i+j]-=q[i]*g[j];
  }
  trim(f);
  return {q,f};
}
template<class M>
void check(vc<M> f,vc<M> g) {
  trim(f); trim(g);
  assert(!g.empty());
  auto [eq,er]=naive(f,g);
  auto [q,r]=poly_divmod(f,g);
  ++cases; coefficients+=len(eq)+len(er);
  if (q!=eq || r!=er) {
    cerr<<"case="<<cases<<" mod="<<M::get_mod()<<" n="<<len(f)
        <<" m="<<len(g)<<" q/r mismatch\n";
    assert(false);
  }
  assert(len(r)<len(g));
}
template<class M>
vc<M> product(const vc<M>& a,const vc<M>& b) {
  if(a.empty()||b.empty())return {};
  vc<M> c(len(a)+len(b)-1);
  FOR(i,len(a)) FOR(j,len(b)) c[i+j]+=a[i]*b[j];
  return c;
}
template<class M> void test() {
  check<M>({}, {M(2)});
  check<M>({M(4)}, {M(7),M(3)});
  check<M>({M(5)}, {M(2)});
  // 小さい多項式を係数0,1,2で全列挙し、除数は非零に限定。
  vc<vc<M>> polys;
  FOR(w,81) {
    int x=w;
    vc<M> a(4);
    FOR(i,4) a[i]=x%3,x/=3;
    trim(a); polys.eb(a);
  }
  for(auto& f:polys)for(auto& g:polys)if(!g.empty())check(f,g);
  mt19937 rng(1682026);
  auto nonzero=[&](){return M(1+rng()%(M::get_mod()-1));};
  auto rnd=[&](int n){vc<M> a(n);for(auto& x:a)x=M(rng()%M::get_mod());if(n)a.back()=nonzero();return a;};
  // gの最高次係数は非零。最低次側に長い零区間も作る。
  auto divisor=[&](int m,int terms){
    vc<M> g(m);
    g.back()=nonzero();
    vc<int> pos(m-1);iota(all(pos),0);shuffle(all(pos),rng);
    FOR(i,terms-1)g[pos[i]]=nonzero();
    return g;
  };
  for(int m:{1,2,3,17,63,64,65,159,160,161,257,820,821,822,1025}){
    for(int k:{1,2,15,16,17,63,64,65,159,160,161,255,256,257,819,820,821,822,1023,1024,1025}){
      // 非モニックな疎多項式、および密な場合。
      for(int t:{1,min(m,3),m}){
        auto g=divisor(m,t), q=rnd(k);
        auto f=product(q,g);
        // 完全除算と、次数<m-1の余りつき。
        if((m+k+t)%2 && m>1) {
          auto r=rnd(m-1);
          FOR(i,len(r))f[i]+=r[i];
        }
        check(f,g);
      }
    }
  }
  FOR(t,600) {
    int n=rng()%350,m=1+rng()%180;
    auto f=rnd(n),g=divisor(m,1+rng()%m);
    check(f,g);
  }
}
int main(){
  test<modint998>();
  test<modint107>();
  test<modint<17>>();
  cerr<<"cases="<<cases<<" coefficients="<<coefficients<<"\n";
}
