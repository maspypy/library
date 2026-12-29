#include "my_template.hpp"
#include "nt/nimber/solve_quadratic.hpp"

// TST-0197: x^2+a*x=b の全解集合（空、重解、異なる2根）。
// 通常の nim 積を二次拡大の素朴な積で独立に計算する。
// 小さい積表は定義の mex で照合してから使う。
// 線形写像 x -> x^2+a*x の列を直接作り、独立な GF(2) 消去で
// b が像に入るかと全解を得る。ライブラリの Basis/trace/平方根は使わない。
static u16 M8[256][256];
u64 slow_mul(u64 a,u64 b,int w) {
  if(w==1) return a&b;
  int h=w/2;
  u64 mask=(u64(1)<<h)-1;
  u64 al=a&mask,ah=a>>h,bl=b&mask,bh=b>>h;
  // t=2^h, t^2=t+(t/2) in the nim field.
  u64 ll=slow_mul(al,bl,h), hh=slow_mul(ah,bh,h);
  u64 hi=hh^slow_mul(al,bh,h)^slow_mul(ah,bl,h);
  return (hi<<h)^ll^slow_mul(hh,u64(1)<<(h-1),h);
}
u64 mul(u64 a,u64 b,int w) {
  if(w==8) return M8[a][b];
  int h=w/2;
  u64 mask=(u64(1)<<h)-1;
  u64 al=a&mask,ah=a>>h,bl=b&mask,bh=b>>h;
  u64 low=mul(al,bl,h), hh=mul(ah,bh,h);
  return ((hh^mul(al,bh,h)^mul(ah,bl,h))<<h)
       ^ low ^ mul(hh,u64(1)<<(h-1),h);
}
void init_reference() {
  for(int a=0;a<256;++a) for(int b=0;b<256;++b) M8[a][b]=slow_mul(a,b,8);
  int m[16][16]={};
  for(int a=0;a<16;++a) for(int b=0;b<16;++b) {
    bool seen[256]={};
    for(int x=0;x<a;++x) for(int y=0;y<b;++y)
      seen[m[x][b]^m[a][y]^m[x][y]]=true;
    while(seen[m[a][b]]) ++m[a][b];
    assert(m[a][b]==M8[a][b]);
  }
}
struct RefMap {
  int w;
  u64 a;
  u64 col[64]={}, pre[64]={};
  vector<u64> ker;
  RefMap(int w,u64 a):w(w),a(a) {
    for(int i=0;i<w;++i) {
      u64 x=u64(1)<<i, v=mul(x,x,w)^mul(a,x,w);
      for(int j=w-1;j>=0;--j) if((v>>j)&1) {
        if(!col[j]) {col[j]=v; pre[j]=x; v=0; x=0; break;}
        v^=col[j]; x^=pre[j];
      }
      if(x) {assert(!v); ker.push_back(x);}
    }
    assert(ker.size()==(a!=0));
  }
  vector<u64> solve(u64 b) const {
    u64 x=0;
    for(int j=w-1;j>=0;--j) if((b>>j)&1) {
      if(!col[j]) return {};
      b^=col[j]; x^=pre[j];
    }
    if(ker.empty()) return {x};
    vector<u64> ans={x,x^ker[0]};
    sort(ans.begin(),ans.end());
    return ans;
  }
};
static long long counts[3]={}, per_width=0;
template<typename U>
void check(const RefMap& R,U b) {
  using F=Nimber<U>;
  auto want=R.solve(b);
  auto result=solve_quadratic(F(R.a),F(b));
  vector<u64> got;
  for(auto x:result) got.push_back(x.val);
  sort(got.begin(),got.end());
  if(got!=want) {
    cerr<<"w="<<R.w<<" a="<<R.a<<" b="<<u64(b)<<" expected:";
    for(auto x:want) cerr<<' '<<x;
    cerr<<" got:"; for(auto x:got) cerr<<' '<<x; cerr<<endl;
    assert(false);
  }
  for(auto x:got) assert((mul(x,x,R.w)^mul(R.a,x,R.w))==u64(b));
  ++counts[want.size()]; ++per_width;
}
template<typename U>
void test() {
  constexpr int w=numeric_limits<U>::digits;
  mt19937_64 rng(1972026+w);
  per_width=0;
  for(int a=0;a<256;++a) {
    RefMap R(w,a);
    for(int b=0;b<256;++b) check<U>(R,b);
  }
  if constexpr(w==16) {
    RefMap R(w,1);
    // この法では x^2+x の像を全 65536 個の x から直接列挙もする。
    vector<vector<u64>> direct(65536);
    for(u64 x=0;x<65536;++x) direct[mul(x,x,w)^x].push_back(x);
    for(int b=0;b<65536;++b) {
      assert(R.solve(b)==direct[b]);
      check<U>(R,b);
    }
  }
  for(int t=0;t<2400;++t) {
    U a=U(rng());
    if(t%8==0) a=0;
    if(t%8==1) a=1;
    if(t%8==2) a=U(u64(1)<<(t%w));
    if(t%8==3) a=U(-1);
    RefMap R(w,a);
    check<U>(R,U(0));
    check<U>(R,U(rng()));
    U x=U(rng());
    check<U>(R,U(mul(x,x,w)^mul(a,x,w)));
  }
  cerr<<"width="<<w<<" queries="<<per_width<<endl;
}
int main() {
  init_reference();
  test<u16>(); test<u32>(); test<u64>();
  cerr<<"none="<<counts[0]<<" one="<<counts[1]<<" two="<<counts[2]<<endl;
}
