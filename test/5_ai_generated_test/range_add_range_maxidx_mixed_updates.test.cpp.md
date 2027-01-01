---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/rmq/range_add_range_maxidx.hpp
    title: ds/rmq/range_add_range_maxidx.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/segtree.hpp
    title: ds/segtree/segtree.hpp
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
    #line 1 \"ds/rmq/range_add_range_maxidx.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/rmq/range_add_range_maxidx.hpp\n\
    #line 1 \"ds/segtree/segtree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/segtree.hpp\n\
    \ntemplate <class Monoid>\nstruct SegTree {\n  using MX = Monoid;\n  using X =\
    \ typename MX::value_type;\n  using value_type = X;\n  vc<X> dat;\n  int n, log,\
    \ size;\n\n  SegTree() {}\n  SegTree(int n) { build(n); }\n  template <typename\
    \ F>\n  SegTree(int n, F f) {\n    build(n, f);\n  }\n  SegTree(const vc<X>& v)\
    \ { build(v); }\n\n  void build(int m) {\n    build(m, [](int i) -> X { return\
    \ MX::id(); });\n  }\n  void build(const vc<X>& v) {\n    build(len(v), [&](int\
    \ i) -> X { return v[i]; });\n  }\n  template <typename F>\n  void build(int m,\
    \ F f) {\n    n = m, log = 0;\n    while ((1 << log) < n) ++log;\n    size = 1\
    \ << log;\n    dat.assign(size << 1, MX::id());\n    FOR(i, n) dat[size + i] =\
    \ f(i);\n    FOR_R(i, 1, size) update(i);\n  }\n\n  X get(int i) const { return\
    \ dat[size + i]; }\n  vc<X> get_all() const { return {dat.begin() + size, dat.begin()\
    \ + size + n}; }\n\n  void update(int i) { dat[i] = Monoid::op(dat[2 * i], dat[2\
    \ * i + 1]); }\n  void set(int i, const X& x) {\n    assert(0 <= i && i < n);\n\
    \    dat[i += size] = x;\n    while (i >>= 1) update(i);\n  }\n\n  void multiply(int\
    \ i, const X& x) {\n    assert(0 <= i && i < n);\n    i += size;\n    dat[i] =\
    \ Monoid::op(dat[i], x);\n    while (i >>= 1) update(i);\n  }\n\n  X prod(int\
    \ L, int R) const {\n    assert(0 <= L && L <= R && R <= n);\n    X vl = Monoid::id(),\
    \ vr = Monoid::id();\n    L += size, R += size;\n    while (L < R) {\n      if\
    \ (L & 1) vl = Monoid::op(vl, dat[L++]);\n      if (R & 1) vr = Monoid::op(dat[--R],\
    \ vr);\n      L >>= 1, R >>= 1;\n    }\n    return Monoid::op(vl, vr);\n  }\n\n\
    \  vc<int> prod_ids(int L, int R) const {\n    assert(0 <= L && L <= R && R <=\
    \ n);\n    vc<int> I, J;\n    L += size, R += size;\n    while (L < R) {\n   \
    \   if (L & 1) I.eb(L++);\n      if (R & 1) J.eb(--R);\n      L >>= 1, R >>= 1;\n\
    \    }\n    reverse(all(J));\n    concat(I, J);\n    return I;\n  }\n\n  X prod_all()\
    \ const { return dat[1]; }\n\n  template <class F>\n  int max_right(F check, int\
    \ L) const {\n    assert(0 <= L && L <= n && check(Monoid::id()));\n    if (L\
    \ == n) return n;\n    L += size;\n    X sm = Monoid::id();\n    do {\n      while\
    \ (L % 2 == 0) L >>= 1;\n      if (!check(Monoid::op(sm, dat[L]))) {\n       \
    \ while (L < size) {\n          L = 2 * L;\n          if (check(Monoid::op(sm,\
    \ dat[L]))) {\n            sm = Monoid::op(sm, dat[L++]);\n          }\n     \
    \   }\n        return L - size;\n      }\n      sm = Monoid::op(sm, dat[L++]);\n\
    \    } while ((L & -L) != L);\n    return n;\n  }\n\n  template <class F>\n  int\
    \ min_left(F check, int R) const {\n    assert(0 <= R && R <= n && check(Monoid::id()));\n\
    \    if (R == 0) return 0;\n    R += size;\n    X sm = Monoid::id();\n    do {\n\
    \      --R;\n      while (R > 1 && (R % 2)) R >>= 1;\n      if (!check(Monoid::op(dat[R],\
    \ sm))) {\n        while (R < size) {\n          R = 2 * R + 1;\n          if\
    \ (check(Monoid::op(dat[R], sm))) {\n            sm = Monoid::op(dat[R--], sm);\n\
    \          }\n        }\n        return R + 1 - size;\n      }\n      sm = Monoid::op(dat[R],\
    \ sm);\n    } while ((R & -R) != R);\n    return 0;\n  }\n\n  // prod_{l<=i<r}\
    \ A[i xor x]\n  X xor_prod(int l, int r, int xor_val) const {\n    static_assert(Monoid::commute);\n\
    \    X x = Monoid::id();\n    for (int k = 0; k < log + 1; ++k) {\n      if (l\
    \ >= r) break;\n      if (l & 1) {\n        x = Monoid::op(x, dat[(size >> k)\
    \ + ((l++) ^ xor_val)]);\n      }\n      if (r & 1) {\n        x = Monoid::op(x,\
    \ dat[(size >> k) + ((--r) ^ xor_val)]);\n      }\n      l /= 2, r /= 2, xor_val\
    \ /= 2;\n    }\n    return x;\n  }\n\n  // f(i), i in I\n  // \u8FD1\u3044\u30A4\
    \u30F3\u30C7\u30C3\u30AF\u30B9\u3092\u5927\u91CF\u306B\u540C\u6642\u66F4\u65B0\
    \u3057\u305F\u3044\u3068\u304D\u306B\u52B9\u7387\u304C\u826F\u304F\u306A\u308B\
    \u3068\u3044\u3046\u72D9\u3044\n  template <typename F>\n  void set_many_sorted(vc<int>\
    \ I, F f) {\n    if (I.empty()) return;\n\n    FOR(k, len(I)) {\n      assert(0\
    \ <= I[k] && I[k] < n);\n      if (k) assert(I[k - 1] < I[k]);\n    }\n\n    FOR(k,\
    \ len(I)) {\n      int i = I[k];\n      dat[size + i] = f(i);\n      I[k] += size;\n\
    \    }\n\n    int m = len(I);\n    while (I[0] > 1) {\n      int nxt = 0;\n  \
    \    int last = -1;\n      FOR(k, m) {\n        int p = I[k] >> 1;\n        if\
    \ (p == last) continue;\n        update(p);\n        I[nxt++] = p;\n        last\
    \ = p;\n      }\n      m = nxt;\n    }\n  }\n};\n#line 3 \"ds/rmq/range_add_range_maxidx.hpp\"\
    \n\n// INF+x==INF \u307F\u305F\u3044\u306A\u51E6\u7406\u306F\u5165\u308C\u3066\
    \u3044\u306A\u3044\n// N=Q=10^6 \u3067 lazysegtree \u3088\u308A 40% \u7A0B\u5EA6\
    \u9AD8\u901F\ntemplate <typename T>\nstruct Range_Add_Range_MaxIdx {\n  struct\
    \ Data {\n    T sum, max;\n    int idx;\n  };\n\n  struct Mono {\n    using value_type\
    \ = Data;\n    using X = value_type;\n    static X op(X L, X R) {\n      if (L.max\
    \ >= L.sum + R.max) {\n        return {L.sum + R.sum, L.max, L.idx};\n      }\n\
    \      return {L.sum + R.sum, L.sum + R.max, R.idx};\n    }\n    static constexpr\
    \ X id() { return {0, -2 * infty<T>, -1}; }\n    static constexpr bool commute\
    \ = false;\n  };\n  int n;\n  T lazy;\n  SegTree<Mono> seg;\n\n  Range_Add_Range_MaxIdx()\
    \ {}\n  // (n) \u3060\u3051\u3060\u3068 0 \u57CB\u3081\u3067\u521D\u671F\u5316\
    \u3057\u307E\u3059\n  Range_Add_Range_MaxIdx(int n) { build(n); }\n  template\
    \ <typename F>\n  Range_Add_Range_MaxIdx(int n, F f) {\n    build(n, f);\n  }\n\
    \  Range_Add_Range_MaxIdx(const vc<T>& v) { build(v); }\n\n  void build(int m)\
    \ {\n    build(m, [](int i) -> T { return 0; });\n  }\n  void build(const vc<T>&\
    \ v) {\n    build(len(v), [&](int i) -> T { return v[i]; });\n  }\n  template\
    \ <typename F>\n  void build(int m, F f) {\n    lazy = 0;\n    n = m;\n    T pre\
    \ = 0;\n    seg.build(n, [&](int i) -> Data {\n      T t = f(i) - pre;\n     \
    \ pre += t;\n      return Data{t, t, i};\n    });\n  }\n\n  pair<T, int> prod(int\
    \ L, int R) {\n    if (L == R) return {-infty<T>, -1};\n    Data x = seg.prod(L,\
    \ R);\n    T ans = x.max;\n    L += seg.size;\n    for (; L > 0; L /= 2) {\n \
    \     if (L & 1) ans += seg.dat[--L].sum;\n    }\n    return {ans + lazy, x.idx};\n\
    \  }\n\n  pair<T, int> prod_all() { return prod(0, n); }\n\n  // \u57FA\u672C\u30C7\
    \u30D0\u30C3\u30B0\u7528\u3068\u3044\u3046\u3064\u3082\u308A\u3067\u3055\u307C\
    \u308A O(NlogN) \u306B\u306A\u3063\u3066\u3044\u308B\n  vc<T> get_all() {\n  \
    \  vc<T> ANS(n);\n    FOR(i, n) ANS[i] = prod(i, i + 1).fi;\n    return ANS;\n\
    \  }\n\n  void apply(int L, int R, T x) { apply_suffix(L, x), apply_suffix(R,\
    \ -x); }\n\n  // [0,i)\n  void apply_prefix(int i, T x) {\n    lazy += x;\n  \
    \  apply_suffix(i, -x);\n  }\n\n  // [i,n)\n  void apply_suffix(int i, T x) {\n\
    \    if (i == n) return;\n    T t = seg.get(i).max + x;\n    seg.set(i, {t, t,\
    \ i});\n  }\n  void apply_all(T x) { lazy += x; }\n\n  void set(int i, T x) {\n\
    \    T now = prod(i, i + 1).fi;\n    apply(i, i + 1, x - now);\n  }\n\n  void\
    \ multiply(int i, T x) {\n    T now = prod(i, i + 1).fi;\n    if (now < x) apply(i,\
    \ i + 1, x - now);\n  }\n};\n#line 3 \"test/5_ai_generated_test/range_add_range_maxidx_mixed_updates.test.cpp\"\
    \n\n// \u534A\u958B\u533A\u9593\u306E\u6700\u5927\u5024\u3068\u3001\u540C\u70B9\
    \u306A\u3089\u6700\u5DE6\u306E\u6DFB\u5B57\u3092\u76F4\u63A5\u8D70\u67FB\u3067\
    \u7167\u5408\u3059\u308B\u3002\n// prefix/suffix/\u5168\u4F53\u52A0\u7B97\u5F8C\
    \u306E\u76F8\u6BBA\u3001\u7A7A\u66F4\u65B0\u3001\u975E 2 \u51AA\u9577\u3001\u518D\
    \ build \u306E lazy \u521D\u671F\u5316\u3001\n// set \u3068 multiply\uFF08\u70B9\
    \ chmax\uFF09\u306E\u6DF7\u5728\u3092\u3001\u5DEE\u5206\u30BB\u30B0\u6728\u3068\
    \u306F\u72EC\u7ACB\u306A\u914D\u5217\u3067\u691C\u67FB\u3059\u308B\u3002\nusing\
    \ DS = Range_Add_Range_MaxIdx<ll>;\n\nint main() {\n  mt19937 rng(20261202);\n\
    \  int queries = 0, updates = 0;\n  auto draw = [&](int k) { return int(rng()\
    \ % k); };\n  for (int n : {0, 1, 2, 3, 7, 8, 9, 15, 16, 17, 31, 32, 33, 63, 64,\
    \ 65}) {\n    DS d(n);\n    vector<ll> a(n);\n    for (int phase = 0; phase <\
    \ 4; ++phase) {\n      if (phase == 1) {\n        for (auto& x : a) x = draw(5)\
    \ - 2;\n        d.build(a);\n      } else if (phase == 2) {\n        fill(a.begin(),\
    \ a.end(), -(1LL << 40));\n        d.build(n, [&](int i) { return a[i]; });\n\
    \      } else if (phase == 3) {\n        fill(a.begin(), a.end(), 0);\n      \
    \  d.build(n);\n      }\n      int step = -1;\n      auto oracle = [&](int l,\
    \ int r) -> pair<ll,int> {\n        if (l == r) return {-infty<ll>, -1};\n   \
    \     int p = l;\n        for (int i = l + 1; i < r; ++i) if (a[p] < a[i]) p =\
    \ i;\n        return {a[p], p};\n      };\n      auto check = [&](int l, int r,\
    \ pair<ll,int> got) {\n        ++queries;\n        auto want = oracle(l, r);\n\
    \        if (got != want) {\n          cerr << \"n=\" << n << \" phase=\" << phase\
    \ << \" step=\" << step\n               << \" [\" << l << \",\" << r << \") want=\"\
    \ << want.first << \",\" << want.second\n               << \" got=\" << got.first\
    \ << \",\" << got.second << '\\n';\n          abort();\n        }\n      };\n\
    \      auto all_ranges = [&] {\n        check(0, n, d.prod_all());\n        if\
    \ (d.get_all() != a) {\n          cerr << \"get_all: n=\" << n << \" phase=\"\
    \ << phase << \" step=\" << step << '\\n';\n          abort();\n        }\n  \
    \      for (int l = 0; l <= n; ++l) for (int r = l; r <= n; ++r) check(l, r, d.prod(l,r));\n\
    \      };\n      all_ranges();\n      for (step = 0; step < 210; ++step) {\n \
    \       int l = draw(n + 1), r = draw(n + 1);\n        if (l > r) swap(l, r);\n\
    \        ll x = draw(17) - 8;\n        if (step % 16 == 0) x += 1LL << 35;\n \
    \       switch (step % 7) {\n          case 0: d.apply(l, r, x); for (int i =\
    \ l; i < r; ++i) a[i] += x; break;\n          case 1: d.apply_prefix(l, x); for\
    \ (int i = 0; i < l; ++i) a[i] += x; break;\n          case 2: d.apply_suffix(r,\
    \ x); for (int i = r; i < n; ++i) a[i] += x; break;\n          case 3: d.apply_all(x);\
    \ for (auto& y : a) y += x; break;\n          case 4: if (n) { int i = draw(n);\
    \ d.set(i, x); a[i] = x; } break;\n          case 5: if (n) { int i = draw(n);\
    \ d.multiply(i, x); a[i] = max(a[i], x); } break;\n          case 6: d.apply(l,\
    \ l, x); d.apply_prefix(0, x); d.apply_suffix(n, x); break;\n        }\n     \
    \   ++updates;\n        check(l, r, d.prod(l, r));\n        check(0, n, d.prod_all());\n\
    \        if (step % 29 == 0 || step == 209) all_ranges();\n      }\n    }\n  }\n\
    \  cout << updates << \" update steps; \" << queries << \" range checks\\n\";\n\
    }\n"
  code: "#include \"my_template.hpp\"\n#include \"ds/rmq/range_add_range_maxidx.hpp\"\
    \n\n// \u534A\u958B\u533A\u9593\u306E\u6700\u5927\u5024\u3068\u3001\u540C\u70B9\
    \u306A\u3089\u6700\u5DE6\u306E\u6DFB\u5B57\u3092\u76F4\u63A5\u8D70\u67FB\u3067\
    \u7167\u5408\u3059\u308B\u3002\n// prefix/suffix/\u5168\u4F53\u52A0\u7B97\u5F8C\
    \u306E\u76F8\u6BBA\u3001\u7A7A\u66F4\u65B0\u3001\u975E 2 \u51AA\u9577\u3001\u518D\
    \ build \u306E lazy \u521D\u671F\u5316\u3001\n// set \u3068 multiply\uFF08\u70B9\
    \ chmax\uFF09\u306E\u6DF7\u5728\u3092\u3001\u5DEE\u5206\u30BB\u30B0\u6728\u3068\
    \u306F\u72EC\u7ACB\u306A\u914D\u5217\u3067\u691C\u67FB\u3059\u308B\u3002\nusing\
    \ DS = Range_Add_Range_MaxIdx<ll>;\n\nint main() {\n  mt19937 rng(20261202);\n\
    \  int queries = 0, updates = 0;\n  auto draw = [&](int k) { return int(rng()\
    \ % k); };\n  for (int n : {0, 1, 2, 3, 7, 8, 9, 15, 16, 17, 31, 32, 33, 63, 64,\
    \ 65}) {\n    DS d(n);\n    vector<ll> a(n);\n    for (int phase = 0; phase <\
    \ 4; ++phase) {\n      if (phase == 1) {\n        for (auto& x : a) x = draw(5)\
    \ - 2;\n        d.build(a);\n      } else if (phase == 2) {\n        fill(a.begin(),\
    \ a.end(), -(1LL << 40));\n        d.build(n, [&](int i) { return a[i]; });\n\
    \      } else if (phase == 3) {\n        fill(a.begin(), a.end(), 0);\n      \
    \  d.build(n);\n      }\n      int step = -1;\n      auto oracle = [&](int l,\
    \ int r) -> pair<ll,int> {\n        if (l == r) return {-infty<ll>, -1};\n   \
    \     int p = l;\n        for (int i = l + 1; i < r; ++i) if (a[p] < a[i]) p =\
    \ i;\n        return {a[p], p};\n      };\n      auto check = [&](int l, int r,\
    \ pair<ll,int> got) {\n        ++queries;\n        auto want = oracle(l, r);\n\
    \        if (got != want) {\n          cerr << \"n=\" << n << \" phase=\" << phase\
    \ << \" step=\" << step\n               << \" [\" << l << \",\" << r << \") want=\"\
    \ << want.first << \",\" << want.second\n               << \" got=\" << got.first\
    \ << \",\" << got.second << '\\n';\n          abort();\n        }\n      };\n\
    \      auto all_ranges = [&] {\n        check(0, n, d.prod_all());\n        if\
    \ (d.get_all() != a) {\n          cerr << \"get_all: n=\" << n << \" phase=\"\
    \ << phase << \" step=\" << step << '\\n';\n          abort();\n        }\n  \
    \      for (int l = 0; l <= n; ++l) for (int r = l; r <= n; ++r) check(l, r, d.prod(l,r));\n\
    \      };\n      all_ranges();\n      for (step = 0; step < 210; ++step) {\n \
    \       int l = draw(n + 1), r = draw(n + 1);\n        if (l > r) swap(l, r);\n\
    \        ll x = draw(17) - 8;\n        if (step % 16 == 0) x += 1LL << 35;\n \
    \       switch (step % 7) {\n          case 0: d.apply(l, r, x); for (int i =\
    \ l; i < r; ++i) a[i] += x; break;\n          case 1: d.apply_prefix(l, x); for\
    \ (int i = 0; i < l; ++i) a[i] += x; break;\n          case 2: d.apply_suffix(r,\
    \ x); for (int i = r; i < n; ++i) a[i] += x; break;\n          case 3: d.apply_all(x);\
    \ for (auto& y : a) y += x; break;\n          case 4: if (n) { int i = draw(n);\
    \ d.set(i, x); a[i] = x; } break;\n          case 5: if (n) { int i = draw(n);\
    \ d.multiply(i, x); a[i] = max(a[i], x); } break;\n          case 6: d.apply(l,\
    \ l, x); d.apply_prefix(0, x); d.apply_suffix(n, x); break;\n        }\n     \
    \   ++updates;\n        check(l, r, d.prod(l, r));\n        check(0, n, d.prod_all());\n\
    \        if (step % 29 == 0 || step == 209) all_ranges();\n      }\n    }\n  }\n\
    \  cout << updates << \" update steps; \" << queries << \" range checks\\n\";\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - ds/rmq/range_add_range_maxidx.hpp
  - ds/segtree/segtree.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/range_add_range_maxidx_mixed_updates.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/range_add_range_maxidx_mixed_updates.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/range_add_range_maxidx_mixed_updates.test.cpp
- /verify/test/5_ai_generated_test/range_add_range_maxidx_mixed_updates.test.cpp.html
title: test/5_ai_generated_test/range_add_range_maxidx_mixed_updates.test.cpp
---
