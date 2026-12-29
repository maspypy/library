#include "my_template.hpp"
#include "graph/blackbox/interval_graph_unionfind.hpp"

void check(const vector<int>& L, const vector<int>& R) {
  // 全頂点対の半開区間の交差から連結性を直接計算。区間長は使わない。
  const int n = L.size();
  bool connected[3][3] = {};
  for (int i = 0; i < n; ++i)
    for (int j = 0; j < n; ++j)
      connected[i][j] = max(L[i], L[j]) < min(R[i], R[j]);
  for (int k = 0; k < n; ++k)
    for (int i = 0; i < n; ++i)
      for (int j = 0; j < n; ++j)
        connected[i][j] |= connected[i][k] && connected[k][j];
  auto uf = interval_graph_unionfind(n, L, R);
  for (int i = 0; i < n; ++i)
    for (int j = 0; j < n; ++j)
      assert((uf[i] == uf[j]) == connected[i][j]);
}

int main() {
  constexpr int lo = numeric_limits<int>::min();
  constexpr int hi = numeric_limits<int>::max();
  check({lo, 0, 2}, {hi, 1, 3});
  vector<pair<int, int>> intervals;
  for (int l : {lo, lo + 1, -1, 0, 1, hi - 1, hi})
    for (int r : {lo, lo + 1, -1, 0, 1, hi - 1, hi})
      if (l < r) intervals.emplace_back(l, r);
  for (auto [a,b] : intervals)
    for (auto [c,d] : intervals)
      for (auto [e,f] : intervals) check({a,c,e}, {b,d,f});
}

