---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/acted_monoid/minmincnt_add.hpp
    title: alg/acted_monoid/minmincnt_add.hpp
  - icon: ':heavy_check_mark:'
    path: alg/monoid/add.hpp
    title: alg/monoid/add.hpp
  - icon: ':heavy_check_mark:'
    path: alg/monoid/minmincnt.hpp
    title: alg/monoid/minmincnt.hpp
  - icon: ':heavy_check_mark:'
    path: ds/rectangle_union.hpp
    title: ds/rectangle_union.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/lazy_segtree.hpp
    title: ds/segtree/lazy_segtree.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://judge.yosupo.jp/problem/aplusb
  bundledCode: "#line 1 \"test/6_pending_ai_test/rectangle_union_coordinate_difference_width.cpp\"\
    \n#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#line 1 \"my_template.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/my_template.hpp\n#if\
    \ defined(USE_PCH)\n#include <my_template_compiled.hpp>\n\n#if defined(__GNUC__)\n\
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
    #line 1 \"ds/rectangle_union.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/rectangle_union.hpp\n\
    #line 1 \"ds/segtree/lazy_segtree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/lazy_segtree.hpp\n\
    \ntemplate <typename ActedMonoid>\nstruct Lazy_SegTree {\n  using AM = ActedMonoid;\n\
    \  using MX = typename AM::Monoid_X;\n  using MA = typename AM::Monoid_A;\n  using\
    \ X = typename MX::value_type;\n  using A = typename MA::value_type;\n  int n,\
    \ log, size;\n  vc<X> dat;\n  vc<A> laz;\n  vc<bool> has_laz;\n\n  Lazy_SegTree()\
    \ {}\n  Lazy_SegTree(int n) { build(n); }\n  template <typename F>\n  Lazy_SegTree(int\
    \ n, F f) {\n    build(n, f);\n  }\n  Lazy_SegTree(const vc<X>& v) { build(v);\
    \ }\n\n  void build(int m) {\n    build(m, [](int i) -> X { return MX::id(); });\n\
    \  }\n  void build(const vc<X>& v) {\n    build(len(v), [&](int i) -> X { return\
    \ v[i]; });\n  }\n  template <typename F>\n  void build(int m, F f) {\n    n =\
    \ m, log = 0;\n    while ((1 << log) < n) ++log;\n    size = 1 << log;\n    dat.assign(size\
    \ << 1, MX::id());\n    laz.assign(size, MA::id());\n    has_laz.assign(size,\
    \ false);\n    FOR(i, n) dat[size + i] = f(i);\n    FOR_R(i, 1, size) update(i);\n\
    \  }\n\n  void update(int k) { dat[k] = MX::op(dat[2 * k], dat[2 * k + 1]); }\n\
    \  void set(int p, X x) {\n    assert(0 <= p && p < n);\n    p += size;\n    for\
    \ (int i = log; i >= 1; i--) push(p >> i);\n    dat[p] = x;\n    for (int i =\
    \ 1; i <= log; i++) update(p >> i);\n  }\n  void multiply(int p, const X& x) {\n\
    \    assert(0 <= p && p < n);\n    p += size;\n    for (int i = log; i >= 1; i--)\
    \ push(p >> i);\n    dat[p] = MX::op(dat[p], x);\n    for (int i = 1; i <= log;\
    \ i++) update(p >> i);\n  }\n\n  X get(int p) {\n    assert(0 <= p && p < n);\n\
    \    p += size;\n    for (int i = log; i >= 1; i--) push(p >> i);\n    return\
    \ dat[p];\n  }\n\n  vc<X> get_all() {\n    FOR(k, 1, size) { push(k); }\n    return\
    \ {dat.begin() + size, dat.begin() + size + n};\n  }\n\n  X prod(int l, int r)\
    \ {\n    assert(0 <= l && l <= r && r <= n);\n    if (l == r) return MX::id();\n\
    \    l += size, r += size;\n    for (int i = log; i >= 1; i--) {\n      if (((l\
    \ >> i) << i) != l) push(l >> i);\n      if (((r >> i) << i) != r) push((r - 1)\
    \ >> i);\n    }\n    X xl = MX::id(), xr = MX::id();\n    while (l < r) {\n  \
    \    if (l & 1) xl = MX::op(xl, dat[l++]);\n      if (r & 1) xr = MX::op(dat[--r],\
    \ xr);\n      l >>= 1, r >>= 1;\n    }\n    return MX::op(xl, xr);\n  }\n\n  X\
    \ prod_all() { return dat[1]; }\n\n  void apply(int l, int r, A a) {\n    assert(0\
    \ <= l && l <= r && r <= n);\n    if (l == r) return;\n    l += size, r += size;\n\
    \    for (int i = log; i >= 1; i--) {\n      if (((l >> i) << i) != l) push(l\
    \ >> i);\n      if (((r >> i) << i) != r) push((r - 1) >> i);\n    }\n    int\
    \ l2 = l, r2 = r;\n    while (l < r) {\n      if (l & 1) apply_at(l++, a);\n \
    \     if (r & 1) apply_at(--r, a);\n      l >>= 1, r >>= 1;\n    }\n    l = l2,\
    \ r = r2;\n    for (int i = 1; i <= log; i++) {\n      if (((l >> i) << i) !=\
    \ l) update(l >> i);\n      if (((r >> i) << i) != r) update((r - 1) >> i);\n\
    \    }\n  }\n\n  template <typename F>\n  int max_right(const F check, int l)\
    \ {\n    assert(0 <= l && l <= n);\n    assert(check(MX::id()));\n    if (l ==\
    \ n) return n;\n    l += size;\n    for (int i = log; i >= 1; i--) push(l >> i);\n\
    \    X sm = MX::id();\n    do {\n      while (l % 2 == 0) l >>= 1;\n      if (!check(MX::op(sm,\
    \ dat[l]))) {\n        while (l < size) {\n          push(l);\n          l = (2\
    \ * l);\n          if (check(MX::op(sm, dat[l]))) {\n            sm = MX::op(sm,\
    \ dat[l++]);\n          }\n        }\n        return l - size;\n      }\n    \
    \  sm = MX::op(sm, dat[l++]);\n    } while ((l & -l) != l);\n    return n;\n \
    \ }\n\n  template <typename F>\n  int min_left(const F check, int r) {\n    assert(0\
    \ <= r && r <= n);\n    assert(check(MX::id()));\n    if (r == 0) return 0;\n\
    \    r += size;\n    for (int i = log; i >= 1; i--) push((r - 1) >> i);\n    X\
    \ sm = MX::id();\n    do {\n      r--;\n      while (r > 1 && (r % 2)) r >>= 1;\n\
    \      if (!check(MX::op(dat[r], sm))) {\n        while (r < size) {\n       \
    \   push(r);\n          r = (2 * r + 1);\n          if (check(MX::op(dat[r], sm)))\
    \ {\n            sm = MX::op(dat[r--], sm);\n          }\n        }\n        return\
    \ r + 1 - size;\n      }\n      sm = MX::op(dat[r], sm);\n    } while ((r & -r)\
    \ != r);\n    return 0;\n  }\n\n  // l <= i xor (xor_val) < r \u3068\u306A\u308B\
    \ i \u5168\u4F53\u306B apply\n  void apply_xor_range(int l, int r, int xor_val,\
    \ A a) {\n    assert(!(n & (n - 1)));\n    assert(0 <= xor_val && xor_val < n);\n\
    \    assert(0 <= l && l <= r && r <= n);\n\n    auto dfs = [&](auto& dfs, int\
    \ idx, int seg_l, int seg_r) -> void {\n      if (l <= seg_l && seg_r <= r) {\n\
    \        return apply_at(idx, a);\n      }\n      if (r <= seg_l || seg_r <= l)\
    \ return;\n      push(idx);\n      int seg_m = (seg_l + seg_r) / 2;\n      int\
    \ bit = (seg_r - seg_l) / 2;\n      int left = 2 * idx + 0, right = 2 * idx +\
    \ 1;\n      if (xor_val & bit) swap(left, right);\n      dfs(dfs, left, seg_l,\
    \ seg_m);\n      dfs(dfs, right, seg_m, seg_r);\n      update(idx);\n    };\n\
    \    dfs(dfs, 1, 0, n);\n  }\n\n private:\n  void apply_at(int k, A a) {\n   \
    \ ll sz = 1 << (log - topbit(k));\n    dat[k] = AM::act(dat[k], a, sz);\n    if\
    \ (k < size) has_laz[k] = 1, laz[k] = MA::op(laz[k], a);\n  }\n  void push(int\
    \ k) {\n    if (!has_laz[k]) return;\n    has_laz[k] = 0;\n    apply_at(2 * k,\
    \ laz[k]), apply_at(2 * k + 1, laz[k]);\n    laz[k] = MA::id();\n  }\n};\n#line\
    \ 1 \"alg/acted_monoid/minmincnt_add.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/acted_monoid/minmincnt_add.hpp\n\
    #line 1 \"alg/monoid/minmincnt.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/minmincnt.hpp\n\
    \n// \u6700\u5C0F\u5024\u3001\u6700\u5C0F\u5024\u306E\u500B\u6570\ntemplate <typename\
    \ E>\nstruct Monoid_MinMincnt {\n  using value_type = pair<E, E>;\n  using X =\
    \ value_type;\n  static X op(X x, X y) {\n    auto [xmin, xmincnt] = x;\n    auto\
    \ [ymin, ymincnt] = y;\n    if (xmin > ymin) return y;\n    if (xmin < ymin) return\
    \ x;\n    return {xmin, xmincnt + ymincnt};\n  }\n  static constexpr X id() {\
    \ return {infty<E>, 0}; }\n  static constexpr bool commute = true;\n};\n#line\
    \ 1 \"alg/monoid/add.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/add.hpp\n\
    \ntemplate <typename E>\nstruct Monoid_Add {\n  using X = E;\n  using value_type\
    \ = X;\n  static constexpr X op(const X &x, const X &y) noexcept { return x +\
    \ y; }\n  static constexpr X inverse(const X &x) noexcept { return -x; }\n  static\
    \ constexpr X power(const X &x, ll n) noexcept { return X(n) * x; }\n  static\
    \ constexpr X id() { return X(0); }\n  static constexpr bool commute = true;\n\
    };\n#line 4 \"alg/acted_monoid/minmincnt_add.hpp\"\n\ntemplate <typename E>\n\
    struct ActedMonoid_MinMincnt_Add {\n  using Monoid_X = Monoid_MinMincnt<E>;\n\
    \  using Monoid_A = Monoid_Add<E>;\n  using X = typename Monoid_X::value_type;\n\
    \  using A = typename Monoid_A::value_type;\n  static constexpr X act(const X\
    \ &x, const A &a, const ll &size) {\n    auto [xmin, xmincnt] = x;\n    if (xmin\
    \ == infty<E>) return x;\n    return {xmin + a, xmincnt};\n  }\n};\n#line 4 \"\
    ds/rectangle_union.hpp\"\n\ntemplate <typename XY = int>\nstruct Rectangle_Union\
    \ {\n  bool calculated = false;\n  using RECT = tuple<XY, XY, XY, XY>;\n  vc<RECT>\
    \ rectangles;\n  vc<XY> X, Y;\n\n  void add_rect(XY xl, XY xr, XY yl, XY yr) {\n\
    \    assert(!calculated);\n    assert(xl < xr && yl < yr);\n    X.eb(xl), X.eb(xr),\
    \ Y.eb(yl), Y.eb(yr);\n    rectangles.eb(xl, xr, yl, yr);\n  }\n\n  template <typename\
    \ ANS_TYPE = ll>\n  ANS_TYPE calc() {\n    assert(!calculated);\n    calculated\
    \ = true;\n    if (rectangles.empty()) return 0;\n    int N = len(X);\n    vc<int>\
    \ ord_x = argsort(X);\n    vc<int> ord_y = argsort(Y);\n    vc<int> rk_y(N);\n\
    \    FOR(i, N) rk_y[ord_y[i]] = i;\n    X = rearrange(X, ord_x);\n    Y = rearrange(Y,\
    \ ord_y);\n\n    using AM = ActedMonoid_MinMincnt_Add<XY>;\n    Lazy_SegTree<AM>\
    \ seg(\n        N - 1, [&](int i) -> pair<XY, XY> { return {0, Y[i + 1] - Y[i]};\
    \ });\n\n    ANS_TYPE ANS = 0;\n    XY total = Y.back() - Y[0];\n    FOR(i, N\
    \ - 1) {\n      int k = ord_x[i] / 2;\n      int a = (ord_x[i] & 1 ? -1 : 1);\n\
    \      seg.apply(rk_y[2 * k], rk_y[2 * k + 1], a);\n      auto [min, mincnt] =\
    \ seg.prod_all();\n      ANS_TYPE dy = total - (min == 0 ? mincnt : 0);\n    \
    \  ANS_TYPE dx = X[i + 1] - X[i];\n      ANS += dx * dy;\n    }\n    return ANS;\n\
    \  }\n};\n#line 4 \"test/6_pending_ai_test/rectangle_union_coordinate_difference_width.cpp\"\
    \n#include <random>\nstruct Rect { int xl, xr, yl, yr; };\nlong long checks =\
    \ 0;\n\n// \u5EA7\u6A19\u3067\u533A\u5207\u3063\u305F\u5404\u5C0F\u533A\u753B\u304C\
    \u8986\u308F\u308C\u308B\u304B\u3092\u76F4\u63A5\u5224\u5B9A\u3002\u5DEE\u3092\
    \u53D6\u308B\u524D\u306B\u62E1\u5E45\u3059\u308B\u3002\ni128 oracle(const vc<Rect>&\
    \ rs) {\n  vc<int> x, y;\n  for (auto r : rs) {\n    x.push_back(r.xl); x.push_back(r.xr);\n\
    \    y.push_back(r.yl); y.push_back(r.yr);\n  }\n  sort(x.begin(), x.end());\n\
    \  sort(y.begin(), y.end());\n  i128 answer = 0;\n  for (size_t i = 1; i < x.size();\
    \ ++i) for (size_t j = 1; j < y.size(); ++j) {\n    for (auto r : rs) {\n    \
    \  if (r.xl <= x[i-1] && x[i] <= r.xr && r.yl <= y[j-1] && y[j] <= r.yr) {\n \
    \       answer += (i128(x[i]) - x[i-1]) * (i128(y[j]) - y[j-1]);\n        break;\n\
    \      }\n    }\n  }\n  return answer;\n}\n\nbool check(const vc<Rect>& rs) {\n\
    \  Rectangle_Union<int> target;\n  Rectangle_Union<ll> wide_control;\n  for (auto\
    \ r : rs) {\n    target.add_rect(r.xl, r.xr, r.yl, r.yr);\n    wide_control.add_rect(r.xl,\
    \ r.xr, r.yl, r.yr);\n  }\n  i128 expected = oracle(rs);\n  assert(wide_control.calc<i128>()\
    \ == expected);\n  bool good = target.calc<i128>() == expected;\n  if (!good &&\
    \ checks < 4) {\n    cerr << \"wrong area for rectangles:\";\n    for (auto r\
    \ : rs) cerr << \" [\" << r.xl << ',' << r.xr << \")x[\" << r.yl << ',' << r.yr\
    \ << ')';\n    cerr << '\\n';\n  }\n  ++checks;\n  return good;\n}\n\nsigned main(int\
    \ argc, char** argv) {\n  string mode = argc > 1 ? argv[1] : \"all\";\n  const\
    \ int lo = numeric_limits<int>::min(), hi = numeric_limits<int>::max();\n  long\
    \ long errors = 0;\n  if (mode == \"all\" || mode == \"x\") errors += !check({{lo,\
    \ hi, 0, 1}});\n  if (mode == \"all\" || mode == \"y\") errors += !check({{0,\
    \ 1, lo, hi}});\n  if (mode == \"all\" || mode == \"sum\") {\n    // \u96A3\u308A\
    \u5408\u3046\u5404\u5DEE\u306F int \u306B\u53CE\u307E\u308B\u304C\u3001\u5168\u4F53\
    \u306E\u9AD8\u3055\u306F\u53CE\u307E\u3089\u306A\u3044\u3002\n    errors += !check({{0,\
    \ 1, lo, -1}, {0, 1, -1, 0}, {0, 1, 0, hi}});\n  }\n  if (mode == \"all\" || mode\
    \ == \"wide\") {\n    errors += !check({{lo, hi, lo, hi}, {-1, 1, -1, 1}});\n\
    \    std::mt19937 rng(132);\n    const vc<int> p = {lo, lo + 1, -1500000000, -100,\
    \ 0, 100, 1500000000, hi - 1, hi};\n    for (int t = 0; t < 500; ++t) {\n    \
    \  vc<Rect> rs;\n      for (int k = 0; k < t % 12; ++k) {\n        int xl = p[rng()\
    \ % p.size()], xr = p[rng() % p.size()];\n        int yl = p[rng() % p.size()],\
    \ yr = p[rng() % p.size()];\n        if (xl > xr) swap(xl, xr);\n        if (yl\
    \ > yr) swap(yl, yr);\n        if (xl != xr && yl != yr) rs.push_back({xl, xr,\
    \ yl, yr});\n      }\n      errors += !check(rs);\n    }\n  }\n  if (mode == \"\
    all\" || mode == \"control\") {\n    errors += !check({});\n    errors += !check({{lo,\
    \ lo + 91, hi - 50, hi}, {lo + 5, lo + 16, hi - 60, hi - 30}});\n    errors +=\
    \ !check({{0, hi, 0, 1}, {0, hi, 0, 1}});\n    errors += !check({{0, 1, 0, hi},\
    \ {0, 1, 0, hi}});\n  }\n  cerr << errors << '/' << checks << \" mismatches\\\
    n\";\n  if (errors) return 1;\n  int a, b;\n  if (cin >> a >> b) cout << a + b\
    \ << '\\n';\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include \"my_template.hpp\"\
    \n#include \"ds/rectangle_union.hpp\"\n#include <random>\nstruct Rect { int xl,\
    \ xr, yl, yr; };\nlong long checks = 0;\n\n// \u5EA7\u6A19\u3067\u533A\u5207\u3063\
    \u305F\u5404\u5C0F\u533A\u753B\u304C\u8986\u308F\u308C\u308B\u304B\u3092\u76F4\
    \u63A5\u5224\u5B9A\u3002\u5DEE\u3092\u53D6\u308B\u524D\u306B\u62E1\u5E45\u3059\
    \u308B\u3002\ni128 oracle(const vc<Rect>& rs) {\n  vc<int> x, y;\n  for (auto\
    \ r : rs) {\n    x.push_back(r.xl); x.push_back(r.xr);\n    y.push_back(r.yl);\
    \ y.push_back(r.yr);\n  }\n  sort(x.begin(), x.end());\n  sort(y.begin(), y.end());\n\
    \  i128 answer = 0;\n  for (size_t i = 1; i < x.size(); ++i) for (size_t j = 1;\
    \ j < y.size(); ++j) {\n    for (auto r : rs) {\n      if (r.xl <= x[i-1] && x[i]\
    \ <= r.xr && r.yl <= y[j-1] && y[j] <= r.yr) {\n        answer += (i128(x[i])\
    \ - x[i-1]) * (i128(y[j]) - y[j-1]);\n        break;\n      }\n    }\n  }\n  return\
    \ answer;\n}\n\nbool check(const vc<Rect>& rs) {\n  Rectangle_Union<int> target;\n\
    \  Rectangle_Union<ll> wide_control;\n  for (auto r : rs) {\n    target.add_rect(r.xl,\
    \ r.xr, r.yl, r.yr);\n    wide_control.add_rect(r.xl, r.xr, r.yl, r.yr);\n  }\n\
    \  i128 expected = oracle(rs);\n  assert(wide_control.calc<i128>() == expected);\n\
    \  bool good = target.calc<i128>() == expected;\n  if (!good && checks < 4) {\n\
    \    cerr << \"wrong area for rectangles:\";\n    for (auto r : rs) cerr << \"\
    \ [\" << r.xl << ',' << r.xr << \")x[\" << r.yl << ',' << r.yr << ')';\n    cerr\
    \ << '\\n';\n  }\n  ++checks;\n  return good;\n}\n\nsigned main(int argc, char**\
    \ argv) {\n  string mode = argc > 1 ? argv[1] : \"all\";\n  const int lo = numeric_limits<int>::min(),\
    \ hi = numeric_limits<int>::max();\n  long long errors = 0;\n  if (mode == \"\
    all\" || mode == \"x\") errors += !check({{lo, hi, 0, 1}});\n  if (mode == \"\
    all\" || mode == \"y\") errors += !check({{0, 1, lo, hi}});\n  if (mode == \"\
    all\" || mode == \"sum\") {\n    // \u96A3\u308A\u5408\u3046\u5404\u5DEE\u306F\
    \ int \u306B\u53CE\u307E\u308B\u304C\u3001\u5168\u4F53\u306E\u9AD8\u3055\u306F\
    \u53CE\u307E\u3089\u306A\u3044\u3002\n    errors += !check({{0, 1, lo, -1}, {0,\
    \ 1, -1, 0}, {0, 1, 0, hi}});\n  }\n  if (mode == \"all\" || mode == \"wide\"\
    ) {\n    errors += !check({{lo, hi, lo, hi}, {-1, 1, -1, 1}});\n    std::mt19937\
    \ rng(132);\n    const vc<int> p = {lo, lo + 1, -1500000000, -100, 0, 100, 1500000000,\
    \ hi - 1, hi};\n    for (int t = 0; t < 500; ++t) {\n      vc<Rect> rs;\n    \
    \  for (int k = 0; k < t % 12; ++k) {\n        int xl = p[rng() % p.size()], xr\
    \ = p[rng() % p.size()];\n        int yl = p[rng() % p.size()], yr = p[rng() %\
    \ p.size()];\n        if (xl > xr) swap(xl, xr);\n        if (yl > yr) swap(yl,\
    \ yr);\n        if (xl != xr && yl != yr) rs.push_back({xl, xr, yl, yr});\n  \
    \    }\n      errors += !check(rs);\n    }\n  }\n  if (mode == \"all\" || mode\
    \ == \"control\") {\n    errors += !check({});\n    errors += !check({{lo, lo\
    \ + 91, hi - 50, hi}, {lo + 5, lo + 16, hi - 60, hi - 30}});\n    errors += !check({{0,\
    \ hi, 0, 1}, {0, hi, 0, 1}});\n    errors += !check({{0, 1, 0, hi}, {0, 1, 0,\
    \ hi}});\n  }\n  cerr << errors << '/' << checks << \" mismatches\\n\";\n  if\
    \ (errors) return 1;\n  int a, b;\n  if (cin >> a >> b) cout << a + b << '\\n';\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - ds/rectangle_union.hpp
  - ds/segtree/lazy_segtree.hpp
  - alg/acted_monoid/minmincnt_add.hpp
  - alg/monoid/minmincnt.hpp
  - alg/monoid/add.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/rectangle_union_coordinate_difference_width.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/rectangle_union_coordinate_difference_width.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/rectangle_union_coordinate_difference_width.cpp
- /library/test/6_pending_ai_test/rectangle_union_coordinate_difference_width.cpp.html
title: test/6_pending_ai_test/rectangle_union_coordinate_difference_width.cpp
---
