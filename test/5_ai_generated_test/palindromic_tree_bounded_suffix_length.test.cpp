#include "my_template.hpp"
#include "string/palindromic_tree.hpp"

// 問い合わせ [l,r) に収まる最長の回文接尾辞を検証する。
// 中心から直接広げて回文を列挙し、右端と許容長ごとに最長を求める。
// Eertree の suffix link や series link は期待値の計算に使わない。
long long cases=0, queries=0;

template<int ALPH>
void check(Palindromic_Tree<ALPH>& tree,const string& s,char off) {
  int n=s.size();
  tree.build(s,off);
  ++cases;
  assert(tree.path.size()==size_t(n+1));
  vector<vector<unsigned char>> pal(n+1,vector<unsigned char>(n+1));
  for(int c=0;c<n;++c) for(int parity=0;parity<2;++parity)
    for(int l=c,r=c+parity;l>=0 && r<n && s[l]==s[r];--l,++r)
      pal[r+1][r-l+1]=1;

  for(int r=1;r<=n;++r){
    int want=0;
    for(int len=1;len<=r;++len){
      if(pal[r][len]) want=len;
      int got=tree.max_suffix_length(r-len,r);
      ++queries;
      if(got!=want){
        cerr<<"s="<<s<<" range=["<<r-len<<","<<r<<") expected="<<want
            <<" actual="<<got<<endl;
        abort();
      }
    }
  }
}

int main(){
  Palindromic_Tree<3> tree;
  // [1,5) = baba: 長さ5は入らず、同じseriesの長さ3が入る。
  check(tree,"ababa",'a');
  check(tree,"",'a');  // 空へ再buildした後も同じインスタンスを再利用する。
  for(int n=0,lim=1;n<=9;++n,lim*=3)
    for(int code=0;code<lim;++code){
      string s(n,'a');
      int x=code;
      for(char& c:s){c+=x%3;x/=3;}
      check(tree,s,'a');
    }
  mt19937 rng(145362);
  for(int n:{31,32,33,63,64,65,127,128,129,255,256,257}){
    for(string p:{"x","xy","xyx","xyz","xxyxyy","xyzyx"}){
      string s(n,'x');
      for(int i=0;i<n;++i) s[i]=p[i%p.size()];
      check(tree,s,'x');
      s[n/2]=s[n/2]=='z'?'x':'z';
      check(tree,s,'x');
    }
    for(int rep=0;rep<5;++rep){
      string s(n,'x');
      for(char& c:s) c+=rng()%3;
      check(tree,s,'x');
    }
  }
  cerr<<cases<<" strings; "<<queries<<" intervals\n";
}

