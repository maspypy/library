#include "my_template.hpp"
#include "other/io.hpp"
#include "string/z_algorithm.hpp"

// 実装は既知の一致区間を再利用するが、oracle は各位置から
// 一文字ずつ比較する。judge 用の adapter が捨てる末尾も直接検査する。
static int cases = 0;
template <class S>
void check_z(const S& s) {
  int n = s.size();
  auto z = z_algorithm(s);
  ++cases;
  if (n == 0) {
    assert(z.empty());
    return;
  }
  assert(z.size() == size_t(n) + 1);
  assert(z[0] == n && z[n] == 0);
  for (int i = 1; i < n; ++i) {
    int k = 0;
    while (i + k < n && s[k] == s[i + k]) ++k;
    if (z[i] != k) {
      cerr << "case=" << cases << " n=" << n << " i=" << i
           << " got=" << z[i] << " expected=" << k << '\n';
      assert(false);
    }
  }
}
int main() {
  string s;
  vector<int> v;
  auto dfs = [&](auto&& self) -> void {
    check_z(s);
    check_z(v);
    if (s.size() == 8) return;
    for (int i = 0; i < 3; ++i) {
      s.push_back(i == 0 ? char(0) : char('A' + i));
      v.push_back(i == 0 ? -1000000000 : i * 1009);
      self(self);
      s.pop_back();
      v.pop_back();
    }
  };
  dfs(dfs);
  for (int n : {1, 2, 3, 15, 16, 17, 31, 32, 33, 63, 64, 65, 127, 128, 129, 255, 256, 257}) {
    s.assign(n, 'A');
    check_z(s);
    s.back() = 'B';
    check_z(s);
    for (int i = 0; i < n; ++i) s[i] = "ABC"[i % 3];
    check_z(s);
  }
  // A と ABA: 区切りの次から本文長ぶん取る。番兵を含む末尾3個ではない。
  auto z = z_algorithm(string("A#ABA"));
  assert(z.size() == 6);
  assert((vector<int>(z.begin() + 2, z.begin() + 5) == vector<int>{1, 0, 1}));
  assert(z.back() == 0);
  cout << "PASS: " << cases << " input sequences and one pattern fixture\n";
}
