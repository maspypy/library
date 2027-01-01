---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/min.hpp
    title: alg/monoid/min.hpp
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/dual_segtree.hpp
    title: ds/segtree/dual_segtree.hpp
  - icon: ':heavy_check_mark:'
    path: geo/range_closest_pair_query.hpp
    title: geo/range_closest_pair_query.hpp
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
    #line 1 \"geo/range_closest_pair_query.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/geo/range_closest_pair_query.hpp\n\
    #line 1 \"ds/hashmap.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/hashmap.hpp\n\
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
    \  }\n};\n#line 1 \"ds/segtree/dual_segtree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/dual_segtree.hpp\n\
    \ntemplate <typename Monoid>\nstruct Dual_SegTree {\n  using MA = Monoid;\n  using\
    \ A = typename MA::value_type;\n  int n, log, size;\n  vc<A> laz;\n  vc<bool>\
    \ has_laz;\n\n  Dual_SegTree() : Dual_SegTree(0) {}\n  Dual_SegTree(int n) {\n\
    \    build(n, [&](int i) -> A { return MA::id(); });\n  }\n  template <typename\
    \ F>\n  Dual_SegTree(int n, F f) {\n    build(n, f);\n  }\n\n  template <typename\
    \ F>\n  void build(int m, F f) {\n    n = m;\n    log = 0;\n    while ((1 << log)\
    \ < n) ++log;\n    size = 1 << log;\n    laz.assign(size << 1, MA::id());\n  \
    \  FOR(i, n) laz[size + i] = f(i);\n    has_laz.assign(size, false);\n  }\n  void\
    \ build(int n) {\n    build(n, [&](int i) -> A { return MA::id(); });\n  }\n\n\
    \  A get(int p) {\n    assert(0 <= p && p < n);\n    p += size;\n    for (int\
    \ i = log; i >= 1; i--) push(p >> i);\n    return laz[p];\n  }\n\n  vc<A> get_all()\
    \ {\n    FOR(i, size) push(i);\n    return {laz.begin() + size, laz.begin() +\
    \ size + n};\n  }\n\n  void set(int p, A x) {\n    get(p);\n    laz[p + size]\
    \ = x;\n  }\n\n  void apply(int l, int r, const A& a) {\n    assert(0 <= l &&\
    \ l <= r && r <= n);\n    if (l == r) return;\n    l += size, r += size;\n   \
    \ if (!MA::commute) {\n      for (int i = log; i >= 1; i--) {\n        if (((l\
    \ >> i) << i) != l) push(l >> i);\n        if (((r >> i) << i) != r) push((r -\
    \ 1) >> i);\n      }\n    }\n    while (l < r) {\n      if (l & 1) all_apply(l++,\
    \ a);\n      if (r & 1) all_apply(--r, a);\n      l >>= 1, r >>= 1;\n    }\n \
    \ }\n\n private:\n  void push(int k) {\n    if (!has_laz[k]) return;\n    has_laz[k]\
    \ = false;\n    all_apply(2 * k, laz[k]), all_apply(2 * k + 1, laz[k]);\n    laz[k]\
    \ = MA::id();\n  }\n  void all_apply(int k, A a) {\n    laz[k] = MA::op(laz[k],\
    \ a);\n    if (k < size) has_laz[k] = true;\n  }\n};\n#line 1 \"alg/monoid/min.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/min.hpp\n\
    // require: all values x satisfy x < infty<E>\ntemplate <typename E>\nstruct Monoid_Min\
    \ {\n  using X = E;\n  using value_type = X;\n  static constexpr X op(const X\
    \ &x, const X &y) noexcept { return min(x, y); }\n  static constexpr X id() {\
    \ return infty<E>; }\n  static constexpr bool commute = true;\n};\n#line 5 \"\
    geo/range_closest_pair_query.hpp\"\n\n// \u70B9\u7FA4 {p_i | i in [l, r)} \u306B\
    \u5BFE\u3059\u308B\u6700\u8FD1\u70B9\u5BFE\u306E\u8A08\u7B97\u3092\u884C\u3046\
    \u30AF\u30A8\u30EA\n// O(KNlogKN + QlogN)\n// https://qoj.ac/problem/5463\n//\
    \ https://codeforces.com/gym/104172/attachments/download/18933/Hong_Kong_Tutorial.pdf\n\
    // \u70B9\u7FA4\u304C 1 \u6B21\u5143\uFF1Ahttps://codeforces.com/problemset/problem/765/F\n\
    struct Range_Closest_Pair_Query {\n  /*\n  \u30FBR \u3092\u5897\u3084\u3057\u306A\
    \u304C\u3089\u3001L \u3054\u3068\u306E\u7B54\u3092\u7BA1\u7406\u3059\u308B\n \
    \ \u30FB2^{k-1} <= ANS[L:R] < 2^{k} \u3068\u306A\u308B L \uFF1A\u30EC\u30D9\u30EB\
    \ k \uFF08\u30EC\u30D9\u30EB 0\uFF1A\u8DDD\u96E2 0\uFF09\n  \u30FB\u30EC\u30D9\
    \u30EB 0, 1, 2, ..., 29 \u306E\u30B0\u30EA\u30C3\u30C9\u3092\u7528\u610F\u3059\
    \u308B\n  \u3000\u30FB\u5E45\u306F 2^k\n\u3000  \u30FB\u4E00\u8FBA 1.99 \u306E\
    \u6B63\u65B9\u5F62\u5185\u3067\u70B9\u5BFE\u8DDD\u96E2\u304C 1 \u4EE5\u4E0A \u2192\
    \ 8 \u500B\u307E\u3067\u3042\u308A\u3046\u308B\n  \u30FB\u30EC\u30D9\u30EB 29,\
    \ 28, ..., 0 \u306E\u9806\u306B\u63A2\u7D22\u3059\u308B\uFF1A9 \u8FD1\u508D\n\
    \  \u3000\u30FB\u7B54\u304C\u898B\u3064\u304B\u3063\u305F\u3089\u30EC\u30D9\u30EB\
    \u3092\u4E0B\u3052\u308B\u3002\u5DE6\u5411\u304D\u306B\u4F1D\u642C\u3002\n  \u3000\
    \u30FB\u30EC\u30D9\u30EB\u306E\u6E1B\u5C11\u306F 30N \u56DE\u307E\u3067\u3057\u304B\
    \u8D77\u304D\u306A\u3044\n  */\n  const int LOG = 30;\n  vc<pair<int, int>> point;\n\
    \  vc<pair<int, int>> query;\n  void add_point(int x, int y) {\n    assert(0 <=\
    \ x && x < (1 << LOG));\n    assert(0 <= y && y < (1 << LOG));\n    point.eb(x,\
    \ y);\n  }\n  void add_query(int L, int R) {\n    assert(R - L >= 2);\n    query.eb(L,\
    \ R);\n  }\n  ll dist(int i, int j) {\n    ll dx = point[i].fi - point[j].fi;\n\
    \    ll dy = point[i].se - point[j].se;\n    return dx * dx + dy * dy;\n  }\n\n\
    \  vc<ll> calc() {\n    const int K = LOG;\n    const int N = len(point), Q =\
    \ len(query);\n    using A9 = array<int, 9>;\n    // \u305D\u308C\u305E\u308C\u306E\
    \u30EC\u30D9\u30EB\u306E\u3068\u304D\u306E\u30BB\u30EB\u756A\u53F7\n    vv(int,\
    \ IDX, K, N, -1);\n    // \u5404\u30BB\u30EB\u756A\u53F7\u306B\u5BFE\u3059\u308B\
    \u8FD1\u508D\n    vc<A9> nbd;\n    FOR(k, 1, K) {\n      HashMap<int> MP(N);\n\
    \      auto to_64 = [&](int x, int y) -> u64 { return u64(x) << 30 | y; };\n \
    \     int off = len(nbd);\n      int p = off;\n      FOR(i, N) {\n        int\
    \ x = point[i].fi >> (k);\n        int y = point[i].se >> (k);\n        u64 key\
    \ = to_64(x, y);\n        if (!MP.count(key)) {\n          MP[key] = p++;\n  \
    \      }\n        IDX[k][i] = MP[key];\n      }\n      nbd.resize(p);\n      FOR(i,\
    \ N) {\n        int x = point[i].fi >> (k);\n        int y = point[i].se >> (k);\n\
    \        int me = MP[to_64(x, y)];\n        int s = 0;\n        FOR(dx, -1, 2)\
    \ FOR(dy, -1, 2) {\n          u64 key = to_64(x + dx, y + dy);\n          nbd[me][s++]\
    \ = MP.get(key, -1);\n        }\n      }\n    }\n\n    vc<array<int, 8>> dat(len(nbd),\
    \ {-1, -1, -1, -1, -1, -1, -1, -1});\n    auto add = [&](int k, int i) -> void\
    \ {\n      int idx = IDX[k][i];\n      for (auto&& j : dat[idx]) {\n        if\
    \ (j == -1) {\n          j = i;\n          return;\n        }\n      }\n    };\n\
    \    auto rm = [&](int k, int i) -> void {\n      int idx = IDX[k][i];\n     \
    \ for (auto&& j : dat[idx]) {\n        if (j == i) {\n          j = -1;\n    \
    \      return;\n        }\n      }\n    };\n\n    auto solve_level = [&](int k,\
    \ int i) -> vc<pair<int, ll>> {\n      // \u30EC\u30D9\u30EB k \u306E\u70B9\u7FA4\
    \u306B\u5BFE\u3059\u308B\u7B54\u306E\u8A08\u7B97\n      vc<pair<int, ll>> res;\n\
    \      int me = IDX[k][i];\n      for (auto&& idx : nbd[me]) {\n        if (idx\
    \ == -1) continue;\n        for (auto&& j : dat[idx]) {\n          if (j == -1)\
    \ continue;\n          res.eb(j, dist(i, j));\n        }\n      }\n      return\
    \ res;\n    };\n    Dual_SegTree<Monoid_Min<ll>> seg(N);\n    vc<int> LEVEL(N,\
    \ -1);\n    auto get_lv = [&](ll d) -> int {\n      if (d == 0) return 0;\n  \
    \    return topbit(d) / 2 + 1;\n    };\n\n    vc<int> left(Q);\n    vvc<int> query_at(N);\n\
    \    FOR(qid, Q) {\n      auto [L, R] = query[qid];\n      left[qid] = L;\n  \
    \    query_at[--R].eb(qid);\n    }\n\n    vi ANS(Q);\n\n    FOR(R, N) {\n    \
    \  // R \u756A\u76EE\u306E\u70B9\u3092\u7528\u3044\u305F\u7B54\u306E\u66F4\u65B0\
    \n      vc<pair<int, ll>> upd;\n      FOR(k, 1, K) {\n        auto res = solve_level(k,\
    \ R);\n        upd.insert(upd.end(), all(res));\n      }\n\n      for (auto [i,\
    \ d] : upd) {\n        int lv = get_lv(d);\n        if (seg.get(i) < d) continue;\n\
    \        // \u7B54\u3048\u306E\u66F4\u65B0\n        seg.apply(0, i + 1, d);\n\
    \        // \u30EC\u30D9\u30EB\u306E\u66F4\u65B0\n        while (i >= 0 && LEVEL[i]\
    \ > lv) {\n          rm(LEVEL[i], i);\n          LEVEL[i] = lv;\n          if\
    \ (lv) add(lv, i);\n          --i;\n        }\n      }\n      LEVEL[R] = K - 1;\n\
    \      add(K - 1, R);\n      for (auto&& qid : query_at[R]) {\n        ANS[qid]\
    \ = seg.get(left[qid]);\n      }\n    }\n    return ANS;\n  }\n};\n#line 3 \"\
    test/5_ai_generated_test/range_closest_pair_wide_coordinates.test.cpp\"\n\n//\
    \ add_point \u306E\u5951\u7D04 0<=x,y<2^30 \u306E\u5168\u7BC4\u56F2\u3092\u4F7F\
    \u3046\u533A\u9593\u6700\u8FD1\u70B9\u5BFE\u3002\n// \u65E2\u5B58\u30C6\u30B9\u30C8\
    \u306E\u5EA7\u6A19 [0,20) \u3067\u306F\u3001\u4E0A\u4F4D\u30B0\u30EA\u30C3\u30C9\
    \u3084\u9577\u8DDD\u96E2\u304B\u3089\u77ED\u8DDD\u96E2\u3078\n// \u306E\u6025\u306A\
    \u30EC\u30D9\u30EB\u9077\u79FB\u300132bit \u306B\u53CE\u307E\u3089\u306A\u3044\
    \u8DDD\u96E2\u4E8C\u4E57\u306F\u307B\u307C\u672A\u691C\u8A3C\u3002\n// oracle:\
    \ \u5168\u70B9\u5BFE\u306E\u8DDD\u96E2\u4E8C\u4E57\u3092 i128 \u3067\u8A08\u7B97\
    \u3057\u3001\u533A\u9593\u5185\u306E min \u3092\u76F4\u63A5\u4F5C\u308B\u3002\n\
    // \u683C\u5B50\u30FB\u30CF\u30C3\u30B7\u30E5\u30FB\u30BB\u30B0\u30E1\u30F3\u30C8\
    \u6728\u3092 oracle \u306B\u4F7F\u308F\u306A\u3044\u3002\nusing P=pair<int,int>;\n\
    constexpr int LIM=1<<30;\nlong long cases=0, queries=0, pairs_checked=0, wide=0;\n\
    ll d2(P a,P b){\n  i128 x=i128(a.fi)-b.fi,y=i128(a.se)-b.se;\n  return ll(x*x+y*y);\n\
    }\nvoid check(vc<P> p,mt19937& rng){\n  ++cases;\n  int n=len(p);\n  Range_Closest_Pair_Query\
    \ X;\n  for(auto [x,y]:p)X.add_point(x,y);\n  vv(ll, best,n,n+1,infty<ll>);\n\
    \  vc<P> q;\n  // \u53F3\u7AEF\u306E\u65B0\u70B9\u3068\u3059\u3079\u3066\u306E\
    \u5148\u884C\u70B9\u3092\u76F4\u63A5\u6BD4\u8F03\u3002\n  FOR_R(i,n){\n    ll\
    \ v=infty<ll>;\n    FOR(j,i+1,n){\n      ++pairs_checked;\n      chmin(v,d2(p[i],p[j]));\n\
    \      best[i][j+1]=min(v,best[i+1][j+1]);\n      q.eb(i,j+1);\n    }\n  }\n \
    \ if(!q.empty())q.eb(q[rng()%len(q)]);\n  shuffle(all(q),rng);\n  for(auto [l,r]:q)X.add_query(l,r);\n\
    \  auto ans=X.calc();\n  assert(len(ans)==len(q));\n  FOR(i,len(q)){\n    auto\
    \ [l,r]=q[i];\n    ++queries;\n    wide+=best[l][r] > INT_MAX;\n    if(ans[i]!=best[l][r]){\n\
    \      cerr<<\"case=\"<<cases<<\" n=\"<<n<<\" l=\"<<l<<\" r=\"<<r\n          <<\"\
    \ got=\"<<ans[i]<<\" expected=\"<<best[l][r]<<\"\\n\";\n      assert(false);\n\
    \    }\n  }\n}\nint main(){\n  mt19937 rng(1712026);\n  check({{0,0},{LIM-1,LIM-1}},rng);\n\
    \  check({{0,LIM-1},{LIM-1,0},{LIM-1,0},{0,0}},rng);\n  // \u5168\u30D3\u30C3\u30C8\
    \u5E45\u306E\u5883\u754C\u3092\u307E\u305F\u3050\u70B9\u3001\u8DDD\u96E2 2^k\xB1\
    1\u3001\n  // \u7247\u65B9\u306E\u5EA7\u6A19\u3060\u3051\u5883\u754C\u3092\u307E\
    \u305F\u3050\u5834\u5408\u3068\u4E21\u65B9\u306E\u5EA7\u6A19\u306E\u5834\u5408\
    \u3002\n  FOR(k,1,30){\n    int a=1<<k;\n    vc<P> p={{0,0},{a-1,a-1},{a,a},{a+1,a},\n\
    \             {LIM-1,LIM-1},{LIM-2,LIM-1},{a,a},{a-1,a}};\n    FOR(rep,12){shuffle(all(p),rng);check(p,rng);}\n\
    \  }\n  // \u4E0A\u4F4D\u30BB\u30EB\u306B\u591A\u70B9\u304C\u5165\u308B\u914D\u7F6E\
    \u3001\u7570\u306A\u308B\u30B9\u30B1\u30FC\u30EB\u6DF7\u5728\u3001\n  // \u91CD\
    \u8907\u3084\u9577\u3044\u7B49\u5EA7\u6A19\u5217\u3092\u542B\u3081\u3066\u5168\
    \u533A\u9593\u3092\u7167\u5408\u3002\n  FOR(t,1000){\n    int n=2+rng()%37;\n\
    \    vc<P> p(n);\n    int k=1+rng()%29, a=1<<k;\n    int bx=rng()%(LIM-a),by=rng()%(LIM-a);\n\
    \    FOR(i,n){\n      if(t%4==0)p[i]={int(rng()&(LIM-1)),int(rng()&(LIM-1))};\n\
    \      elif(t%4==1)p[i]={bx+int(rng()%a),by+int(rng()%a)};\n      elif(t%4==2){\n\
    \        int x=rng()%2?a-1:a;\n        int y=rng()%2?LIM-1:0;\n        p[i]={x,y};\n\
    \      }else{\n        int x=rng()%(i+1);\n        if(i&&x<i)p[i]=p[x];\n    \
    \    else p[i]={int(rng()&(LIM-1)),int(rng()&(LIM-1))};\n      }\n    }\n    check(p,rng);\n\
    \  }\n  // \u540C\u4E00\u30BB\u30EB\u306B8\u70B9\u4EE5\u4E0A\u306E\u5019\u88DC\
    \u304C\u5B58\u5728\u3059\u308B\u3053\u3068\u3092\u5F37\u5236\u3059\u308B\u5BC6\
    \u96C6\u5217\u3002\n  FOR(t,60){\n    vc<P> p;\n    int a=1<<(1+rng()%28);\n \
    \   FOR(i,9) FOR(j,9)p.eb(i*(a/8),j*(a/8));\n    shuffle(all(p),rng);\n    check(p,rng);\n\
    \  }\n  cerr<<\"cases=\"<<cases<<\" queries=\"<<queries<<\" pairs=\"<<pairs_checked\n\
    \      <<\" wideAnswers=\"<<wide<<\"\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"geo/range_closest_pair_query.hpp\"\
    \n\n// add_point \u306E\u5951\u7D04 0<=x,y<2^30 \u306E\u5168\u7BC4\u56F2\u3092\
    \u4F7F\u3046\u533A\u9593\u6700\u8FD1\u70B9\u5BFE\u3002\n// \u65E2\u5B58\u30C6\u30B9\
    \u30C8\u306E\u5EA7\u6A19 [0,20) \u3067\u306F\u3001\u4E0A\u4F4D\u30B0\u30EA\u30C3\
    \u30C9\u3084\u9577\u8DDD\u96E2\u304B\u3089\u77ED\u8DDD\u96E2\u3078\n// \u306E\u6025\
    \u306A\u30EC\u30D9\u30EB\u9077\u79FB\u300132bit \u306B\u53CE\u307E\u3089\u306A\
    \u3044\u8DDD\u96E2\u4E8C\u4E57\u306F\u307B\u307C\u672A\u691C\u8A3C\u3002\n// oracle:\
    \ \u5168\u70B9\u5BFE\u306E\u8DDD\u96E2\u4E8C\u4E57\u3092 i128 \u3067\u8A08\u7B97\
    \u3057\u3001\u533A\u9593\u5185\u306E min \u3092\u76F4\u63A5\u4F5C\u308B\u3002\n\
    // \u683C\u5B50\u30FB\u30CF\u30C3\u30B7\u30E5\u30FB\u30BB\u30B0\u30E1\u30F3\u30C8\
    \u6728\u3092 oracle \u306B\u4F7F\u308F\u306A\u3044\u3002\nusing P=pair<int,int>;\n\
    constexpr int LIM=1<<30;\nlong long cases=0, queries=0, pairs_checked=0, wide=0;\n\
    ll d2(P a,P b){\n  i128 x=i128(a.fi)-b.fi,y=i128(a.se)-b.se;\n  return ll(x*x+y*y);\n\
    }\nvoid check(vc<P> p,mt19937& rng){\n  ++cases;\n  int n=len(p);\n  Range_Closest_Pair_Query\
    \ X;\n  for(auto [x,y]:p)X.add_point(x,y);\n  vv(ll, best,n,n+1,infty<ll>);\n\
    \  vc<P> q;\n  // \u53F3\u7AEF\u306E\u65B0\u70B9\u3068\u3059\u3079\u3066\u306E\
    \u5148\u884C\u70B9\u3092\u76F4\u63A5\u6BD4\u8F03\u3002\n  FOR_R(i,n){\n    ll\
    \ v=infty<ll>;\n    FOR(j,i+1,n){\n      ++pairs_checked;\n      chmin(v,d2(p[i],p[j]));\n\
    \      best[i][j+1]=min(v,best[i+1][j+1]);\n      q.eb(i,j+1);\n    }\n  }\n \
    \ if(!q.empty())q.eb(q[rng()%len(q)]);\n  shuffle(all(q),rng);\n  for(auto [l,r]:q)X.add_query(l,r);\n\
    \  auto ans=X.calc();\n  assert(len(ans)==len(q));\n  FOR(i,len(q)){\n    auto\
    \ [l,r]=q[i];\n    ++queries;\n    wide+=best[l][r] > INT_MAX;\n    if(ans[i]!=best[l][r]){\n\
    \      cerr<<\"case=\"<<cases<<\" n=\"<<n<<\" l=\"<<l<<\" r=\"<<r\n          <<\"\
    \ got=\"<<ans[i]<<\" expected=\"<<best[l][r]<<\"\\n\";\n      assert(false);\n\
    \    }\n  }\n}\nint main(){\n  mt19937 rng(1712026);\n  check({{0,0},{LIM-1,LIM-1}},rng);\n\
    \  check({{0,LIM-1},{LIM-1,0},{LIM-1,0},{0,0}},rng);\n  // \u5168\u30D3\u30C3\u30C8\
    \u5E45\u306E\u5883\u754C\u3092\u307E\u305F\u3050\u70B9\u3001\u8DDD\u96E2 2^k\xB1\
    1\u3001\n  // \u7247\u65B9\u306E\u5EA7\u6A19\u3060\u3051\u5883\u754C\u3092\u307E\
    \u305F\u3050\u5834\u5408\u3068\u4E21\u65B9\u306E\u5EA7\u6A19\u306E\u5834\u5408\
    \u3002\n  FOR(k,1,30){\n    int a=1<<k;\n    vc<P> p={{0,0},{a-1,a-1},{a,a},{a+1,a},\n\
    \             {LIM-1,LIM-1},{LIM-2,LIM-1},{a,a},{a-1,a}};\n    FOR(rep,12){shuffle(all(p),rng);check(p,rng);}\n\
    \  }\n  // \u4E0A\u4F4D\u30BB\u30EB\u306B\u591A\u70B9\u304C\u5165\u308B\u914D\u7F6E\
    \u3001\u7570\u306A\u308B\u30B9\u30B1\u30FC\u30EB\u6DF7\u5728\u3001\n  // \u91CD\
    \u8907\u3084\u9577\u3044\u7B49\u5EA7\u6A19\u5217\u3092\u542B\u3081\u3066\u5168\
    \u533A\u9593\u3092\u7167\u5408\u3002\n  FOR(t,1000){\n    int n=2+rng()%37;\n\
    \    vc<P> p(n);\n    int k=1+rng()%29, a=1<<k;\n    int bx=rng()%(LIM-a),by=rng()%(LIM-a);\n\
    \    FOR(i,n){\n      if(t%4==0)p[i]={int(rng()&(LIM-1)),int(rng()&(LIM-1))};\n\
    \      elif(t%4==1)p[i]={bx+int(rng()%a),by+int(rng()%a)};\n      elif(t%4==2){\n\
    \        int x=rng()%2?a-1:a;\n        int y=rng()%2?LIM-1:0;\n        p[i]={x,y};\n\
    \      }else{\n        int x=rng()%(i+1);\n        if(i&&x<i)p[i]=p[x];\n    \
    \    else p[i]={int(rng()&(LIM-1)),int(rng()&(LIM-1))};\n      }\n    }\n    check(p,rng);\n\
    \  }\n  // \u540C\u4E00\u30BB\u30EB\u306B8\u70B9\u4EE5\u4E0A\u306E\u5019\u88DC\
    \u304C\u5B58\u5728\u3059\u308B\u3053\u3068\u3092\u5F37\u5236\u3059\u308B\u5BC6\
    \u96C6\u5217\u3002\n  FOR(t,60){\n    vc<P> p;\n    int a=1<<(1+rng()%28);\n \
    \   FOR(i,9) FOR(j,9)p.eb(i*(a/8),j*(a/8));\n    shuffle(all(p),rng);\n    check(p,rng);\n\
    \  }\n  cerr<<\"cases=\"<<cases<<\" queries=\"<<queries<<\" pairs=\"<<pairs_checked\n\
    \      <<\" wideAnswers=\"<<wide<<\"\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - geo/range_closest_pair_query.hpp
  - ds/hashmap.hpp
  - ds/segtree/dual_segtree.hpp
  - alg/monoid/min.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/range_closest_pair_wide_coordinates.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/range_closest_pair_wide_coordinates.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/range_closest_pair_wide_coordinates.test.cpp
- /verify/test/5_ai_generated_test/range_closest_pair_wide_coordinates.test.cpp.html
title: test/5_ai_generated_test/range_closest_pair_wide_coordinates.test.cpp
---
