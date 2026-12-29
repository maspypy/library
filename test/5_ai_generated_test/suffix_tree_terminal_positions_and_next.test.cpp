#include "my_template.hpp"
#include "string/suffix_tree.hpp"

// 各接尾辞の終点が葉とは限らない（例 "aaaa" の "a"）。
// 接尾辞を直接辞書順に並べ、全出現 (開始位置, 長さ) が
// 同じ文字列に対応する長方形へ入ること、終点と1文字遷移を検証する。
int main() {
  int strings=0, terminals=0, transitions=0;
  auto check=[&](string s) {
    const int n=s.size();
    ++strings;
    auto need=[&](bool ok,const char* msg,int i,int k) {
      if (ok) return;
      cerr<<msg<<" s="<<s<<" start="<<i<<" length="<<k<<'\n';
      exit(1);
    };
    vector<int> sa(n), rank(n);
    iota(sa.begin(),sa.end(),0);
    sort(sa.begin(),sa.end(),[&](int a,int b){return s.substr(a)<s.substr(b);});
    for(int i=0;i<n;++i) rank[sa[i]]=i;
    Suffix_Array x(s);
    need(x.SA==sa,"suffix order",0,0);
    Suffix_Tree<string,decltype(x)> tree(s,x);
    auto [g,rect]=tree.build();
    vector<vector<int>> owner(n,vector<int>(n+1,-1));
    map<string,pair<int,int>> range;
    for(int i=0;i<n;++i) for(int k=0;k<=n-sa[i];++k) {
      const string w=s.substr(sa[i],k);
      if (!range.count(w)) range[w]={i,i+1};
      else range[w].second=i+1;
    }
    for(int id=0;id<int(rect.size());++id) {
      auto [l,r,a,b]=rect[id];
      need(0<=l && l<r && r<=n && 0<=a && a<b && b<=n+1,"rectangle bounds",l,b);
      for(int j=l;j<r;++j) for(int k=a;k<b;++k) {
        const int i=sa[j];
        need(k<=n-i && owner[i][k]==-1,"rectangle overlap or overrun",i,k);
        need(range.at(s.substr(i,k))==make_pair(l,r),"occurrence interval",i,k);
        owner[i][k]=id;
      }
    }
    const auto terminal=tree.get_suffix_positions(g,rect);
    for(int i=0;i<n;++i) {
      auto pos=make_pair(0,0);
      string w;
      for(int k=0;k<=n-i;++k) {
        need(owner[i][k]>=0 && pos==make_pair(owner[i][k],k),"path/rectangle",i,k);
        for(char c : {'a','b','c','#'}) {
          auto got=tree.next(g,rect,pos,c);
          auto it=range.find(w+c);
          const auto want=it==range.end() ? make_pair(-1,0)
                          : make_pair(owner[sa[it->second.first]][k+1],k+1);
          need(got==want,"next",i,k);
          ++transitions;
        }
        if(k<n-i) {
          pos=tree.next(g,rect,pos,s[i+k]);
          w+=s[i+k];
        }
      }
      need(terminal[i]==pos.first,"suffix terminal",i,n-i);
      ++terminals;
      need(tree.next(g,rect,{-1,0},'a')==make_pair(-1,0),"dead state",i,n-i);
    }
  };
  for(int n=1;n<=8;++n) for(int bits=0;bits<(1<<n);++bits) {
    string s(n,'a');
    for(int i=0;i<n;++i) s[i]+=bits>>i&1;
    check(s);
  }
  mt19937 rng(923);
  for(int n : {63,64,65,127,128,129}) {
    string s(n,'a');
    check(s);
    for(int i=0;i<n;++i) s[i]='a'+i%3;
    check(s);
    for(char& c:s) c='a'+rng()%3;
    check(s);
  }
  cerr<<strings<<" strings, "<<terminals<<" terminals, "<<transitions<<" transitions\n";
}
