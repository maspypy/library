#include "my_template.hpp"
#include "flow/maxflow.hpp"

struct Arc { int u, v, cap, rev; };

int cut_capacity(int side, const vector<Arc>& a) {
  int result = 0;
  for (auto e : a) {
    bool u = side >> e.u & 1, v = side >> e.v & 1;
    if (u && !v) result += e.cap;
    if (!u && v) result += e.rev;
  }
  return result;
}

int cases = 0, flow_bad = 0, cut_bad = 0;
void test(int s, int t, const vector<Arc>& a) {
  // 残余グラフに依存せず、元の辺で始点と終点を分ける全分割を列挙。
  int want = numeric_limits<int>::max();
  for (int side = 0; side < 8; ++side)
    if ((side >> s & 1) && !(side >> t & 1))
      want = min(want, cut_capacity(side, a));
  MaxFlow<int> mf(3, s, t);
  for (auto e : a) mf.add(e.u, e.v, e.cap, e.rev);
  int flow = mf.flow();
  auto [value, mask] = mf.cut();
  int side = 0;
  bool valid = mask.size() == 3;
  if (valid) {
    for (int i = 0; i < 3; ++i) {
      if (mask[i] == 0) side |= 1 << i;
      else if (mask[i] != 1) valid = false;
    }
    valid = valid && mask[s] == 0 && mask[t] == 1 && cut_capacity(side, a) == want;
  }
  if ((flow != want || value != want || !valid) && flow_bad + cut_bad == 0)
    cerr << "case=" << cases << " source=" << s << " sink=" << t
         << " expected=" << want << " flow=" << flow << " cut value=" << value
         << " returned cut capacity=" << cut_capacity(side, a) << '\n';
  ++cases;
  flow_bad += flow != want || value != want;
  cut_bad += !valid;
}

int main() {
  // 容量 0 の自己ループは、流量にもカット容量にも寄与しない。
  test(0, 2, {{0, 1, 2, 0}, {0, 2, 1, 0}, {2, 2, 0, 0}});
  test(0, 2, {{0, 1, 2, 0}, {0, 2, 1, 0}});
  for (int s = 0; s < 3; ++s) for (int t = 0; t < 3; ++t) if (s != t)
    for (int c = 0; c < 81; ++c) {
      int m = 3 - s - t;
      vector<Arc> a{{s, m, c % 3, c / 3 % 3}, {s, t, c / 9 % 3, c / 27}};
      for (int v = 0; v < 3; ++v) for (int p = 0; p <= 2; ++p) {
        auto b = a;
        b.insert(b.begin() + p, {v, v, 0, 0});
        test(s, t, b);
      }
      test(s, t, a);
    }
  cout << cases << " cases: flow mismatches=" << flow_bad
       << ", invalid cuts=" << cut_bad << '\n';
  return flow_bad || cut_bad;
}
