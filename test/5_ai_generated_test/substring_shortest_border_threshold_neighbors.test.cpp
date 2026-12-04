// maspy-ai-test: expand
#include "my_template.hpp"
#include "string/substring_shortest_border.hpp"

// 真の border は空でない真接頭辞かつ真接尾辞。文字列を直接比較し、
// 最短長を調べる。なければ区間長を返す。入力は非空区間だけ。
// 固定 N=256 で短い候補の上限 K=8 の前後を踏み、同じ長い border
// が接尾辞配列の左右どちらに現れる場合も検査する。
namespace {
ll queries = 0;

int direct(const string& s, int l, int r) {
  for (int k=1;k<r-l;++k)
    if (s.compare(l,k,s,r-k,k)==0) return k;
  return r-l;
}

void check(const string& s, Suffix_Array<true>& sa, int l, int r,
           int known = -1) {
  int want=direct(s,l,r), got=substring_shortest_border(sa,l,r);
  if (got!=want || (known>=0 && known!=want)) {
    cerr << "shortest border s=" << s << " [" << l << ',' << r << ") got="
         << got << " want=" << want << " fixture=" << known << '\n';
    abort();
  }
  ++queries;
}

void fixture(int k, char continuation, bool match, bool at_end) {
  string b="m"+string(k-1,'b');
  string mid=b+"h"+string(15,'b');
  string body=mid+(match?b:("m"+string(k-2,'b')+"c"));
  // 問い合わせ外にも同じブロックを置き、SA 上の近傍でも区間外は無視する。
  string s=(at_end ? string(256-int(body.size())-k,'e') : string(19,'e'))+b;
  int l=s.size(); s+=body; int r=s.size();
  if (!at_end) {
    s+=continuation;
    s+=b+"i";
    s.resize(256,'e');
  }
  if (s.size()!=256) abort();
  Suffix_Array<true> sa(s);
  if (match && k>8) {
    bool left=at_end || continuation<'h';
    if ((s.compare(r-k,string::npos,s,l,string::npos)<0)!=left) abort();
    if ((sa.ISA[r-k]<sa.ISA[l])!=left) abort();
  }
  check(s,sa,l,r,match?k:r-l);
  check(s,sa,l,r-1,k-1);
  check(s,sa,l+1,r);
  check(s,sa,0,r);
  if (!at_end) check(s,sa,l,r+1);
}

void all_intervals(const string& s) {
  Suffix_Array<true> sa(s);
  for (int l=0;l<int(s.size());++l)
    for (int r=l+1;r<=int(s.size());++r) check(s,sa,l,r);
}
}  // namespace

int main() {
  for(int k:{7,8,9,17,33}) {
    for(char c:{'a','z'}) for(bool match:{false,true}) fixture(k,c,match,false);
    fixture(k,'a',true,true);
  }
  for (int n=1;n<=9;++n) for (int mask=0;mask<(1<<n);++mask) {
    string s(n,'a');
    for (int i=0;i<n;++i) if ((mask>>i)&1) s[i]='b';
    all_intervals(s);
  }
  for (string s : {"aabaacaabaa", "abcabcabcabcabc", "abababababababa",
                   "aaaaaaaaaaaaaaaaaaaaaaaaaaaaaa"}) all_intervals(s);
  mt19937 rng(0xa1b075);
  for (int t=0;t<700;++t) {
    int n=16+rng()%132, alpha=2+rng()%5;
    string s(n,'a');
    for(char& c:s) c+=rng()%alpha;
    if(t%2) {
      int k=3+rng()%(n/3);
      for(int i=k;i<n;++i) s[i]=s[i%k];
      if(t%4==3) s[rng()%n]='z';
    }
    Suffix_Array<true> sa(s);
    for(int j=0;j<70;++j) {
      int l=rng()%n, r=l+1+rng()%(n-l);
      check(s,sa,l,r);
    }
  }
  cout << "shortest border: " << queries << " intervals passed\n";
}
