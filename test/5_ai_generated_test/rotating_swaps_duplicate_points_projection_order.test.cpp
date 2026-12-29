#include "my_template.hpp"
#include "geo/rotating_swaps.hpp"

// 同一座標の点は常に添字順。角度が同時の交換は、各臨界方向の前後を
// 整数内積で直接ソートして検証する。交換は隣接・向きも検査するが、
// 同一角度で成立する交換順のうち特定の実装には依存しない。
int main() {
  using P=Point<ll>;
  ll cases=0, groups=0, events=0;
  auto verify=[&](const vector<P>& p) {
    ++cases;
    const int n=p.size();
    auto [init, swaps]=rotating_swaps(p);
    auto ordered=[&](ll x,ll y) {
      vector<int> idx(n);
      iota(idx.begin(),idx.end(),0);
      sort(idx.begin(),idx.end(),[&](int i,int j){
        return make_pair(p[i].x*x+p[i].y*y,i)<make_pair(p[j].x*x+p[j].y*y,j);
      });
      return idx;
    };
    auto need=[&](bool ok,const char* msg,size_t k) {
      if(ok) return;
      cerr<<msg<<" case="<<cases<<" event="<<k;
      for(auto q:p) cerr<<" ("<<q.x<<","<<q.y<<")";
      cerr<<'\n';
      exit(1);
    };
    // 座標が [-4,4] のとき、倍率1024なら接線方向の微小摂動で
    // 垂直方向の内積に元々あった1以上の差を逆転させない。
    vector<int> order=ordered(-1024,-1);
    need(order==init,"init",0);
    set<pair<ll,ll>> dirs;
    for(int i=0;i<n;++i) for(int j=i+1;j<n;++j) {
      ll x=p[i].y-p[j].y, y=p[j].x-p[i].x;
      ll g=gcd(abs(x),abs(y));
      if(g) dirs.insert({x/g,y/g}), dirs.insert({-x/g,-y/g});
    }
    vector<pair<ll,ll>> angles(dirs.begin(),dirs.end());
    auto angle=[](pair<ll,ll> a) {
      return atan2l((long double)a.second,(long double)a.first);
    };
    sort(angles.begin(),angles.end(),[&](auto a, auto b){return angle(a)<angle(b);});
    size_t k=0;
    for(auto [x,y]:angles) {
      ++groups;
      auto before=ordered(1024*x+y,1024*y-x);
      auto after=ordered(1024*x-y,1024*y+x);
      need(order==before,"before direction",k);
      vector<int> pos(n), target(n);
      for(int i=0;i<n;++i) pos[order[i]]=i,target[after[i]]=i;
      int cnt=0;
      for(int i=0;i<n;++i) for(int j=i+1;j<n;++j)
        cnt+=target[order[i]]>target[order[j]];
      while(cnt--) {
        need(k<swaps.size(),"missing swap",k);
        auto [i,j]=swaps[k++];
        need(0<=i && i<n && 0<=j && j<n,"swap indices",k);
        need(pos[i]+1==pos[j],"nonadjacent or reversed swap",k);
        need(target[i]>target[j],"not an inversion",k);
        swap(order[pos[i]],order[pos[j]]);
        swap(pos[i],pos[j]);
        ++events;
      }
      need(order==after,"after direction",k);
    }
    need(k==swaps.size() && order==init,"full rotation",k);
  };
  vector<P> points;
  auto enumerate=[&](auto&& self,int left)->void {
    if(!left) return verify(points);
    for(int x=-1;x<=1;++x) for(int y=-1;y<=1;++y) {
      points.emplace_back(x,y);
      self(self,left-1);
      points.pop_back();
    }
  };
  for(int n=1;n<=4;++n) enumerate(enumerate,n);
  mt19937 rng(924);
  for(int t=0;t<450;++t) {
    vector<P> p;
    int n=1+rng()%20;
    for(int i=0;i<n;++i) p.emplace_back(int(rng()%9)-4,int(rng()%9)-4);
    verify(p);
  }
  for(int mode=0;mode<3;++mode) {
    vector<P> p;
    for(int i=0;i<70;++i) p.emplace_back(mode ? i%5-2 : 0, mode==2 ? i%2 : 0);
    shuffle(p.begin(),p.end(),rng);
    verify(p);
  }
  cerr<<cases<<" point lists, "<<groups<<" angles, "<<events<<" swaps\n";
}
