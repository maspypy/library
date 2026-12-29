#include "my_template.hpp"
#include "alg/monoid/add.hpp"
#include "ds/splaytree/splaytree_acted_set.hpp"

struct Shift {
  using Monoid_A = Monoid_Add<ll>;
  using A = ll;
  using S = pair<ll,int>;
  static S act(S x, A delta) { x.first += delta; return x; }
};
using S = Shift::S;
using Tree = SplayTree_ActedSet<Shift>;
using np = Tree::np;
ll melds = 0, elements = 0;

struct Compare {
  bool descending;
  bool operator()(const S& a, const S& b) const {
    return descending ? a.first > b.first : a.first < b.first;
  }
};

void verify(Tree& tr, np root, vc<S> want, Compare cmp) {
  // Check ownership, parent pointers, subtree sizes before traversing.
  unordered_set<np> seen;
  vc<pair<np,np>> stack;
  if (root) stack.eb(root,nullptr);
  while (len(stack)) {
    auto [v,p] = POP(stack);
    assert(seen.insert(v).second && v->p == p);
    assert(v->size == 1 + (v->l ? v->l->size : 0) + (v->r ? v->r->size : 0));
    if (v->l) stack.eb(v->l,v);
    if (v->r) stack.eb(v->r,v);
  }
  assert(seen.size() == want.size() && tr.get_size(root) == want.size());
  auto got = tr.get_all(root);
  assert(is_sorted(all(got),cmp));
  // No stable tie ordering is required. Every tagged value must survive.
  sort(all(got)); sort(all(want));
  assert(got == want);
  ++melds; elements += len(want);
}

int main() {
  Tree tr;
  vc<vc<ll>> seq;
  for (int n = 0; n <= 5; ++n) {
    vc<ll> a(n);
    auto gen = [&](auto&& self,int i,ll low) -> void {
      if (i == n) { seq.eb(a); return; }
      for(ll k=low;k<=1;++k) { a[i]=k; self(self,i+1,k); }
    };
    gen(gen,0,-1);
  }
  for (bool desc : {false,true}) {
    Compare cmp{desc};
    for (const auto& a : seq) for (const auto& b : seq) {
      tr.reset();
      vc<S> A,B,W;
      for (ll x : a) A.eb(x,len(A));
      for (ll x : b) B.eb(x,len(a)+len(B));
      sort(all(A),cmp); sort(all(B),cmp);
      np ra=tr.new_node(A), rb=tr.new_node(B);
      tr.apply(ra, 1); tr.apply(rb, -1);
      for(auto x:A) { ++x.first; W.eb(x); }
      for(auto x:B) { --x.first; W.eb(x); }
      verify(tr,tr.meld(ra,rb,cmp),W,cmp);
    }
  }
  mt19937 rng(161);
  for(int q=0;q<400;++q) {
    tr.reset();
    Compare cmp{bool(q%2)};
    int n=q%50==0 ? 1024 : 1+rng()%120;
    vc<S> W(n);
    ll scale=q%3==0 ? 10000000000LL : 1;
    for(int i=0;i<n;++i) W[i]={scale*(int(rng()%15)-7),i};
    sort(all(W),cmp);
    np root=tr.new_node(W);
    for(int t=0;t<50;++t) {
      ll threshold=scale*(int(rng()%41)-20);
      auto pred=[&](const S& x){return cmp.descending ? x.first>threshold : x.first<threshold;};
      if(t%10==0) threshold=LLONG_MAX;
      if(t%10==1) threshold=LLONG_MIN;
      auto [a,b]=tr.split_max_right(root,pred);
      int expected=0;
      for(auto x:W) expected+=pred(x);
      assert(tr.get_size(a)==u32(expected) && tr.get_size(b)==u32(n-expected));
      ll da=scale*(int(rng()%21)-10), db=scale*(int(rng()%21)-10);
      tr.apply(a,da);
      tr.apply(b,db);
      for(auto& x:W) x.first+=pred(x)?da:db;
      root=tr.meld(a,b,cmp);
      verify(tr,root,W,cmp);
    }
  }
  cerr << melds << " melds; " << elements << " tagged elements\n";
}
