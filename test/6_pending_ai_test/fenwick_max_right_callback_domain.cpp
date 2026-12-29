#include "my_template.hpp"
#include "ds/fenwicktree/fenwicktree.hpp"

// 非負配列では [L,R) の和は R とともに単調増加する。
// 条件 0 <= sum <= cap は合法な R >= L では単調だが、負の和を渡すと偽になる。
// 配列を左から直接走査し、両 API の返り値とコールバックの定義域を調べる。
signed main() {
  auto test = [](const vc<int>& a, int L, int cap) {
    int want = L, sum = 0;
    while (want < len(a) && sum + a[want] <= cap) sum += a[want++];
    FenwickTree<Monoid_Add<int>> fw(a);
    bool bad_value = false, bad_index = false;
    int plain = fw.max_right([&](int x) {
      bad_value |= x < 0;
      return 0 <= x && x <= cap;
    }, L);
    int indexed = fw.max_right_with_index([&](int r, int x) {
      bad_index |= r < L || r > len(a) || x < 0;
      return L <= r && r <= len(a) && 0 <= x && x <= cap;
    }, L);
    if (plain != want || indexed != want || bad_value || bad_index) {
      cerr << "N=" << len(a) << " L=" << L << " cap=" << cap
           << " want=" << want << " plain=" << plain << " indexed=" << indexed
           << " bad_value=" << bad_value << " bad_index=" << bad_index << '\n';
      return false;
    }
    return true;
  };
  if (!test(vc<int>(8, 1), 7, 0)) return 1;
  for (int n = 0, lim = 1; n <= 8; ++n, lim *= 3) {
    for (int code = 0; code < lim; ++code) {
      vc<int> a(n);
      for (int i = 0, x = code; i < n; ++i, x /= 3) a[i] = x % 3;
      for (int L = 0; L <= n; ++L)
        for (int cap = 0; cap <= 2 * (n - L) + 1; ++cap)
          if (!test(a, L, cap)) return 1;
    }
  }
}
