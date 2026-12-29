#include "my_template.hpp"
#include "ds/weight_balanced_leafy_tree/wblt.hpp"
#include "alg/acted_monoid/sum_affine.hpp"

// 新しい WBLT（WBTとは別実装）で、永続化された遅延タグ・反転・
// split/merge 後の読み取りが、分岐前の root を変えないことを確認。
// oracle: 平坦な配列で affine 変換と区間反転を直接適用する。
// affine の合成は非可換。加算の後の代入と代入の後の加算を区別。
// get/prod/get_all は pool を消費しないという実装契約も検査する。
using AM = ActedMonoid_Sum_Affine<ll>;
using Tree = WBLT_ActedMonoid<AM,true,u64>;
using np = Tree::np;
long long versions=0,checks=0,nodes=0;
u64 structure(np t){
  if(!t)return 0;
  ++nodes;
  if(!t->l){
    assert(!t->r && t->size==1);
    return 1;
  }
  assert(t->r);
  auto a=structure(t->l),b=structure(t->r);
  assert(a&&b && t->size==a+b);
  assert(a<=3*b && b<=3*a);
  return a+b;
}
void verify(Tree& tr,np t,const vc<ll>& a,mt19937& rng){
  ++checks;
  assert(structure(t)==a.size());
  int used=tr.pool.used();
  assert(tr.get_all(t)==a);
  assert(tr.prod(t)==accumulate(all(a),0LL));
  int n=len(a);
  FOR(i,n) assert(tr.get(t,i)==a[i]);
  FOR(rep,8){
    int l=rng()%(n+1),r=rng()%(n+1);
    if(l>r)swap(l,r);
    assert(tr.prod(t,l,r)==accumulate(a.begin()+l,a.begin()+r,0LL));
  }
  assert(tr.pool.used()==used);
}
int main(){
  mt19937 rng(1702026);
  Tree tr;
  FOR(round,70) {
    tr.reset();
    vc<pair<np,vc<ll>>> roots;
    int n=round%17+1;
    vc<ll> a(n);
    FOR(i,n)a[i]=i%7;
    auto t=tr.new_node(a);
    roots.eb(t,a);
    // 異なる高さの遅延タグ、共有された子、反転を先に作る。
    auto t1=tr.apply(t,{1,3});
    auto b=a;for(auto& x:b)x+=3;
    auto t2=tr.merge(t1,t1);
    auto c=b;c.insert(c.end(),all(b));
    roots.eb(t1,b); roots.eb(t2,c);
    auto t3=tr.apply(t2,1,len(c)-1,{0,4});
    auto d=c;FOR(i,1,len(d)-1)d[i]=4;
    t3=tr.reverse(t3,0,len(d));
    reverse(all(d));
    t3=tr.apply(t3,{1,2});
    for(auto& x:d)x+=2;
    roots.eb(t3,d);
    for(auto& [rt,v]:roots)verify(tr,rt,v,rng);

    FOR(step,280){
      int id=(step%3==0?len(roots)-1:rng()%len(roots));
      auto [p,v]=roots[id];
      int n=len(v),l=rng()%(n+1),r=rng()%(n+1);
      if(l>r)swap(l,r);
      int op=rng()%8;
      if(op<=1){
        ll mul=rng()%3,add=rng()%5;
        if(!v.empty() && *max_element(all(v))>100'000)mul=0;
        if(op==0)l=0,r=n;
        p=(op==0?tr.apply(p,{mul,add}):tr.apply(p,l,r,{mul,add}));
        FOR(i,l,r)v[i]=mul*v[i]+add;
      }else if(op==2){
        p=tr.reverse(p,l,r);reverse(v.begin()+l,v.begin()+r);
      }else if(op==3 && n){
        int k=rng()%n;ll value=rng()%17;
        p=tr.set(p,k,value);v[k]=value;
      }else if(op==4){
        auto [x,y]=tr.split(p,l);
        verify(tr,x,vc<ll>(v.begin(),v.begin()+l),rng);
        verify(tr,y,vc<ll>(v.begin()+l,v.end()),rng);
        p=tr.merge(y,x);rotate(v.begin(),v.begin()+l,v.end());
      }else if(op==5){
        auto sum=accumulate(all(v),0LL);
        ll lim=rng()%(sum+1),s=0;
        int k=0;
        while(k<n && s+v[k]<=lim)s+=v[k++];
        auto [x,y]=tr.split_max_right_prod(p,[&](ll q){return q<=lim;});
        verify(tr,x,vc<ll>(v.begin(),v.begin()+k),rng);
        verify(tr,y,vc<ll>(v.begin()+k,v.end()),rng);
        p=tr.merge(x,y);
      }else if(op==6){
        auto [q,w]=roots[rng()%len(roots)];
        if(len(w)+n<=256){
          p=tr.merge(p,q);v.insert(v.end(),all(w));
        }
      }else{
        auto [x,y,z]=tr.split3(p,l,r);
        verify(tr,y,vc<ll>(v.begin()+l,v.begin()+r),rng);
        p=tr.merge3(x,z,y);
        rotate(v.begin()+l,v.begin()+r,v.end());
      }
      roots.eb(p,v);++versions;
      verify(tr,p,v,rng);
      verify(tr,roots[id].fi,roots[id].se,rng);
      auto& old=roots[rng()%len(roots)];
      verify(tr,old.fi,old.se,rng);
    }
    for(auto& [p,v]:roots)verify(tr,p,v,rng);
  }
  cerr<<"versions="<<versions<<" checks="<<checks<<" nodes="<<nodes<<"\n";
}
