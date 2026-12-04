#include "my_template.hpp"
#include "seq/longest_increasing_subsequence.hpp"

// 各位置で終わる最長長を O(n^2) DP で計算し、公開 DP API と照合する。
// 狭義増加・広義増加を同じ重複入り入力で実行し、復元された添字も検査。
// 特定の最適解の選び方は要求しない。
template <bool strict>
void check(const vector<ll>& a) {
  const int n = a.size();
  vector<int> dp(n, 1);
  const auto ordered = [](ll x, ll y) { return strict ? x < y : x <= y; };
  int best = 0;
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < i; ++j) {
      if (ordered(a[j], a[i])) dp[i] = max(dp[i], dp[j] + 1);
    }
    best = max(best, dp[i]);
  }
  auto [length, ranks] = longest_increasing_subsequence_dp<ll, strict>(a);
  auto indices = longest_increasing_subsequence<ll, strict>(a);
  auto fail = [&](const char* what, int i) {
    cerr << what << " strict=" << strict << " position=" << i << " input:";
    for (ll x : a) cerr << " " << x;
    cerr << "\n";
    abort();
  };
  if (length != best || ranks.size() != a.size()) fail("DP shape", -1);
  for (int i = 0; i < n; ++i) if (ranks[i] != dp[i]) fail("DP rank", i);
  if (int(indices.size()) != best) fail("witness length", -1);
  for (int i = 0; i < best; ++i) {
    const int j = indices[i];
    if (j < 0 || j >= n) fail("index range", i);
    if (i > 0 && (indices[i - 1] >= j || !ordered(a[indices[i - 1]], a[j]))) {
      fail("witness order", i);
    }
  }
}

int main() {
  const ll alphabet[] = {-(1LL << 42), 0, 1LL << 42};
  int ways = 1;
  for (int n = 0; n <= 9; ++n) {
    for (int mask = 0; mask < ways; ++mask) {
      int x = mask;
      vector<ll> a(n);
      for (ll& v : a) {
        v = alphabet[x % 3];
        x /= 3;
      }
      check<true>(a);
      check<false>(a);
    }
    ways *= 3;
  }
  vector<ll> a(129);
  check<true>(a);
  check<false>(a);
  for (int i = 0; i < int(a.size()); ++i) a[i] = i / 3 - 30;
  check<true>(a);
  check<false>(a);
  reverse(a.begin(), a.end());
  check<true>(a);
  check<false>(a);
}
