#include "my_template.hpp"
#include "string/inverse_manacher.hpp"

// TST-0194: 奇数長の極大回文長配列を復元する。
// 小さい N では文字の等号パターンを全列挙し、直接中心展開で
// 求めた回文長ごとに辞書順最小の文字列を保存する。
// 各中心単独では合法な長さでも、全体で実現不能な入力を含める。
using V = vector<int>;
static long long patterns = 0, profiles = 0, feasible = 0, infeasible = 0;
static long long larger = 0;
V radii(const V& s) {
  int n = s.size();
  V r(n, 1);
  for (int i = 0; i < n; ++i)
    for (int d = 1; i-d >= 0 && i+d < n && s[i-d] == s[i+d]; ++d)
      r[i] += 2;
  return r;
}

void check(const V& r, const V& want) {
  V got = inverse_manacher(r);
  if (got != want || (!got.empty() && radii(got) != r)) {
    cerr << "N=" << r.size() << " R:";
    for (int x : r) cerr << ' ' << x;
    cerr << "\nexpected:";
    for (int x : want) cerr << ' ' << x;
    cerr << "\ngot:";
    for (int x : got) cerr << ' ' << x;
    cerr << endl;
    assert(false);
  }
}
void exhaustive(int n) {
  map<V,V> best;
  V s(n), r(n);
  // 初出の文字は 0,1,2,... と付け直せる。辞書最小解は必ずこの形。
  auto gen = [&](auto&& self, int pos, int used) -> void {
    if (pos == n) {
      ++patterns;
      V v = radii(s);
      auto [it, added] = best.emplace(v, s);
      if (!added && s < it->second) it->second = s;
      return;
    }
    for (int x = 0; x <= used; ++x) {
      s[pos] = x;
      self(self, pos+1, max(used, x+1));
    }
  };
  gen(gen, 0, 0);
  auto enumerate = [&](auto&& self, int i) -> void {
    if (i == n) {
      ++profiles;
      auto it = best.find(r);
      if (it == best.end()) {
        ++infeasible;
        check(r, {});
      } else {
        ++feasible;
        check(r, it->second);
      }
      return;
    }
    for (int d = 0; d <= min(i, n-1-i); ++d) {
      r[i] = 2*d+1;
      self(self, i+1);
    }
  };
  enumerate(enumerate, 0);
}

// 長い入力用: 回文ごとの全等号辺を素朴に列挙して BFS。
// 極大長の直外側の不等号から成分の禁止色を求める。
// Manacher の再利用や UnionFind / mex のライブラリ関数は使わない。
V reference(const V& r) {
  int n = r.size();
  vector<V> eq(n), neq(n);
  for (int i = 0; i < n; ++i) {
    int d = r[i]/2;
    if (d > min(i,n-1-i)) return {};
    for (int k=1; k<=d; ++k) {
      eq[i-k].push_back(i+k);
      eq[i+k].push_back(i-k);
    }
    if (i-d-1>=0 && i+d+1<n) {
      neq[i-d-1].push_back(i+d+1);
      neq[i+d+1].push_back(i-d-1);
    }
  }
  V comp(n,-1);
  vector<V> members;
  for (int i=0;i<n;++i) if (comp[i]<0) {
    int c=members.size();
    members.push_back({i});
    comp[i]=c;
    for (int j=0;j<int(members[c].size());++j)
      for (int v:eq[members[c][j]]) if(comp[v]<0) {
        comp[v]=c;
        members[c].push_back(v);
      }
  }
  V color(members.size(),-1), ans(n);
  for (int c=0;c<int(members.size());++c) {
    vector<bool> forbidden(n);
    for (int u:members[c]) for (int v:neq[u]) {
      if(comp[v]==c) return {};
      if(color[comp[v]]>=0) forbidden[color[comp[v]]]=true;
    }
    int x=0;
    while (forbidden[x]) ++x;
    color[c]=x;
    for (int u:members[c]) ans[u]=x;
  }
  return ans;
}
int main() {
  for (int n=1;n<=11;++n) exhaustive(n);
  mt19937 rng(1942026);
  for (int n : {12, 17, 31, 32, 63, 64, 127, 128, 255, 256}) {
    for (int t=0;t<160;++t) {
      V s(n);
      int sigma=1+t%8;
      for(int i=0;i<n;++i) {
        s[i]=rng()%sigma;
        if(t%4==0) s[i]=i%3;
        if(t%4==1) s[i]=min(i,n-1-i)%5;
      }
      V r=radii(s);
      check(r,reference(r)); ++larger;
      int i=rng()%n;
      r[i]=1+2*(rng()%(1+min(i,n-1-i)));
      check(r,reference(r)); ++larger;
    }
  }
  cerr << "patterns=" << patterns << " profiles=" << profiles
       << " feasible=" << feasible << " infeasible=" << infeasible
       << " larger=" << larger << endl;
}
