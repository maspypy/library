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
  auto get = [&](ll x) -> T {
    if (R < x) return infty<T>;
    return (MINIMIZE ? f(x) : -f(x));
  };
  T fm = f(m);
  while (1) {
    ll x = l + r - m;
    T fx = f(x);
    if (fx < fm) {
      swap(m, x), swap(fm, fx);
    }
    (x < m ? l : r) = x;
  }
  return (MINIMIZE ? {fm, m} : {-fm, m});
}