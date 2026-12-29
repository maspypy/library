#include "my_template.hpp"
#include "mod/modint.hpp"
#include "alg/monoid/affine.hpp"
#include "ds/offline_query/static_monoid_products.hpp"

// TST-0199: 静的区間積の非可換モノイドと callback の対応。
// f(q,Lprod,Rprod) の合成が元の区間順序通りで、両者がある分割の
// 左右の積であることを確認する（分割位置そのものは固定しない）。
// oracle は 0,1 に各アフィン写像を順次作用させる直接計算。
// 空区間、長さ16/17、2冪の境界、重複照会、順不同の照会も含む。
using Mint = modint998;
using Mono = Monoid_Affine<Mint>;
using F = Mono::X;
using Image = pair<ll,ll>;
constexpr ll P = 998244353;
ll cases = 0, queries = 0, empty_q = 0, long_q = 0, noncommuting = 0;

ll ref_apply(const F& f, ll x) {
  return (ll(f.first.val)*x+f.second.val)%P;
}
Image step(const F& f, Image x) {
  return {ref_apply(f,x.first),ref_apply(f,x.second)};
}
Image image(const F& f) { return {f.second.val, ref_apply(f,1)}; }
Image eval_direct(const vector<F>& a,int l,int r) {
  Image x={0,1};
  for(int i=l;i<r;++i) x=step(a[i],x);
  return x;
}

void check(vector<F> a, vector<pair<int,int>> lr) {
  const auto original=a;
  const auto ranges=lr;
  vector<int> seen(lr.size(),0);
  static_monoid_products<Mono>(a,lr,[&](int q,F left,F right) {
    assert(0<=q && q<int(ranges.size()));
    assert(++seen[q]==1);
    auto [l,r]=ranges[q];
    Image expected=eval_direct(original,l,r);
    auto got=step(right,image(left));
    auto rev=step(left,image(right));
    noncommuting+=(rev!=got);
    if(got!=expected) {
      cerr<<"case="<<cases<<" q="<<q<<" n="<<original.size()
          <<" range=["<<l<<","<<r<<")"
          <<" got="<<got.first<<","<<got.second
          <<" expected="<<expected.first<<","<<expected.second<<endl;
      assert(false);
    }
    // 左右それぞれが実際の連続区間の積である分割が存在する。
    Image pref={0,1};
    bool split_ok=false;
    for(int m=l;m<=r;++m) {
      if(pref==image(left) && eval_direct(original,m,r)==image(right)) {
        split_ok=true;
        break;
      }
      if(m<r) pref=step(original[m],pref);
    }
    assert(split_ok);
    ++queries;
    empty_q+=(l==r);
    long_q+=(r-l>16);
  });
  for(int s:seen) assert(s==1);
  ++cases;
}

int main() {
  mt19937 rng(1992026);
  check({},{}); check({},{{0,0},{0,0}});
  // x+1 と 2x は非可換。長区間の左側と右側に両方を含める。
  vector<F> fix(33,{1,0});
  fix[0]={1,1}; fix[1]={2,0}; fix[16]={1,3}; fix[17]={3,0};
  check(fix,{{0,17},{0,16},{1,18},{0,33},{0,33},{33,33},{16,16}});
  for(int n=0;n<=137;++n) {
    for(int t=0;t<2;++t) {
      vector<F> a(n);
      for(int i=0;i<n;++i) {
        ll b=rng()%P,c=rng()%P;
        if(t==1) {b=rng()%4;c=rng()%5;}
        if(t==1 && i%13==0) b=0; // 非可逆な定数写像
        if(i%11==0) {b=1;c=0;}
        a[i]={Mint(b),Mint(c)};
      }
      vector<pair<int,int>> lr;
      for(int l=0;l<=n;++l) for(int r=l;r<=n;++r) lr.push_back({l,r});
      shuffle(lr.begin(),lr.end(),rng);
      for(int i=0;i<17;++i) lr.push_back(lr[rng()%lr.size()]);
      check(a,lr);
      check(a,{});
    }
  }
  for(int n:{255,256,257,511,512,513,1023,1024,1025}) {
    vector<F> a(n);
    for(auto& f:a) f={Mint(ll(rng()%P)),Mint(ll(rng()%P))};
    vector<pair<int,int>> lr={{0,n},{n,n},{0,0}};
    for(int i=0;i<1500;++i) {
      int l=rng()%n,r=rng()%(n+1);
      if(i%3==0) r=min(n,l+15+int(rng()%4));
      if(l>r) swap(l,r);
      lr.push_back({l,r});
    }
    shuffle(lr.begin(),lr.end(),rng);
    check(a,lr);
  }
  cerr<<"cases="<<cases<<" queries="<<queries<<" empty="<<empty_q
      <<" long="<<long_q<<" noncommuting="<<noncommuting<<endl;
  assert(noncommuting>0 && long_q>0);
}
