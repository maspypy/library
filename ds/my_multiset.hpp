// Source: https://github.com/maspypy/library/blob/main/ds/my_multiset.hpp
#include "ds/fenwicktree/fenwicktree.hpp"

// 2026.12.29 ai-generated
// D: distinct keys, M: buckets. Update O(B+log M), split/merge O(B+M).
// rank, kth O(log(D+1)), sum O(B+log M).
template <typename T = ll, typename SUM = ll, int B = 256>
struct My_Multiset {
  using value_type = T;
  using sum_type = SUM;

 private:
  static_assert(B >= 8);
  struct Bucket {
    vc<T> x;
    vc<ll> p;  // Inclusive prefix counts. Empty if all counts are 1.
    SUM sum = 0;
    int distinct_size() const { return int(x.size()); }
    ll before(int j) const { return p.empty() ? j : (j ? p[j - 1] : 0); }
    ll size() const { return before(distinct_size()); }
    int at(ll k) const {
      return p.empty() ? int(k)
                       : int(upper_bound(p.begin(), p.end(), k) - p.begin());
    }
    SUM first(int j) const {
      SUM r = 0;
      if (p.empty()) {
        FOR(i, j) r += SUM(x[i]);
      } else {
        FOR(i, j) r += SUM(x[i]) * (p[i] - before(i));
      }
      return r;
    }
    void append(T v, ll c) {
      ll n = size();
      if (p.empty() && c != 1) {
        for (int i = 1; i <= distinct_size(); ++i) p.eb(i);
      }
      x.eb(v);
      if (!p.empty() || c != 1) p.eb(n + c);
      sum += SUM(v) * c;
    }
    void change(int j, T v, ll old, ll d) {
      sum += SUM(v) * d;
      if (p.empty() && old + d <= 1) {
        if (old)
          x.erase(x.begin() + j);
        else
          x.insert(x.begin() + j, v);
        return;
      }
      if (p.empty())
        for (int i = 1; i <= distinct_size(); ++i) p.eb(i);
      if (!old) {
        ll t = before(j);
        x.insert(x.begin() + j, v);
        p.insert(p.begin() + j, t);
      }
      elif (old + d == 0) {
        x.erase(x.begin() + j);
        p.erase(p.begin() + j);
      }
      for (int i = j; i < distinct_size(); ++i) p[i] += d;
      if (size() == distinct_size()) p.clear();
    }
  };
  vc<Bucket> a;
  vc<T> hi;
  FenwickTree<Monoid_Add<ll>> bit_cnt;
  FenwickTree<Monoid_Add<SUM>> bit_sum;
  int m() const { return int(a.size()); }
  void rebuild() {
    int n = m();
    hi.resize(n);
    FOR(i, n) hi[i] = a[i].x.back();
    bit_cnt.build(n, [&](int i) -> ll { return a[i].size(); });
    bit_sum.build(n, [&](int i) -> SUM { return a[i].sum; });
  }
  static int lower(const vc<T>& v, T x) {
    int len = int(v.size());
    if (!len) return 0;
    int l = 0;
    while (len > 1) {
      int h = len / 2;
      l += (v[l + h - 1] < x ? h : 0);
      len -= h;
    }
    return l + (v[l] < x);
  }
  // Convert k to a rank within the selected bucket.
  int locate(ll& k) const {
    ll cnt = 0;
    int i = bit_cnt.max_right([&](ll c) -> bool {
      if (c <= k) cnt = c;
      return c <= k;
    });
    k -= cnt;
    return i;
  }
  // Change multiplicity by d. The resulting multiplicity must be nonnegative.
  void modify(T v, ll d) {
    if (!d) return;
    if (!m()) {
      assert(d > 0);
      a.eb();
      a[0].append(v, d);
      rebuild();
      return;
    }
    int i = min(lower(hi, v), m() - 1);
    Bucket& b = a[i];
    int j = lower(b.x, v);
    ll old =
        (j < b.distinct_size() && b.x[j] == v ? b.before(j + 1) - b.before(j)
                                              : 0);
    assert(d >= -old);
    b.change(j, v, old, d);
    if (b.distinct_size() > B) {
      Bucket tail;
      for (int t = B / 2; t < b.distinct_size(); ++t)
        tail.append(b.x[t], b.before(t + 1) - b.before(t));
      b.x.resize(B / 2);
      b.sum -= tail.sum;
      if (!b.p.empty()) b.p.resize(B / 2);
      if (b.size() == b.distinct_size()) b.p.clear();
      a.insert(a.begin() + i + 1, move(tail));
      rebuild();
    } else if (b.x.empty()) {
      a.erase(a.begin() + i);
      rebuild();
    } else {
      if (b.distinct_size() < B / 4 && m() > 1) {
        int l = i ? i - 1 : 0;
        Bucket &u = a[l], &w = a[l + 1];
        if (u.distinct_size() + w.distinct_size() <= 3 * B / 4) {
          for (int t = 0; t < w.distinct_size(); ++t)
            u.append(w.x[t], w.before(t + 1) - w.before(t));
          a.erase(a.begin() + l + 1);
          rebuild();
          return;
        }
      }
      hi[i] = b.x.back();
      bit_cnt.add(i, d);
      bit_sum.add(i, SUM(v) * d);
    }
  }

