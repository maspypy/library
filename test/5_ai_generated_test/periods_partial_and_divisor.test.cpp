#include "my_template.hpp"
#include "string/periods.hpp"

// periods の 2 モードを区別する。末尾に周期の途中までが残る場合は
// 通常の周期にはなれるが、同じブロックへの完全分割はできない。
// Z 配列を使わず、全候補 p について s[i] == s[i % p] を直接検査。
int count_checked = 0;
template<class S>
void check(const S& s) {
  int n = int(s.size());
  vector<int> expected, tilings;
  for (int p = 1; p <= n; ++p) {
    bool ok = true;
    for (int i = p; i < n && ok; ++i) ok = (s[i] == s[i % p]);
    if (ok) {
      expected.push_back(p);
      if (n % p == 0) tilings.push_back(p);
    }
  }
  auto a = periods(s, false);
  auto b = periods(s, true);
  if (a != expected || b != tilings) {
    cerr << "case=" << count_checked << " n=" << n << '\n';
    cerr << "expected modes: ";
    for (int x : expected) cerr << x << ' ';
    cerr << "| ";
    for (int x : tilings) cerr << x << ' ';
    cerr << "\ngot: ";
    for (int x : a) cerr << x << ' ';
    cerr << "| ";
    for (int x : b) cerr << x << ' ';
    cerr << '\n';
    abort();
  }
  ++count_checked;
}
int main() {
  const string triangle = "abcab";
  assert(periods(triangle, false) == (vector<int>{3, 5}));
  assert(periods(triangle, true) == (vector<int>{5}));
  const string tiled = "abababab";
  assert(periods(tiled, false) == (vector<int>{2, 4, 6, 8}));
  assert(periods(tiled, true) == (vector<int>{2, 4, 8}));
  string s;
  vector<int> a;
  auto gen = [&](auto&& self) -> void {
    check(s);
    check(a);
    if (s.size() == 9) return;
    for (int k = 0; k < 3; ++k) {
      s.push_back(char(k));
      a.push_back(k == 0 ? INT_MIN : (k == 1 ? 0 : INT_MAX));
      self(self);
      s.pop_back();
      a.pop_back();
    }
  };
  gen(gen);
  for (int n : {31, 32, 33, 60, 61, 120, 127, 128, 129, 255, 256, 257, 360}) {
    for (int p : {1, 2, 3, 5, 7, 12, 13, 16, 31}) if (p <= n) {
      a.resize(n);
      for (int i = 0; i < n; ++i) a[i] = (i % p) * 1234567 - 700000000;
      check(a);
      a.back() = INT_MAX;
      check(a);
      a.front() = INT_MAX;
      check(a);
    }
  }
  cout << count_checked << " sequences in both modes\n";
}
