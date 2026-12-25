// Source: https://github.com/maspypy/library/blob/main/other/fibonacci_search.hpp

// returns: {fx, x}
// [L, R) での極小値をひとつ求める、単峰は不要
// https://info.atcoder.jp/entry/algorithm_lectures/extremum_search
template <typename T, bool MINIMIZE, typename F>
pair<T, i128> fibonacci_search(F f, i128 L, i128 R) {
  assert(L < R);
  i128 a = 1, b = 1;
  while (a + b < R - L + 1) tie(a, b) = mp(b, a + b);

  i128 l = i128(L) - 1;
  i128 m = l + a, r = m + b;
  T fm = f(m);

  while (r - l > 2) {
    i128 x = l + r - m;
    if (x < R) {
      T fx = f(x);
      bool change = (MINIMIZE ? fx < fm : fx > fm);
      if (change) swap(m, x), swap(fm, fx);
    }
    (x < m ? l : r) = x;
  }
  return {fm, m};
}