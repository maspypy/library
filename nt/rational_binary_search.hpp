// Source: https://github.com/maspypy/library/blob/main/nt/rational_binary_search.hpp
// 0/1 OK, 1/0 NG. unsigned OK.
// 1 <= NUM_LIM, DEN_LIM <= numeric_limits<T>::max().
// return : (a,b,c,d) such that a/b OK, c/d NG.
template <typename T, typename F>
tuple<T, T, T, T> rational_binary_search(F check, T NUM_LIM, T DEN_LIM) {
  assert(NUM_LIM >= 1 && DEN_LIM >= 1);
  assert(check(0, 1) && !check(1, 0));

  auto fits = [&](T a, T b, T c, T d) -> bool {
    return c <= NUM_LIM - a && d <= DEN_LIM - b;
  };

  auto dfs = [&](auto& dfs, bool side, T& a, T& b, T c, T d) -> void {
    if (!fits(a, b, c, d) || check(a + c, b + d) != side) return;
    a += c, b += d;
    if (c <= (NUM_LIM - a) / 2 && d <= (DEN_LIM - b) / 2)
      dfs(dfs, side, a, b, c + c, d + d);
    if (fits(a, b, c, d) && check(a + c, b + d) == side) a += c, b += d;
  };

  T a = 0, b = 1, c = 1, d = 0;
  while (fits(a, b, c, d)) {
    dfs(dfs, true, a, b, c, d), dfs(dfs, false, c, d, a, b);
  }
  return {a, b, c, d};
}