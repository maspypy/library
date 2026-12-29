#include "my_template.hpp"
#include "mod/modint.hpp"
#include "linalg/diagonalize_triangular_matrix.hpp"

// 異なる対角成分を持つ上・下三角行列の対角化を検証する。
// 独立オラクルは整数の剰余演算による愚直な行列積・行列ベクトル積。
// 固有値集合、AP=P diag(D)、PQ=QP=I を同時に調べる。
// さらに Q で座標変換し D の累乗を掛け P で戻した結果と
// 元の行列を繰り返し作用させた結果を比較する。
// 固有ベクトルの順序・スケールの選び方は仮定しない。
// 全探索と固定 seed の生成例。対角成分の重複は入力の前提外。
using Mat = vector<vector<int>>;
static long long cases=0, lower_cases=0, matrix_entries=0, power_entries=0;
static mt19937_64 rng(0x79A3118BADF35ull);

template<int M> Mat product(const Mat& A,const Mat& B){
  int n=A.size();
  Mat C(n,vector<int>(n));
  for(int i=0;i<n;++i)for(int j=0;j<n;++j)for(int k=0;k<n;++k)
    C[i][j]=(C[i][j]+1LL*A[i][k]*B[k][j])%M;
  return C;
}
template<int M> vector<int> apply(const Mat& A,const vector<int>& v){
  int n=A.size();
  vector<int> w(n);
  for(int i=0;i<n;++i)for(int j=0;j<n;++j)
    w[i]=(w[i]+1LL*A[i][j]*v[j])%M;
  return w;
}
template<int M> void check(const Mat& A,bool lower){
  using mint=modint<M>;
  int n=A.size();
  ++cases; lower_cases+=lower;
  auto require=[&](bool ok,const char* phase){
    if(!ok){
      cerr<<"case="<<cases<<" mod="<<M<<" n="<<n<<" lower="<<lower
          <<" phase="<<phase<<endl;
      for(auto& row:A){for(int x:row)cerr<<x<<" ";cerr<<endl;}
    }
    assert(ok);
  };
  vector<vector<mint>> B(n,vector<mint>(n));
  for(int i=0;i<n;++i)for(int j=0;j<n;++j)B[i][j]=A[i][j];
  auto [D,P,Q]=diagonalize_triangular_matrix(B);
  require(D.size()==size_t(n)&&P.size()==size_t(n)&&Q.size()==size_t(n),"dimensions");
  Mat p(n,vector<int>(n)),q=p;
  vector<int> d(n),diag(n);
  for(int i=0;i<n;++i){
    require(P[i].size()==size_t(n)&&Q[i].size()==size_t(n),"row dimensions");
    d[i]=D[i].val; diag[i]=A[i][i];
    for(int j=0;j<n;++j){p[i][j]=P[i][j].val; q[i][j]=Q[i][j].val;}
  }
  auto sorted=d;
  sort(sorted.begin(),sorted.end());sort(diag.begin(),diag.end());
  require(sorted==diag,"eigenvalue multiset");
  Mat ap=product<M>(A,p),pq=product<M>(p,q),qp=product<M>(q,p);
  for(int i=0;i<n;++i)for(int j=0;j<n;++j){
    require(ap[i][j]==int(1LL*p[i][j]*d[j]%M),"AP=P diag(D)");
    require(pq[i][j]==(i==j),"PQ=I");
    require(qp[i][j]==(i==j),"QP=I");
    matrix_entries+=3;
  }
  // 全基底ベクトルから始める指数0～4の独立照合。
  for(int k=0;k<n;++k){
    vector<int> e(n);e[k]=1;
    auto w=e, z=apply<M>(q,e);
    for(int t=0;t<=4;++t){
      require(apply<M>(p,z)==w,"power reconstruction");
      power_entries+=n;
      w=apply<M>(A,w);
      for(int i=0;i<n;++i)z[i]=1LL*z[i]*d[i]%M;
    }
  }
}

template<int M> void both(Mat A){
  check<M>(A,false);
  for(int i=0;i<(int)A.size();++i)for(int j=i+1;j<(int)A.size();++j)
    swap(A[i][j],A[j][i]);
  check<M>(A,true);
}

template<int M> void exhaustive(){
  for(int n=1;n<=min(M,3);++n){
    Mat a(n,vector<int>(n));
    vector<pair<int,int>> pos;
    for(int i=0;i<n;++i)for(int j=i+1;j<n;++j)pos.emplace_back(i,j);
    function<void(int)> off=[&](int k){
      if(k==(int)pos.size()){both<M>(a);return;}
      auto [i,j]=pos[k];
      for(int x=0;x<M;++x){a[i][j]=x;off(k+1);}
    };
    function<void(int,int)> diagonal=[&](int k,int mask){
      if(k==n){off(0);return;}
      for(int x=0;x<M;++x)if(!(mask>>x&1)){
        a[k][k]=x;diagonal(k+1,mask|(1<<x));
      }
    };
    diagonal(0,0);
  }
}
template<int M> void random_examples(){
  for(int t=0;t<240;++t){
    int n=1+rng()%min(M,18);
    Mat a(n,vector<int>(n));
    set<int> used;
    for(int i=0;i<n;++i){
      int x;
      do{x=rng()%M;}while(!used.insert(x).second);
      a[i][i]=x;
      for(int j=i+1;j<n;++j){
        // 対角のみ、上隣接、密行列、疎行列の4種類。
        if(t%4==0 || (t%4==1&&j!=i+1) || (t%4==3&&rng()%4!=0))continue;
        a[i][j]=rng()%M;
      }
    }
    both<M>(a);
  }
  // 固有値0と法-1、負符号に相当する非対角成分。
  both<M>({{0,M-1},{0,M-1}});
}
int main(){
  exhaustive<2>();exhaustive<3>();exhaustive<5>();
  random_examples<17>();random_examples<257>();random_examples<998244353>();
  cerr<<"matrices="<<cases<<" lower="<<lower_cases
      <<" matrix_entries="<<matrix_entries<<" power_entries="<<power_entries<<endl;
}
