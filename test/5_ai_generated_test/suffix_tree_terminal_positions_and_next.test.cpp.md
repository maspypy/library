---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/min.hpp
    title: alg/monoid/min.hpp
  - icon: ':heavy_check_mark:'
    path: ds/fastset.hpp
    title: ds/fastset.hpp
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: ds/index_compression.hpp
    title: ds/index_compression.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/range_min.hpp
    title: ds/segtree/range_min.hpp
  - icon: ':heavy_check_mark:'
    path: ds/sparse_table/disjoint_sparse_table.hpp
    title: ds/sparse_table/disjoint_sparse_table.hpp
  - icon: ':heavy_check_mark:'
    path: ds/sparse_table/sparse_table.hpp
    title: ds/sparse_table/sparse_table.hpp
  - icon: ':heavy_check_mark:'
    path: ds/static_range_product.hpp
    title: ds/static_range_product.hpp
  - icon: ':heavy_check_mark:'
    path: graph/base.hpp
    title: graph/base.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: seq/cartesian_tree.hpp
    title: seq/cartesian_tree.hpp
  - icon: ':heavy_check_mark:'
    path: string/suffix_array.hpp
    title: string/suffix_array.hpp
  - icon: ':heavy_check_mark:'
    path: string/suffix_tree.hpp
    title: string/suffix_tree.hpp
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
    #line 1 \"string/suffix_tree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/suffix_tree.hpp\n\
    \n#line 1 \"string/suffix_array.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/suffix_array.hpp\n\
    #line 1 \"ds/index_compression.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/index_compression.hpp\n\
    template <typename T>\nstruct Index_Compression_DISTINCT_SMALL {\n  static_assert(std::is_same_v<T,\
    \ int>);\n  bool built = false;\n  int mi, ma;\n  vc<T> dat;\n  vc<T> build(vc<int>\
    \ X) {\n    assert(!built);\n    built = true;\n    mi = 0, ma = -1;\n    if (!X.empty())\
    \ mi = MIN(X), ma = MAX(X);\n    dat.assign(ma - mi + 2, 0);\n    for (auto& x\
    \ : X) dat[x - mi + 1]++;\n    FOR(i, len(dat) - 1) dat[i + 1] += dat[i];\n  \
    \  for (auto& x : X) {\n      x = dat[x - mi]++;\n    }\n    FOR_R(i, 1, len(dat))\
    \ dat[i] = dat[i - 1];\n    dat[0] = 0;\n    return X;\n  }\n  int val_to_idx(T\
    \ x) const {\n    if (x <= mi) return dat[0];\n    if (x > ma) return dat.back();\n\
    \    return dat[clamp<ll>(x - mi, 0, ma - mi + 1)];\n  }\n};\n\ntemplate <typename\
    \ T>\nstruct Index_Compression_SAME_SMALL {\n  static_assert(std::is_same_v<T,\
    \ int>);\n  bool built = false;\n  int mi, ma;\n  vc<T> dat;\n  vc<T> build(vc<T>\
    \ X) {\n    assert(!built);\n    built = true;\n    mi = 0, ma = -1;\n    if (!X.empty())\
    \ mi = MIN(X), ma = MAX(X);\n    dat.assign(ma - mi + 2, 0);\n    for (auto& x\
    \ : X) dat[x - mi + 1] = 1;\n    FOR(i, len(dat) - 1) dat[i + 1] += dat[i];\n\
    \    for (auto& x : X) {\n      x = dat[x - mi];\n    }\n    return X;\n  }\n\
    \  int val_to_idx(T x) const {\n    if (x <= mi) return dat[0];\n    if (x > ma)\
    \ return dat.back();\n    return dat[clamp<ll>(x - mi, 0, ma - mi + 1)];\n  }\n\
    };\n\ntemplate <typename T>\nstruct Index_Compression_SAME_LARGE {\n  bool built\
    \ = false;\n  vc<T> dat;\n  vc<int> build(const vc<T>& X) {\n    assert(!built);\n\
    \    built = true;\n    dat.reserve(len(X));\n    vc<pair<T, int>> tmp(len(X));\n\
    \    FOR(i, len(X)) tmp[i] = {X[i], i};\n    sort(all(tmp));\n    vc<int> ANS(len(X));\n\
    \    for (auto [x, j] : tmp) {\n      if (dat.empty() || dat.back() != x) dat.eb(x);\n\
    \      ANS[j] = len(dat) - 1;\n    }\n    return ANS;\n  }\n  int size() const\
    \ { return len(dat); }\n  int val_to_idx(T x) const { return LB(dat, x); }\n \
    \ int idx_to_val(int i) const { return dat[i]; }\n};\n\ntemplate <typename T>\n\
    struct Index_Compression_DISTINCT_LARGE {\n  bool built = false;\n  vc<T> dat;\n\
    \  vc<int> build(vc<T> X) {\n    assert(!built);\n    built = true;\n    dat.reserve(len(X));\n\
    \    vc<pair<T, int>> tmp(len(X));\n    FOR(i, len(X)) tmp[i] = {X[i], i};\n \
    \   sort(all(tmp));\n    vc<int> ANS(len(X));\n    for (auto [x, j] : tmp) {\n\
    \      dat.eb(x);\n      ANS[j] = len(dat) - 1;\n    }\n    return ANS;\n  }\n\
    \  int size() const { return len(dat); }\n  int val_to_idx(T x) const { return\
    \ LB(dat, x); }\n  int idx_to_val(int i) const { return dat[i]; }\n};\n\ntemplate\
    \ <typename T, bool SMALL>\nusing Index_Compression_DISTINCT =\n    typename std::conditional<SMALL,\
    \ Index_Compression_DISTINCT_SMALL<T>,\n        Index_Compression_DISTINCT_LARGE<T>>::type;\n\
    template <typename T, bool SMALL>\nusing Index_Compression_SAME = typename std::conditional<SMALL,\n\
    \    Index_Compression_SAME_SMALL<T>, Index_Compression_SAME_LARGE<T>>::type;\n\
    \n// SAME: [2,3,2] -> [0,1,0]\n// DISTINCT: [2,2,3] -> [0,2,1]\n// build \u3067\
    \u5217\u3092\u5727\u7E2E\u3057\u3066\u304F\u308C\u308B. \u305D\u306E\u3042\u3068\
    \n// (x): lower_bound(X,x) \u3092\u304B\u3048\u3059\ntemplate <typename T, bool\
    \ SAME, bool SMALL>\nusing Index_Compression =\n    typename std::conditional<SAME,\
    \ Index_Compression_SAME<T, SMALL>,\n        Index_Compression_DISTINCT<T, SMALL>>::type;\n\
    #line 1 \"alg/monoid/min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/min.hpp\n\
    // require: all values x satisfy x < infty<E>\ntemplate <typename E>\nstruct Monoid_Min\
    \ {\n  using X = E;\n  using value_type = X;\n  static constexpr X op(const X\
    \ &x, const X &y) noexcept { return min(x, y); }\n  static constexpr X id() {\
    \ return infty<E>; }\n  static constexpr bool commute = true;\n};\n#line 1 \"\
    ds/sparse_table/sparse_table.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/sparse_table/sparse_table.hpp\n\
    \n// \u51AA\u7B49\u306A\u30E2\u30CE\u30A4\u30C9\u3067\u3042\u308B\u3053\u3068\u3092\
    \u4EEE\u5B9A\u3002disjoint sparse table \u3088\u308A x \u500D\u9AD8\u901F\ntemplate\
    \ <class Monoid>\nstruct Sparse_Table {\n  using MX = Monoid;\n  using X = typename\
    \ MX::value_type;\n  int n, log;\n  vvc<X> dat;\n\n  Sparse_Table() {}\n  Sparse_Table(int\
    \ n) { build(n); }\n  template <typename F>\n  Sparse_Table(int n, F f) {\n  \
    \  build(n, f);\n  }\n  Sparse_Table(const vc<X>& v) { build(v); }\n\n  void build(int\
    \ m) {\n    build(m, [](int i) -> X { return MX::id(); });\n  }\n  void build(const\
    \ vc<X>& v) {\n    build(len(v), [&](int i) -> X { return v[i]; });\n  }\n  template\
    \ <typename F>\n  void build(int m, F f) {\n    n = m, log = 1;\n    while ((1\
    \ << log) < n) ++log;\n    dat.resize(log);\n    dat[0].resize(n);\n    FOR(i,\
    \ n) dat[0][i] = f(i);\n\n    FOR(i, log - 1) {\n      dat[i + 1].resize(len(dat[i])\
    \ - (1 << i));\n      FOR(j, len(dat[i]) - (1 << i)) {\n        dat[i + 1][j]\
    \ = MX::op(dat[i][j], dat[i][j + (1 << i)]);\n      }\n    }\n  }\n\n  X prod(int\
    \ L, int R) const {\n    if (L == R) return MX::id();\n    if (R == L + 1) return\
    \ dat[0][L];\n    int k = topbit(R - L - 1);\n    return MX::op(dat[k][L], dat[k][R\
    \ - (1 << k)]);\n  }\n\n  template <class F>\n  int max_right(const F check, int\
    \ L) const {\n    assert(0 <= L && L <= n && check(MX::id()));\n    if (L == n)\
    \ return n;\n    int ok = L, ng = n + 1;\n    while (ok + 1 < ng) {\n      int\
    \ k = (ok + ng) / 2;\n      bool bl = check(prod(L, k));\n      if (bl) ok = k;\n\
    \      if (!bl) ng = k;\n    }\n    return ok;\n  }\n\n  template <class F>\n\
    \  int min_left(const F check, int R) const {\n    assert(0 <= R && R <= n &&\
    \ check(MX::id()));\n    if (R == 0) return 0;\n    int ok = R, ng = -1;\n   \
    \ while (ng + 1 < ok) {\n      int k = (ok + ng) / 2;\n      bool bl = check(prod(k,\
    \ R));\n      if (bl) ok = k;\n      if (!bl) ng = k;\n    }\n    return ok;\n\
    \  }\n};\n#line 1 \"ds/static_range_product.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/static_range_product.hpp\n\
    #line 1 \"ds/sparse_table/sparse_table.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/sparse_table/sparse_table.hpp\n\
    \n// \u51AA\u7B49\u306A\u30E2\u30CE\u30A4\u30C9\u3067\u3042\u308B\u3053\u3068\u3092\
    \u4EEE\u5B9A\u3002disjoint sparse table \u3088\u308A x \u500D\u9AD8\u901F\ntemplate\
    \ <class Monoid>\nstruct Sparse_Table {\n  using MX = Monoid;\n  using X = typename\
    \ MX::value_type;\n  int n, log;\n  vvc<X> dat;\n\n  Sparse_Table() {}\n  Sparse_Table(int\
    \ n) { build(n); }\n  template <typename F>\n  Sparse_Table(int n, F f) {\n  \
    \  build(n, f);\n  }\n  Sparse_Table(const vc<X>& v) { build(v); }\n\n  void build(int\
    \ m) {\n    build(m, [](int i) -> X { return MX::id(); });\n  }\n  void build(const\
    \ vc<X>& v) {\n    build(len(v), [&](int i) -> X { return v[i]; });\n  }\n  template\
    \ <typename F>\n  void build(int m, F f) {\n    n = m, log = 1;\n    while ((1\
    \ << log) < n) ++log;\n    dat.resize(log);\n    dat[0].resize(n);\n    FOR(i,\
    \ n) dat[0][i] = f(i);\n\n    FOR(i, log - 1) {\n      dat[i + 1].resize(len(dat[i])\
    \ - (1 << i));\n      FOR(j, len(dat[i]) - (1 << i)) {\n        dat[i + 1][j]\
    \ = MX::op(dat[i][j], dat[i][j + (1 << i)]);\n      }\n    }\n  }\n\n  X prod(int\
    \ L, int R) const {\n    if (L == R) return MX::id();\n    if (R == L + 1) return\
    \ dat[0][L];\n    int k = topbit(R - L - 1);\n    return MX::op(dat[k][L], dat[k][R\
    \ - (1 << k)]);\n  }\n\n  template <class F>\n  int max_right(const F check, int\
    \ L) const {\n    assert(0 <= L && L <= n && check(MX::id()));\n    if (L == n)\
    \ return n;\n    int ok = L, ng = n + 1;\n    while (ok + 1 < ng) {\n      int\
    \ k = (ok + ng) / 2;\n      bool bl = check(prod(L, k));\n      if (bl) ok = k;\n\
    \      if (!bl) ng = k;\n    }\n    return ok;\n  }\n\n  template <class F>\n\
    \  int min_left(const F check, int R) const {\n    assert(0 <= R && R <= n &&\
    \ check(MX::id()));\n    if (R == 0) return 0;\n    int ok = R, ng = -1;\n   \
    \ while (ng + 1 < ok) {\n      int k = (ok + ng) / 2;\n      bool bl = check(prod(k,\
    \ R));\n      if (bl) ok = k;\n      if (!bl) ng = k;\n    }\n    return ok;\n\
    \  }\n};\n#line 1 \"ds/sparse_table/disjoint_sparse_table.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/sparse_table/disjoint_sparse_table.hpp\n\
    \ntemplate <class Monoid>\nstruct Disjoint_Sparse_Table {\n  using MX = Monoid;\n\
    \  using X = typename MX::value_type;\n  int n, log;\n  vvc<X> dat;\n\n  Disjoint_Sparse_Table()\
    \ {}\n  Disjoint_Sparse_Table(int n) { build(n); }\n  template <typename F>\n\
    \  Disjoint_Sparse_Table(int n, F f) {\n    build(n, f);\n  }\n  Disjoint_Sparse_Table(const\
    \ vc<X>& v) { build(v); }\n\n  void build(int m) {\n    build(m, [](int i) ->\
    \ X { return MX::id(); });\n  }\n  void build(const vc<X>& v) {\n    build(len(v),\
    \ [&](int i) -> X { return v[i]; });\n  }\n  template <typename F>\n  void build(int\
    \ m, F f) {\n    n = m, log = 1;\n    while ((1 << log) < n) ++log;\n    dat.resize(log);\n\
    \    dat[0].clear();\n    dat[0].reserve(n);\n    FOR(i, n) dat[0].eb(f(i));\n\
    \    FOR(i, 1, log) {\n      auto& v = dat[i];\n      v = dat[0];\n      int b\
    \ = 1 << i;\n      for (int m = b; m <= n; m += 2 * b) {\n        int L = m -\
    \ b, R = min(n, m + b);\n        FOR_R(j, L + 1, m) v[j - 1] = MX::op(v[j - 1],\
    \ v[j]);\n        FOR(j, m, R - 1) v[j + 1] = MX::op(v[j], v[j + 1]);\n      }\n\
    \    }\n  }\n\n  X prod(int L, int R) const {\n    if (L == R) return MX::id();\n\
    \    --R;\n    if (L == R) return dat[0][L];\n    int k = topbit(L ^ R);\n   \
    \ return MX::op(dat[k][L], dat[k][R]);\n  }\n\n  template <class F>\n  int max_right(const\
    \ F check, int L) const {\n    assert(0 <= L && L <= n && check(MX::id()));\n\
    \    if (L == n) return n;\n    int ok = L, ng = n + 1;\n    while (ok + 1 < ng)\
    \ {\n      int k = (ok + ng) / 2;\n      bool bl = check(prod(L, k));\n      if\
    \ (bl) ok = k;\n      if (!bl) ng = k;\n    }\n    return ok;\n  }\n\n  template\
    \ <class F>\n  int min_left(const F check, int R) const {\n    assert(0 <= R &&\
    \ R <= n && check(MX::id()));\n    if (R == 0) return 0;\n    int ok = R, ng =\
    \ -1;\n    while (ng + 1 < ok) {\n      int k = (ok + ng) / 2;\n      bool bl\
    \ = check(prod(k, R));\n      if (bl) ok = k;\n      if (!bl) ng = k;\n    }\n\
    \    return ok;\n  }\n};\n#line 4 \"ds/static_range_product.hpp\"\n\n/*\n\u53C2\
    \u8003\uFF1Ahttps://judge.yosupo.jp/submission/106668\n\u9577\u3055 2^LOG \u306E\
    \u30D6\u30ED\u30C3\u30AF\u306B\u5206\u3051\u308B\uFF0E\u30D6\u30ED\u30C3\u30AF\
    \u5185\u306E prefix, suffix \u3092\u6301\u3064\uFF0E\n\u30D6\u30ED\u30C3\u30AF\
    \u7A4D\u306E\u5217\u3092 ST(DST) \u3067\u6301\u3064\uFF0E\u30D6\u30ED\u30C3\u30AF\
    \u3092\u307E\u305F\u3050\u7A4D\u306F O(1).\n\u77ED\u3044\u3082\u306E\u306F O(1)\
    \ \u3092\u8AE6\u3081\u3066\u611A\u76F4\u3068\u3044\u3046\u3053\u3068\u306B\u3059\
    \u308B\uFF0E\n\u524D\u8A08\u7B97\uFF1AO(Nlog(N)/2^LOG)\n\u30AF\u30A8\u30EA\uFF1A\
    O(1) / worst O(2^LOG)\n*/\ntemplate <typename Monoid, typename SPARSE_TABLE, int\
    \ LOG = 4>\nstruct Static_Range_Product {\n  using MX = Monoid;\n  using X = typename\
    \ MX::value_type;\n  int N, b_num;\n  vc<X> A, pre, suf;  // inclusive\n  SPARSE_TABLE\
    \ ST;\n\n  Static_Range_Product() {}\n  template <typename F>\n  Static_Range_Product(int\
    \ n, F f) {\n    build(n, f);\n  }\n  Static_Range_Product(const vc<X>& v) { build(v);\
    \ }\n\n  void build(const vc<X>& v) {\n    build(len(v), [&](int i) -> X { return\
    \ v[i]; });\n  }\n  template <typename F>\n  void build(int m, F f) {\n    N =\
    \ m;\n    b_num = N >> LOG;\n    A.resize(N);\n    FOR(i, N) A[i] = f(i);\n  \
    \  pre = A, suf = A;\n    constexpr int mask = (1 << LOG) - 1;\n    FOR(i, 1,\
    \ N) {\n      if (i & mask) pre[i] = MX::op(pre[i - 1], A[i]);\n    }\n    FOR_R(i,\
    \ 1, N) {\n      if (i & mask) suf[i - 1] = MX::op(A[i - 1], suf[i]);\n    }\n\
    \    ST.build(b_num, [&](int i) -> X { return suf[i << LOG]; });\n  }\n\n  //\
    \ O(1) or O(R-L)\n  X prod(int L, int R) const {\n    if (L == R) return MX::id();\n\
    \    R -= 1;\n    int a = L >> LOG, b = R >> LOG;\n    if (a < b) {\n      X x\
    \ = ST.prod(a + 1, b);\n      x = MX::op(suf[L], x);\n      x = MX::op(x, pre[R]);\n\
    \      return x;\n    }\n    X x = A[L];\n    FOR(i, L + 1, R + 1) x = MX::op(x,\
    \ A[i]);\n    return x;\n  }\n\n  template <class F>\n  int max_right(const F\
    \ check, int L) const {\n    assert(0 <= L && L <= N && check(MX::id()));\n  \
    \  if (L == N) return N;\n    int ok = L, ng = N + 1;\n    while (ok + 1 < ng)\
    \ {\n      int k = (ok + ng) / 2;\n      bool bl = check(prod(L, k));\n      if\
    \ (bl) ok = k;\n      if (!bl) ng = k;\n    }\n    return ok;\n  }\n\n  template\
    \ <class F>\n  int min_left(const F check, int R) const {\n    assert(0 <= R &&\
    \ R <= N && check(MX::id()));\n    if (R == 0) return 0;\n    int ok = R, ng =\
    \ -1;\n    while (ng + 1 < ok) {\n      int k = (ok + ng) / 2;\n      bool bl\
    \ = check(prod(k, R));\n      if (bl) ok = k;\n      if (!bl) ng = k;\n    }\n\
    \    return ok;\n  }\n};\n#line 1 \"ds/segtree/range_min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/range_min.hpp\n\
    \n#line 1 \"alg/monoid/min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/min.hpp\n\
    // require: all values x satisfy x < infty<E>\ntemplate <typename E>\nstruct Monoid_Min\
    \ {\n  using X = E;\n  using value_type = X;\n  static constexpr X op(const X\
    \ &x, const X &y) noexcept { return min(x, y); }\n  static constexpr X id() {\
    \ return infty<E>; }\n  static constexpr bool commute = true;\n};\n#line 4 \"\
    ds/segtree/range_min.hpp\"\n\n// 2026/11/04 AI generated.\n\n#if defined(__x86_64__)\
    \ && (defined(__GNUC__) || defined(__clang__))\n#include <immintrin.h>\n#define\
    \ RANGE_MIN_AVX2 1\n#else\n#define RANGE_MIN_AVX2 0\n#endif\n\ntemplate <typename\
    \ T>\nstruct Range_Min {\n  static_assert(is_same_v<T, int> || is_same_v<T, ll>);\n\
    \  using value_type = T;\n  using MX = Monoid_Min<T>;\n\n  static constexpr T\
    \ INF = infty<T>;\n  static constexpr int B = 64 / sizeof(T);\n\n  struct alignas(64)\
    \ Block {\n    T a[B];\n  };\n  static_assert(sizeof(Block) == 64);\n\n  int n\
    \ = 0;\n\n private:\n  vc<vc<Block>> dat;\n  bool use_avx2 = false;\n\n  static\
    \ T reduce_scalar(const T* p) {\n    T x = INF;\n    for (int j = 0; j < B; ++j)\
    \ x = min(x, p[j]);\n    return x;\n  }\n\n  static T range_scalar(const T* p,\
    \ int l, int r) {\n    T x = INF;\n    for (int j = l; j < r; ++j) x = min(x,\
    \ p[j]);\n    return x;\n  }\n\n  template <bool tie_is_left>\n  static int find_equal_scalar(const\
    \ T* p, int l, int r, T x) {\n    if constexpr (tie_is_left) {\n      for (int\
    \ j = l; j < r; ++j) {\n        if (p[j] == x) return j;\n      }\n    } else\
    \ {\n      for (int j = r - 1; j >= l; --j) {\n        if (p[j] == x) return j;\n\
    \      }\n    }\n    assert(false);\n    return -1;\n  }\n\n#if RANGE_MIN_AVX2\n\
    \  __attribute__((target(\"avx2\"))) static __m256i min64(__m256i a, __m256i b)\
    \ {\n    return _mm256_blendv_epi8(a, b, _mm256_cmpgt_epi64(a, b));\n  }\n\n \
    \ __attribute__((target(\"avx2\"))) static T reduce_avx2(const T* p) {\n    if\
    \ constexpr (is_same_v<T, int>) {\n      __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 8));\n\
    \      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a, _mm256_permute2x128_si256(a,\
    \ a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0x4e));\n   \
    \   a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n      return _mm256_extract_epi32(a,\
    \ 0);\n    } else {\n      __m256i a = _mm256_loadu_si256((const __m256i*)p);\n\
    \      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 4));\n      a = min64(a,\
    \ b);\n      a = min64(a, _mm256_permute4x64_epi64(a, 0x4e));\n      a = min64(a,\
    \ _mm256_permute4x64_epi64(a, 0xb1));\n      return (T)_mm256_extract_epi64(a,\
    \ 0);\n    }\n  }\n\n  __attribute__((target(\"avx2\"))) static T range_avx2(\n\
    \      const T* p, int l, int r) {\n    if constexpr (is_same_v<T, int>) {\n \
    \     __m256i lo = _mm256_set1_epi32(l - 1);\n      __m256i hi = _mm256_set1_epi32(r);\n\
    \      __m256i x = _mm256_setr_epi32(0, 1, 2, 3, 4, 5, 6, 7);\n      __m256i y\
    \ = _mm256_setr_epi32(8, 9, 10, 11, 12, 13, 14, 15);\n      __m256i mx = _mm256_and_si256(\n\
    \          _mm256_cmpgt_epi32(x, lo), _mm256_cmpgt_epi32(hi, x));\n      __m256i\
    \ my = _mm256_and_si256(\n          _mm256_cmpgt_epi32(y, lo), _mm256_cmpgt_epi32(hi,\
    \ y));\n      __m256i inf = _mm256_set1_epi32(INF);\n      __m256i a =\n     \
    \     _mm256_blendv_epi8(inf, _mm256_loadu_si256((const __m256i*)p), mx);\n  \
    \    __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 8)), my);\n      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a,\
    \ _mm256_permute2x128_si256(a, a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a,\
    \ 0x4e));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n   \
    \   return _mm256_extract_epi32(a, 0);\n    } else {\n      __m256i lo = _mm256_set1_epi64x(l\
    \ - 1);\n      __m256i hi = _mm256_set1_epi64x(r);\n      __m256i x = _mm256_setr_epi64x(0,\
    \ 1, 2, 3);\n      __m256i y = _mm256_setr_epi64x(4, 5, 6, 7);\n      __m256i\
    \ mx = _mm256_and_si256(\n          _mm256_cmpgt_epi64(x, lo), _mm256_cmpgt_epi64(hi,\
    \ x));\n      __m256i my = _mm256_and_si256(\n          _mm256_cmpgt_epi64(y,\
    \ lo), _mm256_cmpgt_epi64(hi, y));\n      __m256i inf = _mm256_set1_epi64x(INF);\n\
    \      __m256i a =\n          _mm256_blendv_epi8(inf, _mm256_loadu_si256((const\
    \ __m256i*)p), mx);\n      __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 4)), my);\n      a = min64(a, b);\n      a = min64(a, _mm256_permute4x64_epi64(a,\
    \ 0x4e));\n      a = min64(a, _mm256_permute4x64_epi64(a, 0xb1));\n      return\
    \ (T)_mm256_extract_epi64(a, 0);\n    }\n  }\n\n  template <bool tie_is_left>\n\
    \  __attribute__((target(\"avx2\"))) static int find_equal_avx2(\n      const\
    \ T* p, int l, int r, T x) {\n    if (r - l == 1) return l;\n    __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n    __m256i b = _mm256_loadu_si256((const __m256i*)(p + B / 2));\n\
    \    unsigned mask;\n    if constexpr (is_same_v<T, int>) {\n      __m256i v =\
    \ _mm256_set1_epi32(x);\n      mask = _mm256_movemask_ps(_mm256_castsi256_ps(_mm256_cmpeq_epi32(a,\
    \ v)));\n      mask |= unsigned(_mm256_movemask_ps(\n                  _mm256_castsi256_ps(_mm256_cmpeq_epi32(b,\
    \ v))))\n              << 8;\n    } else {\n      __m256i v = _mm256_set1_epi64x(x);\n\
    \      mask = _mm256_movemask_pd(_mm256_castsi256_pd(_mm256_cmpeq_epi64(a, v)));\n\
    \      mask |= unsigned(_mm256_movemask_pd(\n                  _mm256_castsi256_pd(_mm256_cmpeq_epi64(b,\
    \ v))))\n              << 4;\n    }\n    mask &= (1u << r) - (1u << l);\n    assert(mask);\n\
    \    if constexpr (tie_is_left) return __builtin_ctz(mask);\n    return 31 - __builtin_clz(mask);\n\
    \  }\n#endif\n\n  // min \u56FA\u6709\u306E\u66F4\u65B0\u6700\u9069\u5316\n  template\
    \ <typename F>\n  void set_by(int i, T x, F reduce) {\n    T& a = dat[0][i / B].a[i\
    \ % B];\n    T old = a;\n    if (old == x) return;\n    a = x;\n\n    for (int\
    \ k = 0; k + 1 < (int)dat.size(); ++k) {\n      int b = i / B;\n      T& p = dat[k\
    \ + 1][b / B].a[b % B];\n      T old_p = p;\n      T new_p;\n\n      if (x < old)\
    \ {\n        new_p = min(old_p, x);\n      } else {\n        if (old > old_p)\
    \ break;\n        new_p = reduce(dat[k][b].a);\n      }\n\n      if (new_p ==\
    \ old_p) break;\n      p = new_p;\n      old = old_p;\n      x = new_p;\n    \
    \  i = b;\n    }\n  }\n\n  template <typename F>\n  T prod_by(int l, int r, F\
    \ reduce) const {\n    T ans = INF;\n    for (const auto& level : dat) {\n   \
    \   if (l >= r) break;\n      int a = l / B, b = (r - 1) / B;\n      if (a ==\
    \ b) {\n        return min(ans, reduce(level[a].a, l % B, (r - 1) % B + 1));\n\
    \      }\n      if (l % B) {\n        ans = min(ans, reduce(level[a].a, l % B,\
    \ B));\n        l = (a + 1) * B;\n      }\n      if (r % B) {\n        ans = min(ans,\
    \ reduce(level[b].a, 0, r % B));\n        r = b * B;\n      }\n      l /= B;\n\
    \      r /= B;\n    }\n    return ans;\n  }\n\n  template <bool tie_is_left, typename\
    \ F, typename G>\n  pair<T, int> min_idx_by(int l, int r, F reduce, G find_equal)\
    \ const {\n    if (l == r) return {INF, -1};\n    if (r - l == 1) return {get(l),\
    \ l};\n\n    struct Candidate {\n      T x;\n      int k, b, l, r;\n    };\n \
    \   Candidate a{INF, -1, 0, 0, 0}, b = a;\n\n    // Left chunks arrive left-to-right,\
    \ right chunks right-to-left.\n    auto add = [&](Candidate& c, int k, int b,\
    \ int l, int r, bool replace_tie) {\n      T x = reduce(dat[k][b].a, l, r);\n\
    \      if (c.k == -1 || x < c.x || (replace_tie && x == c.x)) {\n        c = {x,\
    \ k, b, l, r};\n      }\n    };\n\n    for (int k = 0; k < (int)dat.size() &&\
    \ l < r; ++k) {\n      int p = l / B, q = (r - 1) / B;\n      if (p == q) {\n\
    \        add(a, k, p, l % B, (r - 1) % B + 1, !tie_is_left);\n        break;\n\
    \      }\n      if (l % B) {\n        add(a, k, p, l % B, B, !tie_is_left);\n\
    \        l = (p + 1) * B;\n      }\n      if (r % B) {\n        add(b, k, q, 0,\
    \ r % B, tie_is_left);\n        r = q * B;\n      }\n      l /= B;\n      r /=\
    \ B;\n    }\n\n    // Every left candidate precedes every right candidate.\n \
    \   const Candidate& c =\n        (b.k == -1 || (a.k != -1 && (a.x < b.x || (tie_is_left\
    \ && a.x == b.x))))\n            ? a\n            : b;\n    assert(c.k >= 0);\n\
    \    int i = B * c.b + find_equal(dat[c.k][c.b].a, c.l, c.r, c.x);\n    for (int\
    \ k = c.k - 1; k >= 0; --k) {\n      i = B * i + find_equal(dat[k][i].a, 0, B,\
    \ c.x);\n    }\n    return {c.x, i};\n  }\n\n#if RANGE_MIN_AVX2\n  __attribute__((target(\"\
    avx2\"))) void set_avx2(int i, T x) {\n    set_by(i, x, reduce_avx2);\n  }\n\n\
    \  __attribute__((target(\"avx2\"))) T prod_avx2(int l, int r) const {\n    return\
    \ prod_by(l, r, range_avx2);\n  }\n\n  template <bool tie_is_left>\n  __attribute__((target(\"\
    avx2\"))) pair<T, int> min_idx_avx2(\n      int l, int r) const {\n    return\
    \ min_idx_by<tie_is_left>(\n        l, r, range_avx2, find_equal_avx2<tie_is_left>);\n\
    \  }\n#endif\n\n  // k \u6BB5\u76EE\u306E\u5931\u6557\u3057\u305F\u8981\u7D20\u304B\
    \u3089\u8449\u3078\u964D\u308A\u308B\n  template <typename F>\n  int descend_right(int\
    \ k, int i, T sm, F& check) const {\n    for (--k; k >= 0; --k) {\n      const\
    \ auto& v = dat[k][i].a;\n      for (int j = 0; j < B; ++j) {\n        T y = min(sm,\
    \ v[j]);\n        if (!check(y)) {\n          i = B * i + j;\n          break;\n\
    \        }\n        sm = y;\n      }\n    }\n    return min(i, n);\n  }\n\n  template\
    \ <typename F>\n  int descend_left(int k, int i, T sm, F& check) const {\n   \
    \ for (--k; k >= 0; --k) {\n      const auto& v = dat[k][i].a;\n      for (int\
    \ j = B - 1; j >= 0; --j) {\n        T y = min(v[j], sm);\n        if (!check(y))\
    \ {\n          i = B * i + j;\n          break;\n        }\n        sm = y;\n\
    \      }\n    }\n    return min(i + 1, n);\n  }\n\n public:\n  Range_Min() { build(0);\
    \ }\n  Range_Min(int m) { build(m); }\n  Range_Min(const vc<T>& a) { build(a);\
    \ }\n\n  template <typename F>\n  Range_Min(int m, F f) {\n    build(m, f);\n\
    \  }\n\n  void build(int m) {\n    build(m, [](int) -> T { return INF; });\n \
    \ }\n\n  void build(const vc<T>& a) {\n    build((int)a.size(), [&](int i) ->\
    \ T { return a[i]; });\n  }\n\n  template <typename F>\n  void build(int m, F\
    \ f) {\n    assert(m >= 0);\n    n = m;\n    vc<T> cur(max(m, 1));\n    for (int\
    \ i = 0; i < m; ++i) cur[i] = f(i);\n    if (!m) cur[0] = INF;\n\n    dat.clear();\n\
    \    while (true) {\n      int sz = ((int)cur.size() + B - 1) / B;\n      dat.emplace_back(sz);\n\
    \      vc<T> nxt(sz);\n\n      for (int b = 0; b < sz; ++b) {\n        T* p =\
    \ dat.back()[b].a;\n        fill(p, p + B, INF);\n        for (int j = 0; j <\
    \ B && b * B + j < (int)cur.size(); ++j) {\n          p[j] = cur[b * B + j];\n\
    \        }\n        nxt[b] = reduce_scalar(p);\n      }\n      if (cur.size()\
    \ == 1) break;\n      cur.swap(nxt);\n    }\n\n    use_avx2 = false;\n#if RANGE_MIN_AVX2\n\
    \    __builtin_cpu_init();\n    use_avx2 = __builtin_cpu_supports(\"avx2\");\n\
    #endif\n  }\n\n  T get(int i) const {\n    assert(0 <= i && i < n);\n    return\
    \ dat[0][i / B].a[i % B];\n  }\n\n  vc<T> get_all() const {\n    vc<T> a(n);\n\
    \    for (int i = 0; i < n; ++i) {\n      a[i] = dat[0][i / B].a[i % B];\n   \
    \ }\n    return a;\n  }\n\n  void set(int i, const T& x) {\n    assert(0 <= i\
    \ && i < n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return set_avx2(i, x);\n#endif\n\
    \    set_by(i, x, reduce_scalar);\n  }\n\n  void multiply(int i, const T& x) {\
    \ set(i, min(get(i), x)); }\n\n  T prod(int l, int r) const {\n    assert(0 <=\
    \ l && l <= r && r <= n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return prod_avx2(l,\
    \ r);\n#endif\n    return prod_by(l, r, range_scalar);\n  }\n\n  // {minimum,\
    \ index}; empty interval returns {INF, -1}.\n  // tie_is_left = false selects\
    \ the rightmost minimum.\n  template <bool tie_is_left = true>\n  pair<T, int>\
    \ min_idx(int l, int r) const {\n    assert(0 <= l && l <= r && r <= n);\n#if\
    \ RANGE_MIN_AVX2\n    if (use_avx2) return min_idx_avx2<tie_is_left>(l, r);\n\
    #endif\n    return min_idx_by<tie_is_left>(\n        l, r, range_scalar, find_equal_scalar<tie_is_left>);\n\
    \  }\n\n  T prod_all() const { return dat.back()[0].a[0]; }\n\n  template <typename\
    \ F>\n  int max_right(F check, int L) const {\n    assert(0 <= L && L <= n &&\
    \ check(INF));\n    if (L == n) return n;\n    T sm = INF;\n    int i = L;\n\n\
    \    for (int k = 0; k < (int)dat.size(); ++k) {\n      if (i % B || k + 1 ==\
    \ (int)dat.size()) {\n        int b = i / B;\n        for (int j = i % B; j <\
    \ B; ++j) {\n          T y = min(sm, dat[k][b].a[j]);\n          if (!check(y))\
    \ {\n            return descend_right(k, b * B + j, sm, check);\n          }\n\
    \          sm = y;\n        }\n        i = b + 1;\n      } else {\n        i /=\
    \ B;\n      }\n    }\n    return n;\n  }\n\n  template <typename F>\n  int min_left(F\
    \ check, int R) const {\n    assert(0 <= R && R <= n && check(INF));\n    if (R\
    \ == 0) return 0;\n    T sm = INF;\n    int i = R;\n\n    for (int k = 0; k <\
    \ (int)dat.size(); ++k) {\n      if (i % B || k + 1 == (int)dat.size()) {\n  \
    \      if (i == 0) return 0;\n        int b = (i - 1) / B;\n        for (int j\
    \ = (i - 1) % B; j >= 0; --j) {\n          T y = min(dat[k][b].a[j], sm);\n  \
    \        if (!check(y)) {\n            return descend_left(k, b * B + j, sm, check);\n\
    \          }\n          sm = y;\n        }\n        i = b;\n      } else {\n \
    \       i /= B;\n      }\n    }\n    return 0;\n  }\n};\n\n#undef RANGE_MIN_AVX2\n\
    #line 7 \"string/suffix_array.hpp\"\n\n// \u8F9E\u66F8\u9806 i \u756A\u76EE\u306E\
    \ suffix \u304C j \u6587\u5B57\u76EE\u59CB\u307E\u308A\u3067\u3042\u308B\u3068\
    \u304D\u3001\n// SA[i] = j, ISA[j] = i\n// |S|>0 \u3092\u524D\u63D0\uFF08\u305D\
    \u3046\u3067\u306A\u3044\u5834\u5408 dummy \u6587\u5B57\u3092\u8FFD\u52A0\u3057\
    \u3066\u5229\u7528\u305B\u3088\uFF09\n// SEG_TYPE=0: SegTree, 1: SparseTable,\
    \ 2: StaticRangeProduct\ntemplate <int SEG_TYPE = 0>\nstruct Suffix_Array {\n\
    \  vc<int> SA;\n  vc<int> ISA;\n  vc<int> LCP;\n  using Mono = Monoid_Min<int>;\n\
    \  using SEG0 = Range_Min<int>;\n  using SEG1 = Sparse_Table<Mono>;\n  using SEG2\
    \ = Static_Range_Product<Mono, Sparse_Table<Mono>, 4>;\n  static_assert(SEG_TYPE\
    \ == 0 || SEG_TYPE == 1 || SEG_TYPE == 2);\n  using SegType = conditional_t<SEG_TYPE\
    \ == 0, SEG0,\n      conditional_t<SEG_TYPE == 1, SEG1, SEG2> >;\n  SegType seg;\n\
    \  bool build_seg;\n\n  Suffix_Array() {}\n\n  template <typename STRING>\n  Suffix_Array(const\
    \ STRING& s) {\n    assert(!s.empty());\n    build_seg = 0;\n    auto a = to_compressed_vector(s);\n\
    \    SA = SA_IS(a);\n    calc_LCP(a);\n  }\n\n  vc<int> to_compressed_vector(const\
    \ string& s) {\n    vc<int> a(len(s));\n    FOR(i, len(s)) a[i] = (unsigned char)s[i];\n\
    \    Index_Compression<int, 1, 1> I;\n    return I.build(a);\n  }\n\n  vc<int>\
    \ to_compressed_vector(const vc<int>& s) {\n    Index_Compression<int, 1, 0> I;\n\
    \    return I.build(s);\n  }\n\n  // lcp(S[i:], S[j:])\n  int lcp(int i, int j)\
    \ {\n    if (!build_seg) {\n      build_seg = true;\n      seg.build(LCP);\n \
    \   }\n    int n = len(SA);\n    assert(0 <= i && i <= n);\n    assert(0 <= j\
    \ && j <= n);\n    if (i == n || j == n) return 0;\n    if (i == j) return n -\
    \ i;\n    i = ISA[i], j = ISA[j];\n    if (i > j) swap(i, j);\n    return seg.prod(i,\
    \ j);\n  }\n\n  // S[i:] \u3068\u306E lcp \u304C n \u4EE5\u4E0A\u3067\u3042\u308B\
    \u3088\u3046\u306A\u534A\u958B\u533A\u9593\n  pair<int, int> lcp_range(int i,\
    \ int n) {\n    assert(0 <= i && i < len(SA));\n    assert(0 <= n);\n    if (!build_seg)\
    \ {\n      build_seg = true;\n      seg.build(LCP);\n    }\n    i = ISA[i];\n\
    \    int a = seg.min_left([&](auto e) -> bool { return e >= n; }, i);\n    int\
    \ b = seg.max_right([&](auto e) -> bool { return e >= n; }, i);\n    return {a,\
    \ b + 1};\n  }\n\n  // -1: S[L1:R1) < S[L2, R2)\n  //  0: S[L1:R1) = S[L2, R2)\n\
    \  // +1: S[L1:R1) > S[L2, R2)\n  int compare(int L1, int R1, int L2, int R2)\
    \ {\n    int N = len(SA);\n    assert(0 <= L1 && L1 <= R1 && R1 <= N);\n    assert(0\
    \ <= L2 && L2 <= R2 && R2 <= N);\n    int n1 = R1 - L1, n2 = R2 - L2;\n    int\
    \ n = lcp(L1, L2);\n    chmin(n, n1);\n    chmin(n, n2);\n    if (n == n1 && n\
    \ == n2) return 0;\n    if (n == n1) return -1;\n    if (n == n2) return 1;\n\
    \    return (ISA[L1 + n] > ISA[L2 + n] ? 1 : -1);\n  }\n\n private:\n  void induced_sort(const\
    \ vc<int>& vect, int val_range, vc<int>& SA,\n      const vc<bool>& sl, const\
    \ vc<int>& lms_idx) {\n    vc<int> l(val_range, 0), r(val_range, 0);\n    for\
    \ (int c : vect) {\n      if (c + 1 < val_range) ++l[c + 1];\n      ++r[c];\n\
    \    }\n    partial_sum(l.begin(), l.end(), l.begin());\n    partial_sum(r.begin(),\
    \ r.end(), r.begin());\n    fill(SA.begin(), SA.end(), -1);\n    for (int i =\
    \ (int)lms_idx.size() - 1; i >= 0; --i)\n      SA[--r[vect[lms_idx[i]]]] = lms_idx[i];\n\
    \    for (int i : SA)\n      if (i >= 1 && sl[i - 1]) SA[l[vect[i - 1]]++] = i\
    \ - 1;\n    fill(r.begin(), r.end(), 0);\n    for (int c : vect) ++r[c];\n   \
    \ partial_sum(r.begin(), r.end(), r.begin());\n    for (int k = (int)SA.size()\
    \ - 1, i = SA[k]; k >= 1; --k, i = SA[k])\n      if (i >= 1 && !sl[i - 1]) {\n\
    \        SA[--r[vect[i - 1]]] = i - 1;\n      }\n  }\n\n  vc<int> SA_IS(vc<int>\
    \ vect) {\n    for (auto& x : vect) ++x;\n    vect.eb(0);\n    int val_range =\
    \ MAX(vect) + 1;\n    const int n = vect.size();\n    vc<int> SA(n), lms_idx;\n\
    \    vc<bool> sl(n);\n    sl[n - 1] = false;\n    for (int i = n - 2; i >= 0;\
    \ --i) {\n      sl[i] = (vect[i] > vect[i + 1] || (vect[i] == vect[i + 1] && sl[i\
    \ + 1]));\n      if (sl[i] && !sl[i + 1]) lms_idx.push_back(i + 1);\n    }\n \
    \   reverse(lms_idx.begin(), lms_idx.end());\n    induced_sort(vect, val_range,\
    \ SA, sl, lms_idx);\n    vc<int> new_lms_idx(lms_idx.size()), lms_vec(lms_idx.size());\n\
    \    for (int i = 0, k = 0; i < n; ++i)\n      if (!sl[SA[i]] && SA[i] >= 1 &&\
    \ sl[SA[i] - 1]) {\n        new_lms_idx[k++] = SA[i];\n      }\n    int cur =\
    \ 0;\n    SA[n - 1] = cur;\n    for (size_t k = 1; k < new_lms_idx.size(); ++k)\
    \ {\n      int i = new_lms_idx[k - 1], j = new_lms_idx[k];\n      if (vect[i]\
    \ != vect[j]) {\n        SA[j] = ++cur;\n        continue;\n      }\n      bool\
    \ flag = false;\n      for (int a = i + 1, b = j + 1;; ++a, ++b) {\n        if\
    \ (vect[a] != vect[b]) {\n          flag = true;\n          break;\n        }\n\
    \        if ((!sl[a] && sl[a - 1]) || (!sl[b] && sl[b - 1])) {\n          flag\
    \ = !((!sl[a] && sl[a - 1]) && (!sl[b] && sl[b - 1]));\n          break;\n   \
    \     }\n      }\n      SA[j] = (flag ? ++cur : cur);\n    }\n    for (size_t\
    \ i = 0; i < lms_idx.size(); ++i) lms_vec[i] = SA[lms_idx[i]];\n    if (cur +\
    \ 1 < (int)lms_idx.size()) {\n      auto lms_SA = SA_IS(lms_vec);\n      for (size_t\
    \ i = 0; i < lms_idx.size(); ++i) {\n        new_lms_idx[i] = lms_idx[lms_SA[i]];\n\
    \      }\n    }\n    induced_sort(vect, val_range, SA, sl, new_lms_idx);\n   \
    \ SA.erase(SA.begin());\n    return SA;\n  }\n\n  void calc_LCP(const vc<int>&\
    \ s) {\n    int n = s.size(), k = 0;\n    ISA.resize(n);\n    LCP.resize(n);\n\
    \    if (n == 0) return;\n    for (int i = 0; i < n; i++) ISA[SA[i]] = i;\n  \
    \  for (int i = 0; i < n; i++, k ? k-- : 0) {\n      if (ISA[i] == n - 1) {\n\
    \        k = 0;\n        continue;\n      }\n      int j = SA[ISA[i] + 1];\n \
    \     while (i + k < n && j + k < n && s[i + k] == s[j + k]) k++;\n      LCP[ISA[i]]\
    \ = k;\n    }\n    LCP.resize(n - 1);\n  }\n};\n#line 1 \"seq/cartesian_tree.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/seq/cartesian_tree.hpp\n\
    /*\n\u8F9E\u66F8\u9806\u3067\u9AD8\u3055\u3092 unique \u3057\u3066\u3001\u6728\
    \u306B\u3057\u3066\u3044\u308B\u3002\n\u6975\u5927\u9577\u65B9\u5F62\u30A2\u30EB\
    \u30B4\u30EA\u30BA\u30E0\u3067\u7DDA\u5F62\u6642\u9593\u69CB\u7BC9\u3002\n*/\n\
    template <typename T, bool IS_MIN>\nstruct CartesianTree {\n  int n;\n  vc<T>&\
    \ A;\n  vc<pair<int, int>> range;\n  vc<int> lch, rch, par;\n  int root;\n\n \
    \ CartesianTree(vc<T>& A) : n(len(A)), A(A) {\n    assert(n > 0);\n    range.assign(n,\
    \ {-1, -1});\n    lch.assign(n, -1);\n    rch.assign(n, -1);\n    par.assign(n,\
    \ -1);\n    if (n == 1) {\n      range[0] = {0, 1};\n      root = 0;\n      return;\n\
    \    }\n    auto is_sm = [&](int i, int j) -> bool {\n      if (IS_MIN) return\
    \ (A[i] < A[j]) || (A[i] == A[j] && i < j);\n      return (A[i] > A[j]) || (A[i]\
    \ == A[j] && i < j);\n    };\n    vc<int> st;\n    FOR(i, n) {\n      while (!st.empty()\
    \ && is_sm(i, st.back())) {\n        lch[i] = st.back();\n        st.pop_back();\n\
    \      }\n      range[i].fi = (st.empty() ? 0 : st.back() + 1);\n      st.eb(i);\n\
    \    }\n    st.clear();\n    FOR_R(i, n) {\n      while (!st.empty() && is_sm(i,\
    \ st.back())) {\n        rch[i] = st.back();\n        st.pop_back();\n      }\n\
    \      range[i].se = (st.empty() ? n : st.back());\n      st.eb(i);\n    }\n \
    \   FOR(i, n) if (lch[i] != -1) par[lch[i]] = i;\n    FOR(i, n) if (rch[i] !=\
    \ -1) par[rch[i]] = i;\n    FOR(i, n) if (par[i] == -1) root = i;\n  }\n\n  //\
    \ (l, r, h)\n  tuple<int, int, T> maximum_rectangle(int i) {\n    auto [l, r]\
    \ = range[i];\n    return {l, r, A[i]};\n  }\n\n  // (l, r, h)\n  T max_rectangle_area()\
    \ {\n    assert(IS_MIN);\n    T res = 0;\n    FOR(i, n) {\n      auto [l, r, h]\
    \ = maximum_rectangle(i);\n      chmax(res, (r - l) * h);\n    }\n    return res;\n\
    \  }\n\n  ll count_subrectangle(bool baseline) {\n    assert(IS_MIN);\n    ll\
    \ res = 0;\n    FOR(i, n) {\n      auto [l, r, h] = maximum_rectangle(i);\n  \
    \    ll x = (baseline ? h : ll(h) * (h + 1) / 2);\n      res += x * (i - l + 1)\
    \ * (r - i);\n    }\n    return res;\n  }\n};\n#line 1 \"graph/base.hpp\"\n//\
    \ Source: https://github.com/maspypy/library/blob/main/graph/base.hpp\n#line 1\
    \ \"ds/hashmap.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/hashmap.hpp\n\
    \n// u64 -> Val\ntemplate <typename Val>\nstruct HashMap {\n  // n \u306F\u5165\
    \u308C\u305F\u3044\u3082\u306E\u306E\u500B\u6570\u3067 ok\n  HashMap(u32 n = 0)\
    \ { build(n); }\n  void build(u32 n) {\n    u32 k = 8;\n    while (k < n * 2)\
    \ k *= 2;\n    cap = k / 2, mask = k - 1;\n    key.resize(k), val.resize(k), used.assign(k,\
    \ 0);\n  }\n\n  // size \u3092\u4FDD\u3063\u305F\u307E\u307E. size=0 \u306B\u3059\
    \u308B\u3068\u304D\u306F build \u3059\u308B\u3053\u3068.\n  void clear() {\n \
    \   used.assign(len(used), 0);\n    cap = (mask + 1) / 2;\n  }\n  int size() {\
    \ return len(used) / 2 - cap; }\n\n  int index(const u64& k) {\n    int i = 0;\n\
    \    for (i = hash(k); used[i] && key[i] != k; i = (i + 1) & mask) {\n    }\n\
    \    return i;\n  }\n\n  Val& operator[](const u64& k) {\n    int i = index(k);\n\
    \    if (used[i]) return val[i];\n    if (cap == 0) extend(), i = index(k);\n\
    \    used[i] = 1, key[i] = k, val[i] = Val{}, --cap;\n    return val[i];\n  }\n\
    \n  Val get(const u64& k, Val default_value) {\n    int i = index(k);\n    return\
    \ (used[i] ? val[i] : default_value);\n  }\n\n  bool count(const u64& k) {\n \
    \   int i = index(k);\n    return used[i] && key[i] == k;\n  }\n\n  // f(key,\
    \ val)\n  template <typename F>\n  void enumerate_all(F f) {\n    bool end = false;\n\
    \    FOR(i, len(used)) {\n      if (used[i]) f(key[i], val[i], end);\n      if\
    \ (end) break;\n    }\n  }\n\n private:\n  u32 cap, mask;\n  vc<u64> key;\n  vc<Val>\
    \ val;\n  vc<bool> used;\n\n  u64 hash(u64 x) {\n    static const u64 FIXED_RANDOM\
    \ =\n        std::chrono::steady_clock::now().time_since_epoch().count();\n  \
    \  x += FIXED_RANDOM;\n    x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;\n    x =\
    \ (x ^ (x >> 27)) * 0x94d049bb133111eb;\n    return (x ^ (x >> 31)) & mask;\n\
    \  }\n\n  void extend() {\n    vc<pair<u64, Val>> dat;\n    dat.reserve(len(used)\
    \ / 2 - cap);\n    FOR(i, len(used)) {\n      if (used[i]) dat.eb(key[i], val[i]);\n\
    \    }\n    build(2 * len(dat));\n    for (auto& [a, b] : dat) (*this)[a] = b;\n\
    \  }\n};\n#line 3 \"graph/base.hpp\"\n\ntemplate <typename T>\nstruct Edge {\n\
    \  int frm, to;\n  T cost;\n  int id;\n};\n\ntemplate <typename T = int, bool\
    \ directed = false>\nstruct Graph {\n  static constexpr bool is_directed = directed;\n\
    \  int N, M;\n  using cost_type = T;\n  using edge_type = Edge<T>;\n  vector<edge_type>\
    \ edges;\n  vector<int> indptr;\n  vector<edge_type> csr_edges;\n  mutable vc<int>\
    \ vc_deg, vc_indeg, vc_outdeg;\n  mutable HashMap<int> MP_FOR_EID;\n  bool prepared;\n\
    \n  class OutgoingEdges {\n   public:\n    OutgoingEdges(const Graph* G, int l,\
    \ int r) : G(G), l(l), r(r) {}\n\n    const edge_type* begin() const {\n     \
    \ if (l == r) {\n        return 0;\n      }\n      return &G->csr_edges[l];\n\
    \    }\n\n    const edge_type* end() const {\n      if (l == r) {\n        return\
    \ 0;\n      }\n      return &G->csr_edges[r];\n    }\n\n   private:\n    const\
    \ Graph* G;\n    int l, r;\n  };\n\n  bool is_prepared() const { return prepared;\
    \ }\n\n  Graph() : N(0), M(0), prepared(0) {}\n  Graph(int N) : N(N), M(0), prepared(0)\
    \ {}\n\n  void build(int n) {\n    N = n, M = 0;\n    prepared = 0;\n    edges.clear();\n\
    \    indptr.clear();\n    csr_edges.clear();\n    vc_deg.clear();\n    vc_indeg.clear();\n\
    \    vc_outdeg.clear();\n    MP_FOR_EID.clear();\n  }\n\n  void add(int frm, int\
    \ to, T cost = 1, int i = -1) {\n    assert(!prepared);\n    assert(0 <= frm &&\
    \ frm < N && 0 <= to && to < N);\n    if (i == -1) i = M;\n    auto e = edge_type({frm,\
    \ to, cost, i});\n    edges.eb(e);\n    ++M;\n  }\n\n#ifdef FASTIO\n  // wt, off\n\
    \  void read_tree(bool wt = false, int off = 1) { read_graph(N - 1, wt, off);\
    \ }\n\n  void read_graph(int M, bool wt = false, int off = 1) {\n    for (int\
    \ m = 0; m < M; ++m) {\n      INT(a, b);\n      a -= off, b -= off;\n      if\
    \ (!wt) {\n        add(a, b);\n      } else {\n        T c;\n        read(c);\n\
    \        add(a, b, c);\n      }\n    }\n    build();\n  }\n#endif\n\n  void build()\
    \ {\n    assert(!prepared);\n    prepared = true;\n    indptr.assign(N + 1, 0);\n\
    \    for (auto&& e : edges) {\n      indptr[e.frm + 1]++;\n      if (!directed)\
    \ indptr[e.to + 1]++;\n    }\n    for (int v = 0; v < N; ++v) {\n      indptr[v\
    \ + 1] += indptr[v];\n    }\n    auto counter = indptr;\n    csr_edges.resize(indptr.back()\
    \ + 1);\n    for (auto&& e : edges) {\n      csr_edges[counter[e.frm]++] = e;\n\
    \      if (!directed)\n        csr_edges[counter[e.to]++] = edge_type({e.to, e.frm,\
    \ e.cost, e.id});\n    }\n  }\n\n  OutgoingEdges operator[](int v) const {\n \
    \   assert(prepared);\n    return {this, indptr[v], indptr[v + 1]};\n  }\n\n \
    \ vc<int> deg_array() const {\n    if (vc_deg.empty()) calc_deg();\n    return\
    \ vc_deg;\n  }\n\n  pair<vc<int>, vc<int>> deg_array_inout() const {\n    if (vc_indeg.empty())\
    \ calc_deg_inout();\n    return {vc_indeg, vc_outdeg};\n  }\n\n  int deg(int v)\
    \ const {\n    if (vc_deg.empty()) calc_deg();\n    return vc_deg[v];\n  }\n\n\
    \  int in_deg(int v) const {\n    if (vc_indeg.empty()) calc_deg_inout();\n  \
    \  return vc_indeg[v];\n  }\n\n  int out_deg(int v) const {\n    if (vc_outdeg.empty())\
    \ calc_deg_inout();\n    return vc_outdeg[v];\n  }\n\n#ifdef FASTIO\n  void debug()\
    \ {\n#ifdef LOCAL\n    print(\"Graph\");\n    if (!prepared) {\n      print(\"\
    frm to cost id\");\n      for (auto&& e : edges) print(e.frm, e.to, e.cost, e.id);\n\
    \    } else {\n      print(\"indptr\", indptr);\n      print(\"frm to cost id\"\
    );\n      FOR(v, N) for (auto&& e : (*this)[v]) print(e.frm, e.to, e.cost, e.id);\n\
    \    }\n    flush();\n#endif\n  }\n#endif\n\n  mutable vc<int> new_idx;\n  mutable\
    \ vc<bool> used_e;\n\n  // G \u306B\u304A\u3051\u308B\u9802\u70B9 V[i] \u304C\u3001\
    \u65B0\u3057\u3044\u30B0\u30E9\u30D5\u3067 i \u306B\u306A\u308B\u3088\u3046\u306B\
    \u3059\u308B\n  // {G, es}\n  // sum(deg(v)) \u306E\u8A08\u7B97\u91CF\u306B\u306A\
    \u3063\u3066\u3044\u3066\u3001\n  // \u65B0\u3057\u3044\u30B0\u30E9\u30D5\u306E\
    \ n+m \u3088\u308A\u5927\u304D\u3044\u53EF\u80FD\u6027\u304C\u3042\u308B\u306E\
    \u3067\u6CE8\u610F\n  Graph<T, directed> rearrange(const vc<int>& V, bool keep_eid\
    \ = 0) const {\n    if (len(new_idx) != N) new_idx.assign(N, -1);\n    int n =\
    \ len(V);\n    FOR(i, n) new_idx[V[i]] = i;\n    Graph<T, directed> G(n);\n  \
    \  vc<int> history;\n    FOR(i, n) {\n      for (auto&& e : (*this)[V[i]]) {\n\
    \        if (len(used_e) <= e.id) used_e.resize(e.id + 1);\n        if (used_e[e.id])\
    \ continue;\n        int a = e.frm, b = e.to;\n        if (new_idx[a] != -1 &&\
    \ new_idx[b] != -1) {\n          history.eb(e.id);\n          used_e[e.id] = 1;\n\
    \          int eid = (keep_eid ? e.id : -1);\n          G.add(new_idx[a], new_idx[b],\
    \ e.cost, eid);\n        }\n      }\n    }\n    FOR(i, n) new_idx[V[i]] = -1;\n\
    \    for (auto&& eid : history) used_e[eid] = 0;\n    G.build();\n    return G;\n\
    \  }\n\n  Graph<T, true> to_directed_tree(int root = -1) const {\n    if (root\
    \ == -1) root = 0;\n    assert(!is_directed && prepared && M == N - 1);\n    Graph<T,\
    \ true> G1(N);\n    vc<int> par(N, -1);\n    auto dfs = [&](auto& dfs, int v)\
    \ -> void {\n      for (auto& e : (*this)[v]) {\n        if (e.to == par[v]) continue;\n\
    \        par[e.to] = v, dfs(dfs, e.to);\n      }\n    };\n    dfs(dfs, root);\n\
    \    for (auto& e : edges) {\n      int a = e.frm, b = e.to;\n      if (par[a]\
    \ == b) swap(a, b);\n      assert(par[b] == a);\n      G1.add(a, b, e.cost);\n\
    \    }\n    G1.build();\n    return G1;\n  }\n\n  int get_eid(u64 a, u64 b) const\
    \ {\n    if (len(MP_FOR_EID) == 0) {\n      MP_FOR_EID.build(N - 1);\n      for\
    \ (auto& e : edges) {\n        u64 a = e.frm, b = e.to;\n        u64 k = to_eid_key(a,\
    \ b);\n        MP_FOR_EID[k] = e.id;\n      }\n    }\n    return MP_FOR_EID.get(to_eid_key(a,\
    \ b), -1);\n  }\n\n  u64 to_eid_key(u64 a, u64 b) const {\n    if (!directed &&\
    \ a > b) swap(a, b);\n    return N * a + b;\n  }\n\n private:\n  void calc_deg()\
    \ const {\n    assert(vc_deg.empty());\n    vc_deg.resize(N);\n    for (auto&&\
    \ e : edges) vc_deg[e.frm]++, vc_deg[e.to]++;\n  }\n\n  void calc_deg_inout()\
    \ const {\n    assert(vc_indeg.empty());\n    vc_indeg.resize(N);\n    vc_outdeg.resize(N);\n\
    \    for (auto&& e : edges) {\n      vc_indeg[e.to]++, vc_outdeg[e.frm]++;\n \
    \   }\n  }\n};\n#line 1 \"ds/fastset.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/fastset.hpp\n\
    // 64-ary tree\n// space: (N/63) * u64\nstruct FastSet {\n  static constexpr u32\
    \ B = 64;\n  int n = 0, log = 0;\n  vvc<u64> seg;\n\n  FastSet() {}\n  FastSet(int\
    \ n) { build(n); }\n\n  int size() { return n; }\n\n  void fill_one() {\n    int\
    \ cur = n;\n    for (auto& vs : seg) {\n      int p = cur / B, q = cur % B;\n\
    \      FOR(i, p) vs[i] = -1ull;\n      if (q) vs[p] = full_mask(q);\n      cur\
    \ = (cur + B - 1) / B;\n    }\n  }\n\n  template <typename F>\n  FastSet(int n,\
    \ F f) {\n    build(n, f);\n  }\n\n  void build(int m) {\n    seg.clear();\n \
    \   n = m;\n    do {\n      seg.push_back(vc<u64>((m + B - 1) / B));\n      m\
    \ = (m + B - 1) / B;\n    } while (m > 1);\n    log = len(seg);\n  }\n  template\
    \ <typename F>\n  void build(int n, F f) {\n    build(n);\n    FOR(i, n) { seg[0][i\
    \ / B] |= u64(bool(f(i))) << (i % B); }\n    FOR(h, log - 1) {\n      FOR(i, len(seg[h]))\
    \ {\n        seg[h + 1][i / B] |= u64(bool(seg[h][i])) << (i % B);\n      }\n\
    \    }\n  }\n\n  bool operator[](int i) const {\n    assert(0 <= i && i < n);\n\
    \    return seg[0][i / B] >> (i % B) & 1;\n  }\n  void insert(int i) {\n    assert(0\
    \ <= i && i < n);\n    for (int h = 0; h < log; h++) {\n      u64& x = seg[h][i\
    \ / B];\n      u64 mask = u64(1) << (i % B);\n      if (x & mask) return;\n  \
    \    x |= mask;\n      i /= B;\n    }\n  }\n  void add(int i) { insert(i); }\n\
    \  void erase(int i) {\n    assert(0 <= i && i < n);\n    for (int h = 0; h <\
    \ log; h++) {\n      u64& x = seg[h][i / B];\n      u64 mask = u64(1) << (i %\
    \ B);\n      if (!(x & mask)) return;\n      x ^= mask;\n      if (x) return;\n\
    \      i /= B;\n    }\n  }\n  void remove(int i) { erase(i); }\n\n  // min[x,n)\
    \ or n\n  int next(int i) {\n    assert(i <= n);\n    chmax(i, 0);\n    for (int\
    \ h = 0; h < log; h++) {\n      if (i / B == seg[h].size()) break;\n      u64\
    \ d = seg[h][i / B] >> (i % B);\n      if (!d) {\n        i = i / B + 1;\n   \
    \     continue;\n      }\n      i += lowbit(d);\n      for (int g = h - 1; g >=\
    \ 0; g--) {\n        i *= B;\n        i += lowbit(seg[g][i / B]);\n      }\n \
    \     return i;\n    }\n    return n;\n  }\n\n  // max [0,x], or -1\n  int prev(int\
    \ i) {\n    assert(i >= -1);\n    if (i >= n) i = n - 1;\n    for (int h = 0;\
    \ h < log; h++) {\n      if (i == -1) break;\n      u64 d = seg[h][i / B] << (63\
    \ - i % B);\n      if (!d) {\n        i = i / B - 1;\n        continue;\n    \
    \  }\n      i -= __builtin_clzll(d);\n      for (int g = h - 1; g >= 0; g--) {\n\
    \        i *= B;\n        i += topbit(seg[g][i / B]);\n      }\n      return i;\n\
    \    }\n    return -1;\n  }\n\n  bool any(int l, int r) {\n    assert(0 <= l &&\
    \ l <= r && r <= n);\n    return next(l) < r;\n  }\n\n  // [l, r). erase=true\
    \ \u306E\u3068\u304D\u3001callback \u5185\u304B\u3089 this \u3092\u5909\u66F4\u3057\
    \u3066\u306F\u3044\u3051\u306A\u3044\u3002\n  template <typename F>\n  void enumerate(int\
    \ l, int r, F f, bool erase = false) {\n    bool end = false;\n    assert(0 <=\
    \ l && l <= r && r <= n);\n    if (!erase) {\n      for (int x = next(l); x <\
    \ r; x = next(x + 1)) {\n        f(x, end);\n        if (end) return;\n      }\n\
    \      return;\n    }\n    for (int x = next(l); x < r;) {\n      int w = x /\
    \ B;\n      int lo = max(l, w * int(B)) - w * int(B);\n      int hi = min(r, (w\
    \ + 1) * int(B)) - w * int(B);\n      u64 erase_bits = seg[0][w] & (full_mask(hi)\
    \ & ~full_mask(lo));\n      u64 bits = erase_bits;\n      while (bits) {\n   \
    \     int k = lowbit(bits);\n        f(w * int(B) + k, end);\n        bits ^=\
    \ u64(1) << k;\n        assert(!end);  // \u672A\u5BFE\u5FDC\n      }\n      seg[0][w]\
    \ ^= erase_bits;\n      if (!seg[0][w]) propagate_empty_word(w);\n      x = next(min(r,\
    \ (w + 1) * int(B)));\n    }\n  }\n\n  void reset() {\n    int x = next(0);\n\
    \    while (x < n) {\n      int w = x / B;\n      seg[0][w] = 0;\n      propagate_empty_word(w);\n\
    \      x = next(min(n, (w + 1) * int(B)));\n    }\n  }\n\n  string to_string()\
    \ {\n    string s(n, '?');\n    for (int i = 0; i < n; ++i) s[i] = ((*this)[i]\
    \ ? '1' : '0');\n    return s;\n  }\n\n private:\n  // seg[0][w] \u304C 0 \u306B\
    \u306A\u3063\u305F\u5F8C\u306B\u547C\u3076\u3002\n  void propagate_empty_word(int\
    \ i) {\n    for (int h = 1; h < log; ++h) {\n      u64& y = seg[h][i / B];\n \
    \     u64 mask = u64(1) << (i % B);\n      y ^= mask;\n      if (y) break;\n \
    \     i /= B;\n    }\n  }\n};\n#line 7 \"string/suffix_tree.hpp\"\n\n// https://twitter.com/maspy_stars/status/1565901414236205057?s=20&t=S2Tu6ayozHcakxai8dmh4g\n\
    // \u5404\u30CE\u30FC\u30C9\u306F\u3001suffix array \u3067\u306E\u9577\u65B9\u5F62\
    \u9818\u57DF\u3068\u898B\u306A\u3057\u3066\u3001\n// \u30B0\u30E9\u30D5\u304A\u3088\
    \u3073\u3001\u9818\u57DF\u30C7\u30FC\u30BF\u3092\u4F5C\u308B\u3002\n// sample:\
    \ test/my_test/suffix_tree.test.cpp\n// \u5404\u59CB\u70B9\u306B\u5BFE\u3059\u308B\
    \u9577\u3055 0 \u306E\u90E8\u5206\u6587\u5B57\u5217\u3082\u5165\u308C\u3066\u3042\
    \u308B\uFF01\uFF01\ntemplate <typename STRING, typename SUFFIX>\nstruct Suffix_Tree\
    \ {\n  STRING& S;\n  SUFFIX& X;\n  Suffix_Tree(STRING& S, SUFFIX& X) : S(S), X(X)\
    \ {}\n\n  pair<Graph<int, 1>, vc<tuple<int, int, int, int>>> build() {\n    auto&\
    \ SA = X.SA;\n    auto& LCP = X.LCP;\n\n    vc<tuple<int, int, int, int>> dat;\n\
    \    vc<tuple<int, int, int>> edges;\n\n    int N = len(SA);\n    if (N == 1)\
    \ {\n      Graph<int, 1> G(2);\n      G.add(0, 1);\n      G.build();\n      dat.eb(0,\
    \ 1, 0, 1), dat.eb(0, 1, 1, 2);\n      return {G, dat};\n    }\n\n    dat.eb(0,\
    \ N, -1, 0);\n    CartesianTree<int, true> CT(LCP);\n\n    auto dfs = [&](auto&\
    \ dfs, int p, int idx, int h) -> void {\n      int L = CT.range[idx].fi;\n   \
    \   int R = CT.range[idx].se + 1;\n      int hh = LCP[idx];\n      if (h < hh)\
    \ {\n        edges.eb(p, len(dat), hh - h);\n        p = len(dat);\n        dat.eb(L,\
    \ R, h, hh);\n      }\n      if (CT.lch[idx] == -1) {\n        if (hh < N - SA[idx])\
    \ {\n          edges.eb(p, len(dat), N - SA[idx] - hh);\n          dat.eb(idx,\
    \ idx + 1, hh, N - SA[idx]);\n        }\n      } else {\n        dfs(dfs, p, CT.lch[idx],\
    \ hh);\n      }\n      if (CT.rch[idx] == -1) {\n        if (hh < N - SA[idx +\
    \ 1]) {\n          edges.eb(p, len(dat), N - SA[idx + 1] - hh);\n          dat.eb(idx\
    \ + 1, idx + 2, hh, N - SA[idx + 1]);\n        }\n      } else {\n        dfs(dfs,\
    \ p, CT.rch[idx], hh);\n      }\n    };\n    int r = CT.root;\n    if (LCP[r]\
    \ > 0) {\n      edges.eb(0, 1, LCP[r]);\n      dat.eb(0, N, 0, LCP[r]);\n    \
    \  dfs(dfs, 1, r, LCP[r]);\n    } else {\n      dfs(dfs, 0, r, 0);\n    }\n  \
    \  for (auto& [a, b, c, d] : dat) ++c, ++d;\n\n    Graph<int, 1> G(len(dat));\n\
    \    for (auto&& [a, b, c] : edges) G.add(a, b, c);\n    G.build();\n    return\
    \ {move(G), move(dat)};\n  }\n\n  // S[i:N) \u306B\u5BFE\u5FDC\u3059\u308B\u30CE\
    \u30FC\u30C9\u756A\u53F7\u3092\u8FD4\u3059\n  // https://codeforces.com/problemset/problem/1098/F\n\
    \  vc<int> get_suffix_positions(\n      Graph<int, 1>& G, vc<tuple<int, int, int,\
    \ int>>& dat) {\n    int N = len(S);\n    FastSet FS(N);\n    FOR(i, N) FS.insert(i);\n\
    \    vc<int> ANS(N);\n    FOR_R(v, len(dat)) {\n      auto [a, b, c, d] = dat[v];\n\
    \      FS.enumerate(a, b, [&](int i, bool) -> void {\n        FS.erase(i);\n \
    \       ANS[X.SA[i]] = v;\n      });\n    }\n    return ANS;\n  }\n\n  // trie\
    \ \u306E\u8981\u9818\u3067\u3059\u3059\u3080\uFF08failure link \u306F\u306A\u3044\
    \uFF09\n  // (node, length)\n  // \u884C\u304D\u904E\u304E\uFF1A(-1,0)\n  pair<int,\
    \ int> next(Graph<int, 1>& G, vc<tuple<int, int, int, int>>& dat,\n      pair<int,\
    \ int> p, int ch) {\n    auto [node, length] = p;\n    if (node == -1) return\
    \ {-1, 0};\n    auto [l, r, a, b] = dat[node];\n    if (length + 1 < b) {\n  \
    \    int i = X.SA[l];\n      // S[i:i+length]\n      if (ch != S[i + length])\
    \ return {-1, 0};\n      return {node, length + 1};\n    }\n    for (auto& e :\
    \ G[node]) {\n      int n = e.to;\n      auto [l, r, a, b] = dat[n];\n      assert(a\
    \ == length + 1);\n      int i = X.SA[l];\n      // S[i:i+length]\n      if (ch\
    \ == S[i + length]) return {n, length + 1};\n    }\n    return {-1, 0};\n  }\n\
    };\n#line 3 \"test/5_ai_generated_test/suffix_tree_terminal_positions_and_next.test.cpp\"\
    \n\n// \u5404\u63A5\u5C3E\u8F9E\u306E\u7D42\u70B9\u304C\u8449\u3068\u306F\u9650\
    \u3089\u306A\u3044\uFF08\u4F8B \"aaaa\" \u306E \"a\"\uFF09\u3002\n// \u63A5\u5C3E\
    \u8F9E\u3092\u76F4\u63A5\u8F9E\u66F8\u9806\u306B\u4E26\u3079\u3001\u5168\u51FA\
    \u73FE (\u958B\u59CB\u4F4D\u7F6E, \u9577\u3055) \u304C\n// \u540C\u3058\u6587\u5B57\
    \u5217\u306B\u5BFE\u5FDC\u3059\u308B\u9577\u65B9\u5F62\u3078\u5165\u308B\u3053\
    \u3068\u3001\u7D42\u70B9\u30681\u6587\u5B57\u9077\u79FB\u3092\u691C\u8A3C\u3059\
    \u308B\u3002\nint main() {\n  int strings=0, terminals=0, transitions=0;\n  auto\
    \ check=[&](string s) {\n    const int n=s.size();\n    ++strings;\n    auto need=[&](bool\
    \ ok,const char* msg,int i,int k) {\n      if (ok) return;\n      cerr<<msg<<\"\
    \ s=\"<<s<<\" start=\"<<i<<\" length=\"<<k<<'\\n';\n      exit(1);\n    };\n \
    \   vector<int> sa(n), rank(n);\n    iota(sa.begin(),sa.end(),0);\n    sort(sa.begin(),sa.end(),[&](int\
    \ a,int b){return s.substr(a)<s.substr(b);});\n    for(int i=0;i<n;++i) rank[sa[i]]=i;\n\
    \    Suffix_Array x(s);\n    need(x.SA==sa,\"suffix order\",0,0);\n    Suffix_Tree<string,decltype(x)>\
    \ tree(s,x);\n    auto [g,rect]=tree.build();\n    vector<vector<int>> owner(n,vector<int>(n+1,-1));\n\
    \    map<string,pair<int,int>> range;\n    for(int i=0;i<n;++i) for(int k=0;k<=n-sa[i];++k)\
    \ {\n      const string w=s.substr(sa[i],k);\n      if (!range.count(w)) range[w]={i,i+1};\n\
    \      else range[w].second=i+1;\n    }\n    for(int id=0;id<int(rect.size());++id)\
    \ {\n      auto [l,r,a,b]=rect[id];\n      need(0<=l && l<r && r<=n && 0<=a &&\
    \ a<b && b<=n+1,\"rectangle bounds\",l,b);\n      for(int j=l;j<r;++j) for(int\
    \ k=a;k<b;++k) {\n        const int i=sa[j];\n        need(k<=n-i && owner[i][k]==-1,\"\
    rectangle overlap or overrun\",i,k);\n        need(range.at(s.substr(i,k))==make_pair(l,r),\"\
    occurrence interval\",i,k);\n        owner[i][k]=id;\n      }\n    }\n    const\
    \ auto terminal=tree.get_suffix_positions(g,rect);\n    for(int i=0;i<n;++i) {\n\
    \      auto pos=make_pair(0,0);\n      string w;\n      for(int k=0;k<=n-i;++k)\
    \ {\n        need(owner[i][k]>=0 && pos==make_pair(owner[i][k],k),\"path/rectangle\"\
    ,i,k);\n        for(char c : {'a','b','c','#'}) {\n          auto got=tree.next(g,rect,pos,c);\n\
    \          auto it=range.find(w+c);\n          const auto want=it==range.end()\
    \ ? make_pair(-1,0)\n                          : make_pair(owner[sa[it->second.first]][k+1],k+1);\n\
    \          need(got==want,\"next\",i,k);\n          ++transitions;\n        }\n\
    \        if(k<n-i) {\n          pos=tree.next(g,rect,pos,s[i+k]);\n          w+=s[i+k];\n\
    \        }\n      }\n      need(terminal[i]==pos.first,\"suffix terminal\",i,n-i);\n\
    \      ++terminals;\n      need(tree.next(g,rect,{-1,0},'a')==make_pair(-1,0),\"\
    dead state\",i,n-i);\n    }\n  };\n  for(int n=1;n<=8;++n) for(int bits=0;bits<(1<<n);++bits)\
    \ {\n    string s(n,'a');\n    for(int i=0;i<n;++i) s[i]+=bits>>i&1;\n    check(s);\n\
    \  }\n  mt19937 rng(923);\n  for(int n : {63,64,65,127,128,129}) {\n    string\
    \ s(n,'a');\n    check(s);\n    for(int i=0;i<n;++i) s[i]='a'+i%3;\n    check(s);\n\
    \    for(char& c:s) c='a'+rng()%3;\n    check(s);\n  }\n  cerr<<strings<<\" strings,\
    \ \"<<terminals<<\" terminals, \"<<transitions<<\" transitions\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"string/suffix_tree.hpp\"\n\n// \u5404\
    \u63A5\u5C3E\u8F9E\u306E\u7D42\u70B9\u304C\u8449\u3068\u306F\u9650\u3089\u306A\
    \u3044\uFF08\u4F8B \"aaaa\" \u306E \"a\"\uFF09\u3002\n// \u63A5\u5C3E\u8F9E\u3092\
    \u76F4\u63A5\u8F9E\u66F8\u9806\u306B\u4E26\u3079\u3001\u5168\u51FA\u73FE (\u958B\
    \u59CB\u4F4D\u7F6E, \u9577\u3055) \u304C\n// \u540C\u3058\u6587\u5B57\u5217\u306B\
    \u5BFE\u5FDC\u3059\u308B\u9577\u65B9\u5F62\u3078\u5165\u308B\u3053\u3068\u3001\
    \u7D42\u70B9\u30681\u6587\u5B57\u9077\u79FB\u3092\u691C\u8A3C\u3059\u308B\u3002\
    \nint main() {\n  int strings=0, terminals=0, transitions=0;\n  auto check=[&](string\
    \ s) {\n    const int n=s.size();\n    ++strings;\n    auto need=[&](bool ok,const\
    \ char* msg,int i,int k) {\n      if (ok) return;\n      cerr<<msg<<\" s=\"<<s<<\"\
    \ start=\"<<i<<\" length=\"<<k<<'\\n';\n      exit(1);\n    };\n    vector<int>\
    \ sa(n), rank(n);\n    iota(sa.begin(),sa.end(),0);\n    sort(sa.begin(),sa.end(),[&](int\
    \ a,int b){return s.substr(a)<s.substr(b);});\n    for(int i=0;i<n;++i) rank[sa[i]]=i;\n\
    \    Suffix_Array x(s);\n    need(x.SA==sa,\"suffix order\",0,0);\n    Suffix_Tree<string,decltype(x)>\
    \ tree(s,x);\n    auto [g,rect]=tree.build();\n    vector<vector<int>> owner(n,vector<int>(n+1,-1));\n\
    \    map<string,pair<int,int>> range;\n    for(int i=0;i<n;++i) for(int k=0;k<=n-sa[i];++k)\
    \ {\n      const string w=s.substr(sa[i],k);\n      if (!range.count(w)) range[w]={i,i+1};\n\
    \      else range[w].second=i+1;\n    }\n    for(int id=0;id<int(rect.size());++id)\
    \ {\n      auto [l,r,a,b]=rect[id];\n      need(0<=l && l<r && r<=n && 0<=a &&\
    \ a<b && b<=n+1,\"rectangle bounds\",l,b);\n      for(int j=l;j<r;++j) for(int\
    \ k=a;k<b;++k) {\n        const int i=sa[j];\n        need(k<=n-i && owner[i][k]==-1,\"\
    rectangle overlap or overrun\",i,k);\n        need(range.at(s.substr(i,k))==make_pair(l,r),\"\
    occurrence interval\",i,k);\n        owner[i][k]=id;\n      }\n    }\n    const\
    \ auto terminal=tree.get_suffix_positions(g,rect);\n    for(int i=0;i<n;++i) {\n\
    \      auto pos=make_pair(0,0);\n      string w;\n      for(int k=0;k<=n-i;++k)\
    \ {\n        need(owner[i][k]>=0 && pos==make_pair(owner[i][k],k),\"path/rectangle\"\
    ,i,k);\n        for(char c : {'a','b','c','#'}) {\n          auto got=tree.next(g,rect,pos,c);\n\
    \          auto it=range.find(w+c);\n          const auto want=it==range.end()\
    \ ? make_pair(-1,0)\n                          : make_pair(owner[sa[it->second.first]][k+1],k+1);\n\
    \          need(got==want,\"next\",i,k);\n          ++transitions;\n        }\n\
    \        if(k<n-i) {\n          pos=tree.next(g,rect,pos,s[i+k]);\n          w+=s[i+k];\n\
    \        }\n      }\n      need(terminal[i]==pos.first,\"suffix terminal\",i,n-i);\n\
    \      ++terminals;\n      need(tree.next(g,rect,{-1,0},'a')==make_pair(-1,0),\"\
    dead state\",i,n-i);\n    }\n  };\n  for(int n=1;n<=8;++n) for(int bits=0;bits<(1<<n);++bits)\
    \ {\n    string s(n,'a');\n    for(int i=0;i<n;++i) s[i]+=bits>>i&1;\n    check(s);\n\
    \  }\n  mt19937 rng(923);\n  for(int n : {63,64,65,127,128,129}) {\n    string\
    \ s(n,'a');\n    check(s);\n    for(int i=0;i<n;++i) s[i]='a'+i%3;\n    check(s);\n\
    \    for(char& c:s) c='a'+rng()%3;\n    check(s);\n  }\n  cerr<<strings<<\" strings,\
    \ \"<<terminals<<\" terminals, \"<<transitions<<\" transitions\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - string/suffix_tree.hpp
  - string/suffix_array.hpp
  - ds/index_compression.hpp
  - alg/monoid/min.hpp
  - ds/sparse_table/sparse_table.hpp
  - ds/static_range_product.hpp
  - ds/sparse_table/disjoint_sparse_table.hpp
  - ds/segtree/range_min.hpp
  - seq/cartesian_tree.hpp
  - graph/base.hpp
  - ds/hashmap.hpp
  - ds/fastset.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/suffix_tree_terminal_positions_and_next.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/suffix_tree_terminal_positions_and_next.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/suffix_tree_terminal_positions_and_next.test.cpp
- /verify/test/5_ai_generated_test/suffix_tree_terminal_positions_and_next.test.cpp.html
title: test/5_ai_generated_test/suffix_tree_terminal_positions_and_next.test.cpp
---
