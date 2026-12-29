---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: convex/cht_monotone.hpp
    title: convex/cht_monotone.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/static_segment_cht_sparse_dense_ranges.test.cpp
    title: test/5_ai_generated_test/static_segment_cht_sparse_dense_ranges.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/convex/static_segment_cht.hpp
  bundledCode: "#line 1 \"convex/static_segment_cht.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/convex/static_segment_cht.hpp\n\
    #line 1 \"convex/cht_monotone.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/convex/cht_monotone.hpp\n\
    template <typename T, bool isMin>\nstruct CHT_Monotone {\n  static_assert(is_same_v<T,\
    \ ll> || std::is_floating_point_v<T>);\n  struct Line {\n    T a, b;\n    int\
    \ idx;\n  };\n  deque<Line> H;\n  int nxt_idx = 0;\n\n  CHT_Monotone() = default;\n\
    \n  bool empty() const { return H.empty(); }\n  void clear() { H.clear(); }\n\n\
    \  inline int sgn(T x) { return x == 0 ? 0 : (x < 0 ? -1 : 1); }\n  using D =\
    \ conditional_t<is_same_v<T, ll>, i128, long double>;\n\n  inline bool check(const\
    \ Line& a, const Line& b, const Line& c) {\n    return (D(b.a) - a.a) * (D(c.b)\
    \ - b.b) >= (D(b.b) - a.b) * (D(c.a) - b.a);\n  }\n\n  void add(T a, T b, int\
    \ idx = -1) {\n    if (idx == -1) {\n      idx = nxt_idx++;\n    }\n    if (!isMin)\
    \ a *= -1, b *= -1;\n    Line L{a, b, idx};\n    if (empty()) {\n      H.emplace_front(L);\n\
    \      return;\n    }\n    if (H.front().a <= a) {\n      if (H.front().a == a)\
    \ {\n        if (H.front().b <= b) return;\n        H.pop_front();\n      }\n\
    \      while (H.size() >= 2 && check(L, H.front(), H[1])) {\n        H.pop_front();\n\
    \      }\n      H.emplace_front(L);\n    } else {\n      assert(a <= H.back().a);\n\
    \      if (H.back().a == a) {\n        if (H.back().b <= b) return;\n        H.pop_back();\n\
    \      }\n      while (H.size() >= 2 && check(H[H.size() - 2], H.back(), L)) H.pop_back();\n\
    \      H.emplace_back(L);\n    }\n  }\n\n  inline T get_y(const Line& a, const\
    \ T& x) { return a.a * x + a.b; }\n\n  pair<T, int> query(T x) {\n    assert(!empty());\n\
    \    int l = -1, r = H.size() - 1;\n    while (l + 1 < r) {\n      int m = (l\
    \ + r) >> 1;\n      if (get_y(H[m], x) >= get_y(H[m + 1], x))\n        l = m;\n\
    \      else\n        r = m;\n    }\n    if (isMin) return {get_y(H[r], x), H[r].idx};\n\
    \    return {-get_y(H[r], x), H[r].idx};\n  }\n\n  pair<T, int> query_monotone_inc(T\
    \ x) {\n    assert(!empty());\n    while (H.size() >= 2 && get_y(H.front(), x)\
    \ >= get_y(H[1], x))\n      H.pop_front();\n    if (isMin) return {get_y(H.front(),\
    \ x), H.front().idx};\n    return {-get_y(H.front(), x), H.front().idx};\n  }\n\
    \n  pair<T, int> query_monotone_dec(T x) {\n    assert(!empty());\n    while (H.size()\
    \ >= 2 && get_y(H.back(), x) >= get_y(H[H.size() - 2], x))\n      H.pop_back();\n\
    \    if (isMin) return {get_y(H.back(), x), H.back().idx};\n    return {-get_y(H.back(),\
    \ x), H.back().idx};\n  }\n};\n#line 3 \"convex/static_segment_cht.hpp\"\n\n//\
    \ \u8FFD\u52A0\u7DDA\u5206\u3092\u3059\u3079\u3066\u8FFD\u52A0\u3057\u305F\u3042\
    \u3068\u53D6\u5F97\u3059\u308B\ntemplate <bool MINIMIZE>\nstruct Static_Segment_CHT\
    \ {\n  void add(ll l, ll r, ll a, ll b) {\n    assert(!prepared && l <= r);\n\
    \    assert(abs(a) <= infty<int> && abs(b) <= infty<ll> / 2);\n    assert(abs(l)\
    \ <= infty<int> && abs(r) <= infty<int>);\n    if (l < r) dat.eb(a, b, l, r);\n\
    \  }\n\n  vi calc(const vi& pts) {\n    vi X = pts;\n    UNIQUE(X);\n    vi ANS\
    \ = calc_impl(len(X), [&](ll i) { return X[i]; });\n    vi ANS2(len(pts));\n \
    \   FOR(i, len(pts)) ANS2[i] = ANS[LB(X, pts[i])];\n    return ANS2;\n  }\n\n\
    \  // x=lo,lo+1,...,hi-1\n  vi calc(ll lo, ll hi) {\n    assert(lo <= hi);\n \
    \   return calc_impl(hi - lo, [&](ll i) { return lo + i; });\n  }\n\n private:\n\
    \  bool prepared = false;\n  vc<tuple<int, ll, int, int>> dat;\n\n  template <typename\
    \ F>\n  vi calc_impl(ll N, F get_x) {\n    assert(!prepared);\n    prepared =\
    \ true;\n    if (N == 0) return {};\n\n    sort(all(dat));\n    vi ANS(N, MINIMIZE\
    \ ? infty<ll> : -infty<ll>);\n    CHT_Monotone<ll, MINIMIZE> cht;\n\n    // \u5B8C\
    \u5168\u306B\u8986\u3046\u7DDA\u5206\u306B\u3088\u308B\u51E6\u7406\u3092\u6E08\
    \u307E\u305B\u3001\n    // \u90E8\u5206\u7684\u306B\u4EA4\u308F\u308B\u7DDA\u5206\
    \u3060\u3051\u3092\u8FD4\u3059\n    auto process = [&](ll L, ll R, const vc<int>&\
    \ I) -> vc<int> {\n      cht.clear();\n      vc<int> J;\n      ll xl = get_x(L),\
    \ xr = get_x(R - 1);\n\n      for (int i : I) {\n        auto [a, b, l, r] = dat[i];\n\
    \        if (r <= xl || xr < l) continue;\n        if (l <= xl && xr < r) {\n\
    \          cht.add(a, b, i);\n        } else {\n          J.eb(i);\n        }\n\
    \      }\n\n      if (!cht.empty()) {\n        FOR(k, L, R) {\n          ll v\
    \ = cht.query_monotone_inc(get_x(k)).fi;\n          if constexpr (MINIMIZE)\n\
    \            chmin(ANS[k], v);\n          else\n            chmax(ANS[k], v);\n\
    \        }\n      }\n      return J;\n    };\n\n    auto dfs = [&](auto& dfs,\
    \ ll L, ll R, vc<int> I) -> void {\n      if (I.empty() || R - L <= 1) return;\n\
    \      ll m = L + (R - L) / 2;\n      auto IL = process(L, m, I);\n      auto\
    \ IR = process(m, R, I);\n      vc<int>().swap(I);\n      dfs(dfs, L, m, move(IL));\n\
    \      dfs(dfs, m, R, move(IR));\n    };\n\n    vc<int> I(len(dat));\n    iota(all(I),\
    \ 0);\n    dfs(dfs, 0, N, process(0, N, I));\n    return ANS;\n  }\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/convex/static_segment_cht.hpp\n\
    #include \"convex/cht_monotone.hpp\"\n\n// \u8FFD\u52A0\u7DDA\u5206\u3092\u3059\
    \u3079\u3066\u8FFD\u52A0\u3057\u305F\u3042\u3068\u53D6\u5F97\u3059\u308B\ntemplate\
    \ <bool MINIMIZE>\nstruct Static_Segment_CHT {\n  void add(ll l, ll r, ll a, ll\
    \ b) {\n    assert(!prepared && l <= r);\n    assert(abs(a) <= infty<int> && abs(b)\
    \ <= infty<ll> / 2);\n    assert(abs(l) <= infty<int> && abs(r) <= infty<int>);\n\
    \    if (l < r) dat.eb(a, b, l, r);\n  }\n\n  vi calc(const vi& pts) {\n    vi\
    \ X = pts;\n    UNIQUE(X);\n    vi ANS = calc_impl(len(X), [&](ll i) { return\
    \ X[i]; });\n    vi ANS2(len(pts));\n    FOR(i, len(pts)) ANS2[i] = ANS[LB(X,\
    \ pts[i])];\n    return ANS2;\n  }\n\n  // x=lo,lo+1,...,hi-1\n  vi calc(ll lo,\
    \ ll hi) {\n    assert(lo <= hi);\n    return calc_impl(hi - lo, [&](ll i) { return\
    \ lo + i; });\n  }\n\n private:\n  bool prepared = false;\n  vc<tuple<int, ll,\
    \ int, int>> dat;\n\n  template <typename F>\n  vi calc_impl(ll N, F get_x) {\n\
    \    assert(!prepared);\n    prepared = true;\n    if (N == 0) return {};\n\n\
    \    sort(all(dat));\n    vi ANS(N, MINIMIZE ? infty<ll> : -infty<ll>);\n    CHT_Monotone<ll,\
    \ MINIMIZE> cht;\n\n    // \u5B8C\u5168\u306B\u8986\u3046\u7DDA\u5206\u306B\u3088\
    \u308B\u51E6\u7406\u3092\u6E08\u307E\u305B\u3001\n    // \u90E8\u5206\u7684\u306B\
    \u4EA4\u308F\u308B\u7DDA\u5206\u3060\u3051\u3092\u8FD4\u3059\n    auto process\
    \ = [&](ll L, ll R, const vc<int>& I) -> vc<int> {\n      cht.clear();\n     \
    \ vc<int> J;\n      ll xl = get_x(L), xr = get_x(R - 1);\n\n      for (int i :\
    \ I) {\n        auto [a, b, l, r] = dat[i];\n        if (r <= xl || xr < l) continue;\n\
    \        if (l <= xl && xr < r) {\n          cht.add(a, b, i);\n        } else\
    \ {\n          J.eb(i);\n        }\n      }\n\n      if (!cht.empty()) {\n   \
    \     FOR(k, L, R) {\n          ll v = cht.query_monotone_inc(get_x(k)).fi;\n\
    \          if constexpr (MINIMIZE)\n            chmin(ANS[k], v);\n          else\n\
    \            chmax(ANS[k], v);\n        }\n      }\n      return J;\n    };\n\n\
    \    auto dfs = [&](auto& dfs, ll L, ll R, vc<int> I) -> void {\n      if (I.empty()\
    \ || R - L <= 1) return;\n      ll m = L + (R - L) / 2;\n      auto IL = process(L,\
    \ m, I);\n      auto IR = process(m, R, I);\n      vc<int>().swap(I);\n      dfs(dfs,\
    \ L, m, move(IL));\n      dfs(dfs, m, R, move(IR));\n    };\n\n    vc<int> I(len(dat));\n\
    \    iota(all(I), 0);\n    dfs(dfs, 0, N, process(0, N, I));\n    return ANS;\n\
    \  }\n};"
  dependsOn:
  - convex/cht_monotone.hpp
  isVerificationFile: false
  path: convex/static_segment_cht.hpp
  requiredBy: []
  timestamp: '2026-12-18 12:27:11+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/static_segment_cht_sparse_dense_ranges.test.cpp
documentation_of: convex/static_segment_cht.hpp
layout: document
redirect_from:
- /library/convex/static_segment_cht.hpp
- /library/convex/static_segment_cht.hpp.html
title: convex/static_segment_cht.hpp
---
