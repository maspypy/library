// Source: https://github.com/maspypy/library/blob/main/enumerate/triangulation.hpp
// f(vc<array<int,3>> tris, bool& end)
template <typename F>
void enumerate_triangulation(int N, F f) {
  assert(N >= 3);
  bool end = false;
  vector<array<int, 3>> tris;
  vector<pair<int, int>> todo;
  tris.reserve(N - 2);
  todo.reserve(N);
  todo.emplace_back(0, N - 1);

  auto dfs = [&](auto& dfs) -> void {
    if (todo.empty()) {
      f(tris, end);
      return;
    }
    auto [l, r] = todo.back();
    todo.pop_back();

    for (int m = l + 1; m < r; ++m) {
      tris.push_back({l, m, r});
      if (m - l >= 2) todo.emplace_back(l, m);
      if (r - m >= 2) todo.emplace_back(m, r);

      dfs(dfs);
      if (end) return;

      if (r - m >= 2) todo.pop_back();
      if (m - l >= 2) todo.pop_back();
      tris.pop_back();
    }
    todo.emplace_back(l, r);
  };
  dfs(dfs);
}