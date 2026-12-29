#include "my_template.hpp"
#include "seq/sidon_sequence.hpp"

// 異なる添字の和を直接列挙し、順序を無視して query の返値を照合する。
// 周期 p(p-1) で合同でも、実際の整数和でなければ拒否が必要。
// 同一添字の和そのものは既知の別件なので、この回帰では対象外とする。
long long tested = 0, hits = 0;

void check_query(Sidon_Sequence& s, u64 v, pair<int, int> want) {
  auto ans = s.query(v);
  if (ans.first > ans.second) swap(ans.first, ans.second);
  ++tested;
  hits += want.first >= 0;
  if (ans == want) return;
  cerr << "N=" << s.N << " value=" << v << " expected=" << want.first << ','
       << want.second << " got=" << ans.first << ',' << ans.second << '\n';
  abort();
}

int main() {
  Sidon_Sequence small(2);
  const u64 exact = small[0] + small[1];
  const u64 period = u64(small.p) * (small.p - 1);
  check_query(small, exact, {0, 1});
  check_query(small, exact + period, {-1, -1});
  if (exact >= period) check_query(small, exact - period, {-1, -1});

  for (int n = 0; n <= 48; ++n) {
    Sidon_Sequence s(n);
    map<u64, pair<int, int>> sums;
    set<u64> diagonal;
    for (int i = 0; i < n; ++i) {
      diagonal.insert(2 * s[i]);
      for (int j = i + 1; j < n; ++j)
        if (!sums.emplace(s[i] + s[j], make_pair(i, j)).second) {
          cerr << "duplicate distinct-pair sum, N=" << n << '\n';
          return 1;
        }
    }
    for (const auto& it : sums) assert(!diagonal.count(it.first));
    const u64 limit = 3 * u64(s.p) * (s.p - 1);
    for (u64 v = 0; v <= limit; ++v) {
      if (diagonal.count(v)) continue;
      auto it = sums.find(v);
      check_query(s, v, it == sums.end() ? make_pair(-1, -1) : it->second);
    }
  }
  cerr << tested << " queries, " << hits << " exact distinct-pair sums\n";
  return 0;
}
