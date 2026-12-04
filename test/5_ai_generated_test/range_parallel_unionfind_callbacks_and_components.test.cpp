#include "my_template.hpp"
#include "ds/unionfind/parallel_unionfind.hpp"

// 同じ長さの2区間を平行に結合し、愚直にラベルを塗り替えた分割と照合。
// コールバックの順番や代表元の選択は固定しない。通知ごとに、吸収された
// 成分の代表が消え、2成分のみがつながった状態を全頂点で検査する。
// 空・同一区間、重複区間、2冪の前後、一点版と通知なし版の混在を含む。
namespace {
ll operations=0, notifications=0;

struct Trial {
  int n;
  Range_Parallel_UnionFind ds;
  vector<int> model, shadow;
  Trial(int n):n(n),ds(n),model(n),shadow(n) {
    iota(model.begin(),model.end(),0);
    shadow=model;
  }
  void step(int a,int b,int k,int mode) {
    auto require=[&](bool ok,const char* why,int x=-1,int y=-1) {
      if(ok) return;
      cerr<<"range parallel UF "<<why<<" step="<<operations<<" N="<<n
          <<" a="<<a<<" b="<<b<<" k="<<k<<" mode="<<mode
          <<" x="<<x<<" y="<<y<<'\n';
      abort();
    };
    int real_merges=0, seen=0;
    for(int i=0;i<k;++i) {
      int x=model[a+i], y=model[b+i];
      if(x==y) continue;
      for(int& z:model) if(z==y) z=x;
      ++real_merges;
    }
    auto cb=[&](int x,int y) {
      require(0<=x&&x<n&&0<=y&&y<n&&x!=y,"valid callback IDs",x,y);
      require(shadow[x]==x&&shadow[y]==y,"prior live roots",x,y);
      require(model[x]==model[y],"extra join",x,y);
      for(int& z:shadow) if(z==y) z=x;
      for(int v=0;v<n;++v) require(ds[v]==shadow[v],"partition at callback",v,shadow[v]);
      ++seen;
      ++notifications;
    };
    int before=ds.n_comp;
    if(mode==0) ds.merge(a,a+k,b,b+k,cb);
    if(mode==1) ds.merge(a,b,cb);
    if(mode==2) ds.merge(a,a+k,b,b+k);
    if(mode==3) ds.merge(a,b);
    require(ds.n_comp==before-real_merges,"component count");
    if(mode<2) require(seen==real_merges,"callback count");
    vector<int> rep_to_label(n,-1),label_to_rep(n,-1);
    for(int v=0;v<n;++v) {
      int r=ds[v], l=model[v];
      require(0<=r&&r<n&&ds[r]==r,"live representative",v,r);
      auto& x=rep_to_label[r];
      auto& y=label_to_rep[l];
      require((x==-1||x==l)&&(y==-1||y==r),"final partition",v,r);
      x=l; y=r;
      require(mode>=2||shadow[v]==r,"consistent callbacks",v,r);
      shadow[v]=r;
    }
    ++operations;
  }
};
}  // namespace

int main() {
  for(int n=1;n<=9;++n)
    for(int k=0;k<=n;++k)
      for(int a=0;a+k<=n;++a)
        for(int b=0;b+k<=n;++b) {
          Trial t(n);
          t.step(a,b,k,0);
          t.step(b,a,k,0);
        }
  mt19937 rng(0x76b5);
  for(int n:{1,2,3,7,8,9,15,16,17,31,32,33,63,64,65,127,128,129}) {
    for(int rep=0;rep<28;++rep) {
      Trial t(n);
      int shift=(n>1?1+rng()%(n-1):0);
      t.step(0,shift,n-shift,0);
      t.step(n,n,0,0);
      for(int j=0;j<75;++j) {
        int mode=rng()%4;
        int k=mode%2?1:(j%4==0?rng()%(n+1):rng()%(min(n,5)+1));
        int a=rng()%(n-k+1), b=rng()%(n-k+1);
        t.step(a,b,k,mode);
      }
      t.step(0,0,n,0);
      t.step(n-1,0,1,1);
    }
  }
  cout<<"range parallel UF: "<<operations<<" operations, "<<notifications
      <<" callbacks passed\n";
}
