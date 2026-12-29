#include "my_template.hpp"
#include "ds/dynamic_array.hpp"

// 各バージョンを独立した map として保持し、部分木の共有は再現しない。
// 疎な高位添字の更新と分岐後の古いroot、非ゼロの未設定値を検証する。
using V = pair<long long,int>;
const V def={-9100000000007LL,73};
using Ref=map<int,V>;
long long checked=0;

template<bool persistent>
void compare(Dynamic_Array<V,persistent>& arr,
             typename Dynamic_Array<V,persistent>::np root,
             const Ref& ref,const vector<int>& keys,int ver){
  for(int k:keys){
    auto i=ref.find(k);
    V want=i==ref.end()?def:i->second;
    V got=arr.get(root,k);
    ++checked;
    if(got!=want){
      cerr<<"persistent="<<persistent<<" version="<<ver<<" index="<<k
          <<" expected="<<want.first<<","<<want.second<<" actual="
          <<got.first<<","<<got.second<<endl;
      abort();
    }
  }
}

int main(){
  int mx=numeric_limits<int>::max();
  vector<int> keys={0,1,2,15,16,17,18,31,32,33,254,255,256,257,271,272,273,274,
                    4095,4096,4097,4367,4368,4369,4370,(1<<30)-1,1<<30,
                    (1<<30)+1,mx-17,mx-16,mx-1,mx};
  Dynamic_Array<V,true> arr(def);
  vector<V> v(35);
  Ref built;
  for(int i=0;i<int(v.size());++i) built[i]=v[i]={1000LL+i,-i};
  using Root=decltype(arr)::np;
  vector<Root> roots{nullptr,arr.new_root(),arr.new_node(v)};
  vector<Ref> refs{{},{},built};
  auto append=[&](int p,int k,V x) {
    Root next=arr.set(roots[p],k,x);
    Ref expect=refs[p]; expect[k]=x;
    roots.push_back(next);
    refs.push_back(move(expect));
    int child=roots.size()-1;
    compare(arr,roots[child],refs[child],keys,child);
    compare(arr,roots[p],refs[p],keys,p);
    return child;
  };
  for(int p=0;p<3;++p) compare(arr,roots[p],refs[p],keys,p);
  // INT_MAX と共通経路を持つ近傍へ書き込んでも、祖先・兄弟は変わらない。
  int base=append(2,mx,{1,1});
  append(base,mx-16,{2,2});
  append(base,mx,{3,3});
  append(0,mx-1,{4,4});
  mt19937 rng(146827);
  for(int t=0;t<5000;++t){
    int p=t%4==0?int(roots.size())-1:int(rng()%roots.size());
    int k=keys[rng()%keys.size()];
    V x=t%11==0?def:V{(1LL<<42)+t,-t};
    append(p,k,x);
    int old=rng()%roots.size();
    compare(arr,roots[old],refs[old],keys,old);
  }
  for(int p=0;p<int(roots.size());++p) compare(arr,roots[p],refs[p],keys,p);
  Dynamic_Array<V,false> mut(def);
  auto root=mut.new_node(v);
  Ref ref=built;
  for(int t=0;t<1000;++t){
    int k=keys[rng()%keys.size()];
    ref[k]={-(1LL<<42)-t,t};
    root=mut.set(root,k,ref[k]);
    compare(mut,root,ref,keys,t);
  }
  cerr<<roots.size()<<" versions; "<<checked<<" reads\n";
}

