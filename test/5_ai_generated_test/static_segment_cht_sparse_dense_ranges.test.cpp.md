---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: convex/cht_monotone.hpp
    title: convex/cht_monotone.hpp
  - icon: ':heavy_check_mark:'
    path: convex/static_segment_cht.hpp
    title: convex/static_segment_cht.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    links: []
  bundledCode: "#line 1 \"my_template.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/my_template.hpp\n\
    #if defined(USE_PCH)\n#include <my_template_compiled.hpp>\n\n#if defined(__GNUC__)\n\
    #pragma GCC optimize(\"Ofast,unroll-loops\")\n#if !defined(MASPY_NON_AVX2)\n#pragma\
    \ GCC target(\"avx2,popcnt\")\n#endif\n#endif\n\n#else  // MASPY_TEMPLATE_BODY\n\
    \n#if defined(__GNUC__)\n#pragma GCC optimize(\"Ofast,unroll-loops\")\n#if !defined(MASPY_NON_AVX2)\
    \ && !defined(__MINGW32__)\n#pragma GCC target(\"avx2,popcnt\")\n#endif\n#endif\n\
    \n#include <bits/stdc++.h>\n#include <cassert>\n\nusing namespace std;\n\nusing\
    \ ll = long long;\nusing u8 = uint8_t;\nusing u16 = uint16_t;\nusing u32 = uint32_t;\n\
    using u64 = uint64_t;\nusing i128 = __int128;\nusing u128 = unsigned __int128;\n\
    using f128 = __float128;\n\ntemplate <class>\nconstexpr bool dependent_false =\
    \ false;\n\ntemplate <class T>\nconstexpr T infty = [] {\n  static_assert(dependent_false<T>,\
    \ \"infty<T> is not defined\");\n  return T{};\n}();\ntemplate <>\nconstexpr int\
    \ infty<int> = 1'010'000'000;\ntemplate <>\nconstexpr ll infty<ll> = 4'040'000'000'000'000'000;\n\
    template <>\nconstexpr u32 infty<u32> = infty<int>;\ntemplate <>\nconstexpr u64\
    \ infty<u64> = infty<ll>;\ntemplate <>\nconstexpr i128 infty<i128> = i128(infty<ll>)\
    \ * 4'000'000'000'000'000'000;\ntemplate <>\nconstexpr double infty<double> =\
    \ infty<i128>;\ntemplate <>\nconstexpr long double infty<long double> = infty<i128>;\n\
    \nusing pi = pair<ll, ll>;\nusing vi = vector<ll>;\ntemplate <class T>\nusing\
    \ vc = vector<T>;\ntemplate <class T>\nusing vvc = vector<vc<T>>;\ntemplate <class\
    \ T>\nusing vvvc = vector<vvc<T>>;\ntemplate <class T>\nusing vvvvc = vector<vvvc<T>>;\n\
    template <class T>\nusing pq_max = priority_queue<T>;\ntemplate <class T>\nusing\
    \ pq_min = priority_queue<T, vector<T>, greater<T>>;\n\n#define vv(type, name,\
    \ h, ...) \\\n  vector<vector<type>> name(h, vector<type>(__VA_ARGS__))\n#define\
    \ vvv(type, name, h, w, ...)   \\\n  vector<vector<vector<type>>> name( \\\n \
    \     h, vector<vector<type>>(w, vector<type>(__VA_ARGS__)))\n#define vvvv(type,\
    \ name, a, b, c, ...)       \\\n  vector<vector<vector<vector<type>>>> name( \\\
    \n      a, vector<vector<vector<type>>>(       \\\n             b, vector<vector<type>>(c,\
    \ vector<type>(__VA_ARGS__))))\n\n// https://trap.jp/post/1224/\n#define FOR1(a)\
    \ for (ll _ = 0; _ < ll(a); ++_)\n#define FOR2(i, a) for (ll i = 0; i < ll(a);\
    \ ++i)\n#define FOR3(i, a, b) for (ll i = a; i < ll(b); ++i)\n#define FOR1_R(a)\
    \ for (ll i = ll(a) - 1; i >= ll(0); --i)\n#define FOR2_R(i, a) for (ll i = ll(a)\
    \ - 1; i >= ll(0); --i)\n#define FOR3_R(i, a, b) for (ll i = ll(b) - 1; i >= ll(a);\
    \ --i)\n#define overload3(a, b, c, d, ...) d\n#define FOR(...) overload3(__VA_ARGS__,\
    \ FOR3, FOR2, FOR1)(__VA_ARGS__)\n#define FOR_R(...) overload3(__VA_ARGS__, FOR3_R,\
    \ FOR2_R, FOR1_R)(__VA_ARGS__)\n\n#define all(x) (x).begin(), (x).end()\n#define\
    \ len(x) ll(x.size())\n#define elif else if\n\n#define eb emplace_back\n#define\
    \ mp make_pair\n#define mt make_tuple\n#define fi first\n#define se second\n\n\
    #define stoi stoll\n\n// require y > 0\ntemplate <typename T>\nT floor(T x, T\
    \ y) {\n  return x / y - (x % y < 0);\n}\n\n// require y > 0\ntemplate <typename\
    \ T>\nT ceil(T x, T y) {\n  return (x / y) + (x % y > 0);\n}\n\n// require y >\
    \ 0\ntemplate <typename T>\nT bmod(T x, T y) {\n  T r = x % y;\n  return (r <\
    \ 0 ? r + y : r);\n}\n\n// require y > 0\ntemplate <typename T>\npair<T, T> divmod(T\
    \ x, T y) {\n  T q = x / y, r = x % y;\n  if (r < 0) --q, r += y;\n  return {q,\
    \ r};\n}\n\nconstexpr auto TEN = [] {\n  array<u64, 20> A{};\n  A[0] = 1;\n  for\
    \ (int i = 1; i < 20; ++i) A[i] = 10 * A[i - 1];\n  return A;\n}();\n\ntemplate\
    \ <typename T, typename U>\nT SUM(const U &A) {\n  return std::accumulate(A.begin(),\
    \ A.end(), T{});\n}\n\n#define MIN(v) *min_element(all(v))\n#define MAX(v) *max_element(all(v))\n\
    template <class C, class T>\ninline long long LB(const C &c, const T &x) {\n \
    \ return lower_bound(c.begin(), c.end(), x) - c.begin();\n}\ntemplate <class C,\
    \ class T>\ninline long long UB(const C &c, const T &x) {\n  return upper_bound(c.begin(),\
    \ c.end(), x) - c.begin();\n}\n#define UNIQUE(x) sort(all(x)), x.erase(unique(all(x)),\
    \ x.end())\n\ntemplate <typename T>\nT POP(deque<T> &que) {\n  T a = que.front();\n\
    \  que.pop_front();\n  return a;\n}\ntemplate <class T, class Container, class\
    \ Compare>\nT POP(priority_queue<T, Container, Compare> &que) {\n  T a = que.top();\n\
    \  que.pop();\n  return a;\n}\ntemplate <typename T>\nT POP(vc<T> &que) {\n  T\
    \ a = que.back();\n  que.pop_back();\n  return a;\n}\n\ntemplate <typename F>\n\
    i128 binary_search(F check, i128 ok, i128 ng, bool check_ok = true) {\n  if (check_ok)\
    \ assert(check(ok));\n  while (1) {\n    i128 x = (ok + ng) / 2;\n    if (x ==\
    \ ok || x == ng) break;\n    (check(x) ? ok : ng) = x;\n  }\n  return ok;\n}\n\
    \ntemplate <typename F>\ndouble binary_search_real(F check, double ok, double\
    \ ng, int iter = 100) {\n  FOR(iter) {\n    double x = (ok + ng) / 2;\n    (check(x)\
    \ ? ok : ng) = x;\n  }\n  return (ok + ng) / 2;\n}\n\ntemplate <class T, class\
    \ S>\ninline bool chmax(T &a, const S &b) {\n  T c = max<T>(a, b);\n  bool changed\
    \ = (c != a);\n  a = c;\n  return changed;\n}\ntemplate <class T, class S>\ninline\
    \ bool chmin(T &a, const S &b) {\n  T c = min<T>(a, b);\n  bool changed = (c !=\
    \ a);\n  a = c;\n  return changed;\n}\n\n// bit operations\nint popcnt(int x)\
    \ { return __builtin_popcount(x); }\nint popcnt(u32 x) { return __builtin_popcount(x);\
    \ }\nint popcnt(ll x) { return __builtin_popcountll(x); }\nint popcnt(u64 x) {\
    \ return __builtin_popcountll(x); }\nint popcnt_sgn(int x) { return (__builtin_parity(unsigned(x))\
    \ & 1 ? -1 : 1); }\nint popcnt_sgn(u32 x) { return (__builtin_parity(x) & 1 ?\
    \ -1 : 1); }\nint popcnt_sgn(ll x) { return (__builtin_parityll(x) & 1 ? -1 :\
    \ 1); }\nint popcnt_sgn(u64 x) { return (__builtin_parityll(x) & 1 ? -1 : 1);\
    \ }\n// (0, 1, 2, 3, 4) -> (-1, 0, 1, 1, 2)\nint topbit(int x) { return (x ==\
    \ 0 ? -1 : 31 - __builtin_clz(x)); }\nint topbit(u32 x) { return (x == 0 ? -1\
    \ : 31 - __builtin_clz(x)); }\nint topbit(ll x) { return (x == 0 ? -1 : 63 - __builtin_clzll(x));\
    \ }\nint topbit(u64 x) { return (x == 0 ? -1 : 63 - __builtin_clzll(x)); }\n//\
    \ (0, 1, 2, 3, 4) -> (-1, 0, 1, 0, 2)\nint lowbit(int x) { return (x == 0 ? -1\
    \ : __builtin_ctz(x)); }\nint lowbit(u32 x) { return (x == 0 ? -1 : __builtin_ctz(x));\
    \ }\nint lowbit(ll x) { return (x == 0 ? -1 : __builtin_ctzll(x)); }\nint lowbit(u64\
    \ x) { return (x == 0 ? -1 : __builtin_ctzll(x)); }\n\ntemplate <typename T>\n\
    T kth_bit(int k) {\n  assert(0 <= k && k < int(8 * sizeof(T)));\n  return T(1)\
    \ << k;\n}\ntemplate <typename T>\nbool has_kth_bit(T x, int k) {\n  assert(0\
    \ <= k && k < int(8 * sizeof(T)));\n  return x >> k & 1;\n}\n\ntemplate <typename\
    \ T>\nstruct all_bit {\n  static_assert(is_integral<T>::value);\n  T s;\n  all_bit(T\
    \ s) : s(s) { assert(s >= 0); }\n  struct iter {\n    T s;\n    int operator*()\
    \ const { return lowbit(s); }\n    void operator++() { s &= s - 1; }\n    bool\
    \ operator!=(nullptr_t) const { return s; }\n  };\n  iter begin() const { return\
    \ {s}; }\n  nullptr_t end() const { return nullptr; }\n};\n\ntemplate <typename\
    \ T>\nstruct all_subset {\n  static_assert(is_integral<T>::value);\n  T s;\n \
    \ all_subset(T s) : s(s) { assert(s >= 0); }\n  struct iter {\n    T s, t;\n \
    \   bool done = false;\n    T operator*() const { return t; }\n    void operator++()\
    \ {\n      done = (t == 0);\n      t = (t - 1) & s;\n    }\n    bool operator!=(nullptr_t)\
    \ const { return !done; }\n  };\n  iter begin() const { return {s, s}; }\n  nullptr_t\
    \ end() const { return nullptr; }\n};\n\nconstexpr u64 full_mask(int n) {\n  assert(0\
    \ <= n && n <= 64);\n  return n == 64 ? -1ULL : (1ULL << n) - 1;\n}\n\nu64 bit_reverse(u64\
    \ x) {\n  x = ((x & 0x5555555555555555ULL) << 1) | ((x >> 1) & 0x5555555555555555ULL);\n\
    \  x = ((x & 0x3333333333333333ULL) << 2) | ((x >> 2) & 0x3333333333333333ULL);\n\
    \  x = ((x & 0x0f0f0f0f0f0f0f0fULL) << 4) | ((x >> 4) & 0x0f0f0f0f0f0f0f0fULL);\n\
    \  x = ((x & 0x00ff00ff00ff00ffULL) << 8) | ((x >> 8) & 0x00ff00ff00ff00ffULL);\n\
    \  x = ((x & 0x0000ffff0000ffffULL) << 16) | ((x >> 16) & 0x0000ffff0000ffffULL);\n\
    \  x = (x << 32) | (x >> 32);\n  return x;\n}\n\n// ? \u306F -1\nvc<int> s_to_vi(const\
    \ string &S, char first_char) {\n  vc<int> A(S.size());\n  FOR(i, S.size()) {\
    \ A[i] = (S[i] != '?' ? S[i] - first_char : -1); }\n  return A;\n}\n\ntemplate\
    \ <typename T, typename U>\nvc<T> cumsum(const vc<U> &A, int off = 1) {\n  int\
    \ N = A.size();\n  vc<T> B(N + 1);\n  FOR(i, N) { B[i + 1] = B[i] + A[i]; }\n\
    \  if (off == 0) B.erase(B.begin());\n  return B;\n}\n\n// stable sort\ntemplate\
    \ <typename T>\nvc<int> argsort(const vc<T> &A) {\n  vc<int> ids(len(A));\n  iota(all(ids),\
    \ 0);\n  sort(all(ids),\n      [&](int i, int j) { return (A[i] == A[j] ? i <\
    \ j : A[i] < A[j]); });\n  return ids;\n}\n\n// A[I[0]], A[I[1]], ...\ntemplate\
    \ <typename T>\nvc<T> rearrange(const vc<T> &A, const vc<int> &I) {\n  vc<T> B(len(I));\n\
    \  FOR(i, len(I)) B[i] = A[I[i]];\n  return B;\n}\n\ntemplate <typename T, typename...\
    \ Vectors>\nvoid concat(vc<T> &first, const Vectors &...others) {\n  size_t n\
    \ = first.size() + (others.size() + ... + 0);\n  if (n > first.capacity()) {\n\
    \    first.reserve(max(n, 2 * first.capacity()));\n  }\n  (first.insert(first.end(),\
    \ others.begin(), others.end()), ...);\n}\n\n// i128\ntemplate <class T, enable_if_t<is_same_v<T,\
    \ i128>, int> = 0>\nconstexpr i128 abs(T x) {\n  return x < 0 ? -x : x;\n}\n\n\
    constexpr i128 gcd(i128 a, i128 b) {\n  while (b != 0) {\n    i128 c = a % b;\n\
    \    a = b, b = c;\n  }\n  return abs(a);\n}\n#endif  // MASPY_TEMPLATE_BODY\n\
    #line 1 \"convex/static_segment_cht.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/convex/static_segment_cht.hpp\n\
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
    \ 0);\n    dfs(dfs, 0, N, process(0, N, I));\n    return ANS;\n  }\n};\n#line\
    \ 3 \"test/5_ai_generated_test/static_segment_cht_sparse_dense_ranges.test.cpp\"\
    \n\n// \u534A\u958B\u533A\u9593\u306B\u8F09\u308B\u76F4\u7DDA\u3060\u3051\u3092\
    \u5168\u8D70\u67FB\u3059\u308B\u72EC\u7ACB oracle\u3002\n// \u4EFB\u610F\u9806\
    \u30FB\u91CD\u8907\u5EA7\u6A19\u306E\u7167\u4F1A\u3068\u6574\u6570\u533A\u9593\
    \u7248\u3092\u3001\u5225\u306E\u30A4\u30F3\u30B9\u30BF\u30F3\u30B9\u3067\u691C\
    \u8A3C\u3059\u308B\u3002\n// \u7B49\u50BE\u304D\u3001\u533A\u9593\u7AEF\u3001\u7A7A\
    \u533A\u9593\u3001\u88AB\u8986\u306A\u3057\u3001\u6700\u5C0F/\u6700\u5927\u306E\
    \u4E21\u65B9\u3092\u542B\u3080\u3002\nusing Line = array<ll, 4>;  // l, r, a,\
    \ b\nll checks = 0;\n\ntemplate <bool minimize>\nvoid verify(const vector<Line>&\
    \ lines, const vi& pts, ll lo, ll hi, int phase) {\n  Static_Segment_CHT<minimize>\
    \ sparse, dense;\n  for (auto [l, r, a, b] : lines) {\n    sparse.add(l, r, a,\
    \ b);\n    dense.add(l, r, a, b);\n  }\n  const vi actual = sparse.calc(pts);\n\
    \  const vi interval = dense.calc(lo, hi);\n  assert(actual.size() == pts.size()\
    \ && ll(interval.size()) == hi - lo);\n  auto check = [&](ll x, ll got, const\
    \ char* mode) {\n    i128 want = minimize ? infty<ll> : -infty<ll>;\n    for (auto\
    \ [l, r, a, b] : lines) {\n      if (!(l <= x && x < r)) continue;\n      i128\
    \ v = i128(a) * x + b;\n      assert(-infty<ll> < v && v < infty<ll>);\n     \
    \ if constexpr (minimize) want = min(want, v);\n      else want = max(want, v);\n\
    \    }\n    if (got != want) {\n      cerr << \"phase=\" << phase << \" minimize=\"\
    \ << minimize << \" mode=\" << mode\n           << \" x=\" << x << \" expected=\"\
    \ << ll(want) << \" got=\" << got << '\\n';\n      abort();\n    }\n    ++checks;\n\
    \  };\n  for (size_t i = 0; i < pts.size(); ++i) check(pts[i], actual[i], \"sparse\"\
    );\n  for (ll x = lo; x < hi; ++x) check(x, interval[x - lo], \"dense\");\n}\n\
    \nint main() {\n  auto both = [](const vector<Line>& lines, const vi& pts, ll\
    \ lo, ll hi, int phase) {\n    verify<true>(lines, pts, lo, hi, phase);\n    verify<false>(lines,\
    \ pts, lo, hi, phase);\n  };\n  both({}, {0, 7, -7, 0}, -4, 5, -1);\n  both({{-2,\
    \ 4, 0, 7}}, {}, -2, -2, -2);\n  both({{-3, 4, 2, 3}, {-1, 5, 2, -8}, {4, 7, -2,\
    \ 15},\n        {0, 0, 0, -100}, {1, 2, -10, 2}, {-2, 6, 0, 5}},\n       {4, -1,\
    \ 7, 4, -4, -3, 0, 6, 5, 1, 2}, -6, 8, -3);\n  const ll z = infty<int>, b = infty<ll>\
    \ / 2;\n  both({{-z, z, -z, b}, {-z + 1, z, z, -b}, {-z, z - 1, z, b},\n     \
    \   {z - 2, z - 1, 0, -b}},\n       {z, -z, z - 1, -z + 1, 0, z - 2, -z - 1},\
    \ z - 4, z + 2, -4);\n  mt19937 rng(335381);\n  auto gen = [&](int a, int b) {\
    \ return a + int(rng() % (b - a + 1)); };\n  for (int phase = 0; phase < 900;\
    \ ++phase) {\n    vector<Line> lines;\n    int m = gen(0, 35), q = gen(0, 45);\n\
    \    for (int i = 0; i < m; ++i) {\n      int l = gen(-20, 20), r = gen(l, 21);\n\
    \      lines.push_back({l, r, gen(-5, 5), gen(-30, 30)});\n    }\n    vi pts(q);\n\
    \    for (auto& x : pts) x = gen(-24, 24);\n    int lo = gen(-26, 26), hi = gen(lo,\
    \ 27);\n    both(lines, pts, lo, hi, phase);\n  }\n  cout << checks << \" point\
    \ checks passed\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"convex/static_segment_cht.hpp\"\n\
    \n// \u534A\u958B\u533A\u9593\u306B\u8F09\u308B\u76F4\u7DDA\u3060\u3051\u3092\u5168\
    \u8D70\u67FB\u3059\u308B\u72EC\u7ACB oracle\u3002\n// \u4EFB\u610F\u9806\u30FB\
    \u91CD\u8907\u5EA7\u6A19\u306E\u7167\u4F1A\u3068\u6574\u6570\u533A\u9593\u7248\
    \u3092\u3001\u5225\u306E\u30A4\u30F3\u30B9\u30BF\u30F3\u30B9\u3067\u691C\u8A3C\
    \u3059\u308B\u3002\n// \u7B49\u50BE\u304D\u3001\u533A\u9593\u7AEF\u3001\u7A7A\u533A\
    \u9593\u3001\u88AB\u8986\u306A\u3057\u3001\u6700\u5C0F/\u6700\u5927\u306E\u4E21\
    \u65B9\u3092\u542B\u3080\u3002\nusing Line = array<ll, 4>;  // l, r, a, b\nll\
    \ checks = 0;\n\ntemplate <bool minimize>\nvoid verify(const vector<Line>& lines,\
    \ const vi& pts, ll lo, ll hi, int phase) {\n  Static_Segment_CHT<minimize> sparse,\
    \ dense;\n  for (auto [l, r, a, b] : lines) {\n    sparse.add(l, r, a, b);\n \
    \   dense.add(l, r, a, b);\n  }\n  const vi actual = sparse.calc(pts);\n  const\
    \ vi interval = dense.calc(lo, hi);\n  assert(actual.size() == pts.size() && ll(interval.size())\
    \ == hi - lo);\n  auto check = [&](ll x, ll got, const char* mode) {\n    i128\
    \ want = minimize ? infty<ll> : -infty<ll>;\n    for (auto [l, r, a, b] : lines)\
    \ {\n      if (!(l <= x && x < r)) continue;\n      i128 v = i128(a) * x + b;\n\
    \      assert(-infty<ll> < v && v < infty<ll>);\n      if constexpr (minimize)\
    \ want = min(want, v);\n      else want = max(want, v);\n    }\n    if (got !=\
    \ want) {\n      cerr << \"phase=\" << phase << \" minimize=\" << minimize <<\
    \ \" mode=\" << mode\n           << \" x=\" << x << \" expected=\" << ll(want)\
    \ << \" got=\" << got << '\\n';\n      abort();\n    }\n    ++checks;\n  };\n\
    \  for (size_t i = 0; i < pts.size(); ++i) check(pts[i], actual[i], \"sparse\"\
    );\n  for (ll x = lo; x < hi; ++x) check(x, interval[x - lo], \"dense\");\n}\n\
    \nint main() {\n  auto both = [](const vector<Line>& lines, const vi& pts, ll\
    \ lo, ll hi, int phase) {\n    verify<true>(lines, pts, lo, hi, phase);\n    verify<false>(lines,\
    \ pts, lo, hi, phase);\n  };\n  both({}, {0, 7, -7, 0}, -4, 5, -1);\n  both({{-2,\
    \ 4, 0, 7}}, {}, -2, -2, -2);\n  both({{-3, 4, 2, 3}, {-1, 5, 2, -8}, {4, 7, -2,\
    \ 15},\n        {0, 0, 0, -100}, {1, 2, -10, 2}, {-2, 6, 0, 5}},\n       {4, -1,\
    \ 7, 4, -4, -3, 0, 6, 5, 1, 2}, -6, 8, -3);\n  const ll z = infty<int>, b = infty<ll>\
    \ / 2;\n  both({{-z, z, -z, b}, {-z + 1, z, z, -b}, {-z, z - 1, z, b},\n     \
    \   {z - 2, z - 1, 0, -b}},\n       {z, -z, z - 1, -z + 1, 0, z - 2, -z - 1},\
    \ z - 4, z + 2, -4);\n  mt19937 rng(335381);\n  auto gen = [&](int a, int b) {\
    \ return a + int(rng() % (b - a + 1)); };\n  for (int phase = 0; phase < 900;\
    \ ++phase) {\n    vector<Line> lines;\n    int m = gen(0, 35), q = gen(0, 45);\n\
    \    for (int i = 0; i < m; ++i) {\n      int l = gen(-20, 20), r = gen(l, 21);\n\
    \      lines.push_back({l, r, gen(-5, 5), gen(-30, 30)});\n    }\n    vi pts(q);\n\
    \    for (auto& x : pts) x = gen(-24, 24);\n    int lo = gen(-26, 26), hi = gen(lo,\
    \ 27);\n    both(lines, pts, lo, hi, phase);\n  }\n  cout << checks << \" point\
    \ checks passed\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - convex/static_segment_cht.hpp
  - convex/cht_monotone.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/static_segment_cht_sparse_dense_ranges.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/static_segment_cht_sparse_dense_ranges.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/static_segment_cht_sparse_dense_ranges.test.cpp
- /verify/test/5_ai_generated_test/static_segment_cht_sparse_dense_ranges.test.cpp.html
title: test/5_ai_generated_test/static_segment_cht_sparse_dense_ranges.test.cpp
---
