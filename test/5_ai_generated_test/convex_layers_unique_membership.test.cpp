#include "my_template.hpp"
#include "other/io.hpp"
#include "geo/convex_layers.hpp"

// LIB-0314: 共線な点を含む凸層でも、各点IDは全出力中ちょうど1回。
// 既存のジャッジ用変換は同一層内の重複IDを上書きするので検出できない。
// 点対が定める直線を全探索し、全ての残存点が片側にある直線の端点を除去。
// 順序ではなく各層のメンバー（多重度込み）を照合する。
namespace {
using P = Point<ll>;
vvc<int> oracle(const vc<P>& p) {
  vc<int> live(p.size());
  iota(live.begin(),live.end(),0);
  vvc<int> result;
  while (!live.empty()) {
    vc<int> boundary(p.size(),0);
    if (live.size() == 1) boundary[live.front()] = 1;
    for (int i : live) for (int j : live) if (i < j) {
      bool pos = false, neg = false;
      for (int k : live) {
        ll cross = (p[j].x-p[i].x)*(p[k].y-p[i].y)
                 - (p[j].y-p[i].y)*(p[k].x-p[i].x);
        pos |= cross > 0;
        neg |= cross < 0;
      }
      if (!pos || !neg) boundary[i] = boundary[j] = 1;
    }
    vc<int> layer,next;
    for (int i : live) (boundary[i] ? layer : next).push_back(i);
    assert(!layer.empty());
    result.push_back(layer);
    live.swap(next);
  }
  return result;
}

int failures = 0, inputs = 0;
void check(const vc<P>& points, int fixture) {
  ++inputs;
  auto want = oracle(points), got = convex_layers(points);
  for (auto& layer : got) sort(layer.begin(),layer.end());
  if (want == got) return;
  ++failures;
  if (failures > 4) return;
  cerr << "fixture " << fixture << " points:";
  for (auto p : points) cerr << " (" << p.x << ',' << p.y << ')';
  cerr << '\n';
  auto print = [&](const char* label, const vvc<int>& a) {
    cerr << label;
    for (const auto& layer : a) {
      cerr << " [";
      for (int v : layer) cerr << ' ' << v;
      cerr << " ]";
    }
    cerr << '\n';
  };
  print("expected:",want);
  print("actual:  ",got);
}
}  // namespace

int main() {
  check({P(0,0),P(1,0),P(2,0)}, -1);
  check({P(0,0),P(0,4),P(4,0),P(4,4),P(1,2),P(2,2),P(3,2)}, -2);
  for (int mask = 1; mask < (1<<9); ++mask) {
    vc<P> points;
    for (int k = 0; k < 9; ++k) if ((mask>>k)&1) points.emplace_back(k/3,k%3);
    check(points,mask);
  }
  cerr << "convex_layers: " << failures << '/' << inputs << " mismatches\n";
  return failures != 0;
}
