#include "my_template.hpp"
#include "string/online_z_algorithm.hpp"

// 文字を追加するたびに、現在の接頭辞に対する全 Z 値を直接比較する。
// 今回初めて不一致が判明した添字の集合も照合する（順序は問わない）。
// 最終 Z だけでは見逃せる途中の query、通知の重複を検出する。
template <class C>
void check(const vector<C>& s) {
  Online_Z_Algorithm<C> z;
  vector<bool> ended(s.size());
  auto fail = [&](int i, int j, const char* what, int got, int want) {
    cerr << what << ": prefix=" << i + 1 << " offset=" << j
         << " got=" << got << " want=" << want << "\n";
    for (C c : s) cerr << static_cast<long long>(c) << " ";
    cerr << "\n";
    abort();
  };
  for (int i = 0; i < int(s.size()); ++i) {
    vector<int> seen(i + 1);
    for (int j : z.add(i, s[i])) {
      if (j < 0 || j > i) fail(i, j, "invalid notification", j, i);
      ++seen[j];
    }
    for (int j = 0; j <= i; ++j) {
      int k = 0;
      while (j + k <= i && s[k] == s[j + k]) ++k;
      const int got = z.query(j);
      if (got != k) fail(i, j, "query", got, k);
      const bool mismatch = j + k <= i;
      const int new_mismatch = mismatch && !ended[j];
      if (seen[j] != new_mismatch) fail(i, j, "notification", seen[j], new_mismatch);
      ended[j] = mismatch;
    }
  }
}

int main() {
  int ways = 1;
  for (int n = 0; n <= 8; ++n) {
    for (int mask = 0; mask < ways; ++mask) {
      vector<char> s(n);
      int digits = mask;
      for (char& c : s) {
        c = "abc"[digits % 3];
        digits /= 3;
      }
      check(s);
    }
    ways *= 3;
  }
  for (int n : {63, 64, 65, 127, 128, 129}) {
    vector<int> s(n, -16384);
    check(s);
    s.back() = 1024;
    check(s);
    for (int i = 0; i < n - 1; ++i) s[i] = (i % 3 == 2 ? 0 : -16384);
    check(s);
  }
}
