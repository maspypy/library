#include "my_template.hpp"
#include "graph/find_path_through_specified.hpp"

// GF2<ID> は ID ごとに法を保持する。経路探索の内部の有限体設定が
// 無関係な呼出元の既存の値に影響しないことを検査する。
// グラフの正解は直通辺 (need が空) と非連結による解なしだけ。
// したがって乱択経路探索の偽陰性に依存しない。
// GF2 の乗算は carryless 積と独立な多項式の筆算剰余で比較する。
ll calls=0,wrong_path=0,contexts=0,wrong_context=0,products=0,wrong_product=0,controls=0;
u64 mask_for(int k){return u64(-1)>>(64-k);}
u64 ref_mul(int k,u64 poly,u64 a,u64 b){
  u128 x=0;
  FOR(i,k)if((b>>i)&1)x^=u128(a)<<i;
  u128 p=(u128(1)<<k)|poly;
  for(int i=2*k-2;i>=k;--i)if((x>>i)&1)x^=p<<(i-k);
  return u64(x);
}
template<int ID> struct Caller {
  using F=GF2<ID>;
  int k;u64 poly,mask;
  vc<tuple<F,F,u64>> data;
  Caller(int k,u64 poly):k(k),poly(poly),mask(mask_for(k)){
    F::set_K(k);
    auto add=[&](u64 a,u64 b){data.eb(F(a),F(b),ref_mul(k,poly,a,b));};
    add(u64(1)<<(k-1),2);
    add(mask,mask);
    add(0,mask);
    if(k<=4){FOR(a,mask+1)FOR(b,mask+1)add(a,b);}
    mt19937_64 rng(82121+k+ID);
    FOR(100)add(rng()&mask,rng()&mask);
    assert(compare(false));
  }
  bool compare(bool post){
    bool good=F::mask()==mask;
    ll errors=0;
    for(auto& [a,b,want]:data){
      u64 got=(a*b).val;
      if(got!=want){
        ++errors;
        if(post&&wrong_product==0&&errors==1)
          cerr<<"ID="<<ID<<" K="<<k<<" a="<<a.val<<" b="<<b.val
              <<" expected="<<want<<" got="<<got<<endl;
      }
    }
    good&=(errors==0);
    if(post){
      ++contexts;wrong_context+=!good;
      products+=len(data);wrong_product+=errors;
      if(ID!=0)++controls;
    }
    return good;
  }
};
struct Case{int n,s,t;vc<pair<int,int>> edges;vc<int> need;pair<int,int> answer;};
void check(const Case& c,int k,u64 poly){
  Graph<int,0> G(c.n);
  for(auto [a,b]:c.edges)G.add(a,b);
  G.build();
  Caller<0> A(k,poly);
  Caller<7> B(5,5);
  assert(A.compare(false));
  // 同一の呼出元オブジェクトを保持したまま2回呼び出す。
  FOR(rep,2){
    auto got=find_path_through_specified(G,c.s,c.t,c.need);
    ++calls;
    if(got!=c.answer){
      ++wrong_path;cerr<<"graph mismatch n="<<c.n<<" s="<<c.s<<" t="<<c.t<<endl;
    }
    A.compare(true);B.compare(true);
  }
}
signed main(){
  const vc<Case> C={
    {2,0,1,{{0,1}},{},{1,1}},
    {2,1,0,{{0,1}},{},{1,0}},
    {2,0,1,{},{},{-1,-1}},
    // 内部辺 (2,3) を持つ非連結グラフ。本体のDPに入る。
    {5,0,4,{{0,1},{2,3},{3,4}},{3},{-1,-1}},
    {6,0,5,{{0,1},{1,2},{3,4},{4,5}},{1,4},{-1,-1}},
    // s,t は直通でも必須頂点が別連結成分。
    {5,0,1,{{0,1},{2,3},{3,4}},{3},{-1,-1}},
    // 直通辺より前に無関係な内部辺がある。
    {5,0,1,{{2,3},{3,4},{0,1}},{},{1,1}}
  };
  // 下位係数は対象次数の既約多項式を明記し、ライブラリの表を参照しない。
  const vc<pair<int,u64>> fields={{2,3},{3,3},{4,3},{8,27},{16,43},{64,27}};
  for(auto [k,p]:fields)for(auto& c:C)check(c,k,p);
  cerr<<calls<<" graph calls, "<<wrong_path<<" wrong paths, "
      <<contexts<<" contexts ("<<controls<<" ID7 controls), "<<wrong_context
      <<" changed, "<<products<<" products, "<<wrong_product<<" wrong products"<<endl;
  assert(wrong_path==0&&wrong_context==0&&wrong_product==0);
}
