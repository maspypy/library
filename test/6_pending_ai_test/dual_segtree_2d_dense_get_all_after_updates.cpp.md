---
data:
  _extendedDependsOn:
  - icon: ':warning:'
    path: ds/segtree/dual_segtree_2d_dense.hpp
    title: ds/segtree/dual_segtree_2d_dense.hpp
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
    #line 1 \"ds/segtree/dual_segtree_2d_dense.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/dual_segtree_2d_dense.hpp\n\
    \ntemplate <class Monoid>\nstruct Dual_SegTree_2D_Dense {\n  using MX = Monoid;\n\
    \  using X = typename MX::value_type;\n  using value_type = X;\n  static_assert(MX::commute);\n\
    \  int H, W;\n  vc<X> dat;\n\n  Dual_SegTree_2D_Dense() : Dual_SegTree_2D_Dense(0,\
    \ 0) {}\n  Dual_SegTree_2D_Dense(int H, int W)\n      : H(H), W(W), dat(4 * H\
    \ * W, MX::id()) {}\n\n  X get(int x, int y) {\n    X t = MX::id();\n    int a\
    \ = x + H;\n    while (a) {\n      int b = y + W;\n      while (b) {\n       \
    \ t = MX::op(t, dat[idx(a, b)]), b /= 2;\n      }\n      a /= 2;\n    };\n   \
    \ return t;\n  }\n\n  vvc<X> get_all() {\n    FOR(x, 1, H) { FOR(y, W) push_x(x,\
    \ y); }\n    FOR(x, 1, H) {\n      FOR(y, 2 * W) {\n        dat[idx(2 * x + 0,\
    \ y)] = MX::op(dat[idx(2 * x + 0, y)], dat[idx(x, y)]);\n        dat[idx(2 * x\
    \ + 1, y)] = MX::op(dat[idx(2 * x + 1, y)], dat[idx(x, y)]);\n        dat[idx(x,\
    \ y)] = MX::id();\n      }\n    }\n    vv(X, res, H, W, MX::id());\n    FOR(x,\
    \ H) FOR(y, W) { res[x][y] = dat[idx(x + H, y + W)]; }\n    return res;\n  }\n\
    \n  X apply(int xl, int xr, int yl, int yr, X x) {\n    assert(0 <= xl && xl <=\
    \ xr && xr <= H);\n    assert(0 <= yl && yl <= yr && yr <= W);\n    X res = MX::id();\n\
    \    xl += H, xr += H;\n    while (xl < xr) {\n      if (xl & 1) apply_x(xl++,\
    \ yl, yr, x);\n      if (xr & 1) apply_x(--xr, yl, yr, x);\n      xl >>= 1, xr\
    \ >>= 1;\n    }\n    return res;\n  }\n\n private:\n  inline int idx(int x, int\
    \ y) { return x * 2 * W + y; }\n  void apply_x(int x, int yl, int yr, const X&\
    \ t) {\n    yl += W, yr += W;\n    while (yl < yr) {\n      if (yl & 1) {\n  \
    \      dat[idx(x, yl)] = MX::op(dat[idx(x, yl)], t), yl++;\n      }\n      if\
    \ (yr & 1) {\n        --yr, dat[idx(x, yr)] = MX::op(dat[idx(x, yr)], t);\n  \
    \    }\n      yl >>= 1, yr >>= 1;\n    }\n  }\n\n  void push_x(int x, int k) {\n\
    \    dat[idx(x, 2 * k + 0)] = MX::op(dat[idx(x, 2 * k + 0)], dat[idx(x, k)]);\n\
    \    dat[idx(x, 2 * k + 1)] = MX::op(dat[idx(x, 2 * k + 1)], dat[idx(x, k)]);\n\
    \    dat[idx(x, k)] = MX::id();\n  }\n};\n#line 3 \"test/6_pending_ai_test/dual_segtree_2d_dense_get_all_after_updates.cpp\"\
    \n\n// \u77E9\u5F62\u66F4\u65B0\u3092\u30BB\u30EB\u3054\u3068\u306B\u9069\u7528\
    \u3059\u308B\u72EC\u7ACB\u30AA\u30E9\u30AF\u30EB\u3002\n// get_all() \u304C\u5185\
    \u90E8\u306E\u9045\u5EF6\u5024\u3092\u79FB\u52D5\u3057\u3066\u3082\u3001get \u3068\
    \u5F8C\u7D9A\u306E apply \u306E\u7D50\u679C\u3092\u5909\u3048\u306A\u3044\u3053\
    \u3068\u3092\u78BA\u8A8D\u3002\nnamespace {\nstruct Sum {\n  using value_type\
    \ = long long;\n  static constexpr bool commute = true;\n  static value_type id()\
    \ { return 0; }\n  static value_type op(value_type a, value_type b) { return a\
    \ + b; }\n};\n}\nsigned main() {\n  // \u9AD8\u30551\u3067\u3082\u3001\u5E452\u306E\
    \u5168\u533A\u9593\u66F4\u65B0\u306F y \u306E\u5185\u90E8\u30CE\u30FC\u30C9\u306B\
    \u6B8B\u308B\u3002\n  {\n    Dual_SegTree_2D_Dense<Sum> t(1,2);\n    t.apply(0,1,0,2,7);\n\
    \    assert(t.get(0,0)==7 && t.get(0,1)==7);\n    const vector<vector<ll>> expected{{7,7}};\n\
    \    assert(t.get_all()==expected);\n    assert(t.get_all()==expected);\n  }\n\
    \  mt19937 rng(137);\n  for (int h : {0,1,2,3,5,7,8,9,15,16,17})\n    for (int\
    \ w : {0,1,2,3,5,7,8,9,15,16,17}) {\n      Dual_SegTree_2D_Dense<Sum> t(h,w);\n\
    \      vector<vector<ll>> a(h, vector<ll>(w));\n      auto verify = [&] {\n  \
    \      for (int x=0; x<h; ++x) for (int y=0; y<w; ++y) assert(t.get(x,y)==a[x][y]);\n\
    \      };\n      auto update = [&](int xl, int xr, int yl, int yr, ll d) {\n \
    \       t.apply(xl,xr,yl,yr,d);\n        for (int x=xl; x<xr; ++x) for (int y=yl;\
    \ y<yr; ++y) a[x][y]+=d;\n      };\n      assert(t.get_all()==a);\n      for (int\
    \ step=0; step<90; ++step) {\n        int xl=rng()%(h+1), xr=rng()%(h+1), yl=rng()%(w+1),\
    \ yr=rng()%(w+1);\n        if (xl>xr) swap(xl,xr);\n        if (yl>yr) swap(yl,yr);\n\
    \        if (step%4==0) xl=0,xr=h;\n        if (step%5==0) yl=0,yr=w;\n      \
    \  if (step%7==0) xl=xr;\n        if (step%11==0) yl=yr;\n        update(xl,xr,yl,yr,ll(rng()%101)-50);\n\
    \        verify();\n        if (step%3==2) {\n          assert(t.get_all()==a);\n\
    \          verify();\n          assert(t.get_all()==a);\n        }\n      }\n\
    \    }\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"ds/segtree/dual_segtree_2d_dense.hpp\"\
    \n\n// \u77E9\u5F62\u66F4\u65B0\u3092\u30BB\u30EB\u3054\u3068\u306B\u9069\u7528\
    \u3059\u308B\u72EC\u7ACB\u30AA\u30E9\u30AF\u30EB\u3002\n// get_all() \u304C\u5185\
    \u90E8\u306E\u9045\u5EF6\u5024\u3092\u79FB\u52D5\u3057\u3066\u3082\u3001get \u3068\
    \u5F8C\u7D9A\u306E apply \u306E\u7D50\u679C\u3092\u5909\u3048\u306A\u3044\u3053\
    \u3068\u3092\u78BA\u8A8D\u3002\nnamespace {\nstruct Sum {\n  using value_type\
    \ = long long;\n  static constexpr bool commute = true;\n  static value_type id()\
    \ { return 0; }\n  static value_type op(value_type a, value_type b) { return a\
    \ + b; }\n};\n}\nsigned main() {\n  // \u9AD8\u30551\u3067\u3082\u3001\u5E452\u306E\
    \u5168\u533A\u9593\u66F4\u65B0\u306F y \u306E\u5185\u90E8\u30CE\u30FC\u30C9\u306B\
    \u6B8B\u308B\u3002\n  {\n    Dual_SegTree_2D_Dense<Sum> t(1,2);\n    t.apply(0,1,0,2,7);\n\
    \    assert(t.get(0,0)==7 && t.get(0,1)==7);\n    const vector<vector<ll>> expected{{7,7}};\n\
    \    assert(t.get_all()==expected);\n    assert(t.get_all()==expected);\n  }\n\
    \  mt19937 rng(137);\n  for (int h : {0,1,2,3,5,7,8,9,15,16,17})\n    for (int\
    \ w : {0,1,2,3,5,7,8,9,15,16,17}) {\n      Dual_SegTree_2D_Dense<Sum> t(h,w);\n\
    \      vector<vector<ll>> a(h, vector<ll>(w));\n      auto verify = [&] {\n  \
    \      for (int x=0; x<h; ++x) for (int y=0; y<w; ++y) assert(t.get(x,y)==a[x][y]);\n\
    \      };\n      auto update = [&](int xl, int xr, int yl, int yr, ll d) {\n \
    \       t.apply(xl,xr,yl,yr,d);\n        for (int x=xl; x<xr; ++x) for (int y=yl;\
    \ y<yr; ++y) a[x][y]+=d;\n      };\n      assert(t.get_all()==a);\n      for (int\
    \ step=0; step<90; ++step) {\n        int xl=rng()%(h+1), xr=rng()%(h+1), yl=rng()%(w+1),\
    \ yr=rng()%(w+1);\n        if (xl>xr) swap(xl,xr);\n        if (yl>yr) swap(yl,yr);\n\
    \        if (step%4==0) xl=0,xr=h;\n        if (step%5==0) yl=0,yr=w;\n      \
    \  if (step%7==0) xl=xr;\n        if (step%11==0) yl=yr;\n        update(xl,xr,yl,yr,ll(rng()%101)-50);\n\
    \        verify();\n        if (step%3==2) {\n          assert(t.get_all()==a);\n\
    \          verify();\n          assert(t.get_all()==a);\n        }\n      }\n\
    \    }\n}\n"
  dependsOn:
  - my_template.hpp
  - ds/segtree/dual_segtree_2d_dense.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/dual_segtree_2d_dense_get_all_after_updates.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/dual_segtree_2d_dense_get_all_after_updates.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/dual_segtree_2d_dense_get_all_after_updates.cpp
- /library/test/6_pending_ai_test/dual_segtree_2d_dense_get_all_after_updates.cpp.html
title: test/6_pending_ai_test/dual_segtree_2d_dense_get_all_after_updates.cpp
---
