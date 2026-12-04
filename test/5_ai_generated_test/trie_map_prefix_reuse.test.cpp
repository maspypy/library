#include "my_template.hpp"
#include "other/io.hpp"
#include "string/trie_map.hpp"

// map 版 Trie の add だけを対象にする（削除・失敗リンクは対象外）。
// 接頭辞そのものをキーにした独立な表で、初回に得た ID と以後の再利用を照合する。
// 空列・重複・後から入る短い接頭辞・固定幅の文字集合に収まらない値を含める。
template <class Symbol, class Seq>
int check_insertions(const vector<Seq>& inputs, const char* label) {
  Trie<Symbol> tr;
  map<Seq, int> prefix_id{{Seq{}, 0}};
  set<int> used{0};
  vector<int> terms;
  int op = 0;
  auto require = [&](bool ok, const char* what, size_t depth) {
    if (ok) return;
    cerr << "Trie(" << label << ") add #" << op << ", depth " << depth
         << ": " << what << '\n';
    abort();
  };
  require(tr.n_node == 1 && tr.TO.size() == 1 && tr.PAR == vector<int>{-1}
              && tr.words.empty() && tr.TO.front().empty(), "initial root", 0);
  for (const auto& s : inputs) {
    ++op;
    const int ret = tr.add(s);
    require(tr.n_node >= 1 && tr.TO.size() == size_t(tr.n_node)
                && tr.PAR.size() == size_t(tr.n_node), "node array sizes", 0);
    Seq prefix;
    int v = 0;
    for (Symbol x : s) {
      const auto e = tr.TO[v].find(x);
      prefix.push_back(x);
      const size_t depth = prefix.size();
      require(e != tr.TO[v].end(), "missing transition", depth);
      const int child = e->second;
      require(0 < child && child < tr.n_node, "invalid child", depth);
      auto [it, fresh] = prefix_id.emplace(prefix, child);
      if (fresh) require(used.insert(child).second, "two prefixes share ID", depth);
      require(child == it->second, "prefix ID changed", depth);
      require(tr.PAR[child] == v, "wrong parent", depth);
      v = child;
    }
    require(size_t(tr.n_node) == prefix_id.size(), "wrong unique prefix count", s.size());
    require(ret == v, "wrong terminal ID", s.size());
    terms.push_back(v);
    require(tr.words.size() == terms.size() && tr.words.back() == v,
            "words does not append one terminal", s.size());
  }
  require(tr.words == terms, "earlier terminals changed", 0);
  // 最終状態の全辺を接頭辞表から照合し、無関係な枝の変更も検出する。
  size_t edges = 0;
  for (const auto& row : tr.TO) edges += row.size();
  require(edges + 1 == prefix_id.size() && tr.PAR[0] == -1, "wrong tree shape", 0);
  for (const auto& [p, v] : prefix_id) {
    if (p.empty()) continue;
    Seq parent = p;
    const Symbol x = parent.back();
    parent.pop_back();
    const int pv = prefix_id.at(parent);
    const auto e = tr.TO[pv].find(x);
    require(e != tr.TO[pv].end() && e->second == v && tr.PAR[v] == pv,
            "retained edge or parent changed", p.size());
  }
  return op;
}

int main() {
  vector<string> words{"", "abca", "ab", "abc", "abca", "a", "",
                       string("a\0z", 3), string("a\0", 2), "A", "z"};
  vector<vector<ll>> keys{{}, {0, -(1LL << 40), 7}, {0}, {0, -(1LL << 40)},
                          {0, -(1LL << 40), 7}, {0, 1LL << 40}, {}, {1LL << 40}};
  // 64 bit の相違だけで分岐するキーを混ぜ、既出の列やその接頭辞も再投入。
  mt19937 rng(0x73A15CEu);
  const array<ll, 7> alphabet{-(1LL << 40), (1LL << 40), 0, 1, -1, 7, 12};
  for (int i = 0; i < 2048; ++i) {
    vector<ll> s;
    if (i % 4 == 0) {
      s = keys[rng() % keys.size()];
      s.resize(rng() % (s.size() + 1));
    } else {
      int k = rng() % 14;
      for (int j = 0; j < k; ++j) s.push_back(alphabet[rng() % alphabet.size()]);
    }
    keys.push_back(move(s));
  }
  const int count = check_insertions<char>(words, "string")
                    + check_insertions<ll>(keys, "wide keys");
  cerr << "PASS: " << count << " insertions\n";
}
