// Source: https://github.com/maspypy/library/blob/main/convex/static_segment_cht.hpp
#include "convex/cht_monotone.hpp"

// 追加線分をすべて追加したあと取得する
template <bool MINIMIZE>
struct Static_Segment_CHT {
  void add(ll l, ll r, ll a, ll b) {
    assert(!prepared && l <= r);
    assert(abs(a) <= infty<int> && abs(b) <= infty<ll> / 2);
    assert(abs(l) <= infty<int> && abs(r) <= infty<int>);
    if (l < r) dat.eb(a, b, l, r);
  }

  vi calc(const vi& pts) {
    vi X = pts;
    UNIQUE(X);
    vi ANS = calc_impl(len(X), [&](ll i) { return X[i]; });
    vi ANS2(len(pts));
    FOR(i, len(pts)) ANS2[i] = ANS[LB(X, pts[i])];
    return ANS2;
  }

  // x=lo,lo+1,...,hi-1
  vi calc(ll lo, ll hi) {
    assert(lo <= hi);
    return calc_impl(hi - lo, [&](ll i) { return lo + i; });
  }

 private:
  bool prepared = false;
  vc<tuple<int, ll, int, int>> dat;

  template <typename F>
  vi calc_impl(ll N, F get_x) {
    assert(!prepared);
    prepared = true;
    if (N == 0) return {};

    sort(all(dat));
    vi ANS(N, MINIMIZE ? infty<ll> : -infty<ll>);
    CHT_Monotone<ll, MINIMIZE> cht;

    // 完全に覆う線分による処理を済ませ、
    // 部分的に交わる線分だけを返す
    auto process = [&](ll L, ll R, const vc<int>& I) -> vc<int> {
      cht.clear();
      vc<int> J;
      ll xl = get_x(L), xr = get_x(R - 1);

      for (int i : I) {
        auto [a, b, l, r] = dat[i];
        if (r <= xl || xr < l) continue;
        if (l <= xl && xr < r) {
          cht.add(a, b, i);
        } else {
          J.eb(i);
        }
      }

      if (!cht.empty()) {
        FOR(k, L, R) {
          ll v = cht.query_monotone_inc(get_x(k)).fi;
          if constexpr (MINIMIZE)
            chmin(ANS[k], v);
          else
            chmax(ANS[k], v);
        }
      }
      return J;
    };

    auto dfs = [&](auto& dfs, ll L, ll R, vc<int> I) -> void {
      if (I.empty() || R - L <= 1) return;
      ll m = L + (R - L) / 2;
      auto IL = process(L, m, I);
      auto IR = process(m, R, I);
      vc<int>().swap(I);
      dfs(dfs, L, m, move(IL));
      dfs(dfs, m, R, move(IR));
    };

    vc<int> I(len(dat));
    iota(all(I), 0);
    dfs(dfs, 0, N, process(0, N, I));
    return ANS;
  }
};