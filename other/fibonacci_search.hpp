// Source: https://github.com/maspypy/library/blob/main/other/fibonacci_search.hpp

// returns: {fx, x}
// [L, R) での極小値をひとつ求める、単峰は不要
// https://info.atcoder.jp/entry/algorithm_lectures/extremum_search
template <typename T, bool MINIMIZE, typename F>
pair<T, ll> fibonacci_search(F f, ll L, ll R) {
  assert(L < R);
  ll a = 1, b = 1;
  while (a + b < R - L + 1) tie(a, b) = mp(b, a + b);
  ll l = L - 1, m = L - 1 + a, r = L - 1 + a + b;
  // f(l)>=f(m)<=f(r)
  T fm = f(m);
  while (1) {
    ll x = l + r - m;
    T fx = f(x);
    bool change = (MINIMIZE ? fx < fm : fx > fm);
    if (change) swap(m, x), swap(fm, fx);
    (x < m ? l : r) = x;
  }
  return (MINIMIZE ? pair<T, ll>{fm, m} : pair<T, ll>{-fm, m});
}