 public:
  // 空集合を作る
  My_Multiset() { rebuild(); }

  // A を多重集合として構築する
  My_Multiset(vc<T> A) {
    if (!is_sorted(all(A))) sort(all(A));
    for (int l = 0, r = 0; l < len(A); l = r) {
      r = l + 1;
      while (r < len(A) && A[l] == A[r]) ++r;
      if (a.empty() || a.back().distinct_size() >= B / 2) a.eb();
      a.back().append(A[l], r - l);
    }
    rebuild();
  }

  // x を c 個追加する
  void insert(T x, ll c = 1) {
    assert(0 <= c && c <= numeric_limits<ll>::max() - size());
    modify(x, c);
  }

  // x を c 個削除する (0 <= c <= 現在の個数)
  void erase(T x, ll c = 1) {
    assert(0 <= c);
    modify(x, -c);
  }

  // 全要素を削除する
  void clear() {
    a.clear();
    rebuild();
  }

  // 要素数 (重複を含む)
  ll size() const { return bit_cnt.sum_all(); }

  // 空であるか
  bool empty() const { return size() == 0; }

  // x 未満の要素数
  ll count_prefix(T x) const {
    int i = lower(hi, x);
    if (i == m()) return size();
    return bit_cnt.sum(i) + a[i].before(lower(a[i].x, x));
  }

  // 値域 [lo, hi) の要素数
  ll count_range(T lo, T hi) const {
    assert(lo <= hi);
    return count_prefix(hi) - count_prefix(lo);
  }

  // x 未満の要素の総和
  SUM sum_prefix(T x) const {
    int i = lower(hi, x);
    if (i == m()) return bit_sum.sum_all();
    return bit_sum.sum(i) + a[i].first(lower(a[i].x, x));
  }

  // 値域 [lo, hi) の要素の総和
  SUM sum_range(T lo, T hi) const {
    assert(lo <= hi);
    return sum_prefix(hi) - sum_prefix(lo);
  }

  // 昇順 k 番目の要素 (0-indexed)
  T kth(ll k) const {
    assert(0 <= k && k < size());
    int i = locate(k);
    return a[i].x[a[i].at(k)];
  }

  // 昇順で添字区間 [l, r) の要素の総和
  SUM sum_index(ll l, ll r) const {
    assert(0 <= l && l <= r && r <= size());
    if (l == r) return 0;
    return sum_first(r) - sum_first(l);
  }

  // 小さい方から k 個の要素の総和
  SUM sum_first(ll k) const {
    assert(0 <= k && k <= size());
    if (k == 0) return 0;
    if (k == size()) return bit_sum.sum_all();
    int i = locate(k);
    auto& b = a[i];
    int j = b.at(k);
    return bit_sum.sum(i) + b.first(j) + SUM(b.x[j]) * (k - b.before(j));
  }

  // 大きい方から k 個の要素の総和
  SUM sum_last(ll k) const {
    assert(0 <= k && k <= size());
    if (k == 0) return 0;
    return bit_sum.sum_all() - sum_first(size() - k);
  }
};