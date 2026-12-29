#include "my_template.hpp"
#include "mod/modint.hpp"
#include "nt/nimber/base.hpp"
#include "linalg/rank_for_all_column_subset.hpp"

// 各列集合の張る空間を、有限体上の全線形結合の和集合で直接構成する。
// 掃き出し法は使わず、異なるベクトルの個数=q^rank から rank を復元。
// GF(2), GF(3), GF(4)（nimber の部分体）を使用する。GF(4) は
// x^2=x+1 の多項式剰余で乗算を独立に定義する。
ll matrices=0, masks=0, vectors=0;
template<int Q> int mul(int a,int b){
  if constexpr(Q!=4) return a*b%Q;
  else {
    int c=0;
    if(b&1)c^=a;
    if(b&2)c^=a<<1;
    if(c&4)c^=7;
    return c;
  }
}
template<int Q> int addvec(int a,int b,int n){
  if constexpr(Q==2||Q==4) return a^b;
  int c=0,p=1;
  FOR(i,n){
    c+=p*((a%Q+b%Q)%Q); a/=Q;b/=Q;p*=Q;
  }
  return c;
}
template<int Q,typename F> void check(const vvc<int>& A,int m){
  int n=len(A), lim=1;
  FOR(i,n)lim*=Q;
  vv(F,B,n,m);
  FOR(i,n)FOR(j,m)B[i][j]=F(A[i][j]);
  vc<int> got=rank_for_all_column_subset(B,n,m);
  assert(len(got)==(1<<m));
  vv(int,scaled,m,Q);
  FOR(j,m)FOR(c,Q){
    int p=1;
    FOR(i,n){scaled[j][c]+=p*mul<Q>(c,A[i][j]);p*=Q;}
  }
  vvc<int> span(1<<m);
  span[0]={0};
  vc<int> seen(lim,-1);
  FOR(s,1<<m){
    if(s){
      int j=__builtin_ctz(unsigned(s)),t=s^(1<<j);
      for(int x:span[t])FOR(c,Q){
        int y=addvec<Q>(x,scaled[j][c],n);
        if(seen[y]!=s){seen[y]=s;span[s].eb(y);}
      }
    }
    int z=len(span[s]),r=0;
    while(z>1){assert(z%Q==0);z/=Q;++r;}
    if(got[s]!=r){
      cerr<<"q="<<Q<<" n="<<n<<" m="<<m<<" mask="<<s
          <<" expected="<<r<<" got="<<got[s]<<endl;
      for(auto& row:A){for(int x:row)cerr<<x<<" ";cerr<<endl;}
      assert(false);
    }
    ++masks;vectors+=len(span[s]);
  }
  ++matrices;
}
template<int Q,typename F> void exhaustive(int n,int m){
  int cnt=1;
  FOR(i,n*m)cnt*=Q;
  FOR(code,cnt){
    int x=code;vv(int,A,n,m);
    FOR(i,n)FOR(j,m){A[i][j]=x%Q;x/=Q;}
    check<Q,F>(A,m);
  }
}
template<int Q,typename F> void random_cases(){
  mt19937 rng(712369+Q);
  FOR(n,7)FOR(m,9){
    // 空行・空列、縦長、横長、先頭の零列にも対応。
    vv(int,A,n,m);
    check<Q,F>(A,m);
    FOR(rep,18){
      FOR(i,n)FOR(j,m)A[i][j]=rng()%Q;
      if(rep%6==1 && m)FOR(i,n)A[i][0]=0;
      if(rep%6==2 && m>=2)FOR(i,n)A[i][m-1]=mul<Q>(Q-1,A[i][0]);
      if(rep%6==3 && n>=2)A[n-1]=A[0];
      if(rep%6==4)FOR(i,n)FOR(j,m)if(i>j)A[i][j]=0;
      if(rep%6==5)FOR(i,n)FOR(j,m)if(i<j)A[i][j]=0;
      check<Q,F>(A,m);
    }
  }
}
signed main(){
  // 既存のyukicoder 2907_2は交代和を出力する利用。
  // このテストでは全マスクの rank を個別に比較し、枝の更新・復元を検査。
  exhaustive<2,modint<2>>(3,4);
  exhaustive<3,modint<3>>(2,3);
  exhaustive<4,Nimber64>(2,3);
  random_cases<2,modint<2>>();
  random_cases<3,modint<3>>();
  random_cases<4,Nimber64>();
  cerr<<matrices<<" matrices, "<<masks<<" masks, "<<vectors<<" span vectors"<<endl;
}
