// Source: https://github.com/maspypy/library/blob/main/other/golden_search.hpp

// return : (fx, x)
// f が評価される回数：1 + iter
// 幅が 1/phi^{iter} 倍になる. iter = 44: 1e-9.
// https://info.atcoder.jp/entry/algorithm_lectures/extremum_search
template <typename Re, bool MINIMIZE, typename F>
pair<Re, Re> golden_search(F f, Re lx, Re rx, int iter = 50) {
  Re l = lx, r = rx;
  Re t = (3.0 - sqrtl(5)) / 2;
  Re m = l + t * (r - l);
  Re fm = f(m);
  FOR(iter) {
    Re x = (m - l < r - m ? r - t * (r - l) : l + t * (r - l));
    Re fx = f(x);
    bool better = (MINIMIZE ? fx < fm : fx > fm);
    if (better) swap(m, x), swap(fm, fx);
    (x < m ? l : r) = x;
  }
  return {fm, m};
}