#include "my_template.hpp"
#include "enumerate/asymmetric_unlabeled_tree.hpp"

using E=vc<pair<int,int>>;
using G=vvc<int>;

// 既存 enumerate_unlabeled_tree のテストとは別に、非対称木を検査する。
// 重心を使わず、全ての頂点へ葉を加えて全無ラベル木を列挙する。
// どの木にも葉があるので帰納的に全てが生成される。
// 全根の括弧列の最小値で同型を除き、自己同型は距離行列の
// 非自明な置換を直接探索して判定する。
ll trees=0,extensions=0,asym=0,two_centroids=0,stops=0,maps=0;
G graph_of(int n,const E& e){
  assert(len(e)==n-1);
  G g(n);
  for(auto [u,v]:e){
    assert(0<=u&&u<n&&0<=v&&v<n&&u!=v);
    g[u].eb(v);g[v].eb(u);
  }
  vc<int> reached(n);vc<int> stk={0};reached[0]=1;
  for(int i=0;i<len(stk);++i)for(int v:g[stk[i]])if(!reached[v]){
    reached[v]=1;stk.eb(v);
  }
  assert(len(stk)==n); // n-1辺かつ連結なら木
  return g;
}
string rooted(const G& g,int v,int p){
  vc<string> c;
  for(int u:g[v])if(u!=p)c.eb(rooted(g,u,v));
  sort(all(c));
  string s="(";
  for(auto& t:c)s+=t;
  return s+")";
}
string canonical(const G& g){
  string s=rooted(g,0,-1);
  FOR(i,1,len(g))s=min(s,rooted(g,i,-1));
  return s;
}
vvc<int> distances(const G& g){
  int n=len(g);vv(int,D,n,n,-1);
  FOR(i,n){
    D[i][i]=0;vc<int> Q={int(i)};
    for(int k=0;k<len(Q);++k)for(int v:g[Q[k]])if(D[i][v]<0){
      D[i][v]=D[i][Q[k]]+1;Q.eb(v);
    }
  }
  return D;
}
bool asymmetric(const G& g,const vvc<int>& D){
  int n=len(g);
  vvc<int> sig=D,C(n);
  FOR(i,n)sort(all(sig[i]));
  FOR(i,n)FOR(j,n)if(sig[i]==sig[j]&&len(g[i])==len(g[j]))C[i].eb(j);
  vc<int> order(n);iota(all(order),0);
  sort(all(order),[&](int i,int j){return len(C[i])<len(C[j]);});
  vc<int> P(n,-1),used(n);
  auto dfs=[&](auto&& dfs,int k,bool changed)->bool{
    if(k==n)return changed;
    int i=order[k];
    for(int j:C[i])if(!used[j]){
      bool ok=true;
      FOR(t,k)if(D[i][order[t]]!=D[j][P[order[t]]]){ok=false;break;}
      if(!ok)continue;
      ++maps;P[i]=j;used[j]=1;
      if(dfs(dfs,k+1,changed||i!=j))return true;
      P[i]=-1;used[j]=0;
    }
    return false;
  };
  return !dfs(dfs,0,false);
}
bool bicentroid(const E& e,const vvc<int>& D){
  int n=len(D);
  for(auto [u,v]:e){
    int c=0;FOR(i,n)c+=D[u][i]<D[v][i];
    if(2*c==n)return true;
  }
  return false;
}
void check(int n,const map<string,E>& ref){
  set<string> expected;
  for(auto& [s,e]:ref){
    auto g=graph_of(n,e);auto D=distances(g);
    if(asymmetric(g,D))expected.insert(s);
  }
  set<string> actual;
  int first_two=-1;
  enumerate_asymmetric_unlabeled_tree(n,[&](E e,bool& end){
    assert(!end);
    auto g=graph_of(n,e);auto D=distances(g);
    string s=canonical(g);
    if(!expected.count(s))cerr<<"unexpected n="<<n<<" code="<<s<<endl;
    assert(expected.count(s));
    assert(actual.insert(s).second);
    assert(asymmetric(g,D));
    if(bicentroid(e,D)){
      if(first_two==-1)first_two=len(actual);
      ++two_centroids;
    }
  });
  if(actual!=expected)cerr<<"n="<<n<<" expected="<<len(expected)<<" got="<<len(actual)<<endl;
  assert(actual==expected);
  asym+=len(actual);
  // 早期終了の直後、別呼出しでも状態が残らないこと。
  int sz=len(expected);
  set<int> limits={1,2,3,max(1,sz/2),max(1,sz-1),max(1,sz),sz+1};
  if(first_two>0){limits.insert(first_two);limits.insert(max(1,first_two-1));}
  if(sz<=40)FOR(k,1,sz+1)limits.insert(k);
  for(int k:limits){
    set<string> seen;
    enumerate_asymmetric_unlabeled_tree(n,[&](E e,bool& end){
      assert(!end);
      string s=canonical(graph_of(n,e));
      assert(expected.count(s)&&seen.insert(s).second);
      assert(len(seen)<=k);
      if(len(seen)==k)end=true;
    });
    assert(len(seen)==min(k,sz));++stops;
  }
}
signed main(){
  int empty=0;
  enumerate_asymmetric_unlabeled_tree(0,[&](E,bool&){++empty;});
  assert(empty==0);
  map<string,E> ref={{"()",{}}};
  const int counts[]={0,1,1,1,2,3,6,11,23,47,106,235,551,1301,3159};
  FOR(n,1,15){
    assert(len(ref)==counts[n]); // 既知の全無ラベル木の個数でも照合
    trees+=len(ref);
    check(n,ref);
    if(n==14)break;
    map<string,E> nxt;
    for(auto& [s,e]:ref)FOR(v,n){
      E b=e;b.eb(v,n);
      string t=canonical(graph_of(n+1,b));
      nxt.emplace(t,b);++extensions;
    }
    ref.swap(nxt);
  }
  assert(two_centroids>0);
  // 上限32頂点付近は全列挙をせず、先頭16個の木と停止を確認する。
  int large=0;
  FOR(n,29,33){
    set<string> seen;
    enumerate_asymmetric_unlabeled_tree(n,[&](E e,bool& end){
      assert(!end);
      auto g=graph_of(n,e);
      assert(asymmetric(g,distances(g)));
      assert(seen.insert(canonical(g)).second);
      ++large;
      if(len(seen)==16)end=true;
    });
    assert(len(seen)==16);
  }
  assert(large==64);
  cerr<<trees<<" unlabeled trees, "<<extensions<<" extensions, "<<asym
      <<" asymmetric trees, "<<two_centroids<<" bicentroid, "<<stops
      <<" stop checks, "<<large<<" large witnesses, "<<maps<<" permutation search steps"<<endl;
}
