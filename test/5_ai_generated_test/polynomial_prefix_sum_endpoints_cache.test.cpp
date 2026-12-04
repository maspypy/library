// maspy-ai-test: expand
#include "my_template.hpp"
#include "poly/prefix_sum_of_polynomial.hpp"

// 端点を含む／含まない離散累積和を両方チェック。Bernoulli 数や補間は使わず、
// Horner 法による f(k) の直接評価を足し上げる。入力長 m に対して出力次数は
// 高々 m なので、相異なる m+1 点の照合で係数も一意に定まる。
// 長さを増減させ、2法の呼び出しを交互に行い Bernoulli キャッシュも通す。
namespace {
ll points=0, trials=0;
template<class M>
M eval(const vector<M>& a, M t) {
  M acc=0;
  for (auto it=a.rbegin();it!=a.rend();++it) acc=acc*t+*it;
  return acc;
}
template<class M>
void test(const vector<M>& a,int shape) {
  int m=a.size();
  bool first=(trials%2==0);
  auto g=prefix_sum_of_polynomial(a,first);
  auto h=prefix_sum_of_polynomial(a,!first);
  if(first) swap(g,h); // g は [0,x), h は [0,x]
  auto expect=[&](bool ok,const char* what,int x,M got,M want) {
    if(ok) return;
    cerr<<"prefix sum polynomial "<<what<<" trial="<<trials<<" length="<<m
        <<" shape="<<shape<<" x="<<x<<" got="<<got.val<<" want="<<want.val
        <<" modulus="<<M::get_mod()<<'\n';
    abort();
  };
  expect(g.size()<=size_t(m+1)&&h.size()<=size_t(m+1),
         "degree bound",0,M(max(g.size(),h.size())),M(m+1));
  M running=0;
  for(int x=0;x<=m+5;++x) {
    M t=x, f=eval(a,t), excl=eval(g,t), incl=eval(h,t);
    expect(excl==running,"exclusive",x,excl,running);
    running+=f;
    expect(incl==running,"inclusive",x,incl,running);
    points+=2;
  }
  running=0;
  for(int x=-1;x>=-7;--x) {
    M t=x, f=eval(a,t), excl=eval(g,t), incl=eval(h,t);
    expect(incl==running,"inclusive at negative residue",x,incl,running);
    running-=f;
    expect(excl==running,"exclusive at negative residue",x,excl,running);
    points+=2;
  }
  ++trials;
}
template<class M>
void batch(int m,mt19937& rng) {
  for(int t=0;t<5;++t) {
    vector<M> a(m,0);
    if(m>0) {
      if(t==1) a[0]=M(-17);
      if(t==2) a.back()=M(97);
      if(t==3) for(auto& v:a) v=M(rng());
      if(t==4) for(int i=0;i<m;i+=7) a[i]=M(ll(rng())-2147483648LL);
    }
    test(a,t);
  }
}
}  // namespace

int main() {
  mt19937 rng(0xbed301);
  for(int m:{0,1,2,3,8,7,31,32,33,2,64,65,16,127,128,129,5,255,256,
             257,17,399,400,401,511,512,513,1,0,9}) {
    batch<modint998>(m,rng);
    batch<modint107>(m,rng);
  }
  cout<<"polynomial prefix sum: "<<trials<<" inputs, "<<points
      <<" evaluations passed\n";
}
