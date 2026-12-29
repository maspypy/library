#include "my_template.hpp"
#include "mod/modint.hpp"
#include "mod/prefix_sum_of_binom.hpp"

// query(n,l,r) の半開区間と、[0,n] 外の k の扱いを検査。
// Pascal の加法で行を作り、各要求区間を直接走査する。階乗・逆元・対称性は使わない。
template <class Mint> void run() {
  mt19937 rng(139);
  for (int lim : {0,1,2,7,8,9,14,15,16,24,25,62,63,64,119,120,121,126,127,128,254,255,256}) {
    Prefix_Sum_of_Binom<Mint> t(lim);
    vector<Mint> row(1,Mint(1));
    for (int n=0;n<=lim;++n) {
      auto verify = [&](int l,int r) {
        Mint expected=0;
        for(int k=0;k<=n;++k) if(l<=k && k<r) expected+=row[k];
        assert(t.query(n,l,r)==expected);
      };
      const vector<int> edge = {INT_MIN,-n-3,-2,-1,0,1,n/2,(n+1)/2,n,n+1,n+2,INT_MAX};
      for(int l:edge) for(int r:edge) if(l<=r) verify(l,r);
      for(int rep=0;rep<180;++rep) {
        int l=int(rng()%(n+17))-8, r=int(rng()%(n+17))-8;
        if(l>r) swap(l,r);
        verify(l,r);
      }
      // 両端が同じブロックの内部にある幅1の区間も全列チェック。
      for(int k=0;k<=n;++k) verify(k,k+1);
      if(n==lim) break;
      row.push_back(Mint(0));
      for(int k=n+1;k>0;--k) row[k]+=row[k-1];
    }
  }
}
signed main() {
  run<modint<257>>();
  run<modint998>();
}
