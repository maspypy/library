#include "my_template.hpp"
#include "string/prefix_substring_LCS.hpp"

// build(S,T) を同一インスタンスに繰り返し適用した後の query。
// 同じ長さで内容を変更、短縮・拡張、空文字列を含む。
// oracle: 各 T の開始位置 L について通常の LCS 長の二次元 DP。
// Wavelet Matrix や半局所LCSの方法は使わない。
long long builds=0, queries=0, mismatches=0;
template<class S>
void check(Prefix_Substring_LCS& X,const S& a,const S& b) {
  ++builds;
  int n=len(a),m=len(b);
  for(int l=0;l<=m;++l){
    vv(int, dp,n+1,m-l+1,0);
    FOR(i,1,n+1) FOR(j,1,m-l+1) {
      dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
      if(a[i-1]==b[l+j-1])chmax(dp[i][j],dp[i-1][j-1]+1);
    }
    FOR(i,n+1) FOR(r,l,m+1) {
      int want=dp[i][r-l],got=X.query(i,l,r);
      ++queries;
      if(got!=want){
        if(mismatches==0)cerr<<"build="<<builds<<" n="<<n<<" m="<<m
            <<" prefix="<<i<<" l="<<l<<" r="<<r
            <<" got="<<got<<" expected="<<want<<"\n";
        ++mismatches;
      }
    }
  }
}
template<class S>
void rebuild(Prefix_Substring_LCS& x,const S& a,const S& b) {
  x.build(a,b); check(x,a,b);
}
string binary(int n,int mask){
  string s(n,'a');
  FOR(i,n) if(mask>>i&1)s[i]='b';
  return s;
}
int main(){
  // 最小反例: LCS("a","a")=1 から LCS("b","a")=0 へ変更。
  Prefix_Substring_LCS x(string("a"),string("a"));
  check(x,string("a"),string("a"));
  rebuild(x,string("b"),string("a"));

  // まず同一サイズで再build。古い行を使用しても添字自体は範囲内。
  // すべての二元文字列対を列挙。
  FOR(n,5) FOR(m,5) {
    Prefix_Substring_LCS X(binary(n,0),binary(m,0));
    check(X,binary(n,0),binary(m,0));
    FOR(a,1<<n) FOR(b,1<<m) rebuild(X,binary(n,a),binary(m,b));
  }
  mt19937 rng(1692026);
  auto seq=[&](int n){
    vc<int> s(n);
    for(auto& c:s)c=int(rng()%5)-2;
    return s;
  };
  FOR(t,300) {
    int n=1+rng()%12,m=1+rng()%15;
    auto a=seq(n),b=seq(m);
    Prefix_Substring_LCS X(a,b);
    check(X,a,b);
    FOR(rep,3) rebuild(X,seq(n),seq(m));
    // 縮小した文字列対。古い表の行・列範囲内でも答えが変わる。
    rebuild(X,seq(rng()%(n+1)),seq(rng()%(m+1)));
  }
  cerr<<"same-shape/shrink builds="<<builds<<" queries="<<queries
      <<" mismatches="<<mismatches<<"\n";
  // 既存実装で大きさを拡張する際の範囲外参照に進む前に判定。
  assert(mismatches==0);

  Prefix_Substring_LCS Y{string(),string()};
  check(Y,string(),string());
  FOR(t,500){
    int n=rng()%14,m=rng()%18;
    string a(n,'a'),b(m,'a');
    for(auto& c:a)c+=rng()%3;
    for(auto& c:b)c+=rng()%3;
    rebuild(Y,a,b);
  }
  cerr<<"total builds="<<builds<<" queries="<<queries
      <<" mismatches="<<mismatches<<"\n";
  assert(mismatches==0);
}
