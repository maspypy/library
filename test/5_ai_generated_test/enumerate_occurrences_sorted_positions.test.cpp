#include "my_template.hpp"
#include "string/enumerate_occurrences.hpp"

// 異なる非空パターンの開始位置を単純な部分文字列比較で求める。
// コールバック順は問わず、元のIDごとにちょうど1通知・位置は昇順を確認。
// 接頭辞／接尾辞の共有、重なる一致、0件、64ビット境界をまたぐ位置を含む。
namespace {
ll texts=0, callbacks=0, matches=0;

template<int Alpha,int Off>
void check(const string& s,const vector<string>& pat) {
  vector<vector<int>> want(pat.size());
  vector<bool> seen(pat.size());
  for(int j=0;j<int(pat.size());++j) {
    int m=pat[j].size(), n=s.size();
    if(m==0) abort();
    for(int i=0;i+m<=n;++i)
      if(s.compare(i,m,pat[j])==0) want[j].push_back(i);
  }
  auto req=[&](bool ok,const char* what,int id,int got,int expected) {
    if(ok) return;
    cerr<<"enumerate occurrences "<<what<<" test="<<texts<<" length="<<s.size()
        <<" id="<<id<<" got="<<got<<" expected="<<expected<<" text="<<s;
    if(0<=id&&id<int(pat.size())) cerr<<" pattern="<<pat[id];
    cerr<<'\n';
    abort();
  };
  enumerate_occurrences<string,Alpha,Off>(s,pat,[&](int id,vector<int>& pos,bool& end) {
    req(0<=id&&id<int(pat.size()),"ID",id,id,-1);
    req(!seen[id],"duplicate callback",id,1,0);
    req(!end,"initial stop flag",id,end,0);
    seen[id]=true;
    req(pos.size()==want[id].size(),"number of positions",id,pos.size(),want[id].size());
    for(size_t j=0;j<pos.size();++j) req(pos[j]==want[id][j],"position and order",id,pos[j],want[id][j]);
    ++callbacks;
    matches+=pos.size();
  });
  for(int j=0;j<int(pat.size());++j) req(seen[j],"missing callback",j,0,1);
  ++texts;
}

string binary(int mask,int n,char zero) {
  string s(n,zero);
  for(int i=0;i<n;++i) if(mask>>i&1) ++s[i];
  return s;
}
}  // namespace

int main() {
  vector<string> universe;
  for(int m=1;m<=5;++m) for(int x=0;x<(1<<m);++x) universe.push_back(binary(x,m,'0'));
  reverse(universe.begin(),universe.end());
  for(int n=1;n<=9;++n) for(int x=0;x<(1<<n);++x) {
    string s=binary(x,n,'0');
    check<2,'0'>(s,universe);
    vector<string> sparse;
    for(int j=0;j<int(universe.size());++j) if((x+7*j+n)%13<3) sparse.push_back(universe[j]);
    check<2,'0'>(s,sparse);
  }

  check<26,'a'>("a",{});
  for(int n:{63,64,65,127,128,129,255,256,257,1025}) {
    string s(n,'a');
    for(int j=5;j<n;j+=7) s[j]='b';
    vector<string> p{"a","b","c","ab","ba","aaa","bab","bba","aaaaab","baaaaaab",
                     string(n+1,'a'),s,s.substr(n/2)};
    check<26,'a'>(s,p);
    check<26,'a'>(string(n,'a'),{"a","aa","aaa","aaaa","b",string(n,'a'),string(n+1,'a')});
  }

  mt19937 rng(0xea0019);
  for(int t=0;t<600;++t) {
    int n=1+rng()%270;
    string s(n,'a');
    for(char& c:s) c+=rng()%3;
    set<string> ps{"cccc","zzz"};
    for(int j=0;j<35;++j) {
      int l=rng()%n, m=1+rng()%min(n-l,19);
      ps.insert(s.substr(l,m));
      string p(1+rng()%19,'a');
      for(char& c:p) c+=rng()%3;
      ps.insert(p);
    }
    vector<string> p(ps.begin(),ps.end());
    shuffle(p.begin(),p.end(),rng);
    check<26,'a'>(s,p);
  }
  cout<<"enumerate occurrences: "<<texts<<" texts, "<<callbacks
      <<" callbacks, "<<matches<<" matches passed\n";
}
