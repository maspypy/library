#include "my_template.hpp"
#include "mod/modular_subset_sum.hpp"

// 任意の正の mod に対する部分集合和の剰余、復元の元添字を確認。
// 既存の yukicoder 4 は mod=総和+1 の一つの値の判定のみ。
// oracle: 元の順序に従い、各要素について前状態をコピーする O(N*mod) DP。
// 重複する値も別要素。0, mod=1, 合成数, 2冪前後、循環の折返し。
// 入力生成は固定 seed。ライブラリ自身のハッシュ基数は乱択。
ll cases=0, residues=0, witnesses=0, indices=0;
template<typename T>
void check(int m,vc<T> a){
  ++cases;
  auto original=a;
  vc<int> dp(m,0);dp[0]=1;
  for(auto x:a){
    auto ndp=dp;
    FOR(r,m)if(dp[r])ndp[(r+x)%m]=1;
    dp.swap(ndp);
  }
  Modular_Subset_Sum<T> S(m,a);
  assert(a==original);
  FOR(r,m){
    ++residues;
    if(S.can(r)!=bool(dp[r]) || S[r]!=bool(dp[r])){
      cerr<<"case="<<cases<<" mod="<<m<<" n="<<len(a)
          <<" residue="<<r<<" expected="<<dp[r]<<"\n";
      for(auto x:a)cerr<<x<<" ";
      cerr<<"\n";
      assert(false);
    }
    if(!dp[r])continue;
    ++witnesses;
    auto I=S.restore(r);
    vc<int> seen(len(a));
    ll value=0;
    for(auto i:I){
      ++indices;
      assert(0<=i && i<len(a));
      assert(!seen[i]);seen[i]=1;
      value+=original[i];
    }
    assert(value%m==r);
  }
  assert(!S.can(m));
}
int main(){
  mt19937 rng(1752026);
  check(1,vc<int>{0,0,0});
  check(7,vc<int>{2,2,2});
  check(8,vc<ll>{7,7,7,0,7,7});
  FOR(m,1,7){
    vc<int>a;
    auto dfs=[&](auto& dfs,int d)->void{
      check(m,a);
      if(d==5)return;
      FOR(x,m){a.eb(x);dfs(dfs,d+1);a.pop_back();}
    };
    dfs(dfs,0);
  }
  // 同じ値を繰り返すことで到達集合が徐々に拡張し、
  // 復元時に異なる添字を用いなければならない。
  FOR(k,1,10){
    int p=1<<k;
    for(int m:{p-1,p,p+1}){
      for(int x:{0,1%m,m/2,m-1}){
        vc<ll>a(2*m+3,x);
        check(m,a);
        if(m>1){a.eb(1);shuffle(all(a),rng);check(m,a);}
      }
    }
  }
  FOR(t,1500){
    int m=1+rng()%128,n=rng()%100;
    vc<int>a(n);
    int d=1+rng()%m;
    while(m%d)d--;
    FOR(i,n){
      if(t%3==0)a[i]=d*(rng()%(m/d));
      elif(t%3==1)a[i]=(i%3==0?0:(i%3==1?1%m:m-1));
      else a[i]=rng()%m;
    }
    shuffle(all(a),rng);
    check(m,a);
  }
  cerr<<"cases="<<cases<<" residues="<<residues<<" witnesses="<<witnesses
      <<" indices="<<indices<<"\n";
}
