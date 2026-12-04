#include "my_template.hpp"
#include "ds/fenwicktree/fenwicktree_01.hpp"

// kth(k, L) は L 以上にある 1 のうち 0-indexed の k 番目を返す。
// k は全体の 1 の個数未満に限る。L 以降に足りなければ N を返す。
// 64 bit 境界と L と同じ word の下位 bit を、更新の前後で検査する。
// 独立 oracle: 配列を走査して 1 の位置を並べ、lower_bound + k で照合。
int main() {
  mt19937 rng(134718);
  ll queries = 0;
  for (int n : {1, 2, 63, 64, 65, 127, 128, 129, 191, 192, 193, 256, 257}) {
    for (int mode = 0; mode < 5; ++mode) {
      vc<int> a(n);
      for (int i = 0; i < n; ++i) {
        if (mode == 1) a[i] = 1;
        if (mode == 2) a[i] = (i % 64 == 0 || i % 64 == 63);
        if (mode == 3) a[i] = (i < 2 || i >= n - 2);
        if (mode == 4) a[i] = (rng() % 5 == 0);
      }
      FenwickTree_01 fw(n, [&](int i) { return a[i]; });
      auto check = [&](int step, bool all_k) {
        vector<int> ones;
        for (int i = 0; i < n; ++i)
          if (a[i]) ones.push_back(i);
        assert(fw.sum_all() == int(ones.size()));
        const int size = int(ones.size());
        for (int l = 0; l <= n && size > 0; ++l) {
          int first = lower_bound(ones.begin(), ones.end(), l) - ones.begin();
          auto one = [&](int k) {
            if (k < 0 || k >= size) return;
            int expected = first + k < size ? ones[first + k] : n;
            int got = fw.kth(k, l);
            if (got != expected) {
              cerr << "n=" << n << " mode=" << mode << " step=" << step
                   << " k=" << k << " L=" << l << " expected=" << expected
                   << " got=" << got << '\n';
              abort();
            }
            ++queries;
          };
          if (all_k) {
            for (int k = 0; k < size; ++k) one(k);
          } else {
            one(0);
            if (size - first - 1 > 0) one(size - first - 1);
            if (size - first > 0) one(size - first);
            one(int(rng() % size));
          }
        }
      };
      check(-1, true);
      for (int t = 0; t < 80; ++t) {
        // L が 63/64/65 等の時に、同じ word と隣の word の個数が変わる。
        int i = int(rng() % n);
        if (t % 2 == 0) {
          const vector<int> edges{0, 1, 62, 63, 64, 65, 126, 127, 128, 129,
                                  190, 191, 192, 193, n - 1};
          i = edges[(t / 2) % edges.size()];
          if (i >= n) i = n - 1;
        }
        if (a[i]) fw.remove(i);
        else fw.add(i);
        a[i] ^= 1;
        check(t, false);
      }
      check(80, true);
    }
  }
  cout << queries << " kth queries passed\n";
}
