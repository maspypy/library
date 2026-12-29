#include "my_template.hpp"
#include "seq/rsk_correspondence.hpp"

// TST-0201: 0..N-1 の順列に対する RSK 対応。
// 独立 oracle は通常の行挿入（左から線形走査して最初の大きい
// 元を押し出す）。指数探索・逆順・転置は一切使わない。
// 挿入 P と記録 Q の全成分を照合し、平方根より深い行の
// 復元、細長い形、N が平方数付近の場合を重点的に検査。
using Table=vector<vector<int>>;
using Pair=pair<Table,Table>;
ll cases=0,cells=0,tail_cases=0,tail_cells=0;
Pair ref_rsk(const vector<int>& a) {
  Table p,q;
  for(int t=0;t<int(a.size());++t) {
    int x=a[t];
    for(int r=0;;++r) {
      if(r==int(p.size())) {
        p.push_back({x});q.push_back({t});
        break;
      }
      int c=0;
      while(c<int(p[r].size()) && p[r][c]<x) ++c;
      if(c==int(p[r].size())) {
        p[r].push_back(x);q[r].push_back(t);
        break;
      }
      swap(x,p[r][c]);
    }
  }
  return {p,q};
}
void check(const vector<int>& a) {
  auto expected=ref_rsk(a);
  auto got=rsk_correspondence(a);
  if(got!=expected) {
    cerr<<"case="<<cases<<" n="<<a.size()<<" permutation:";
    for(int x:a) cerr<<" "<<x;
    cerr<<endl;
    for(int k=0;k<2;++k) {
      const Table& x=k?got.second:got.first;
      const Table& y=k?expected.second:expected.first;
      cerr<<(k?"Q":"P")<<" got:";
      for(auto& row:x) {cerr<<" [";for(int z:row) cerr<<z<<",";cerr<<"]";}
      cerr<<" expected:";
      for(auto& row:y) {cerr<<" [";for(int z:row) cerr<<z<<",";cerr<<"]";}
      cerr<<endl;
    }
    assert(false);
  }
  ++cases;
  cells+=2*ll(a.size());
  int m=0;
  while(m*m<int(a.size())) ++m;
  if(int(expected.first.size())>m) {
    ++tail_cases;
    for(int r=m;r<int(expected.first.size());++r)
      tail_cells+=2*ll(expected.first[r].size());
  }
}
int main() {
  for(int n=0;n<=9;++n) {
    vector<int> a(n);
    iota(a.begin(),a.end(),0);
    do {check(a);} while(next_permutation(a.begin(),a.end()));
  }
  mt19937 rng(2012026);
  // 増加・減少、増加ブロック内が減少（長方形の形）、
  // 逆に下降ブロック内が増加、交互に小/大を選ぶ順列。
  for(int n:{10,15,16,17,24,25,26,35,36,37,63,64,65,80,81,82,
             99,100,101,255,256,257,399,400,401,1023,1024,1025}) {
    vector<int> a(n);iota(a.begin(),a.end(),0);
    check(a);
    reverse(a.begin(),a.end());check(a);
    for(int b:{2,3,5,7,16,31,64,n-1}) {
      iota(a.begin(),a.end(),0);
      for(int l=0;l<n;l+=b) reverse(a.begin()+l,a.begin()+min(n,l+b));
      check(a);
      for(auto& x:a) x=n-1-x;
      check(a);
    }
    int l=0,r=n-1;
    for(int i=0;i<n;++i) a[i]=i%2? r--:l++;
    check(a);
    for(int t=0;t<30;++t) {
      shuffle(a.begin(),a.end(),rng);check(a);
      // ランダムな順列の逆写像も比較する。
      vector<int> inv(n);
      for(int i=0;i<n;++i) inv[a[i]]=i;
      check(inv);
    }
  }
  for(int t=0;t<2500;++t) {
    int n=10+rng()%250;
    vector<int> a(n);iota(a.begin(),a.end(),0);
    shuffle(a.begin(),a.end(),rng);check(a);
  }
  cerr<<"cases="<<cases<<" cells="<<cells<<" tail_cases="<<tail_cases
      <<" tail_cells="<<tail_cells<<endl;
  assert(tail_cases>0 && tail_cells>0);
}
