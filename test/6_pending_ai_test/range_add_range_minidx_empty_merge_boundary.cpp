#include "my_template.hpp"
#include "ds/rmq/range_add_range_minidx.hpp"

// 実データが infty<T> 未満でも、空ノードの内部番兵との和は符号付き型の上限を超えうる。
// 全半開区間の最左最小値を直接走査で照合し、整数境界は UBSan でも確認する。
long long checked = 0, wrong = 0;

template <class T>
void check_array(const vc<T>& a) {
  Range_Add_Range_MinIdx<T> rmq(a);
  for (int l = 0; l <= len(a); ++l) {
    pair<T, int> want{infty<T>, -1};
    for (int r = l; r <= len(a); ++r) {
      if (l < r && a[r - 1] < want.first) want = {a[r - 1], r - 1};
      auto got = rmq.prod(l, r);
      ++checked;
      if (got == want) continue;
      if (wrong++ < 4) {
        cerr << "bits=" << sizeof(T)*8 << " [" << l << ',' << r << ") expected="
             << want.first << ',' << want.second << " got=" << got.first << ','
             << got.second << " array:";
        for (T x : a) cerr << ' ' << x;
        cerr << '\n';
      }
    }
  }
}

template <class T>
void test_width() {
  constexpr T b = numeric_limits<T>::max() - 2 * infty<T>;
  static_assert(1 < b && b + 1 < infty<T>);
  check_array(vc<T>{b});
  check_array(vc<T>{b + 1});
  const array<T, 6> values{0, 1, b - 1, b, b + 1, infty<T> - 1};
  for (int n = 0, count = 1; n <= 4; ++n, count *= 6) {
    for (int code = 0; code < count; ++code) {
      vc<T> a(n);
      int c = code;
      for (auto& x : a) x = values[c % 6], c /= 6;
      check_array(a);
    }
  }
}

int main() {
  test_width<int>();
  test_width<ll>();
  cerr << checked << " queries, " << wrong << " mismatches\n";
  return wrong != 0;
}
