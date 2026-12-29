---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/unionfind/potentialized_unionfind.hpp
    title: ds/unionfind/potentialized_unionfind.hpp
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
    #line 1 \"ds/unionfind/potentialized_unionfind.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/unionfind/potentialized_unionfind.hpp\n\
    template <typename Group>\nstruct Potentialized_UnionFind {\n  using E = typename\
    \ Group::value_type;\n  int N;\n  int n_comp;\n  vc<E> vals;\n  vc<int> par;\n\
    \  vc<int> size;\n\n  Potentialized_UnionFind(int N) : N(N), n_comp(N), vals(N,\
    \ Group::id()), size(N, 1) {\n    par.resize(N);\n    iota(all(par), 0);\n  }\n\
    \n  // (root, P[root]^{-1}P[v])\n  pair<int, E> get(int v) {\n    E res = Group::id();\n\
    \    while (v != par[v]) {\n      res = Group::op(vals[v], res);\n      res =\
    \ Group::op(vals[par[v]], res);\n      vals[v] = Group::op(vals[par[v]], vals[v]);\n\
    \      v = par[v] = par[par[v]];\n    }\n    return {v, res};\n  }\n\n  pair<int,\
    \ E> operator[](int v) { return get(v); }\n\n  // is_same / path value\n  pair<bool,\
    \ E> get_path(int u, int v) {\n    auto [ru, xu] = get(u);\n    auto [rv, xv]\
    \ = get(v);\n    if (ru != rv) return {false, Group::id()};\n    return {true,\
    \ Group::op(Group::inverse(xu), xv)};\n  }\n\n  // if same : do nothing.\n  //\
    \ P[to]==P[frm]x\n  bool merge(int frm, int to, E x) {\n    auto [v1, x1] = get(frm);\n\
    \    auto [v2, x2] = get(to);\n    if (v1 == v2) return false; // same\n    if\
    \ (size[v1] < size[v2]) {\n      swap(v1, v2);\n      swap(x1, x2);\n      x =\
    \ Group::inverse(x);\n    }\n    x = Group::op(x1, x);\n    x = Group::op(x, Group::inverse(x2));\n\
    \    vals[v2] = x;\n    par[v2] = v1;\n    size[v1] += size[v2];\n    --n_comp;\n\
    \    return true;\n  }\n};\n#line 3 \"test/5_ai_generated_test/potentialized_unionfind_unequal_size_and_redundant_merge.test.cpp\"\
    \n\n// \u975E\u53EF\u63DB\u306A S3 \u7FA4\u3002\u30B5\u30A4\u30BA 2 \u3068 3 \u306E\
    \u6210\u5206\u3092\u975E\u6839\u540C\u58EB\u3067\u7D50\u5408\u3057\u3001\n// \u305D\
    \u306E\u5F8C\u306B\u77DB\u76FE\u3059\u308B\u65E2\u9023\u7D50\u30FB\u81EA\u5DF1\
    \u30DE\u30FC\u30B8\u3092\u547C\u3093\u3067\u3082\u5236\u7D04\u304C\u5909\u308F\
    \u3089\u306A\u3044\u3053\u3068\u3092\u691C\u8A3C\u3059\u308B\u3002\nstruct MergeTestGroup\
    \ {\n  using value_type = array<int, 3>;\n  using P = value_type;\n  static P\
    \ id() { return {0, 1, 2}; }\n  static P op(P a, P b) { return {a[b[0]], a[b[1]],\
    \ a[b[2]]}; }\n  static P inverse(P p) {\n    P q{};\n    for (int i = 0; i <\
    \ 3; ++i) q[p[i]] = i;\n    return q;\n  }\n};\nusing Perm = MergeTestGroup::P;\n\
    \n// \u771F\u306E\u7D76\u5BFE\u7F6E\u63DB\u3092\u5148\u306B\u56FA\u5B9A\u3057\u3001\
    P[u] \u306E\u4E2D\u306E P[v][k] \u306E\u4F4D\u7F6E\u3092\u76F4\u63A5\u63A2\u3059\
    \u3002\n// \u9023\u7D50\u6027\u306F\u5E73\u5766\u306A\u30E9\u30D9\u30EB\u3067\u7BA1\
    \u7406\u3059\u308B\u3002\u3069\u3061\u3089\u3082 UF \u306E\u89AA\u3084\u7FA4\u6F14\
    \u7B97\u3092\u53C2\u7167\u3057\u306A\u3044\u3002\nPerm relative(const Perm& u,\
    \ const Perm& v) {\n  Perm result{};\n  for (int k = 0; k < 3; ++k)\n    result[k]\
    \ = int(find(u.begin(), u.end(), v[k]) - u.begin());\n  return result;\n}\n\n\
    int main() {\n  vector<Perm> perms;\n  Perm id{0, 1, 2}, p = id;\n  do { perms.push_back(p);\
    \ } while (next_permutation(p.begin(), p.end()));\n\n  int cases = 0, pairs =\
    \ 0;\n  auto test = [&](const array<Perm, 5>& abs) {\n    Potentialized_UnionFind<MergeTestGroup>\
    \ uf(5);\n    array<int, 5> labels{0, 1, 2, 3, 4};\n    const array<pair<int,\
    \ int>, 6> ops{{{0, 1}, {2, 3}, {2, 4}, {1, 3}, {4, 0}, {2, 2}}};\n    auto check\
    \ = [&](bool ok, int phase, const char* what, int u = -1, int v = -1,\n      \
    \               Perm want = {}, Perm got = {}) {\n      if (ok) return;\n    \
    \  cerr << \"case=\" << cases << \" phase=\" << phase << \" \" << what\n     \
    \      << \" pair=(\" << u << \",\" << v << \") want=\"\n           << want[0]\
    \ << want[1] << want[2] << \" got=\" << got[0] << got[1] << got[2] << '\\n';\n\
    \      abort();\n    };\n    for (int phase = 0; phase <= int(ops.size()); ++phase)\
    \ {\n      if (phase > 0) {\n        auto [u, v] = ops[phase - 1];\n        const\
    \ int a = labels[u], b = labels[v];\n        const bool merged = a != b;\n   \
    \     Perm w = relative(abs[u], abs[v]);\n        // \u65E2\u9023\u7D50\u6642\u306F\
    \u771F\u306E\u76F8\u5BFE\u7F6E\u63DB\u3068\u7570\u306A\u308B\u5236\u7D04\u3092\
    \u4E0E\u3048\u308B\u3002\n        if (!merged) swap(w[0], w[1]);\n        check(uf.merge(u,\
    \ v, w) == merged, phase, \"merge return\", u, v);\n        if (merged) for (int&\
    \ label : labels) if (label == b) label = a;\n      }\n      set<int> components(labels.begin(),\
    \ labels.end());\n      check(uf.n_comp == int(components.size()), phase, \"component\
    \ count\");\n      for (int u = 0; u < 5; ++u) for (int v = 0; v < 5; ++v) {\n\
    \        auto [connected, got] = uf.get_path(u, v);\n        check(connected ==\
    \ (labels[u] == labels[v]), phase, \"connectivity\", u, v);\n        if (connected)\
    \ {\n          Perm want = relative(abs[u], abs[v]);\n          check(got == want,\
    \ phase, \"relative permutation\", u, v, want, got);\n        }\n        ++pairs;\n\
    \      }\n    }\n    ++cases;\n  };\n  const Perm cycle{1, 2, 0};\n  test({id,\
    \ cycle, id, id, id});\n  test({cycle, id, id, id, id});\n  for (auto a : perms)\
    \ for (auto b : perms) for (auto c : perms)\n    for (auto d : perms) for (auto\
    \ e : perms) test({a, b, c, d, e});\n  cout << \"PASS: \" << cases << \" scenarios,\
    \ \" << pairs << \" ordered-pair checks\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"ds/unionfind/potentialized_unionfind.hpp\"\
    \n\n// \u975E\u53EF\u63DB\u306A S3 \u7FA4\u3002\u30B5\u30A4\u30BA 2 \u3068 3 \u306E\
    \u6210\u5206\u3092\u975E\u6839\u540C\u58EB\u3067\u7D50\u5408\u3057\u3001\n// \u305D\
    \u306E\u5F8C\u306B\u77DB\u76FE\u3059\u308B\u65E2\u9023\u7D50\u30FB\u81EA\u5DF1\
    \u30DE\u30FC\u30B8\u3092\u547C\u3093\u3067\u3082\u5236\u7D04\u304C\u5909\u308F\
    \u3089\u306A\u3044\u3053\u3068\u3092\u691C\u8A3C\u3059\u308B\u3002\nstruct MergeTestGroup\
    \ {\n  using value_type = array<int, 3>;\n  using P = value_type;\n  static P\
    \ id() { return {0, 1, 2}; }\n  static P op(P a, P b) { return {a[b[0]], a[b[1]],\
    \ a[b[2]]}; }\n  static P inverse(P p) {\n    P q{};\n    for (int i = 0; i <\
    \ 3; ++i) q[p[i]] = i;\n    return q;\n  }\n};\nusing Perm = MergeTestGroup::P;\n\
    \n// \u771F\u306E\u7D76\u5BFE\u7F6E\u63DB\u3092\u5148\u306B\u56FA\u5B9A\u3057\u3001\
    P[u] \u306E\u4E2D\u306E P[v][k] \u306E\u4F4D\u7F6E\u3092\u76F4\u63A5\u63A2\u3059\
    \u3002\n// \u9023\u7D50\u6027\u306F\u5E73\u5766\u306A\u30E9\u30D9\u30EB\u3067\u7BA1\
    \u7406\u3059\u308B\u3002\u3069\u3061\u3089\u3082 UF \u306E\u89AA\u3084\u7FA4\u6F14\
    \u7B97\u3092\u53C2\u7167\u3057\u306A\u3044\u3002\nPerm relative(const Perm& u,\
    \ const Perm& v) {\n  Perm result{};\n  for (int k = 0; k < 3; ++k)\n    result[k]\
    \ = int(find(u.begin(), u.end(), v[k]) - u.begin());\n  return result;\n}\n\n\
    int main() {\n  vector<Perm> perms;\n  Perm id{0, 1, 2}, p = id;\n  do { perms.push_back(p);\
    \ } while (next_permutation(p.begin(), p.end()));\n\n  int cases = 0, pairs =\
    \ 0;\n  auto test = [&](const array<Perm, 5>& abs) {\n    Potentialized_UnionFind<MergeTestGroup>\
    \ uf(5);\n    array<int, 5> labels{0, 1, 2, 3, 4};\n    const array<pair<int,\
    \ int>, 6> ops{{{0, 1}, {2, 3}, {2, 4}, {1, 3}, {4, 0}, {2, 2}}};\n    auto check\
    \ = [&](bool ok, int phase, const char* what, int u = -1, int v = -1,\n      \
    \               Perm want = {}, Perm got = {}) {\n      if (ok) return;\n    \
    \  cerr << \"case=\" << cases << \" phase=\" << phase << \" \" << what\n     \
    \      << \" pair=(\" << u << \",\" << v << \") want=\"\n           << want[0]\
    \ << want[1] << want[2] << \" got=\" << got[0] << got[1] << got[2] << '\\n';\n\
    \      abort();\n    };\n    for (int phase = 0; phase <= int(ops.size()); ++phase)\
    \ {\n      if (phase > 0) {\n        auto [u, v] = ops[phase - 1];\n        const\
    \ int a = labels[u], b = labels[v];\n        const bool merged = a != b;\n   \
    \     Perm w = relative(abs[u], abs[v]);\n        // \u65E2\u9023\u7D50\u6642\u306F\
    \u771F\u306E\u76F8\u5BFE\u7F6E\u63DB\u3068\u7570\u306A\u308B\u5236\u7D04\u3092\
    \u4E0E\u3048\u308B\u3002\n        if (!merged) swap(w[0], w[1]);\n        check(uf.merge(u,\
    \ v, w) == merged, phase, \"merge return\", u, v);\n        if (merged) for (int&\
    \ label : labels) if (label == b) label = a;\n      }\n      set<int> components(labels.begin(),\
    \ labels.end());\n      check(uf.n_comp == int(components.size()), phase, \"component\
    \ count\");\n      for (int u = 0; u < 5; ++u) for (int v = 0; v < 5; ++v) {\n\
    \        auto [connected, got] = uf.get_path(u, v);\n        check(connected ==\
    \ (labels[u] == labels[v]), phase, \"connectivity\", u, v);\n        if (connected)\
    \ {\n          Perm want = relative(abs[u], abs[v]);\n          check(got == want,\
    \ phase, \"relative permutation\", u, v, want, got);\n        }\n        ++pairs;\n\
    \      }\n    }\n    ++cases;\n  };\n  const Perm cycle{1, 2, 0};\n  test({id,\
    \ cycle, id, id, id});\n  test({cycle, id, id, id, id});\n  for (auto a : perms)\
    \ for (auto b : perms) for (auto c : perms)\n    for (auto d : perms) for (auto\
    \ e : perms) test({a, b, c, d, e});\n  cout << \"PASS: \" << cases << \" scenarios,\
    \ \" << pairs << \" ordered-pair checks\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - ds/unionfind/potentialized_unionfind.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/potentialized_unionfind_unequal_size_and_redundant_merge.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/potentialized_unionfind_unequal_size_and_redundant_merge.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/potentialized_unionfind_unequal_size_and_redundant_merge.test.cpp
- /verify/test/5_ai_generated_test/potentialized_unionfind_unequal_size_and_redundant_merge.test.cpp.html
title: test/5_ai_generated_test/potentialized_unionfind_unequal_size_and_redundant_merge.test.cpp
---
