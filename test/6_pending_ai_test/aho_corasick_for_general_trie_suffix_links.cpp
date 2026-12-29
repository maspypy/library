#include "my_template.hpp"
#include "string/aho_corasick_for_general_trie.hpp"

// 各頂点の根からのラベル列を保存し、真の接尾辞を長い順に辞書から探す。
// BFS の失敗遷移や永続配列を再実装せず、最長性まで独立に検査する。
// 根以外に、長さ2以上の接尾辞、負ラベル、頂点・辺の列挙順の違いを含める。
int main() {
  mt19937 rng(492731);
  long long cases = 0, checks = 0;
  auto check = [&](const vector<vector<int>>& words) {
    int n = words.size();
    vector<int> id(n);
    iota(id.begin(), id.end(), 0);
    shuffle(id.begin() + 1, id.end(), rng);
    map<vector<int>, int> at;
    for (int i = 0; i < n; ++i) at.emplace(words[i], id[i]);
    vector<array<int, 3>> edges;
    for (int i = 1; i < n; ++i) {
      auto p = words[i];
      int c = p.back();
      p.pop_back();
      edges.push_back({at.at(p), id[i], c});
    }
    shuffle(edges.begin(), edges.end(), rng);
    Graph<int, true> g(n);
    for (auto [v, w, c]: edges) g.add(v, w, c);
    g.build();
    auto link = aho_corasick_for_general_trie(g);
    assert((int)link.size() == n);
    assert(link[0] == -1);
    for (int i = 1; i < n; ++i) {
      const auto& s = words[i];
      int want = 0;
      for (size_t k = 1; k < s.size(); ++k) {
        auto it = at.find(vector<int>(s.begin() + k, s.end()));
        if (it != at.end()) { want = it->second; break; }
      }
      if (link[id[i]] != want) {
        cerr << "case=" << cases << " vertex=" << id[i] << " labels=";
        for (int c: s) cerr << ' ' << c;
        cerr << " got=" << link[id[i]] << " want=" << want << endl;
        abort();
      }
      ++checks;
    }
    ++cases;
  };

  check({{}});
  check({{}, {-7}, {23}, {-7, 23}, {23, -7}, {23, -7, 23}}); // bab -> ab
  vector<vector<int>> binary(15);
  for (int i = 1; i < 15; ++i) {
    binary[i] = binary[(i - 1) / 2];
    binary[i].push_back(i % 2 ? -7 : 23);
  }
  for (int mask = 0; mask < (1 << 14); ++mask) {
    vector<vector<int>> words(1);
    bool valid = true;
    for (int i = 1; i < 15; ++i) if (mask >> (i - 1) & 1) {
      int p = (i - 1) / 2;
      if (p && !(mask >> (p - 1) & 1)) { valid = false; break; }
      words.push_back(binary[i]);
    }
    if (valid) check(words);
  }
  const vector<int> alphabet = {numeric_limits<int>::min(), -7, 0, 23,
                                1000000007, numeric_limits<int>::max()};
  for (int rep = 0; rep < 1400; ++rep) {
    vector<vector<int>> words(1);
    vector<unsigned> used(1);
    int n = 2 + rng() % 80, kinds = 2 + rng() % 5;
    while ((int)words.size() < n) {
      int p = rng() % words.size(), c = rng() % kinds;
      if (used[p] >> c & 1) continue;
      used[p] |= 1u << c;
      auto s = words[p];
      s.push_back(alphabet[c]);
      words.push_back(move(s));
      used.push_back(0);
    }
    check(words);
  }
  cerr << cases << " tries, " << checks << " nonroot links\n";
}
