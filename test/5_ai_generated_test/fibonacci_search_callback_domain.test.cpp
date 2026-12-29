#include "my_template.hpp"
#include "other/fibonacci_search.hpp"

// [L,R) 外の番兵をコールバックに渡さないことと、空でない区間で終了すること。
// 局所極値の候補は配列の隣接比較で全列挙し、返された値も元の配列と照合する。
// 単峰性は仮定しない。既存テストとは別に最大化・64 bit の平行移動も検査する。
long long cases = 0, evals = 0;
template <bool MINIMIZE>
void check(const vector<int>& a, ll L) {
  const ll R = L + static_cast<ll>(a.size());
  int calls = 0;
  auto fail = [&](const char* what, ll i) {
    cerr << what << ": case=" << cases << " L=" << L << " R=" << R
         << " index=" << i << " calls=" << calls << " minimize=" << MINIMIZE << endl;
    abort();
  };
  auto value = [&](ll i) {
    ++calls;
    if (i < L || i >= R) fail("callback out of range", i);
    if (calls > 160) fail("callback limit exceeded", i);
    return a[i-L];
  };
  auto [y,i] = fibonacci_search<int, MINIMIZE>(value,L,R);
  if (i < L || i >= R || y != a[i-L]) fail("inconsistent return", i);
  auto better = [](int x,int y) { return MINIMIZE ? x < y : x > y; };
  vector<int> valid;
  for (int j=0;j<(int)a.size();++j) {
    if (j > 0 && better(a[j-1],a[j])) continue;
    if (j+1 < (int)a.size() && better(a[j+1],a[j])) continue;
    valid.push_back(j);
  }
  if (find(valid.begin(),valid.end(),i-L) == valid.end()) fail("not a local extremum",i);
  ++cases;
  evals += calls;
}

int main() {
  check<true>({7},0);
  check<false>({-13},-7000000000LL);
  for (int n=1,lim=3;n<=8;++n,lim*=3) {
    for (int mask=0;mask<lim;++mask) {
      vector<int> a(n);
      int x=mask;
      for (int& v:a) { v=x%3-1; x/=3; }
      const ll L=(mask&1 ? 4000000000LL : -20000000000LL);
      check<true>(a,L);
      check<false>(a,L);
    }
  }
  for (int f:{13,21,34,55,89,144,233,377,610,987,1597,2584,4181}) {
    for (int n:{f-2,f-1,f,f+1}) {
      vector<int> a(n);
      for (int i=0;i<n;++i) a[i]=i-42;
      check<true>(a,37);
      check<false>(a,37);
      reverse(a.begin(),a.end());
      check<true>(a,-511);
      check<false>(a,-511);
      fill(a.begin(),a.end(),-6);
      check<true>(a,4000000000LL);
      check<false>(a,4000000000LL);
    }
  }
  cerr << cases << " searches, " << evals << " evaluations\n";
}
