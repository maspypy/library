#include "my_template.hpp"
#include "alg/monoid/add.hpp"
#include "ds/segtree/segtree.hpp"
#include "ds/wavelet_matrix/wavelet_matrix.hpp"

using WM = Uncompressed_Wavelet_Matrix<int, SegTree<Monoid_Add<ll>>>;
using Result = tuple<int, int, ll>;
using Ranges = vector<pair<int, int>>;
int total = 0, wrong = 0;

// 最大の境界 y に対し、キーが y 未満の要素の個数と重み和を返す契約。
// 元配列を各境界で直接走査する。ビット分割やセグメント木は使わない。
template <class Check>
Result oracle(const vector<int>& a, const vector<ll>& w, const Ranges& lr, Check check) {
  auto at = [&](int y) {
    int n = 0;
    ll sum = 0;
    for (auto [l, r] : lr) for (int i = l; i < r; ++i)
      if (a[i] < y) ++n, sum += w[i];
    return Result{y, n, sum};
  };
  auto ok = [&](Result x) { return apply(check, x); };
  auto all = at(infty<int>);
  if (ok(all)) return all;
  for (int y = 3; y >= 0; --y) {
    auto x = at(y);
    if (ok(x)) return x;
  }
  abort();
}

template <class Check>
void verify(const WM& wm, const vector<int>& a, const vector<ll>& w, const Ranges& lr,
            Check check, const char* label, bool fixture = false) {
  auto want = oracle(a, w, lr, check);
  auto got = wm.max_right_many(check, lr);
  if (want != got && (fixture || wrong == 0)) {
    auto [x, n, s] = want;
    auto [y, m, t] = got;
    cerr << label << " case=" << total << ": want=(" << x << "," << n << "," << s
         << ") got=(" << y << "," << m << "," << t << ")\n";
  }
  ++total;
  wrong += want != got;
}

int main() {
  auto wm_for = [](const vector<int>& a, const vector<ll>& w) {
    return WM(int(a.size()), [&](int i) { return pair<int, ll>{a[i], w[i]}; }, 2);
  };
  {
    vector<int> a{3};
    vector<ll> w{7};
    auto wm = wm_for(a, w);
    // 個数を見ない述語でも、上位ビットを保持しないと境界を誤る。
    verify(wm, a, w, {{0, 1}}, [](int y, int, ll) { return y <= 3; }, "key fixture", true);
  }
  {
    vector<int> a{0, 2, 3};
    vector<ll> w{5, 7, 11};
    auto wm = wm_for(a, w);
    // キーを見ない述語でも、採択済み個数を足さないと別の境界を選ぶ。
    verify(wm, a, w, {{0, 1}, {1, 3}}, [](int, int n, ll) { return n <= 1; },
           "count fixture", true);
  }

  for (int n = 0; n <= 4; ++n) for (int code = 0; code < (1 << (2 * n)); ++code) {
    vector<int> a(n);
    vector<ll> w(n);
    for (int i = 0; i < n; ++i) a[i] = (code >> (2 * i)) & 3, w[i] = 1 + (i + a[i]) % 4;
    auto wm = wm_for(a, w);
    // 空区間を含む互いに素な二区間。両順序で区間列を与える。
    for (int l = 0; l <= n; ++l) for (int r = l; r <= n; ++r)
      for (int L = r; L <= n; ++L) for (int R = L; R <= n; ++R) {
        Ranges lr{{l, r}, {L, R}};
        for (int o = 0; o < 2; ++o) {
          for (int k = 0; k <= 3; ++k) {
            verify(wm, a, w, lr, [=](int y, int, ll) { return y <= k; }, "key");
            verify(wm, a, w, lr, [=](int, int c, ll) { return c <= k; }, "count");
            verify(wm, a, w, lr, [=](int, int, ll s) { return s <= k; }, "sum");
          }
          swap(lr[0], lr[1]);
        }
      }
  }
  cout << total << " checks: mismatches=" << wrong << '\n';
  return wrong != 0;
}
