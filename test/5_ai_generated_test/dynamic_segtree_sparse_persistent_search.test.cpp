#include "my_template.hpp"
#include "other/io.hpp"
#include "ds/segtree/dynamic_segtree_sparse.hpp"

// 永続な疎セグ木の分岐後、古い版を含めて符号付き64 bit座標で照合。
// 文字列連結は非可換。各版の独立した std::map を座標順に読む。
// 右探索は目標列の接頭辞、左探索は接尾辞を許可する。
// 一度不一致になったら文字を追加しても復帰せず、探索の単調性を満たす。
struct Concat {
  using value_type = string;
  static string id() { return {}; }
  static string op(const string& a, const string& b) { return a + b; }
};

int main() {
  constexpr ll L = -(1LL << 45), R = (1LL << 45) + 1;
  constexpr ll W = 1LL << 40;
  Dynamic_SegTree_Sparse<Concat, true> seg(L, R);
  vector<int> roots{seg.new_root()};
  vector<map<ll, string>> model(1);
  auto add = [&](int parent, ll p, const string& x, bool multiply = false) {
    auto v = model[parent];
    if (multiply) v[p] += x;
    else v[p] = x;
    model.push_back(move(v));
    const int root = roots[parent];
    roots.push_back(multiply ? seg.multiply(root, p, x) : seg.set(root, p, x));
  };
  add(0, 0, "B");
  add(1, L, "A");
  add(2, R - 1, "C");
  add(3, 0, "d", true);
  add(3, -1, "X");
  add(4, 0, "E");
  add(5, R - 1, "!", true);
  add(3, W, "Y");

  const vector<ll> bounds{L, L + 1, -W, -1, 0, 1, W, W + 1, R - 1, R};
  int checks = 0;
  for (int v = 0; v < int(roots.size()); ++v) {
    const int root = roots[v];
    const auto& a = model[v];
    auto verify = [&](const auto& got, const auto& want, const char* kind,
                      ll l, ll r, const string& target) {
      ++checks;
      if (got == want) return;
      cerr << kind << " version=" << v << " l=" << l << " r=" << r
           << " target=" << target << " got=" << got << " want=" << want << '\n';
      abort();
    };
    for (ll b : bounds) {
      for (ll c : bounds) {
        if (c < b) continue;
        string want;
        for (auto it = a.lower_bound(b); it != a.end() && it->first < c; ++it)
          want += it->second;
        verify(seg.prod(root, b, c), want, "prod", b, c, "");
      }

      string target;
      // 最初に除外する実キーが p なら、[b,p) が最後の許容区間。
      for (auto it = a.lower_bound(b);; ++it) {
        const auto accept = [&](const string& s) {
          return s.size() <= target.size() && target.compare(0, s.size(), s) == 0;
        };
        const ll want = it == a.end() ? R : it->first;
        verify(seg.max_right(root, accept, b), want, "max_right", b, R, target);
        if (it == a.end()) break;
        target += it->second;
      }

      target.clear();
      // 左向きでは、除外する実キー p の直後の p+1 が境界。
      for (auto it = make_reverse_iterator(a.lower_bound(b));; ++it) {
        const auto accept = [&](const string& s) {
          return s.size() <= target.size()
              && target.compare(target.size() - s.size(), s.size(), s) == 0;
        };
        const ll want = it == a.rend() ? L : it->first + 1;
        verify(seg.min_left(root, accept, b), want, "min_left", L, b, target);
        if (it == a.rend()) break;
        target = it->second + target;
      }
    }
  }
  cerr << "PASS: " << checks << " queries over " << roots.size() << " versions\n";
}
