#include "my_template.hpp"
#include "ds/unionfind/potentialized_unionfind.hpp"

// 非可換な S3 群。サイズ 2 と 3 の成分を非根同士で結合し、
// その後に矛盾する既連結・自己マージを呼んでも制約が変わらないことを検証する。
struct MergeTestGroup {
  using value_type = array<int, 3>;
  using P = value_type;
  static P id() { return {0, 1, 2}; }
  static P op(P a, P b) { return {a[b[0]], a[b[1]], a[b[2]]}; }
  static P inverse(P p) {
    P q{};
    for (int i = 0; i < 3; ++i) q[p[i]] = i;
    return q;
  }
};
using Perm = MergeTestGroup::P;

// 真の絶対置換を先に固定し、P[u] の中の P[v][k] の位置を直接探す。
// 連結性は平坦なラベルで管理する。どちらも UF の親や群演算を参照しない。
Perm relative(const Perm& u, const Perm& v) {
  Perm result{};
  for (int k = 0; k < 3; ++k)
    result[k] = int(find(u.begin(), u.end(), v[k]) - u.begin());
  return result;
}

int main() {
  vector<Perm> perms;
  Perm id{0, 1, 2}, p = id;
  do { perms.push_back(p); } while (next_permutation(p.begin(), p.end()));

  int cases = 0, pairs = 0;
  auto test = [&](const array<Perm, 5>& abs) {
    Potentialized_UnionFind<MergeTestGroup> uf(5);
    array<int, 5> labels{0, 1, 2, 3, 4};
    const array<pair<int, int>, 6> ops{{{0, 1}, {2, 3}, {2, 4}, {1, 3}, {4, 0}, {2, 2}}};
    auto check = [&](bool ok, int phase, const char* what, int u = -1, int v = -1,
                     Perm want = {}, Perm got = {}) {
      if (ok) return;
      cerr << "case=" << cases << " phase=" << phase << " " << what
           << " pair=(" << u << "," << v << ") want="
           << want[0] << want[1] << want[2] << " got=" << got[0] << got[1] << got[2] << '\n';
      abort();
    };
    for (int phase = 0; phase <= int(ops.size()); ++phase) {
      if (phase > 0) {
        auto [u, v] = ops[phase - 1];
        const int a = labels[u], b = labels[v];
        const bool merged = a != b;
        Perm w = relative(abs[u], abs[v]);
        // 既連結時は真の相対置換と異なる制約を与える。
        if (!merged) swap(w[0], w[1]);
        check(uf.merge(u, v, w) == merged, phase, "merge return", u, v);
        if (merged) for (int& label : labels) if (label == b) label = a;
      }
      set<int> components(labels.begin(), labels.end());
      check(uf.n_comp == int(components.size()), phase, "component count");
      for (int u = 0; u < 5; ++u) for (int v = 0; v < 5; ++v) {
        auto [connected, got] = uf.get_path(u, v);
        check(connected == (labels[u] == labels[v]), phase, "connectivity", u, v);
        if (connected) {
          Perm want = relative(abs[u], abs[v]);
          check(got == want, phase, "relative permutation", u, v, want, got);
        }
        ++pairs;
      }
    }
    ++cases;
  };
  const Perm cycle{1, 2, 0};
  test({id, cycle, id, id, id});
  test({cycle, id, id, id, id});
  for (auto a : perms) for (auto b : perms) for (auto c : perms)
    for (auto d : perms) for (auto e : perms) test({a, b, c, d, e});
  cout << "PASS: " << cases << " scenarios, " << pairs << " ordered-pair checks\n";
}
