#include "my_template.hpp"
#include "ds/weight_balanced_leafy_tree/wblt.hpp"

// 非可換なアフィン写像 (a,b) と正の重みの直積モノイド。
// 各要素を配列へ持ち、積は 0 と 1 を順番に写像して独立に計算する。
// 非永続木では破壊された根を再利用しない。生存部分木は常に互いに素。
constexpr ll MOD=1009;
using X=array<ll,3>;
struct Mono {
  using value_type=X;
  static X id(){return {1,0,0};}
  static X op(X l,X r){return {r[0]*l[0]%MOD,(r[0]*l[1]+r[1])%MOD,l[2]+r[2]};}
};
using Tree=WBLT_Monoid<Mono,false>;
using np=Tree::np;
ll ops=0, queries=0, nodes=0, reuse=0;
X brute(const vc<X>& a,int l,int r){
  ll x=0,y=1,w=0;
  for(int i=l;i<r;++i){
    x=(a[i][0]*x+a[i][1])%MOD;
    y=(a[i][0]*y+a[i][1])%MOD;
    w+=a[i][2];
  }
  return {(y-x+MOD)%MOD,x,w};
}
int inspect(np t,set<np>& seen){
  if(!t)return 0;
  assert(seen.insert(t).second);
  ++nodes;
  if(!t->l){assert(!t->r && t->size==1);return 1;}
  assert(t->r);
  int a=inspect(t->l,seen),b=inspect(t->r,seen);
  assert(u32(a+b)==t->size && a<=3*b && b<=3*a);
  return a+b;
}
void verify(Tree& tr,np t,const vc<X>& a,mt19937& rng,bool deep){
  int n=len(a);
  assert(Tree::sz(t)==a.size());
  int old=tr.pool.used();
  assert(tr.get_all(t)==a);
  assert(tr.prod(t)==brute(a,0,n));
  for(int z=0;z<6;++z){
    int l=rng()%(n+1),r=rng()%(n+1);if(l>r)swap(l,r);
    assert(tr.prod(t,l,r)==brute(a,l,r));
    if(n)assert(tr.get(t,l%n)==a[l%n]);
    ++queries;
  }
  assert(tr.pool.used()==old);
  if(deep){
    set<np> seen;
    assert(inspect(t,seen)==n);
    assert(len(seen)==(n?2*n-1:0));
  }
}
int main(){
  Tree tr;
  mt19937 rng(181);
  auto value=[&]()->X{return {ll(rng()%MOD),ll(rng()%MOD),1+ll(rng()%5)};};
  for(int tt=0;tt<100;++tt){
    int n=tt==99?3000:1+rng()%90;
    vc<X> a(n);
    for(auto& x:a)x=value();
    tr.reset();
    np t=tr.new_node(a);
    verify(tr,t,a,rng,true);
    int steps=tt==99?500:650;
    int peak=n;
    for(int q=0;q<steps;++q){
      ++ops;
      n=len(a);
      int l=rng()%(n+1), r=rng()%(n+1); if(l>r)swap(l,r);
      int typ=rng()%8;
      if(typ==0){
        t=tr.reverse(t,l,r);
        reverse(a.begin()+l,a.begin()+r);
      }else if(typ==1 && n){
        int k=rng()%n;X x=value();
        t=tr.set(t,k,x);a[k]=x;
      }else if(typ==2 && n){
        int k=rng()%n;X x=value();
        t=tr.multiply(t,k,x);
        vc<X> tmp={a[k],x};a[k]=brute(tmp,0,2);
      }else if(typ==3){
        auto [x,y,z]=tr.split3(t,l,r);
        set<np> seen;
        assert(inspect(x,seen)==l && inspect(y,seen)==r-l && inspect(z,seen)==n-r);
        t=tr.merge3(y,x,z);
        rotate(a.begin(),a.begin()+l,a.begin()+r);
      }else if(typ==4 && n<128){
        X x=value();
        auto [p,s]=tr.split(t,l);t=tr.merge3(p,tr.new_node(x),s);
        a.insert(a.begin()+l,x);
      }else if(typ==5 && n){
        int k=rng()%n;
        auto [p,mid,s]=tr.split3(t,k,k+1);
        tr.free_subtree(mid);
        t=tr.merge(p,s);a.erase(a.begin()+k);
      }else if(typ==6){
        // 正の重みによる単調な述語。葉数と重みは異なる。
        ll lim=rng()%(brute(a,0,n)[2]+2);
        int k=0;ll w=0;
        while(k<n && w+a[k][2]<=lim)w+=a[k++][2];
        auto [p,s]=tr.split_max_right_prod(t,[&](X x){return x[2]<=lim;});
        assert(Tree::sz(p)==u32(k));
        assert(tr.prod(p)==brute(a,0,k) && tr.prod(s)==brute(a,k,n));
        t=tr.merge(p,s);
      }else{
        // 2分割後の所有権・順序を確認してから連結する。
        auto [p,s]=tr.split(t,l);
        assert(tr.prod(p)==brute(a,0,l) && tr.prod(s)==brute(a,l,n));
        t=tr.merge(s,p);rotate(a.begin(),a.begin()+l,a.end());
      }
      verify(tr,t,a,rng,q%11==0);
      chmax(peak,int(len(a)));
      // 生存木は互いに素で、cut は内部ノードを解放する。
      // 破壊的操作でも過去最大葉数に対応する slot から増え続けない。
      assert(tr.pool.used()<=4*peak+32);
      // 共有のない木を解放し、同じ要素数の再構築に新規slotが不要か確認。
      if(q%31==0){
        tr.free_subtree(t);
        int old=tr.pool.used();
        t=tr.new_node(a);
        assert(tr.pool.used()==old);
        ++reuse;
        verify(tr,t,a,rng,true);
      }
    }
    tr.free_subtree(t);
  }
  cerr<<"operations="<<ops<<" range queries="<<queries<<" nodes="<<nodes
      <<" free/rebuild="<<reuse<<endl;
  return 0;
}
