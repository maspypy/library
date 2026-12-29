#include "my_template.hpp"
#include "linalg/integer_programming.hpp"

// 広い符号付き境界で、整数の目的値と実行可能性を検査する。
// x_i は平行移動を引いた値とする。三本の x_i+x_j<=q を加えると
// sum(x)<=floor(3q/2)。q=-1,0,1 の達成点はそれぞれ
// (-1,-1,0), (0,0,0), (1,0,0)。等式版は奇数 q では実行不能。
// 大きい境界を全列挙せず、この上界・達成点と i128 の直接代入を使う。
using I = cp_ip::i64;
using W = __int128_t;

void check(I b, array<I,3> shift, I q, bool eq, bool generic) {
  cp_ip::Integer_Program ip(3);
  for (int i=0;i<3;++i) ip.set_bound(i,shift[i]-b,shift[i]+b);
  for (int i=0;i<3;++i) {
    int j=(i+1)%3;
    I rhs=q+shift[i]+shift[j];
    if(eq) ip.add_eq({{i,1},{j,1}},rhs);
    else ip.add_leq({{i,1},{j,1}},rhs);
  }
  ip.maximize({1,1,1});
  cp_ip::Options o;
  if(generic) { o.graph_search=false; o.presolve=false; }
  o.node_limit=8192;
  auto r=ip.solve(o);
  if(eq && q!=0) {
    assert(r.status==cp_ip::Status::INFEASIBLE && !r.has_solution);
    return;
  }
  if (r.status!=cp_ip::Status::OPTIMAL || !r.has_solution) {
    cerr<<"status="<<int(r.status)<<" b="<<b<<" shift="<<shift[0]<<","<<shift[1]<<","<<shift[2]<<" q="<<q<<" eq="<<eq<<" generic="<<generic<<" lp="<<r.stats.lp_calls<<" nodes="<<r.stats.nodes<<endl;
    abort();
  }
  assert(r.assignment.size()==3);
  W sum=0;
  for(int i=0;i<3;++i) {
    W x=W(r.assignment[i])-shift[i], y=W(r.assignment[(i+1)%3])-shift[(i+1)%3];
    assert(-W(b)<=x && x<=b);
    assert(eq ? x+y==q : x+y<=q);
    sum+=r.assignment[i];
  }
  W best=W(shift[0])+shift[1]+shift[2]+(q<0?-2:q);
  assert(sum==best);
  assert(W(r.value)==best);
}
int main() {
  for(I b : {I(4), (I(1)<<32)-1, I(1)<<32, (I(1)<<32)+1, I(1)<<47, I(1)<<52}) {
    for(auto s : {array<I,3>{0,0,0}, array<I,3>{3,-5,1},
                  array<I,3>{b/2,-b/3,b/4}}) {
      for(I q=-1;q<=1;++q) for(bool eq : {false,true}) for(bool generic : {false,true}) {
        check(b,s,q,eq,generic);
      }
    }
  }
  return 0;
}

