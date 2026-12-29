#include "my_template.hpp"
#include "linalg/adjugate_matrix.hpp"

// TST-0204: 随伴行列を余因子の定義そのものから検証する。
// LCの既存テストは998244353のみ。標数2,3,17や非NTT素数も検査。
// det(A)=0のとき A*adj(A)=0 だけでは誤った零行列を排除できない。
// rank=N-1の場合とrank<=N-2の場合を区別し、余因子を全成分照合。
// 行列式は順列の符号付き積の和。ライブラリの行列・多項式処理は
// オラクルに使わない。乱択する入力は固定seed、内部乱択は原本のまま。
ll checks=0, cells=0, singular_nonzero=0, singular_zero=0, invertible=0;
template<class M>
M det_ref(const vector<vector<M>>& a) {
  int n=a.size();
  vector<int> p(n);
  iota(p.begin(),p.end(),0);
  M ans=0;
  do {
    M term=1; int inv=0;
    for(int i=0;i<n;++i) {
      term*=a[i][p[i]];
      for(int j=0;j<i;++j) inv+=(p[j]>p[i]);
    }
    ans+=(inv%2?-term:term);
  } while(next_permutation(p.begin(),p.end()));
  return ans;
}

template<class M>
void check(const vector<vector<M>>& a) {
  int n=a.size();
  vector<vector<M>> want(n,vector<M>(n));
  bool nz=false;
  for(int i=0;i<n;++i) for(int j=0;j<n;++j) {
    // adj[i][j]は行j・列iを取り除いた余因子。
    vector<vector<M>> b;
    for(int r=0;r<n;++r) if(r!=j) {
      b.emplace_back();
      for(int c=0;c<n;++c) if(c!=i) b.back().push_back(a[r][c]);
    }
    want[i][j]=det_ref(b);
    if((i+j)%2) want[i][j]=-want[i][j];
    nz|=(want[i][j]!=M(0));
  }
  ++checks;cells+=n*n;
  if(det_ref(a)!=M(0)) ++invertible;
  else if(nz) ++singular_nonzero;
  else ++singular_zero;
  auto got=adjugate_matrix(a);
  if(got!=want) {
    cerr<<"mod="<<M::get_mod()<<" n="<<n<<" check="<<checks<<endl;
    for(auto& row:a) {
      for(auto x:row) cerr<<x.val<<" ";
      cerr<<endl;
    }
    for(int i=0;i<n;++i) for(int j=0;j<n;++j)
      if(got[i][j]!=want[i][j])
        cerr<<i<<","<<j<<" got="<<got[i][j].val<<" expected="<<want[i][j].val<<endl;
    assert(false);
  }
}

template<class M>
void exhaustive(int n) {
  int p=M::get_mod(), count=1;
  for(int i=0;i<n*n;++i) count*=p;
  for(int mask=0;mask<count;++mask) {
    int x=mask;
    vector<vector<M>> a(n,vector<M>(n));
    for(auto& row:a) for(auto& v:row) {v=x%p;x/=p;}
    check(a);
  }
}

// 初等行・列操作で所与の階数を保存しながら非対称行列を生成。
// 別途、相似変換で重複固有値・Jordanブロック構造を保存する。
template<class M>
void structured(mt19937& rng) {
  for(int n=1;n<=7;++n) {
    for(int rank=0;rank<=n;++rank) for(int t=0;t<24;++t) {
      vector<vector<M>> a(n,vector<M>(n));
      for(int i=0;i<rank;++i) a[i][i]=1+(rng()%(M::get_mod()-1));
      for(int z=0;z<6*n && n>1;++z) {
        int i=rng()%n,j=rng()%n;
        if(i==j) continue;
        M k=rng()%M::get_mod();
        if(z%2) for(int c=0;c<n;++c) a[i][c]+=k*a[j][c];
        else for(int r=0;r<n;++r) a[r][i]+=k*a[r][j];
      }
      check(a);
    }
    for(int t=0;t<30;++t) {
      vector<vector<M>> a(n,vector<M>(n));
      for(int i=0;i<n;++i) a[i][i]=t%3==0?0:t%3==1?1:rng()%M::get_mod();
      for(int i=0;i+1<n;++i) if(t%5!=0 && rng()%3) a[i][i+1]=1;
      for(int z=0;z<6*n && n>1;++z) {
        int i=rng()%n,j=rng()%n;
        if(i==j) continue;
        M k=rng()%M::get_mod();
        // E*A*E^{-1}。E=I+k*e_ij。
        for(int c=0;c<n;++c) a[i][c]+=k*a[j][c];
        for(int r=0;r<n;++r) a[r][j]-=k*a[r][i];
      }
      check(a);
    }
  }
}
int main() {
  using m2=modint<2>;using m3=modint<3>;using m17=modint<17>;
  using m1e9=modint<1000000007>;
  check(vector<vector<m2>>{{0}}); // adj([0])=[1]
  check(vector<vector<m3>>{{0,1},{0,0}}); // 零でない非対称随伴行列
  for(int n=1;n<=3;++n) exhaustive<m2>(n);
  for(int n=1;n<=2;++n) exhaustive<m3>(n);
  mt19937 rng(2042026);
  structured<m2>(rng);structured<m3>(rng);structured<m17>(rng);
  structured<m1e9>(rng);structured<modint998>(rng);
  cerr<<"checks="<<checks<<" cells="<<cells<<" invertible="<<invertible
      <<" singular_nonzero="<<singular_nonzero<<" singular_zero="<<singular_zero<<endl;
  assert(singular_nonzero>0 && singular_zero>0 && invertible>0);
}
