#include "my_template.hpp"
#include "string/inverse_suffix_array.hpp"

// 接尾辞順の置換から、辞書順最小の非負整数列を復元できることを検査する。
// 小さい N では [0,N) の文字を使う全列を辞書順で列挙し、実際の接尾辞を
// 直接比較して、各接尾辞順を初めて与えた列を正解とする。最小列は座標圧縮で
// 接尾辞順を保ったまま [0,N) に入るため、この有限全探索で十分。
// とくに同じ先頭文字の再利用と、短い接尾辞が長い接尾辞に先行する場合を含む。

namespace {
using Seq = vector<int>;

Seq naive_order(const Seq& s) {
  Seq a(s.size());
  iota(a.begin(), a.end(), 0);
  sort(a.begin(), a.end(), [&](int i, int j) {
    return lexicographical_compare(s.begin() + i, s.end(), s.begin() + j, s.end());
  });
  return a;
}

void check(const Seq& a, const Seq& expected) {
  Seq actual = inverse_suffix_array(a);
  if (actual == expected && naive_order(actual) == a) return;
  auto dump = [&](const char* label, const Seq& v) {
    cerr << label;
    for (int x : v) cerr << ' ' << x;
    cerr << '\n';
  };
  dump("suffix order:", a);
  dump("expected minimum:", expected);
  dump("actual:", actual);
  abort();
}
}  // namespace

int main() {
  int count = 0, enumerated = 0;
  for (int n = 1; n <= 6; ++n) {
    map<Seq, Seq> first;
    Seq s(n);
    while (true) {
      first.emplace(naive_order(s), s);
      ++enumerated;
      int i = n - 1;
      while (i >= 0 && s[i] == n - 1) s[i--] = 0;
      if (i < 0) break;
      ++s[i];
    }
    Seq a(n);
    iota(a.begin(), a.end(), 0);
    do {
      check(a, first.at(a));
      ++count;
    } while (next_permutation(a.begin(), a.end()));
  }

  // 添字の昇順には末尾2文字だけ真の増加が必要。逆順なら全て同じでよい。
  Seq a(257);
  iota(a.begin(), a.end(), 0);
  Seq asc(a.size(), 0);
  asc.back() = 1;
  check(a, asc);
  reverse(a.begin(), a.end());
  check(a, Seq(a.size(), 0));
  cout << "inverse_suffix_array: " << count << " exhaustive permutations, "
       << enumerated << " oracle strings, 2 boundary cases passed\n";
}
