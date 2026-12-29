#include "my_template.hpp"
#include "nt/digit_frequency.hpp"

// [0, 10^k) を k 桁でゼロ埋めすると、各数字は k*10^(k-1) 回出る。
// 先頭ゼロと整数0の分、数字0だけ (10^k-1)/9 回を引く。
// 上端を1つ下げると、さらに k 個の9が除外される。
template <typename T>
bool check(int k, bool boundary) {
  u64 power = 1;
  for (int i = 0; i < k; ++i) power *= 10;
  u64 r = power - !boundary;
  auto got = digit_frequency<T>(1, r);
  i128 common = i128(k) * (power / 10);
  for (int d = 0; d < 10; ++d) {
    i128 expected = common;
    if (d == 0) expected -= (power - 1) / 9;
    if (d == 9 && !boundary) expected -= k;
    assert(0 <= expected && expected <= numeric_limits<T>::max());
    if (got[d] != expected) {
      cerr << "k=" << k << " R=" << r << " digit=" << d
           << " expected=" << (ll)expected << " got=" << got[d] << '\n';
      return false;
    }
  }
  return true;
}

int main(int argc, char** argv) {
  // UBSanでは最初の異常で停止するので、個別指定でも両方を再現できる。
  string mode = argc == 2 ? argv[1] : "all";
  bool ok = true;
  if (mode == "all" || mode == "control")
    ok &= check<int>(9, false), ok &= check<ll>(18, false);
  if (mode == "all" || mode == "int") ok &= check<int>(9, true);
  if (mode == "all" || mode == "ll") ok &= check<ll>(18, true);
  if (ok) cout << "PASS: " << mode << '\n';
  return !ok;
}
