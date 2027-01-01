---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/add.hpp
    title: alg/monoid/add.hpp
  - icon: ':heavy_check_mark:'
    path: ds/fenwicktree/fenwicktree.hpp
    title: ds/fenwicktree/fenwicktree.hpp
  - icon: ':heavy_check_mark:'
    path: ds/fenwicktree/fenwicktree_01.hpp
    title: ds/fenwicktree/fenwicktree_01.hpp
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
    #line 1 \"ds/fenwicktree/fenwicktree_01.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/fenwicktree/fenwicktree_01.hpp\n\
    \n#line 1 \"ds/fenwicktree/fenwicktree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/fenwicktree/fenwicktree.hpp\n\
    #line 1 \"alg/monoid/add.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/add.hpp\n\
    \ntemplate <typename E>\nstruct Monoid_Add {\n  using X = E;\n  using value_type\
    \ = X;\n  static constexpr X op(const X &x, const X &y) noexcept { return x +\
    \ y; }\n  static constexpr X inverse(const X &x) noexcept { return -x; }\n  static\
    \ constexpr X power(const X &x, ll n) noexcept { return X(n) * x; }\n  static\
    \ constexpr X id() { return X(0); }\n  static constexpr bool commute = true;\n\
    };\n#line 3 \"ds/fenwicktree/fenwicktree.hpp\"\n\ntemplate <typename Monoid>\n\
    struct FenwickTree {\n  using G = Monoid;\n  using MX = Monoid;\n  using E = typename\
    \ G::value_type;\n  static_assert(G::commute);\n  int n;\n  vector<E> dat;\n \
    \ E total;\n\n  FenwickTree() {}\n  FenwickTree(int n) { build(n); }\n  template\
    \ <typename F>\n  FenwickTree(int n, F f) {\n    build(n, f);\n  }\n  FenwickTree(const\
    \ vc<E>& v) { build(v); }\n\n  void build(int m) {\n    n = m;\n    dat.assign(m,\
    \ G::id());\n    total = G::id();\n  }\n  void build(const vc<E>& v) {\n    build(len(v),\
    \ [&](int i) -> E { return v[i]; });\n  }\n  template <typename F>\n  void build(int\
    \ m, F f) {\n    n = m;\n    dat.clear();\n    dat.reserve(n);\n    total = G::id();\n\
    \    FOR(i, n) { dat.eb(f(i)); }\n    for (int i = 1; i <= n; ++i) {\n      int\
    \ j = i + (i & -i);\n      if (j <= n) dat[j - 1] = G::op(dat[i - 1], dat[j -\
    \ 1]);\n    }\n    total = prefix_sum(m);\n  }\n\n  E prod_all() const { return\
    \ total; }\n  E sum_all() const { return total; }\n  E sum(int k) const { return\
    \ prefix_sum(k); }\n  E prod(int k) const { return prefix_prod(k); }\n  E prefix_sum(int\
    \ k) const { return prefix_prod(k); }\n  E prefix_prod(int k) const {\n    chmin(k,\
    \ n);\n    E ret = G::id();\n    for (; k > 0; k -= k & -k) ret = G::op(ret, dat[k\
    \ - 1]);\n    return ret;\n  }\n  E sum(int L, int R) const { return prod(L, R);\
    \ }\n  E prod(int L, int R) const {\n    chmax(L, 0), chmin(R, n);\n    if (L\
    \ == 0) return prefix_prod(R);\n    assert(0 <= L && L <= R && R <= n);\n    E\
    \ pos = G::id(), neg = G::id();\n    while (L < R) {\n      pos = G::op(pos, dat[R\
    \ - 1]), R -= R & -R;\n    }\n    while (R < L) {\n      neg = G::op(neg, dat[L\
    \ - 1]), L -= L & -L;\n    }\n    return G::op(pos, G::inverse(neg));\n  }\n\n\
    \  vc<E> get_all() const {\n    vc<E> res(n);\n    FOR(i, n) res[i] = prod(i,\
    \ i + 1);\n    return res;\n  }\n\n  void add(int k, E x) { multiply(k, x); }\n\
    \  void multiply(int k, E x) {\n    assert(0 <= k && k < n);\n    total = G::op(total,\
    \ x);\n    for (++k; k <= n; k += k & -k) dat[k - 1] = G::op(dat[k - 1], x);\n\
    \  }\n  void set(int k, E x) { add(k, G::op(G::inverse(prod(k, k + 1)), x)); }\n\
    \n  template <class F>\n  int max_right(const F check, int L = 0) const {\n  \
    \  assert(check(G::id()));\n    E s = G::id();\n    int i = L;\n    // 2^k \u9032\
    \u3080\u3068\u30C0\u30E1\n    int k = [&]() {\n      while (1) {\n        if (i\
    \ % 2 == 1) {\n          s = G::op(s, G::inverse(dat[i - 1])), i -= 1;\n     \
    \   }\n        if (i == 0) {\n          return topbit(n) + 1;\n        }\n   \
    \     int k = lowbit(i) - 1;\n        if (i + (1 << k) > n) return k;\n      \
    \  E t = G::op(s, dat[i + (1 << k) - 1]);\n        if (!check(t)) {\n        \
    \  return k;\n        }\n        s = G::op(s, G::inverse(dat[i - 1])), i -= i\
    \ & -i;\n      }\n    }();\n    while (k) {\n      --k;\n      if (i + (1 << k)\
    \ - 1 < len(dat)) {\n        E t = G::op(s, dat[i + (1 << k) - 1]);\n        if\
    \ (i + (1 << k) <= L || check(t)) {\n          i += (1 << k), s = t;\n       \
    \ }\n      }\n    }\n    return i;\n  }\n\n  // check(i, x)\n  template <class\
    \ F>\n  int max_right_with_index(const F check, int L = 0) const {\n    assert(check(L,\
    \ G::id()));\n    E s = G::id();\n    int i = L;\n    // 2^k \u9032\u3080\u3068\
    \u30C0\u30E1\n    int k = [&]() {\n      while (1) {\n        if (i % 2 == 1)\
    \ {\n          s = G::op(s, G::inverse(dat[i - 1])), i -= 1;\n        }\n    \
    \    if (i == 0) {\n          return topbit(n) + 1;\n        }\n        int k\
    \ = lowbit(i) - 1;\n        if (i + (1 << k) > n) return k;\n        E t = G::op(s,\
    \ dat[i + (1 << k) - 1]);\n        if (!check(i + (1 << k), t)) {\n          return\
    \ k;\n        }\n        s = G::op(s, G::inverse(dat[i - 1])), i -= i & -i;\n\
    \      }\n    }();\n    while (k) {\n      --k;\n      if (i + (1 << k) - 1 <\
    \ len(dat)) {\n        E t = G::op(s, dat[i + (1 << k) - 1]);\n        if (i +\
    \ (1 << k) <= L || check(i + (1 << k), t)) {\n          i += (1 << k), s = t;\n\
    \        }\n      }\n    }\n    return i;\n  }\n\n  template <class F>\n  int\
    \ min_left(const F check, int R) const {\n    assert(check(G::id()));\n    E s\
    \ = G::id();\n    int i = R;\n    // false \u306B\u306A\u308B\u3068\u3053\u308D\
    \u307E\u3067\u623B\u308B\n    int k = 0;\n    while (i > 0 && check(s)) {\n  \
    \    s = G::op(s, dat[i - 1]);\n      k = lowbit(i);\n      i -= i & -i;\n   \
    \ }\n    if (check(s)) {\n      assert(i == 0);\n      return 0;\n    }\n    //\
    \ 2^k \u9032\u3080\u3068 ok \u306B\u306A\u308B\n    // false \u3092\u7DAD\u6301\
    \u3057\u3066\u9032\u3080\n    while (k) {\n      --k;\n      E t = G::op(s, G::inverse(dat[i\
    \ + (1 << k) - 1]));\n      if (!check(t)) {\n        i += (1 << k), s = t;\n\
    \      }\n    }\n    return i + 1;\n  }\n\n  int kth(E k, int L = 0) const {\n\
    \    return max_right([&k](E x) -> bool { return x <= k; }, L);\n  }\n};\n#line\
    \ 4 \"ds/fenwicktree/fenwicktree_01.hpp\"\n\nstruct FenwickTree_01 {\n  using\
    \ MX = Monoid_Add<int>;\n  int N, n;\n  vc<u64> dat;\n  FenwickTree<Monoid_Add<int>>\
    \ bit;\n  FenwickTree_01() {}\n  FenwickTree_01(int n) { build(n); }\n  template\
    \ <typename F>\n  FenwickTree_01(int n, F f) {\n    build(n, f);\n  }\n\n  void\
    \ build(int m) {\n    N = m;\n    n = ceil<int>(N + 1, 64);\n    dat.assign(n,\
    \ u64(0));\n    bit.build(n);\n  }\n  void build(vc<int> dat) {\n    build(len(dat),\
    \ [&](int i) -> int { return dat[i]; });\n  }\n\n  template <typename F>\n  void\
    \ build(int m, F f) {\n    N = m;\n    n = ceil<int>(N + 1, 64);\n    dat.assign(n,\
    \ u64(0));\n    FOR(i, N) {\n      u64 x = f(i);\n      assert(x == 0 || x ==\
    \ 1);\n      dat[i / 64] |= x << (i % 64);\n    }\n    bit.build(n, [&](int i)\
    \ -> int { return popcnt(dat[i]); });\n  }\n\n  int sum_all() { return bit.sum_all();\
    \ }\n  int sum(int k) { return prefix_sum(k); }\n  int prefix_sum(int k) {\n \
    \   assert(0 <= k && k <= N);\n    int ans = bit.sum(k / 64);\n    ans += popcnt(dat[k\
    \ / 64] & ((u64(1) << (k % 64)) - 1));\n    return ans;\n  }\n  int sum(int L,\
    \ int R) {\n    assert(0 <= L && L <= R && R <= N);\n    if (L == 0) return prefix_sum(R);\n\
    \    int ans = 0;\n    ans -= popcnt(dat[L / 64] & ((u64(1) << (L % 64)) - 1));\n\
    \    ans += popcnt(dat[R / 64] & ((u64(1) << (R % 64)) - 1));\n    ans += bit.sum(L\
    \ / 64, R / 64);\n    return ans;\n  }\n  int get(int i) {\n    assert(0 <= i\
    \ && i < N);\n    return sum(i, i + 1);\n  }\n  int prod(int L, int R) { return\
    \ sum(L, R); }\n\n  void add(int k, int x) {\n    assert(0 <= k && k < N);\n \
    \   if (x == 1) {\n      assert(sum(k, k + 1) == 0);\n      dat[k / 64] |= u64(1)\
    \ << (k % 64);\n      bit.add(k / 64, 1);\n    }\n    elif (x == -1) {\n     \
    \ assert(sum(k, k + 1) == 1);\n      dat[k / 64] &= ~(u64(1) << (k % 64));\n \
    \     bit.add(k / 64, -1);\n    }\n    else assert(0);\n  }\n  void multiply(int\
    \ k, int x) { add(k, x); }\n\n  void add(int k) { add(k, 1); }\n  void remove(int\
    \ k) { add(k, -1); }\n\n  int kth(int k, int L = 0) {\n    assert(0 <= L && L\
    \ <= N);\n    assert(0 <= k && k < sum_all());\n    k += popcnt(dat[L / 64] &\
    \ ((u64(1) << (L % 64)) - 1));\n    L /= 64;\n    int mid = 0;\n    auto check\
    \ = [&](auto e) -> bool {\n      if (e <= k) chmax(mid, e);\n      return e <=\
    \ k;\n    };\n    int idx = bit.max_right(check, L);\n    if (idx == n) return\
    \ N;\n    k -= mid;\n    u64 x = dat[idx];\n    int p = popcnt(x);\n    if (p\
    \ <= k) return N;\n    k = binary_search(\n        [&](int n) -> bool { return\
    \ (p - popcnt(x >> n)) <= k; }, 0, 64, 0);\n    return 64 * idx + k;\n  }\n\n\
    \  int next(int k) {\n    assert(0 <= k && k <= N);\n    int idx = k / 64;\n \
    \   k %= 64;\n    u64 x = dat[idx] & ~((u64(1) << k) - 1);\n    if (x) return\
    \ 64 * idx + lowbit(x);\n    idx = bit.kth(0, idx + 1);\n    if (idx == n || !dat[idx])\
    \ return N;\n    return 64 * idx + lowbit(dat[idx]);\n  }\n\n  int prev(int k)\
    \ {\n    assert(0 <= k && k <= N);\n    if (k == N) --k;\n    int idx = k / 64;\n\
    \    k %= 64;\n    u64 x = dat[idx];\n    if (k < 63) x &= (u64(1) << (k + 1))\
    \ - 1;\n    if (x) return 64 * idx + topbit(x);\n    idx = bit.min_left([&](auto\
    \ e) -> bool { return e <= 0; }, idx) - 1;\n    if (idx == -1) return -1;\n  \
    \  return 64 * idx + topbit(dat[idx]);\n  }\n\n  string to_string() {\n    string\
    \ out;\n    FOR(i, N) out += '0' + (dat[i / 64] >> (i & 63) & 1);\n    return\
    \ out;\n  }\n};\n#line 3 \"test/5_ai_generated_test/fenwick01_kth_suffix_word_boundaries.test.cpp\"\
    \n\n// kth(k, L) \u306F L \u4EE5\u4E0A\u306B\u3042\u308B 1 \u306E\u3046\u3061\
    \ 0-indexed \u306E k \u756A\u76EE\u3092\u8FD4\u3059\u3002\n// k \u306F\u5168\u4F53\
    \u306E 1 \u306E\u500B\u6570\u672A\u6E80\u306B\u9650\u308B\u3002L \u4EE5\u964D\u306B\
    \u8DB3\u308A\u306A\u3051\u308C\u3070 N \u3092\u8FD4\u3059\u3002\n// 64 bit \u5883\
    \u754C\u3068 L \u3068\u540C\u3058 word \u306E\u4E0B\u4F4D bit \u3092\u3001\u66F4\
    \u65B0\u306E\u524D\u5F8C\u3067\u691C\u67FB\u3059\u308B\u3002\n// \u72EC\u7ACB\
    \ oracle: \u914D\u5217\u3092\u8D70\u67FB\u3057\u3066 1 \u306E\u4F4D\u7F6E\u3092\
    \u4E26\u3079\u3001lower_bound + k \u3067\u7167\u5408\u3002\nint main() {\n  mt19937\
    \ rng(134718);\n  ll queries = 0;\n  for (int n : {1, 2, 63, 64, 65, 127, 128,\
    \ 129, 191, 192, 193, 256, 257}) {\n    for (int mode = 0; mode < 5; ++mode) {\n\
    \      vc<int> a(n);\n      for (int i = 0; i < n; ++i) {\n        if (mode ==\
    \ 1) a[i] = 1;\n        if (mode == 2) a[i] = (i % 64 == 0 || i % 64 == 63);\n\
    \        if (mode == 3) a[i] = (i < 2 || i >= n - 2);\n        if (mode == 4)\
    \ a[i] = (rng() % 5 == 0);\n      }\n      FenwickTree_01 fw(n, [&](int i) { return\
    \ a[i]; });\n      auto check = [&](int step, bool all_k) {\n        vector<int>\
    \ ones;\n        for (int i = 0; i < n; ++i)\n          if (a[i]) ones.push_back(i);\n\
    \        assert(fw.sum_all() == int(ones.size()));\n        const int size = int(ones.size());\n\
    \        for (int l = 0; l <= n && size > 0; ++l) {\n          int first = lower_bound(ones.begin(),\
    \ ones.end(), l) - ones.begin();\n          auto one = [&](int k) {\n        \
    \    if (k < 0 || k >= size) return;\n            int expected = first + k < size\
    \ ? ones[first + k] : n;\n            int got = fw.kth(k, l);\n            if\
    \ (got != expected) {\n              cerr << \"n=\" << n << \" mode=\" << mode\
    \ << \" step=\" << step\n                   << \" k=\" << k << \" L=\" << l <<\
    \ \" expected=\" << expected\n                   << \" got=\" << got << '\\n';\n\
    \              abort();\n            }\n            ++queries;\n          };\n\
    \          if (all_k) {\n            for (int k = 0; k < size; ++k) one(k);\n\
    \          } else {\n            one(0);\n            if (size - first - 1 > 0)\
    \ one(size - first - 1);\n            if (size - first > 0) one(size - first);\n\
    \            one(int(rng() % size));\n          }\n        }\n      };\n     \
    \ check(-1, true);\n      for (int t = 0; t < 80; ++t) {\n        // L \u304C\
    \ 63/64/65 \u7B49\u306E\u6642\u306B\u3001\u540C\u3058 word \u3068\u96A3\u306E\
    \ word \u306E\u500B\u6570\u304C\u5909\u308F\u308B\u3002\n        int i = int(rng()\
    \ % n);\n        if (t % 2 == 0) {\n          const vector<int> edges{0, 1, 62,\
    \ 63, 64, 65, 126, 127, 128, 129,\n                                  190, 191,\
    \ 192, 193, n - 1};\n          i = edges[(t / 2) % edges.size()];\n          if\
    \ (i >= n) i = n - 1;\n        }\n        if (a[i]) fw.remove(i);\n        else\
    \ fw.add(i);\n        a[i] ^= 1;\n        check(t, false);\n      }\n      check(80,\
    \ true);\n    }\n  }\n  cout << queries << \" kth queries passed\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"ds/fenwicktree/fenwicktree_01.hpp\"\
    \n\n// kth(k, L) \u306F L \u4EE5\u4E0A\u306B\u3042\u308B 1 \u306E\u3046\u3061\
    \ 0-indexed \u306E k \u756A\u76EE\u3092\u8FD4\u3059\u3002\n// k \u306F\u5168\u4F53\
    \u306E 1 \u306E\u500B\u6570\u672A\u6E80\u306B\u9650\u308B\u3002L \u4EE5\u964D\u306B\
    \u8DB3\u308A\u306A\u3051\u308C\u3070 N \u3092\u8FD4\u3059\u3002\n// 64 bit \u5883\
    \u754C\u3068 L \u3068\u540C\u3058 word \u306E\u4E0B\u4F4D bit \u3092\u3001\u66F4\
    \u65B0\u306E\u524D\u5F8C\u3067\u691C\u67FB\u3059\u308B\u3002\n// \u72EC\u7ACB\
    \ oracle: \u914D\u5217\u3092\u8D70\u67FB\u3057\u3066 1 \u306E\u4F4D\u7F6E\u3092\
    \u4E26\u3079\u3001lower_bound + k \u3067\u7167\u5408\u3002\nint main() {\n  mt19937\
    \ rng(134718);\n  ll queries = 0;\n  for (int n : {1, 2, 63, 64, 65, 127, 128,\
    \ 129, 191, 192, 193, 256, 257}) {\n    for (int mode = 0; mode < 5; ++mode) {\n\
    \      vc<int> a(n);\n      for (int i = 0; i < n; ++i) {\n        if (mode ==\
    \ 1) a[i] = 1;\n        if (mode == 2) a[i] = (i % 64 == 0 || i % 64 == 63);\n\
    \        if (mode == 3) a[i] = (i < 2 || i >= n - 2);\n        if (mode == 4)\
    \ a[i] = (rng() % 5 == 0);\n      }\n      FenwickTree_01 fw(n, [&](int i) { return\
    \ a[i]; });\n      auto check = [&](int step, bool all_k) {\n        vector<int>\
    \ ones;\n        for (int i = 0; i < n; ++i)\n          if (a[i]) ones.push_back(i);\n\
    \        assert(fw.sum_all() == int(ones.size()));\n        const int size = int(ones.size());\n\
    \        for (int l = 0; l <= n && size > 0; ++l) {\n          int first = lower_bound(ones.begin(),\
    \ ones.end(), l) - ones.begin();\n          auto one = [&](int k) {\n        \
    \    if (k < 0 || k >= size) return;\n            int expected = first + k < size\
    \ ? ones[first + k] : n;\n            int got = fw.kth(k, l);\n            if\
    \ (got != expected) {\n              cerr << \"n=\" << n << \" mode=\" << mode\
    \ << \" step=\" << step\n                   << \" k=\" << k << \" L=\" << l <<\
    \ \" expected=\" << expected\n                   << \" got=\" << got << '\\n';\n\
    \              abort();\n            }\n            ++queries;\n          };\n\
    \          if (all_k) {\n            for (int k = 0; k < size; ++k) one(k);\n\
    \          } else {\n            one(0);\n            if (size - first - 1 > 0)\
    \ one(size - first - 1);\n            if (size - first > 0) one(size - first);\n\
    \            one(int(rng() % size));\n          }\n        }\n      };\n     \
    \ check(-1, true);\n      for (int t = 0; t < 80; ++t) {\n        // L \u304C\
    \ 63/64/65 \u7B49\u306E\u6642\u306B\u3001\u540C\u3058 word \u3068\u96A3\u306E\
    \ word \u306E\u500B\u6570\u304C\u5909\u308F\u308B\u3002\n        int i = int(rng()\
    \ % n);\n        if (t % 2 == 0) {\n          const vector<int> edges{0, 1, 62,\
    \ 63, 64, 65, 126, 127, 128, 129,\n                                  190, 191,\
    \ 192, 193, n - 1};\n          i = edges[(t / 2) % edges.size()];\n          if\
    \ (i >= n) i = n - 1;\n        }\n        if (a[i]) fw.remove(i);\n        else\
    \ fw.add(i);\n        a[i] ^= 1;\n        check(t, false);\n      }\n      check(80,\
    \ true);\n    }\n  }\n  cout << queries << \" kth queries passed\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - ds/fenwicktree/fenwicktree_01.hpp
  - ds/fenwicktree/fenwicktree.hpp
  - alg/monoid/add.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/fenwick01_kth_suffix_word_boundaries.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/fenwick01_kth_suffix_word_boundaries.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/fenwick01_kth_suffix_word_boundaries.test.cpp
- /verify/test/5_ai_generated_test/fenwick01_kth_suffix_word_boundaries.test.cpp.html
title: test/5_ai_generated_test/fenwick01_kth_suffix_word_boundaries.test.cpp
---
