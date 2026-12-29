---
data:
  _extendedDependsOn:
  - icon: ':warning:'
    path: flow/incremental_maxflow.hpp
    title: flow/incremental_maxflow.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':warning:'
  attributes:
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
    #line 1 \"flow/incremental_maxflow.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/flow/incremental_maxflow.hpp\n\
    // \u6D41\u3057\u305F\u5F8C\u3067\u8FBA\u3092\u8FFD\u52A0\u3057\u3066\u3082\u3088\
    \u3044\ntemplate <typename Cap>\nstruct Incremental_MaxFlow {\n  // flow \u304C\
    \u6B32\u3057\u3044\u5834\u5408\u306B\u306F init_cap \u3068\u306E\u5DEE\u5206\u304B\
    \u3089\u6C42\u3081\u308B. \u6B8B\u4F59\u30B0\u30E9\u30D5\u3060\u3051\u6301\u3064\
    .\n  struct Edge {\n    int to;\n    Cap cap;\n  };\n\n  vc<Edge> edges;\n  vc<Cap>\
    \ init_cap;\n\n  const int N, source, sink;\n  vc<int> head, nxt;\n  vc<int> prog,\
    \ level;\n  bool calculated;\n  Cap flow_ans;\n\n  Incremental_MaxFlow(int N,\
    \ int source, int sink)\n      : N(N),\n        source(source),\n        sink(sink),\n\
    \        head(N, -1),\n        prog(N, -1),\n        level(N, -1),\n        calculated(0),\n\
    \        flow_ans(0) {}\n\n  void add(int frm, int to, Cap cap, Cap rev_cap =\
    \ 0) {\n    calculated = 0;\n    assert(0 <= frm && frm < N);\n    assert(0 <=\
    \ to && to < N);\n    assert(Cap(0) <= cap);\n    if (frm == to) return;\n   \
    \ nxt.eb(head[frm]), head[frm] = len(nxt) - 1, edges.eb(Edge{to, cap});\n    nxt.eb(head[to]),\
    \ head[to] = len(nxt) - 1, edges.eb(Edge{frm, rev_cap});\n    init_cap.eb(cap),\
    \ init_cap.eb(rev_cap);\n  }\n\n  Cap flow() {\n    if (calculated) return flow_ans;\n\
    \    calculated = true;\n    vc<int> level(N, -1);\n    vc<int> que(N);\n    auto\
    \ bfs = [&]() -> void {\n      fill(all(level), -1);\n      int ql = 0, qr = 0;\n\
    \      level[source] = 0, que[qr++] = source;\n      while (ql < qr) {\n     \
    \   int v = que[ql++];\n        for (int i = head[v]; i != -1; i = nxt[i]) {\n\
    \          Edge& e = edges[i];\n          if (e.cap > 0 && level[e.to] == -1)\
    \ {\n            level[e.to] = level[v] + 1;\n            que[qr++] = e.to;\n\
    \            if (e.to == sink) return;\n          }\n        }\n      }\n    };\n\
    \    vc<int> prog = head;\n    // ACL \u53C2\u8003. v \u307E\u3067\u3044\u304F\
    \u3064\u6D41\u3057\u3066\u304F\u308B\u3068\u3044\u3046\u65B9\u5F0F.\n    // source-sink\u4E0A\
    \u306B\u3042\u308B\u3068\u3053\u308D\u3060\u3051\u63A2\u7D22\u3059\u308B\u306E\
    \u3067\u3053\u3061\u3089\u306E\u65B9\u304C\u9AD8\u901F\u3068\u3044\u3046\u3053\
    \u3068\u3060\u3068\u601D\u3046.\n    auto dfs = [&](auto& dfs, int v, Cap lim)\
    \ -> Cap {\n      if (v == source) return lim;\n      Cap res = 0;\n      int\
    \ nxt_lv = level[v] - 1;\n      for (int& i = prog[v]; i != -1; i = nxt[i]) {\n\
    \        auto& e = edges[i];\n        if (level[e.to] != nxt_lv || edges[i ^ 1].cap\
    \ == 0) continue;\n        Cap a = dfs(dfs, e.to, min(lim - res, edges[i ^ 1].cap));\n\
    \        e.cap += a, edges[i ^ 1].cap -= a, res += a;\n        if (res == lim)\
    \ return res;\n      }\n      level[v] = N;\n      return res;\n    };\n    while\
    \ (1) {\n      bfs();\n      if (level[sink] == -1) break;\n      copy(all(head),\
    \ prog.begin());\n      Cap x = dfs(dfs, sink, infty<Cap>);\n      flow_ans +=\
    \ x;\n      if (flow_ans >= infty<Cap>) return infty<Cap>;\n    }\n    return\
    \ flow_ans;\n  }  // frm, to, flow\n  vc<tuple<int, int, Cap>> get_flow_edges()\
    \ {\n    vc<tuple<int, int, Cap>> res;\n    FOR(v, N) {\n      for (int i = head[v];\
    \ i != -1; i = nxt[i]) {\n        Edge& e = edges[i];\n        Cap f = init_cap[i]\
    \ - e.cap;\n        if (f > 0) res.eb(v, e.to, f);\n      }\n    }\n    return\
    \ res;\n  }\n\n  // \u6700\u5C0F\u30AB\u30C3\u30C8\u306E\u5024\u304A\u3088\u3073\
    \u3001\u30AB\u30C3\u30C8\u3092\u8868\u3059 01 \u5217\u3092\u8FD4\u3059\n  pair<Cap,\
    \ vc<int>> cut() {\n    flow();\n    vc<int> res(N);\n    FOR(v, N) res[v] = (level[v]\
    \ >= 0 ? 0 : 1);\n    return {flow_ans, res};\n  }\n\n  // O(F(N+M)) \u304F\u3089\
    \u3044\u4F7F\u3063\u3066\u7D4C\u8DEF\u5FA9\u5143\n  // simple path \u306B\u306A\
    \u308B\n  vvc<int> path_decomposition() {\n    flow();\n    auto edges = get_flow_edges();\n\
    \    vvc<int> TO(N);\n    for (auto&& [frm, to, flow] : edges) {\n      FOR(flow)\
    \ TO[frm].eb(to);\n    }\n    vvc<int> res;\n    vc<int> vis(N);\n\n    FOR(flow_ans)\
    \ {\n      vc<int> path = {source};\n      vis[source] = 1;\n      while (path.back()\
    \ != sink) {\n        int to = POP(TO[path.back()]);\n        while (vis[to])\
    \ {\n          vis[POP(path)] = 0;\n        }\n        path.eb(to), vis[to] =\
    \ 1;\n      }\n      for (auto&& v : path) vis[v] = 0;\n      res.eb(path);\n\
    \    }\n    return res;\n  }\n};\n#line 3 \"test/6_pending_ai_test/incremental_maxflow_cut_after_edge_additions.cpp\"\
    \n\nstruct Arc { int u, v, cap, rev; };\nint checks = 0, bad_value = 0, bad_mask\
    \ = 0;\n\nint capacity(int side, const vector<Arc>& arcs) {\n  int cap = 0;\n\
    \  for (auto e : arcs) {\n    bool a = (side >> e.u) & 1, b = (side >> e.v) &\
    \ 1;\n    if (a && !b) cap += e.cap;\n    if (!a && b) cap += e.rev;\n  }\n  return\
    \ cap;\n}\n\nvoid test(int n, vector<Arc> sequence, int scenario) {\n  Incremental_MaxFlow<int>\
    \ mf(n, 0, n - 1);\n  vector<Arc> arcs;\n  auto check = [&](int cached) {\n  \
    \  // \u5143\u306E\u8FBA\u3060\u3051\u3092\u7528\u3044\u3066\u3001\u59CB\u70B9\
    \u3092\u542B\u307F\u7D42\u70B9\u3092\u542B\u307E\u306A\u3044\u5168\u9802\u70B9\
    \u96C6\u5408\u3092\u5217\u6319\u3059\u308B\u3002\n    int best = numeric_limits<int>::max(),\
    \ unique = -1;\n    for (int side = 1; side < (1 << (n - 1)); side += 2) {\n \
    \     int cap = capacity(side, arcs);\n      if (cap < best) best = cap, unique\
    \ = side;\n      else if (cap == best) unique = -1;\n    }\n    auto [value, mask]\
    \ = mf.cut();\n    int flow_value = mf.flow();\n    bool value_ok = value == best\
    \ && flow_value == best;\n    int side = 0;\n    bool mask_ok = int(mask.size())\
    \ == n;\n    if (mask_ok) {\n      for (int i = 0; i < n; ++i) {\n        if (mask[i]\
    \ == 0) side |= 1 << i;\n        else if (mask[i] != 1) mask_ok = false;\n   \
    \   }\n      mask_ok = mask_ok && mask[0] == 0 && mask[n - 1] == 1 &&\n      \
    \          capacity(side, arcs) == best && (unique < 0 || side == unique);\n \
    \   }\n    if ((!value_ok || !mask_ok) && bad_value + bad_mask == 0) {\n     \
    \ cerr << \"first mismatch: N=\" << n << \" scenario=\" << scenario\n        \
    \   << \" prefix=\" << arcs.size() << \" cached=\" << cached\n           << \"\
    \ expected value=\" << best << \" got=\" << value << \" mask=\";\n      for (int\
    \ x : mask) cerr << x;\n      cerr << '\\n';\n    }\n    ++checks;\n    bad_value\
    \ += !value_ok;\n    bad_mask += !mask_ok;\n  };\n  check(0);\n  check(1);\n \
    \ for (auto e : sequence) {\n    arcs.push_back(e);\n    mf.add(e.u, e.v, e.cap,\
    \ e.rev);\n    check(0);\n    check(1);\n  }\n}\n\nint main() {\n  test(2, {{0,\
    \ 1, 1, 0}}, -1);\n  // \u4E00\u610F\u306A\u6700\u5C0F\u30AB\u30C3\u30C8\u304C\
    \ 001 \u304B\u3089 011 \u306B\u5207\u308A\u66FF\u308F\u308B\u3002\n  test(3, {{0,\
    \ 1, 2, 0}, {1, 2, 1, 0}, {1, 2, 2, 0}}, -2);\n  test(4, {{1, 0, 0, 2}, {1, 3,\
    \ 1, 0}, {0, 2, 2, 1}, {2, 3, 1, 2},\n           {1, 3, 2, 0}, {2, 1, 1, 1}},\
    \ -3);\n\n  // 4 \u9802\u70B9\u306E\u5358\u4F4D\u5BB9\u91CF\u6709\u5411\u8FBA\u306E\
    \u5168\u3066\u306E\u90E8\u5206\u96C6\u5408\u3068\u3001\u305D\u306E\u5404\u8FFD\
    \u52A0\u9014\u4E2D\u3092\u691C\u8A3C\u3002\n  vector<Arc> all_arcs;\n  for (int\
    \ u = 0; u < 4; ++u) for (int v = 0; v < 4; ++v)\n    if (u != v) all_arcs.push_back({u,\
    \ v, 1, 0});\n  for (int mask = 0; mask < (1 << int(all_arcs.size())); ++mask)\
    \ {\n    vector<Arc> sequence;\n    for (int k = 0; k < int(all_arcs.size());\
    \ ++k)\n      if ((mask >> k) & 1) sequence.push_back(all_arcs[k]);\n    test(4,\
    \ sequence, mask);\n  }\n  cout << checks << \" checks: value mismatch=\" << bad_value\n\
    \       << \", cut mismatch=\" << bad_mask << '\\n';\n  return bad_value || bad_mask;\n\
    }\n"
  code: "#include \"my_template.hpp\"\n#include \"flow/incremental_maxflow.hpp\"\n\
    \nstruct Arc { int u, v, cap, rev; };\nint checks = 0, bad_value = 0, bad_mask\
    \ = 0;\n\nint capacity(int side, const vector<Arc>& arcs) {\n  int cap = 0;\n\
    \  for (auto e : arcs) {\n    bool a = (side >> e.u) & 1, b = (side >> e.v) &\
    \ 1;\n    if (a && !b) cap += e.cap;\n    if (!a && b) cap += e.rev;\n  }\n  return\
    \ cap;\n}\n\nvoid test(int n, vector<Arc> sequence, int scenario) {\n  Incremental_MaxFlow<int>\
    \ mf(n, 0, n - 1);\n  vector<Arc> arcs;\n  auto check = [&](int cached) {\n  \
    \  // \u5143\u306E\u8FBA\u3060\u3051\u3092\u7528\u3044\u3066\u3001\u59CB\u70B9\
    \u3092\u542B\u307F\u7D42\u70B9\u3092\u542B\u307E\u306A\u3044\u5168\u9802\u70B9\
    \u96C6\u5408\u3092\u5217\u6319\u3059\u308B\u3002\n    int best = numeric_limits<int>::max(),\
    \ unique = -1;\n    for (int side = 1; side < (1 << (n - 1)); side += 2) {\n \
    \     int cap = capacity(side, arcs);\n      if (cap < best) best = cap, unique\
    \ = side;\n      else if (cap == best) unique = -1;\n    }\n    auto [value, mask]\
    \ = mf.cut();\n    int flow_value = mf.flow();\n    bool value_ok = value == best\
    \ && flow_value == best;\n    int side = 0;\n    bool mask_ok = int(mask.size())\
    \ == n;\n    if (mask_ok) {\n      for (int i = 0; i < n; ++i) {\n        if (mask[i]\
    \ == 0) side |= 1 << i;\n        else if (mask[i] != 1) mask_ok = false;\n   \
    \   }\n      mask_ok = mask_ok && mask[0] == 0 && mask[n - 1] == 1 &&\n      \
    \          capacity(side, arcs) == best && (unique < 0 || side == unique);\n \
    \   }\n    if ((!value_ok || !mask_ok) && bad_value + bad_mask == 0) {\n     \
    \ cerr << \"first mismatch: N=\" << n << \" scenario=\" << scenario\n        \
    \   << \" prefix=\" << arcs.size() << \" cached=\" << cached\n           << \"\
    \ expected value=\" << best << \" got=\" << value << \" mask=\";\n      for (int\
    \ x : mask) cerr << x;\n      cerr << '\\n';\n    }\n    ++checks;\n    bad_value\
    \ += !value_ok;\n    bad_mask += !mask_ok;\n  };\n  check(0);\n  check(1);\n \
    \ for (auto e : sequence) {\n    arcs.push_back(e);\n    mf.add(e.u, e.v, e.cap,\
    \ e.rev);\n    check(0);\n    check(1);\n  }\n}\n\nint main() {\n  test(2, {{0,\
    \ 1, 1, 0}}, -1);\n  // \u4E00\u610F\u306A\u6700\u5C0F\u30AB\u30C3\u30C8\u304C\
    \ 001 \u304B\u3089 011 \u306B\u5207\u308A\u66FF\u308F\u308B\u3002\n  test(3, {{0,\
    \ 1, 2, 0}, {1, 2, 1, 0}, {1, 2, 2, 0}}, -2);\n  test(4, {{1, 0, 0, 2}, {1, 3,\
    \ 1, 0}, {0, 2, 2, 1}, {2, 3, 1, 2},\n           {1, 3, 2, 0}, {2, 1, 1, 1}},\
    \ -3);\n\n  // 4 \u9802\u70B9\u306E\u5358\u4F4D\u5BB9\u91CF\u6709\u5411\u8FBA\u306E\
    \u5168\u3066\u306E\u90E8\u5206\u96C6\u5408\u3068\u3001\u305D\u306E\u5404\u8FFD\
    \u52A0\u9014\u4E2D\u3092\u691C\u8A3C\u3002\n  vector<Arc> all_arcs;\n  for (int\
    \ u = 0; u < 4; ++u) for (int v = 0; v < 4; ++v)\n    if (u != v) all_arcs.push_back({u,\
    \ v, 1, 0});\n  for (int mask = 0; mask < (1 << int(all_arcs.size())); ++mask)\
    \ {\n    vector<Arc> sequence;\n    for (int k = 0; k < int(all_arcs.size());\
    \ ++k)\n      if ((mask >> k) & 1) sequence.push_back(all_arcs[k]);\n    test(4,\
    \ sequence, mask);\n  }\n  cout << checks << \" checks: value mismatch=\" << bad_value\n\
    \       << \", cut mismatch=\" << bad_mask << '\\n';\n  return bad_value || bad_mask;\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - flow/incremental_maxflow.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/incremental_maxflow_cut_after_edge_additions.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/incremental_maxflow_cut_after_edge_additions.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/incremental_maxflow_cut_after_edge_additions.cpp
- /library/test/6_pending_ai_test/incremental_maxflow_cut_after_edge_additions.cpp.html
title: test/6_pending_ai_test/incremental_maxflow_cut_after_edge_additions.cpp
---
