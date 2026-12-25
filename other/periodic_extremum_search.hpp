// Source: https://github.com/maspypy/library/blob/main/other/periodic_extremum_search.hpp
// https://info.atcoder.jp/entry/algorithm_lectures/extremum_search
// N >= 1. f, comp に渡す添字は [0,N). 単峰性は不要。

// return: {f(x), x}
template <typename T, bool MINIMIZE = true, typename F>
pair<T, int> periodic_extremum(ll N, F f) {
  assert(N >= 1);
  ll a = 1, b = 1;
  while (a < N) tie(a, b) = mp(b, a + b);
  ll l = N - a, m = N, r = N + b;
  T fm = f(0);
  while (r - l > 2) {
    ll x = l + r - m;
    if (0 < x && x < 2 * N) {
      T fx = f(int(x < N ? x : x - N));
      if (MINIMIZE ? fx < fm : fm < fx) {
        swap(m, x), swap(fm, fx);
      }
    }
    (x < m ? l : r) = x;
  }
  return {fm, int(m < N ? m : m - N)};
}

// 区間半減法
// comp(i,j): f(i)<f(j)
// return: 極小点
template <typename F>
int periodic_extremum_comp(ll N, F comp) {
  assert(N >= 1);
  ll l = 0, m = N, r = 2 * N;
  auto idx = [&](ll i) -> int { return i < N ? i : i - N; };
  while (r - l > 2) {
    ll a = (l + m) / 2, b = (m + r + 1) / 2;
    if (l < a && comp(idx(a), idx(m)))
      r = m, m = a;
    else if (b < r && comp(idx(b), idx(m)))
      l = m, m = b;
    else
      l = a, r = b;
  }
  return idx(m);
}

// 二分探索
// comp(i,j): f(i)<f(j)
// return: {極小点, 極大点}
template <typename F>
pair<int, int> periodic_extremum_both_comp(int N, F comp) {
  assert(N >= 1);
  if (N == 1) return {0, 0};
  bool rev = comp(1, 0);
  auto lt = [&](int i, int j) -> bool {
    if (j == N) j = 0;
    return rev ? comp(j, i) : comp(i, j);
  };

  // 大小関係の反転後、f(l) <= f(l+1) >= f(r) <= f(r+1)
  int l = 0, r = N, m;
  while (1) {
    m = l + (r - l) / 2;
    if (!lt(m, m + 1)) break;
    (lt(m, l + 1) ? r : l) = m;
  }

  // [l,m] で極大点、[m,r] で極小点を探す
  auto search = [&](int a, int b, bool find_max) {
    while (b - a > 1) {
      int x = a + (b - a) / 2;
      (lt(x, x + 1) == find_max ? a : b) = x;
    }
    return b == N ? 0 : b;
  };
  int a = search(m, r, false), b = search(l, m, true);
  if (rev) swap(a, b);
  return {a, b};
}