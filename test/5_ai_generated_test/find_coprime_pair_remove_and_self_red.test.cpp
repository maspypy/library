#include "my_template.hpp"
#include "nt/find_coprime_pair.hpp"

// 生存中の別添字 j で gcd(A[i], A[j]) == 1 を愚直に探索する。
// 23 の出現数を閾値の直前・一致・直後にし、削除後の列挙と途中停止も照合。
// A[i]=1 のとき生存中の i 自身を通知する現行 RED。修正前は通常 CI に入れない。
int checks=0, bad=0;
template<int Threshold>
void check(const vector<int>& a) {
  Find_Coprime_Pair<Threshold> ds(a);
  vector<bool> alive(a.size(),true);
  int n=a.size();
  for (int stage=0; stage<=n; ++stage) {
    for (int i=0; i<n; ++i) {
      if (!alive[i]) continue;
      vector<int> want, got, first;
      for (int j=0; j<n; ++j)
        if (i!=j && alive[j] && gcd(a[i],a[j])==1) want.push_back(j);
      ds.enumerate_all(i,[&](int j,bool&) { got.push_back(j); });
      ds.enumerate_all(i,[&](int j,bool& end) { first.push_back(j); end=true; });
      // API は列挙順を約束しない。最初の通知で停止することだけ検査。
      bool stop_ok=first.size()==size_t(!got.empty()) && (got.empty() || first[0]==got[0]);
      sort(got.begin(),got.end());
      if (got!=want || !stop_ok) {
        if (bad++==0)
          cerr << "n=" << n << " stage=" << stage << " i=" << i
               << " value=" << a[i] << " self=" << binary_search(got.begin(),got.end(),i)
               << " got=" << got.size() << " expected=" << want.size() << '\n';
      }
      ++checks;
    }
    if (stage<n) {
      int j=(stage%2==0 ? stage/2 : n-1-stage/2);
      alive[j]=false;
      ds.remove(j);
    }
  }
}

int main() {
  const vector<int> candidate={2,3,5,19,29,31,34,57,119,155};
  for (int n : {63,64,65,129}) for (int freq : {3,4,5}) {
    vector<int> a(n);
    for (int i=0;i<n;++i) a[i]=candidate[i%candidate.size()];
    for (int i=0;i<freq;++i) a[(61+i)%n]=23*(i+1);
    check<4>(a);
  }
  if (bad) return 2;
  check<4>({1});
  check<4>({1,1,2,23,46,69,115,31,34,155});
  cout << checks << " queries; " << bad << " mismatches" << endl;
  return bad!=0;
}
