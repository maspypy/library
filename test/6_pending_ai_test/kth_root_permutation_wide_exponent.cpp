#include "my_template.hpp"
#include "seq/kth_root_permutation.hpp"

// TST-0195: 正の ll k と合法な順列 A に対して、B^k=A の
// 解なし・一意・複数の分類と返された順列を検査する。
// oracle: 全ての候補 B を列挙し、順列の合成による二分累乗で
// B^k を求める。サイクルの併合や構成方法は用いない。
using V = vector<int>;
static long long checks = 0, roots = 0;
static long long status_count[3] = {};

V power_of(V a, ll k) {
  int n = a.size();
  // 順列の位数は n! の約数。巨大指数も安全に縮約できる。
  ll period = 1;
  for (int i = 1; i <= n; ++i) period *= i;
  k %= period;
  V ans(n), temp(n);
  iota(ans.begin(), ans.end(), 0);
  while (k) {
    if (k & 1) {
      for (int i = 0; i < n; ++i) temp[i] = a[ans[i]];
      ans.swap(temp);
    }
    for (int i = 0; i < n; ++i) temp[i] = a[a[i]];
    a.swap(temp);
    k >>= 1;
  }
  return ans;
}
void check(V a, ll k, int count) {
  auto [stat, got] = kth_root_permutation(k, a);
  int want = min(2, count);
  bool ok = stat == want;
  if (stat == 0) ok &= got.empty();
  else {
    V sorted = got;
    sort(sorted.begin(), sorted.end());
    V identity(a.size());
    iota(identity.begin(), identity.end(), 0);
    if (sorted != identity) ok = false;
    else ok &= power_of(got, k) == a;
  }
  if (!ok) {
    cerr << "N=" << a.size() << " k=" << k << " A:";
    for (int v : a) cerr << ' ' << v;
    cerr << "\nexpected status=" << want << " count=" << count
         << " got status=" << stat << "\nroot:";
    for (int v : got) cerr << ' ' << v;
    cerr << endl;
    assert(false);
  }
  ++checks;
  ++status_count[want];
}
void exhaustive(int n, ll k) {
  V b(n);
  iota(b.begin(), b.end(), 0);
  map<V,int> cnt;
  do {
    ++cnt[power_of(b,k)];
    ++roots;
  } while (next_permutation(b.begin(), b.end()));
  // 全順列を再列挙して解が存在しない A も検査する。
  do {
    auto it=cnt.find(b);
    check(b,k,it==cnt.end()?0:it->second);
  } while (next_permutation(b.begin(), b.end()));
}
int main() {
  for (int n=1;n<=7;++n)
    for (ll k : {1LL,2LL,3LL,4LL,5LL,6LL,7LL,8LL,9LL,10LL,11LL,12LL,
                 16LL,30LL,60LL,420LL,1000000000000000000LL})
      exhaustive(n,k);
  cerr << "ordinary checks=" << checks << " roots=" << roots << endl;
  // 3-cycle, k=LLONG_MAX (k mod 3 == 1) has the unique root A.
  // p+k が ll を越えても、剰余での位置更新は数学上定義される。
  check({1,2,0}, LLONG_MAX, 1);
  for (int n=1;n<=7;++n)
    for (ll k : {LLONG_MAX,LLONG_MAX-1,LLONG_MAX-2,LLONG_MAX-3,
                 LLONG_MAX-4,LLONG_MAX-6,LLONG_MAX-120})
      exhaustive(n,k);
  cerr << "all checks=" << checks << " roots=" << roots
       << " none=" << status_count[0] << " unique=" << status_count[1]
       << " many=" << status_count[2] << endl;
}
