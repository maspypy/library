#include "my_template.hpp"
#include "mod/modint.hpp"
#include "ds/offline_query/coefficient_query_2d.hpp"

// TST-0198: Laurent 多項式の係数クエリ。A,B=1,2,3 の全組、
// STATIC=true (全add) と false (時刻が前のaddのみ) を比較する。
// oracle は各単項式からの二項係数の寄与を直接足し合わせる。
// 座標は ±10^9 以内とし、原本の ll 二項係数積も範囲内に保つ。
using Mint=modint998;
constexpr ll P=998244353;
struct Op {bool add; ll x,y,w;};
static long long batches=0, queries=0, terms=0, different=0;

ll coeff(int a,ll d) {
  if(d<0) return 0;
  i128 c=1;
  for(int j=1;j<a;++j) c=c*(d+j)/j;
  return c%P;
}
ll ref(const vector<Op>& ops,int i,int A,int B,bool all) {
  ll v=0;
  for(int j=0;j<int(ops.size());++j) if(ops[j].add && (all || j<i)) {
    auto o=ops[j];
    ll a=coeff(A,ops[i].x-o.x),b=coeff(B,ops[i].y-o.y);
    v=(v+a*b%P*(o.w%P))%P;
    ++terms;
  }
  return (v+P)%P;
}
template<int A,int B>
void check(const vector<Op>& ops) {
  Coefficient_Query_2D<A,B,Mint,true> s;
  Coefficient_Query_2D<A,B,Mint,false> d;
  vector<int> ids;
  for(int i=0;i<int(ops.size());++i) {
    auto o=ops[i];
    if(o.add) {
      s.add_query(o.x,o.y,Mint(o.w));
      d.add_query(o.x,o.y,Mint(o.w));
    } else {
      s.sum_query(o.x,o.y);
      d.sum_query(o.x,o.y);
      ids.push_back(i);
    }
  }
  auto xs=s.calc(),xd=d.calc();
  assert(xs.size()==ids.size() && xd.size()==ids.size());
  for(int k=0;k<int(ids.size());++k) {
    int i=ids[k];
    ll ss=ref(ops,i,A,B,true),dd=ref(ops,i,A,B,false);
    ++queries;
    different+=(ss!=dd);
    if(xs[k].val!=ss || xd[k].val!=dd) {
      cerr<<"A="<<A<<" B="<<B<<" batch="<<batches<<" q="<<k
          <<" p="<<ops[i].x<<" qy="<<ops[i].y
          <<" static="<<xs[k].val<<" expected="<<ss
          <<" temporal="<<xd[k].val<<" expected="<<dd<<endl;
      assert(false);
    }
  }
  ++batches;
}
template<int A,int B>
void test() {
  check<A,B>({});
  check<A,B>({{false,-2,-2,0}});
  check<A,B>({{true,2,-3,1}});
  check<A,B>({{false,-2,-3,0},{true,-2,-3,5},{false,-2,-3,0},
               {true,-2,-3,-5},{false,-2,-3,0},{true,0,0,0},
               {false,9,9,0}});
  // 同じ x/y の境界、両方の負座標、遠い評価点を明示する。
  check<A,B>({{true,-1000000000,-1000000000,-3},
               {false,1000000000,1000000000,0},
               {true,1000000000,-1000000000,4},
               {true,-1000000000,1000000000,-7},
               {false,-1000000000,1000000000,0},
               {false,1000000000,-1000000000,0},
               {false,-1000000000,-1000000000,0}});
  mt19937 rng(1982026+10*A+B);
  for(int t=0;t<1600;++t) {
    int n=t%5==0?rng()%80:1+rng()%38;
    vector<Op> ops;
    ll cx=t%4==0?999999950:t%4==1?-999999950:0;
    ll cy=t%6==0?999999950:t%6==1?-999999950:0;
    for(int i=0;i<n;++i) {
      ll x=cx+int(rng()%21)-10,y=cy+int(rng()%21)-10;
      if(t%3==0) x=cx;
      if(t%4==0) y=cy;
      if(i>0 && rng()%3==0) {
        auto z=ops[rng()%i];x=z.x;y=z.y;
      }
      bool add=t%11==0?false:t%11==1?true:rng()%2;
      ll w=int(rng()%21)-10;
      if(t%7==0) w*=P-1;
      ops.push_back({add,x,y,w});
    }
    check<A,B>(ops);
  }
}
int main() {
  test<1,1>();test<1,2>();test<1,3>();
  test<2,1>();test<2,2>();test<2,3>();
  test<3,1>();test<3,2>();test<3,3>();
  cerr<<"batches="<<batches<<" queries_per_mode="<<queries
      <<" different="<<different<<" oracle_terms="<<terms<<endl;
  assert(different>0);
}
