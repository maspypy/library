#include "my_template.hpp"
#include "other/golden_search.hpp"

// 単峰な折れ線で最適点を解析的に求め、評価回数と返値 (f(x),x) も照合。
// 端点の最適点は正確な到達を要求しない。丸め限界から離れた区間だけを使用。
long long cases=0, evaluations=0;
template<class R,bool MINIMIZE>
void check(R l,R r,R center,int shape,int iter) {
  R optimum=max(l,min(r,center));
  auto model=[&](R x) {
    if(shape==2) return R(-3);
    R cost=(x<center ? (center-x)*R(2) : (x-center)*R(7));
    return (MINIMIZE ? cost : -cost)+R(9);
  };
  vector<pair<R,R>> seen;
  auto fail=[&](const char* why,R x) {
    cerr<<why<<" case="<<cases<<" l="<<l<<" r="<<r<<" center="<<center
        <<" x="<<x<<" iter="<<iter<<" minimize="<<MINIMIZE<<endl;
    abort();
  };
  auto f=[&](R x) {
    if(!(l<=x && x<=r)) fail("probe outside input bracket",x);
    if(seen.size()>=static_cast<size_t>(1+iter)) fail("extra callback",x);
    R y=model(x);
    seen.emplace_back(x,y);
    return y;
  };
  auto [y,x]=golden_search<R,MINIMIZE>(f,l,r,iter);
  if(seen.size()!=static_cast<size_t>(1+iter)) fail("wrong callback count",x);
  if(find(seen.begin(),seen.end(),make_pair(x,y))==seen.end()) fail("return was not evaluated",x);
  for(auto [p,z]:seen)
    if(MINIMIZE ? z<y : z>y) fail("returned value worse than a probe",x);
  if(shape!=2 && iter>=40 && !(abs(x-optimum)<=R(2e-8)*(r-l)))
    fail("far from analytic optimum",x);
  evaluations+=seen.size();
  ++cases;
}

template<class R>
void run() {
  for(int i=-10;i<=10;++i) for(int w:{1,3,17,128}) {
    R l=R(i)/R(4), r=l+R(w)/R(8);
    for(int k:{-3,0,1,3,8,13,15,16,19}) {
      R c=l+(r-l)*R(k)/R(16);
      for (int it:{0,1,4,16,40}) {
        check<R,true>(l,r,c,1,it);
        check<R,false>(l,r,c,1,it);
      }
    }
    check<R,true>(l,r,l,2,40);
    check<R,false>(l,r,l,2,40);
  }
}
int main() {
  run<double>();
  run<long double>();
  cerr<<cases<<" searches, "<<evaluations<<" evaluations"<<endl;
}
