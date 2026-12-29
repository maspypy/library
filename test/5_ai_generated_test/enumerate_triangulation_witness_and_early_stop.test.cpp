#include "my_template.hpp"
#include "enumerate/triangulation.hpp"

// 独立オラクルは、三角形ではなく交差しない対角線 N-3 本の集合を全列挙する。
namespace {
using Edge=pair<int,int>;
using Tri=array<int,3>;
using Key=vector<Edge>;

bool boundary(int n,int a,int b) { return b==a+1 || (a==0 && b==n-1); }
bool cross(Edge e,Edge f) {
  auto [a,b]=e;
  auto [c,d]=f;
  return (a<c && c<b && b<d) || (c<a && a<d && d<b);
}

set<Key> independently(int n) {
  Key candidates,chosen;
  for(int a=0;a<n;++a) for(int b=a+1;b<n;++b)
    if(!boundary(n,a,b)) candidates.emplace_back(a,b);
  set<Key> out;
  auto go=[&](auto& self,int start)->void {
    if(int(chosen.size())==n-3) { out.insert(chosen); return; }
    for(int i=start;i<int(candidates.size());++i) {
      Edge e=candidates[i];
      if(any_of(chosen.begin(),chosen.end(),[&](Edge f){return cross(e,f);})) continue;
      chosen.push_back(e);
      self(self,i+1);
      chosen.pop_back();
    }
  };
  go(go,0);
  return out;
}

Key witness(int n,const vector<Tri>& t) {
  assert(int(t.size())==n-2);
  set<Tri> faces;
  map<Edge,int> uses;
  for(auto s:t) {
    assert(0<=s[0] && s[0]<s[1] && s[1]<s[2] && s[2]<n);
    assert(faces.insert(s).second);
    ++uses[{s[0],s[1]}];
    ++uses[{s[0],s[2]}];
    ++uses[{s[1],s[2]}];
  }
  for(int i=0;i<n;++i) {
    Edge edge=i+1<n ? Edge{i,i+1} : Edge{0,i};
    assert(uses.at(edge)==1);
  }
  Key diag;
  for(auto [e,cnt]:uses) if(!boundary(n,e.first,e.second)) {
    assert(cnt==2);
    diag.push_back(e);
  }
  assert(int(diag.size())==n-3);
  return diag;
}

vector<Key> run(int n,int k) {
  vector<Key> out;
  enumerate_triangulation(n,[&](const vector<Tri>& t,bool& end) {
    assert(!end && int(out.size())<k);
    out.push_back(witness(n,t));
    end=int(out.size())==k;
  });
  return out;
}

bool even_possible(const string& s) {
  const int n=s.size();
  bool yes=false;
  enumerate_triangulation(n,[&](const vector<Tri>& t,bool& end) {
    for(auto [a,b]:witness(n,t)) {
      int inner=0,outer=0;
      for(int i=0;i<n;++i) if(i!=a && i!=b) {
        (a<i && i<b ? inner:outer) += s[i]=='B' ? 1:-1;
      }
      if(inner!=0 && outer!=0) return;
    }
    yes=end=true;
  });
  return yes;
}
}

signed main() {
  const int catalan[]={1,2,5,14,42,132,429,1430};
  for(int n=3;n<=10;++n) {
    const auto expected=independently(n);
    const auto full=run(n,INT_MAX);
    int m=full.size();
    assert(m==catalan[n-3]);
    assert((set<Key>(full.begin(),full.end())==expected));
    set<int> stops={1,m/2+1,m,m+1};
    for(int k=1;k<=min(8,m);++k) stops.insert(k);
    for(int k:stops) {
      const auto partial=run(n,k);
      assert(int(partial.size())==min(k,m));
      assert(equal(partial.begin(),partial.end(),full.begin()));
    }
    assert(run(n,INT_MAX)==full);
  }
  // AJO決勝 A の公開サンプルで、成功時の早期停止と失敗時の全探索を確認。
  // https://atcoder.jp/contests/ajo2026algo-final/tasks/ajo2026algo_final_a
  assert(even_possible("BBWBW") && !even_possible("BBBBW"));
  assert(!even_possible("BWBW") && even_possible("WWBWBWB"));
  assert(even_possible("BWWWWBBBB") && !even_possible("BBBBB"));
  assert(even_possible("WBWBWBWBWBW"));
}
