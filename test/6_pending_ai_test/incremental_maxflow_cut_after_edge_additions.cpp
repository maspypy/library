#include "my_template.hpp"
#include "flow/incremental_maxflow.hpp"

struct Arc { int u, v, cap, rev; };
int checks = 0, bad_value = 0, bad_mask = 0;

int capacity(int side, const vector<Arc>& arcs) {
  int cap = 0;
  for (auto e : arcs) {
    bool a = (side >> e.u) & 1, b = (side >> e.v) & 1;
    if (a && !b) cap += e.cap;
    if (!a && b) cap += e.rev;
  }
  return cap;
}

void test(int n, vector<Arc> sequence, int scenario) {
  Incremental_MaxFlow<int> mf(n, 0, n - 1);
  vector<Arc> arcs;
  auto check = [&](int cached) {
    // 元の辺だけを用いて、始点を含み終点を含まない全頂点集合を列挙する。
    int best = numeric_limits<int>::max(), unique = -1;
    for (int side = 1; side < (1 << (n - 1)); side += 2) {
      int cap = capacity(side, arcs);
      if (cap < best) best = cap, unique = side;
      else if (cap == best) unique = -1;
    }
    auto [value, mask] = mf.cut();
    int flow_value = mf.flow();
    bool value_ok = value == best && flow_value == best;
    int side = 0;
    bool mask_ok = int(mask.size()) == n;
    if (mask_ok) {
      for (int i = 0; i < n; ++i) {
        if (mask[i] == 0) side |= 1 << i;
        else if (mask[i] != 1) mask_ok = false;
      }
      mask_ok = mask_ok && mask[0] == 0 && mask[n - 1] == 1 &&
                capacity(side, arcs) == best && (unique < 0 || side == unique);
    }
    if ((!value_ok || !mask_ok) && bad_value + bad_mask == 0) {
      cerr << "first mismatch: N=" << n << " scenario=" << scenario
           << " prefix=" << arcs.size() << " cached=" << cached
           << " expected value=" << best << " got=" << value << " mask=";
      for (int x : mask) cerr << x;
      cerr << '\n';
    }
    ++checks;
    bad_value += !value_ok;
    bad_mask += !mask_ok;
  };
  check(0);
  check(1);
  for (auto e : sequence) {
    arcs.push_back(e);
    mf.add(e.u, e.v, e.cap, e.rev);
    check(0);
    check(1);
  }
}

int main() {
  test(2, {{0, 1, 1, 0}}, -1);
  // 一意な最小カットが 001 から 011 に切り替わる。
  test(3, {{0, 1, 2, 0}, {1, 2, 1, 0}, {1, 2, 2, 0}}, -2);
  test(4, {{1, 0, 0, 2}, {1, 3, 1, 0}, {0, 2, 2, 1}, {2, 3, 1, 2},
           {1, 3, 2, 0}, {2, 1, 1, 1}}, -3);

  // 4 頂点の単位容量有向辺の全ての部分集合と、その各追加途中を検証。
  vector<Arc> all_arcs;
  for (int u = 0; u < 4; ++u) for (int v = 0; v < 4; ++v)
    if (u != v) all_arcs.push_back({u, v, 1, 0});
  for (int mask = 0; mask < (1 << int(all_arcs.size())); ++mask) {
    vector<Arc> sequence;
    for (int k = 0; k < int(all_arcs.size()); ++k)
      if ((mask >> k) & 1) sequence.push_back(all_arcs[k]);
    test(4, sequence, mask);
  }
  cout << checks << " checks: value mismatch=" << bad_value
       << ", cut mismatch=" << bad_mask << '\n';
  return bad_value || bad_mask;
}
