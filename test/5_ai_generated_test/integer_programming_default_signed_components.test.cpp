#include "my_template.hpp"
#include "linalg/integer_programming.hpp"

// 自動選択の solve() が、独立成分・負の右辺・符号付きの目的係数を
// 同時に含む問題で、元の変数の最適解を返すことを検証する。
// 前処理後の制約は使わず、元の整数区間の全割当てを列挙する。
int main() {
  using cp_ip::Options;
  using cp_ip::Status;
  const vector<ll> lo = {-3,0,2,4,-4,8,-1,3}, hi = {-1,2,3,5,-3,9,2,3};
  const vector<ll> c = {3,5,7,-11,13,-17,19,-23};
  auto score = [&](const vector<ll>& x) {
    i128 val = 0;
    for (int i=0;i<8;++i) val += i128(c[i])*x[i];
    return val;
  };
  auto legal = [&](const vector<ll>& x, ll rhs) {
    if (x.size()!=8) return false;
    for (int i=0;i<8;++i) if (x[i]<lo[i] || x[i]>hi[i]) return false;
    return 6*x[0]+6*x[1]<=rhs && x[2]-x[3]+x[4]-x[5]<=-15;
  };
  int assignments=0;
  for (ll rhs=-20;rhs<=8;++rhs) {
    std::optional<i128> best;
    vector<ll> x=lo;
    auto enumerate = [&](auto&& self, int i) -> void {
      if (i==8) {
        ++assignments;
        if (legal(x,rhs) && (!best || score(x)>*best)) best=score(x);
        return;
      }
      for (x[i]=lo[i];x[i]<=hi[i];++x[i]) self(self,i+1);
    };
    enumerate(enumerate,0);
    cp_ip::Integer_Program ip(8);
    for (int i=0;i<8;++i) ip.set_bound(i,lo[i],hi[i]);
    ip.add_leq({{0,6},{1,6}},rhs);
    ip.add_leq({{2,1},{3,-1},{4,1},{5,-1}},-15);
    ip.maximize(c);
    Options generic;
    generic.presolve=generic.graph_search=false;
    for (bool use_default : {true,false}) {
      const auto r=use_default ? ip.solve() : ip.solve(generic);
      bool ok=best ? r.status==Status::OPTIMAL && r.has_solution &&
                    r.value==*best && legal(r.assignment,rhs) &&
                    score(r.assignment)==*best
                   : r.status==Status::INFEASIBLE && !r.has_solution;
      if (!ok) {
        cerr<<"rhs="<<rhs<<" default="<<use_default<<" status="<<int(r.status)
            <<" value="<<ll(r.value)<<" expected="<<(best?to_string(ll(*best)):"infeasible")<<'\n';
        return 1;
      }
      if (rhs==-7 && use_default) {
        // 分岐統計は実行経路の確認用。将来の戦略変更は許容する。
        cerr<<"components="<<r.stats.presolve_components<<" gcd="<<r.stats.presolve_gcd
            <<" graph_nodes="<<r.stats.graph_nodes<<'\n';
      }
    }
  }
  cerr<<assignments<<" assignments, 58 solves\n";
}
