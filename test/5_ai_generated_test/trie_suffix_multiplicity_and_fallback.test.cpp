#include "my_template.hpp"
#include "string/trie.hpp"

// 小文字列の多重集合を登録し、各ノードで終わる登録語の個数を直接数える。
// suffix link と nxt の正解も、文字列の接尾辞と接頭辞集合から独立に求める。
// add_single だけで作ったノードは遷移先になるが、登録語として数えない。
using Dict = vector<string>;

bool ends_with(const string& s, const string& t) {
  return t.size() <= s.size() && s.compare(s.size() - t.size(), t.size(), t) == 0;
}

void check(const Dict& words, const Dict& extra, int phase) {
  Trie<3> trie;
  set<string> prefixes{""};
  auto record = [&](const string& s) {
    for (size_t k = 1; k <= s.size(); ++k) prefixes.insert(s.substr(0, k));
  };
  for (const auto& s : words) {
    trie.add(s, 'a');
    record(s);
  }
  for (const auto& s : extra) {
    int v = 0;
    for (char c : s) v = trie.add_single(v, c, 'a');
    record(s);
  }

  auto require = [&](bool ok, const string& s, const char* what) {
    if (ok) return;
    cerr << "phase=" << phase << " prefix='" << s << "' check=" << what << '\n';
    abort();
  };
  require(trie.n_node == int(prefixes.size()), "", "node count");
  map<string, int> idx{{"", 0}};
  set<int> visited{0};
  for (const auto& s : prefixes) {
    if (s.empty()) continue;
    string parent = s.substr(0, s.size() - 1);
    int v = trie.nodes[idx.at(parent)].ch[s.back() - 'a'];
    require(0 <= v && v < trie.n_node, s, "child index");
    require(visited.insert(v).second, s, "distinct node");
    idx.emplace(s, v);
  }
  auto longest = [&](const string& s, size_t drop) {
    for (size_t k = drop; k <= s.size(); ++k) {
      auto it = idx.find(s.substr(k));
      if (it != idx.end()) return it->second;
    }
    abort();
  };

  trie.calc_suffix_link();
  auto counts = trie.calc_count();
  require(counts.size() == idx.size(), "", "count vector size");
  for (const auto& [s, v] : idx) {
    int count = 0;
    for (const auto& t : words) count += ends_with(s, t);
    require(counts[v] == count, s, "registered suffix multiplicity");
    if (!s.empty())
      require(trie.nodes[v].suffix_link == longest(s, 1), s, "proper suffix");
    for (char c = 'a'; c <= 'c'; ++c)
      require(trie.nodes[v].nxt[c - 'a'] == longest(s + c, 0), s, "transition");
  }
}

int main() {
  check({}, {"cbac"}, -1);
  check({"a", "a", "ba", "aba", "ab"}, {"caba", "bb"}, -2);

  // 長さ1〜3の二値文字列14個の全登録集合。固定規則で重複も作り、
  // phase に応じて登録順を変える。未使用文字 c への遷移も検査する。
  Dict binary;
  for (int n = 1; n <= 3; ++n) {
    for (int bits = 0; bits < (1 << n); ++bits) {
      string s(n, 'a');
      for (int j = 0; j < n; ++j) s[j] += (bits >> j) & 1;
      binary.push_back(s);
    }
  }
  for (int mask = 0; mask < (1 << 14); ++mask) {
    Dict words;
    for (int i = 0; i < 14; ++i) {
      if (!(mask >> i & 1)) continue;
      words.push_back(binary[i]);
      if ((mask + i) % 5 == 0) words.push_back(binary[i]);
    }
    if (mask & 1) reverse(words.begin(), words.end());
    check(words, {}, mask);
  }
}
