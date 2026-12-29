#include "my_template.hpp"
#include "string/generalized_suffix_automaton.hpp"

using SAM=Generalized_Suffix_Automaton<3>;
using Ends=vc<pair<int,int>>;
ll builds=0,words=0,classes=0,transitions=0,queries=0;
void check(SAM& sam,const vc<string>& ss,mt19937& rng){
  ++builds;
  // 全部分文字列を独立に列挙し、(文字列ID, 終端位置) の集合で同値類を作る。
  map<string,Ends> ends;
  for(int i=0;i<len(ss);++i) for(int r=1;r<=len(ss[i]);++r)
    for(int l=0;l<r;++l) ends[ss[i].substr(l,r-l)].eb(i,r);
  map<string,int> state;
  state[""]=0;
  map<Ends,int> equiv;
  const int n=sam.n_node;
  assert(n==len(sam.nodes));
  assert(n>=1 && sam[0].max_len==0 && sam[0].link==-1);
  vc<set<int>> lengths(n);
  vc<string> longest(n);
  lengths[0].insert(0);
  for(auto& [s,e]:ends){
    int v=0;
    for(char c:s){
      int to=sam[v].nxt[c-'a'];
      assert(v<to && to<n);
      v=to;
    }
    ++words;
    state[s]=v;
    auto [it,inserted]=equiv.emplace(e,v);
    assert(it->second==v);
    lengths[v].insert(len(s));
    if(len(longest[v])<len(s)) longest[v]=s;
  }
  // endpos が異なる二つの同値類は同じ状態にならない。
  assert(len(equiv)==n-1);
  set<int> used;
  for(auto& [e,v]:equiv) assert(used.insert(v).second);
  for(int v=0;v<n;++v){
    ++classes;
    assert(!lengths[v].empty());
    auto [l,r]=sam.len_range(v);
    assert(*lengths[v].begin()==l && *lengths[v].rbegin()+1==r && len(lengths[v])==r-l);
    assert(sam[v].max_len==r-1);
    if(v){
      string s=longest[v];
      int j=1;
      while(state.at(s.substr(j))==v) ++j;
      assert(sam[v].link==state.at(s.substr(j)));
      assert(sam[v].link<v);
    }
  }
  // 代表の最長文字列だけではなく、同じ状態に属する全ての文字列の遷移を照合。
  for(auto& [s,v]:state) for(int c=0;c<3;++c){
    string t=s+char('a'+c);
    auto it=state.find(t);
    int ex=(it==state.end()?-1:it->second);
    assert(sam[v].nxt[c]==ex);
    ++transitions;
  }
  // suffix-link tree の親も直接列挙で得た同値類のリンクと一致する。
  auto [G,T]=sam.build_tree();
  assert(G.N==n && G.M==n-1);
  for(int v=1;v<n;++v) assert(T.parent[v]==sam[v].link);
  // next は state だけでなく長さも持つ。入力群にない履歴を含め、
  // 読んだ文字列の suffix を長い順に直接調べる。
  auto stream=[&](string text){
    pair<int,int> p={0,0};
    string cur;
    for(char c:text){
      cur+=c;
      p=sam.next(p,c-'a');
      int j=0;
      while(!state.count(cur.substr(j))) ++j;
      string s=cur.substr(j);
      assert(p==make_pair(state.at(s),int(len(s))));
      ++queries;
    }
  };
  for(auto s:ss) stream(s+"cc"+s);
  for(int i=0;i<12;++i){
    string s;
    for(int j=0;j<20;++j)s+=char('a'+rng()%3);
    stream(s);
  }
}
int main(){
  mt19937 rng(180);
  SAM sam;
  auto run=[&](vc<string> ss){
    sam.build(ss,'a');
    check(sam,ss,rng);
    Trie<3> trie;
    reverse(all(ss));
    for(auto& s:ss) trie.add(s,'a');
    sam.build(trie);
    check(sam,ss,rng);
  };
  vc<string> small={"a","b","aa","ab","ba","bb"};
  // 空集合・空文字列・接頭辞の共有と異なる文字列間の境界。
  for(int mask=0;mask<(1<<len(small));++mask){
    vc<string> ss;
    if(mask%3==0)ss.eb("");
    for(int i=0;i<len(small);++i) if(mask>>i&1)ss.eb(small[i]);
    run(ss);
  }
  vc<string> universe={""};
  for(int n=1;n<=3;++n) for(int m=0;m<(1<<n);++m){
    string s;
    for(int j=0;j<n;++j)s+=char('a'+(m>>j&1));
    universe.eb(s);
  }
  for(auto a:universe) for(auto b:universe) for(auto c:universe)run({a,b,c});
  for(int t=0;t<800;++t){
    vc<string> ss;
    for(int i=1+rng()%8;i--;){
      string s;
      for(int j=rng()%15;j--;)s+=char('a'+rng()%3);
      ss.eb(s);
      if(rng()%4==0)ss.eb(s);
    }
    run(ss);
  }
  cerr<<"builds="<<builds<<" substrings="<<words<<" states="<<classes
      <<" transitions="<<transitions<<" next="<<queries<<endl;
  return 0;
}
