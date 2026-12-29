#include "my_template.hpp"
#include "ds/unionfind/unionfind.hpp"
#include "other/mex.hpp"
#include "string/inverse_z_algorithm.hpp"

// TST-0203 / LIB-0162: 逆Zの実現可能性と辞書順最小列。
// ここで Z は長さ N、Z[0]=N, 0<=Z[i]<=N-i とする。
// 空入力のLIB-0161、依存includeのLIB-0163とは分離する。
// 小さいNでは文字の等号パターンを全列挙し、直接比較でZを算出。
// 長いNでは等号辺をBFSで連結成分化し、不等号制約を照合する。
ll patterns=0, checks=0, valid=0, invalid=0, false_accept=0;
ll false_reject=0, wrong_min=0;
vector<int> ref_z(const vector<int>& a) {
  int n=a.size();
  vector<int> z(n);
  for(int i=0;i<n;++i)
    while(i+z[i]<n && a[z[i]]==a[i+z[i]]) ++z[i];
  return z;
}

void check(const vector<int>& z,const vector<int>& expected) {
  auto got=inverse_z_algorithm(z);
  ++checks;
  valid+=!expected.empty();invalid+=expected.empty();
  if(got==expected) return;
  if(false_accept+false_reject+wrong_min<4) {
    cerr<<"z:";for(int x:z) cerr<<" "<<x;
    cerr<<" got:";for(int x:got) cerr<<" "<<x;
    cerr<<" expected:";for(int x:expected) cerr<<" "<<x;
    cerr<<endl;
  }
  if(expected.empty()) ++false_accept;
  else if(got.empty()) ++false_reject;
  else ++wrong_min;
}
void small(int n) {
  map<vector<int>,vector<int>> best;
  vector<int> a(n,0);
  auto strings=[&](auto&& self,int i,int ma)->void {
    if(i==n) {
      auto z=ref_z(a);
      // 昇順の制限成長列なので、最初の代表が辞書順最小。
      best.emplace(z,a);
      ++patterns;
      return;
    }
    for(int x=0;x<=ma+1;++x) {
      a[i]=x;self(self,i+1,max(ma,x));
    }
  };
  strings(strings,1,0);
  vector<int> z(n);z[0]=n;
  auto profiles=[&](auto&& self,int i)->void {
    if(i==n) {
      auto it=best.find(z);
      check(z,it==best.end()?vector<int>{}:it->second);
      return;
    }
    for(int x=0;x<=n-i;++x) {z[i]=x;self(self,i+1);}
  };
  profiles(profiles,1);
}
vector<int> ref_graph(const vector<int>& z) {
  int n=z.size();
  vector<vector<int>> eq(n);
  vector<pair<int,int>> neq;
  for(int i=1;i<n;++i) {
    for(int j=0;j<z[i];++j) {
      eq[j].push_back(i+j);eq[i+j].push_back(j);
    }
    if(i+z[i]<n) neq.push_back({z[i],i+z[i]});
  }
  vector<int> c(n,-1);
  int k=0;
  for(int i=0;i<n;++i) if(c[i]==-1) {
    vector<int> q={i};c[i]=k;
    for(int p=0;p<int(q.size());++p)
      for(int j:eq[q[p]]) if(c[j]==-1) {c[j]=k;q.push_back(j);}
    ++k;
  }
  vector<vector<int>> adj(k);
  for(auto [a,b]:neq) {
    a=c[a];b=c[b];
    if(a==b) return {};
    adj[a].push_back(b);adj[b].push_back(a);
  }
  vector<int> v(k,-1);
  for(int i=0;i<k;++i) {
    vector<bool> used(k+1,false);
    for(int j:adj[i]) if(v[j]>=0) used[v[j]]=true;
    int x=0;while(used[x]) ++x;
    v[i]=x;
  }
  vector<int> a(n);
  for(int i=0;i<n;++i) a[i]=v[c[i]];
  assert(ref_z(a)==z);
  return a;
}
int main() {
  check({3,1,1},{}); // 矛盾: s0=s1=s2 かつ s1!=s2
  for(int n=1;n<=9;++n) small(n);
  mt19937 rng(2032026);
  for(int t=0;t<2500;++t) {
    int n=10+rng()%247;
    vector<int> a(n);
    int p=1+rng()%min(n,12);
    for(int i=0;i<n;++i) {
      if(t%5==0) a[i]=0;
      else if(t%5==1) a[i]=i;
      else if(t%5==2) a[i]=(i<p?rng()%4:a[i-p]);
      else a[i]=rng()%(t%5==3?2:26);
    }
    auto z=ref_z(a);
    auto expected=ref_graph(z);
    assert(!expected.empty());
    check(z,expected);
    int i=1+rng()%(n-1);
    z[i]=rng()%(n-i+1);
    check(z,ref_graph(z));
  }
  cerr<<"patterns="<<patterns<<" checks="<<checks<<" valid="<<valid
      <<" invalid="<<invalid<<" false_accept="<<false_accept
      <<" false_reject="<<false_reject<<" wrong_min="<<wrong_min<<endl;
  assert(false_accept==0 && false_reject==0 && wrong_min==0);
}
