// Source: https://github.com/maspypy/library/blob/main/convex/nth_element_from_sorted_lists.hpp

#include "ds/double_ended_queue.hpp"

// 各行の長さ S[i], 値 f(i,j). 全体の先頭 K 個に含まれる各行の個数を返す.
// MINIMIZE=true: 昇順, false: 降順. 同値は行番号順.
// N 行, H=min(K,sum(S)-K). N は非空行数.
// oracle call:
//   H=0: 0
//   1<=H<=N: N+H-1 以下
//   H>N: N*log2(H/N)+4*N-1 以下
// time: O(N log(2+H/N) log(N+1))
template <typename T, bool MINIMIZE, typename F>
vi nth_element_from_sorted_lists(vi S, ll K, F f, int k = 0) {
  assert(0 <= k && k < 63);
  int N = len(S);
  i128 sm = 0;
  for (auto& x : S) {
    assert(x >= 0);
    sm += (x >>= k);
  }
  assert(0 <= K && K <= sm);
  if (!K) return vi(N, 0);
  if (K == sm) return S;
  bool rev = sm - K < K;
  if (rev) K = sm - K;
  struct P {
    T x;
    int i;
    bool rev;
    bool operator<(const P& b) const {
      if (x == b.x) return rev ? i > b.i : i < b.i;
      return MINIMIZE != rev ? x < b.x : x > b.x;
    }
  };
  auto get = [&](int i, ll j) -> T {
    if (rev) j = S[i] - 1 - j;
    return f(i, ((j + 1) << k) - 1);
  };
  vi lim(N), L(N), R(N), mid(N);
  ll n = 0;
  i128 total = 0;
  FOR(i, N) {
    lim[i] = min(S[i], K);
    n += lim[i] > 0;
    total += lim[i];
  }
  auto finish = [&]() -> vi {
    if (rev) FOR(i, N) L[i] = S[i] - L[i];
    return L;
  };
  if (n == 1) {
    FOR(i, N) if (lim[i]) L[i] = K;
    return finish();
  }

  // 各行を長さ B のブロックに分け, 末尾の値の順にブロックを取る.
  // 取ったブロックの長さの合計が K 以上になれば, 次のブロックより
  // 後ろの要素は不要. 高々 2n ブロックを取るので問い合わせ O(n).
  ll B = (K - 1) / n + 1;
  vvc<T> cache(N);
  Double_Ended_Queue<P> que;
  que.dat.reserve(n);
  R = lim;
  if (B == 1 || total > i128(K) + i128(n) * B) {
    vi cnt(N);
    auto push = [&](int i) {
      ll j = cnt[i] + min(B, lim[i] - cnt[i]) - 1;
      T x = get(i, j);
      cache[i].eb(x);
      que.push({x, i, rev});
    };
    FOR(i, N) if (lim[i]) push(i);
    i128 s = 0;
    while (s < K) {
      int i = que.pop_min().i;
      ll b = min(B, lim[i] - cnt[i]);
      cnt[i] += b, s += b;
      if (s >= K) {
        FOR(j, N) R[j] = cnt[j] + min(B - 1, lim[j] - cnt[j]);
        R[i] = cnt[i];
        break;
      }
      if (cnt[i] < lim[i]) push(i);
    }
    if (B == 1) {
      L = cnt;
      return finish();
    }
    que.dat.clear();
  }

  // ブロック末尾の問い合わせ結果を再利用する.
  auto query = [&](int i, ll j) -> T {
    if ((j % B == B - 1 || j == lim[i] - 1) && j / B < len(cache[i]))
      return cache[i][j / B];
    return get(i, j);
  };

  // 各残存区間の中央を管理. rank の上下界から一行を半減する.
  i128 sum = 0;
  auto push = [&](int i) {
    mid[i] = L[i] + (R[i] - L[i]) / 2;
    sum += mid[i] - L[i] + 1;
    que.push({query(i, mid[i]), i, rev});
  };
  FOR(i, N) if (L[i] < R[i]) push(i);
  while (K) {
    assert(!que.empty());
    if (que.size() == 1) {
      L[que.min().i] += K;
      break;
    }
    bool take = K >= sum;
    int i = (take ? que.pop_min() : que.pop_max()).i;
    ll m = mid[i] - L[i] + 1;
    sum -= m;
    if (take)
      L[i] = mid[i] + 1, K -= m;
    else
      R[i] = mid[i];
    if (K && L[i] < R[i]) push(i);
  }
  return finish();
}
