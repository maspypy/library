---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/unionfind/parallel_unionfind.hpp
    title: ds/unionfind/parallel_unionfind.hpp
  - icon: ':heavy_check_mark:'
    path: ds/unionfind/unionfind.hpp
    title: ds/unionfind/unionfind.hpp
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
    #line 1 \"ds/unionfind/parallel_unionfind.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/unionfind/parallel_unionfind.hpp\n\
    #line 1 \"ds/unionfind/unionfind.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/unionfind/unionfind.hpp\n\
    \nstruct UnionFind {\n  int n, n_comp;\n  vc<int> dat;  // par or (-size)\n  UnionFind(int\
    \ n = 0) { build(n); }\n\n  void build(int m) {\n    n = m, n_comp = m;\n    dat.assign(n,\
    \ -1);\n  }\n\n  void reset() { build(n); }\n\n  int add_vertex() {\n    ++n_comp,\
    \ dat.eb(-1);\n    return n++;\n  }\n\n  int operator[](int x) {\n    while (dat[x]\
    \ >= 0) {\n      int pp = dat[dat[x]];\n      if (pp < 0) {\n        return dat[x];\n\
    \      }\n      x = dat[x] = pp;\n    }\n    return x;\n  }\n\n  ll size(int x)\
    \ {\n    x = (*this)[x];\n    return -dat[x];\n  }\n\n  bool merge(int x, int\
    \ y) {\n    x = (*this)[x], y = (*this)[y];\n    if (x == y) return false;\n \
    \   if (-dat[x] < -dat[y]) swap(x, y);\n    dat[x] += dat[y], dat[y] = x, n_comp--;\n\
    \    return true;\n  }\n\n  vc<int> get_all() {\n    vc<int> A(n);\n    FOR(i,\
    \ n) A[i] = (*this)[i];\n    return A;\n  }\n};\n#line 3 \"ds/unionfind/parallel_unionfind.hpp\"\
    \n\n// same(L1,R1,L2,R2) \u307F\u305F\u3044\u306A\u3053\u3068\u306F\u51FA\u6765\
    \u306A\u3044\u3068\u601D\u3046(\u5FC5\u8981\u306A\u3089 rolling hash \u304B\u306A\
    )\nstruct Range_Parallel_UnionFind {\n  int N;\n  int log;\n  int n_comp;\n  //\
    \ ufs[i][a]==ufs[i][b] iff [a,...,a+2^i) == [b,...,b+2^i)\n  vc<UnionFind> ufs;\n\
    \  Range_Parallel_UnionFind(int n) : N(n), n_comp(n) {\n    log = 1;\n    while\
    \ ((1 << log) < n) ++log;\n    ufs.resize(log);\n    FOR(i, log) {\n      ll n\
    \ = 1 << i;\n      ufs[i].build(N - n + 1);\n    }\n  }\n\n  int operator[](int\
    \ i) { return ufs[0][i]; }\n\n  // f(r1,r2) : \u6210\u5206 r2 \u3092 r1 \u306B\
    \u30DE\u30FC\u30B8\n  template <typename F>\n  void merge(int L1, int R1, int\
    \ L2, int R2, F f) {\n    assert(R1 - L1 == R2 - L2);\n    int n = R1 - L1;\n\
    \    if (n == 0) return;\n    if (n == 1) return merge_inner(0, L1, L2, f);\n\
    \    int k = topbit(n - 1);\n    merge_inner(k, L1, L2, f);\n    merge_inner(k,\
    \ R1 - (1 << k), R2 - (1 << k), f);\n  }\n\n  // f(r1,r2) : \u6210\u5206 r2 \u3092\
    \ r1 \u306B\u30DE\u30FC\u30B8\n  template <typename F>\n  void merge(int i, int\
    \ j, F f) {\n    merge_inner(0, i, j, f);\n  }\n\n  void merge(int L1, int R1,\
    \ int L2, int R2) {\n    merge(L1, R1, L2, R2, [&](int i, int j) -> void {});\n\
    \  }\n  void merge(int i, int j) {\n    merge(i, j, [&](int i, int j) -> void\
    \ {});\n  }\n\n  template <typename F>\n  void merge_inner(int k, int L1, int\
    \ L2, const F& f) {\n    if (k == 0) {\n      int a = ufs[0][L1], b = ufs[0][L2];\n\
    \      if (a == b) return;\n      ufs[0].merge(a, b);\n      int c = ufs[0][a];\n\
    \      --n_comp;\n      return f(c, a ^ b ^ c);\n    }\n    if (!ufs[k].merge(L1,\
    \ L2)) return;\n    merge_inner(k - 1, L1, L2, f);\n    merge_inner(k - 1, L1\
    \ + (1 << (k - 1)), L2 + (1 << (k - 1)), f);\n  }\n};\n#line 3 \"test/5_ai_generated_test/range_parallel_unionfind_callbacks_and_components.test.cpp\"\
    \n\n// \u540C\u3058\u9577\u3055\u306E2\u533A\u9593\u3092\u5E73\u884C\u306B\u7D50\
    \u5408\u3057\u3001\u611A\u76F4\u306B\u30E9\u30D9\u30EB\u3092\u5857\u308A\u66FF\
    \u3048\u305F\u5206\u5272\u3068\u7167\u5408\u3002\n// \u30B3\u30FC\u30EB\u30D0\u30C3\
    \u30AF\u306E\u9806\u756A\u3084\u4EE3\u8868\u5143\u306E\u9078\u629E\u306F\u56FA\
    \u5B9A\u3057\u306A\u3044\u3002\u901A\u77E5\u3054\u3068\u306B\u3001\u5438\u53CE\
    \u3055\u308C\u305F\n// \u6210\u5206\u306E\u4EE3\u8868\u304C\u6D88\u3048\u3001\
    2\u6210\u5206\u306E\u307F\u304C\u3064\u306A\u304C\u3063\u305F\u72B6\u614B\u3092\
    \u5168\u9802\u70B9\u3067\u691C\u67FB\u3059\u308B\u3002\n// \u7A7A\u30FB\u540C\u4E00\
    \u533A\u9593\u3001\u91CD\u8907\u533A\u9593\u30012\u51AA\u306E\u524D\u5F8C\u3001\
    \u4E00\u70B9\u7248\u3068\u901A\u77E5\u306A\u3057\u7248\u306E\u6DF7\u5728\u3092\
    \u542B\u3080\u3002\nnamespace {\nll operations=0, notifications=0;\n\nstruct Trial\
    \ {\n  int n;\n  Range_Parallel_UnionFind ds;\n  vector<int> model, shadow;\n\
    \  Trial(int n):n(n),ds(n),model(n),shadow(n) {\n    iota(model.begin(),model.end(),0);\n\
    \    shadow=model;\n  }\n  void step(int a,int b,int k,int mode) {\n    auto require=[&](bool\
    \ ok,const char* why,int x=-1,int y=-1) {\n      if(ok) return;\n      cerr<<\"\
    range parallel UF \"<<why<<\" step=\"<<operations<<\" N=\"<<n\n          <<\"\
    \ a=\"<<a<<\" b=\"<<b<<\" k=\"<<k<<\" mode=\"<<mode\n          <<\" x=\"<<x<<\"\
    \ y=\"<<y<<'\\n';\n      abort();\n    };\n    int real_merges=0, seen=0;\n  \
    \  for(int i=0;i<k;++i) {\n      int x=model[a+i], y=model[b+i];\n      if(x==y)\
    \ continue;\n      for(int& z:model) if(z==y) z=x;\n      ++real_merges;\n   \
    \ }\n    auto cb=[&](int x,int y) {\n      require(0<=x&&x<n&&0<=y&&y<n&&x!=y,\"\
    valid callback IDs\",x,y);\n      require(shadow[x]==x&&shadow[y]==y,\"prior live\
    \ roots\",x,y);\n      require(model[x]==model[y],\"extra join\",x,y);\n     \
    \ for(int& z:shadow) if(z==y) z=x;\n      for(int v=0;v<n;++v) require(ds[v]==shadow[v],\"\
    partition at callback\",v,shadow[v]);\n      ++seen;\n      ++notifications;\n\
    \    };\n    int before=ds.n_comp;\n    if(mode==0) ds.merge(a,a+k,b,b+k,cb);\n\
    \    if(mode==1) ds.merge(a,b,cb);\n    if(mode==2) ds.merge(a,a+k,b,b+k);\n \
    \   if(mode==3) ds.merge(a,b);\n    require(ds.n_comp==before-real_merges,\"component\
    \ count\");\n    if(mode<2) require(seen==real_merges,\"callback count\");\n \
    \   vector<int> rep_to_label(n,-1),label_to_rep(n,-1);\n    for(int v=0;v<n;++v)\
    \ {\n      int r=ds[v], l=model[v];\n      require(0<=r&&r<n&&ds[r]==r,\"live\
    \ representative\",v,r);\n      auto& x=rep_to_label[r];\n      auto& y=label_to_rep[l];\n\
    \      require((x==-1||x==l)&&(y==-1||y==r),\"final partition\",v,r);\n      x=l;\
    \ y=r;\n      require(mode>=2||shadow[v]==r,\"consistent callbacks\",v,r);\n \
    \     shadow[v]=r;\n    }\n    ++operations;\n  }\n};\n}  // namespace\n\nint\
    \ main() {\n  for(int n=1;n<=9;++n)\n    for(int k=0;k<=n;++k)\n      for(int\
    \ a=0;a+k<=n;++a)\n        for(int b=0;b+k<=n;++b) {\n          Trial t(n);\n\
    \          t.step(a,b,k,0);\n          t.step(b,a,k,0);\n        }\n  mt19937\
    \ rng(0x76b5);\n  for(int n:{1,2,3,7,8,9,15,16,17,31,32,33,63,64,65,127,128,129})\
    \ {\n    for(int rep=0;rep<28;++rep) {\n      Trial t(n);\n      int shift=(n>1?1+rng()%(n-1):0);\n\
    \      t.step(0,shift,n-shift,0);\n      t.step(n,n,0,0);\n      for(int j=0;j<75;++j)\
    \ {\n        int mode=rng()%4;\n        int k=mode%2?1:(j%4==0?rng()%(n+1):rng()%(min(n,5)+1));\n\
    \        int a=rng()%(n-k+1), b=rng()%(n-k+1);\n        t.step(a,b,k,mode);\n\
    \      }\n      t.step(0,0,n,0);\n      t.step(n-1,0,1,1);\n    }\n  }\n  cout<<\"\
    range parallel UF: \"<<operations<<\" operations, \"<<notifications\n      <<\"\
    \ callbacks passed\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"ds/unionfind/parallel_unionfind.hpp\"\
    \n\n// \u540C\u3058\u9577\u3055\u306E2\u533A\u9593\u3092\u5E73\u884C\u306B\u7D50\
    \u5408\u3057\u3001\u611A\u76F4\u306B\u30E9\u30D9\u30EB\u3092\u5857\u308A\u66FF\
    \u3048\u305F\u5206\u5272\u3068\u7167\u5408\u3002\n// \u30B3\u30FC\u30EB\u30D0\u30C3\
    \u30AF\u306E\u9806\u756A\u3084\u4EE3\u8868\u5143\u306E\u9078\u629E\u306F\u56FA\
    \u5B9A\u3057\u306A\u3044\u3002\u901A\u77E5\u3054\u3068\u306B\u3001\u5438\u53CE\
    \u3055\u308C\u305F\n// \u6210\u5206\u306E\u4EE3\u8868\u304C\u6D88\u3048\u3001\
    2\u6210\u5206\u306E\u307F\u304C\u3064\u306A\u304C\u3063\u305F\u72B6\u614B\u3092\
    \u5168\u9802\u70B9\u3067\u691C\u67FB\u3059\u308B\u3002\n// \u7A7A\u30FB\u540C\u4E00\
    \u533A\u9593\u3001\u91CD\u8907\u533A\u9593\u30012\u51AA\u306E\u524D\u5F8C\u3001\
    \u4E00\u70B9\u7248\u3068\u901A\u77E5\u306A\u3057\u7248\u306E\u6DF7\u5728\u3092\
    \u542B\u3080\u3002\nnamespace {\nll operations=0, notifications=0;\n\nstruct Trial\
    \ {\n  int n;\n  Range_Parallel_UnionFind ds;\n  vector<int> model, shadow;\n\
    \  Trial(int n):n(n),ds(n),model(n),shadow(n) {\n    iota(model.begin(),model.end(),0);\n\
    \    shadow=model;\n  }\n  void step(int a,int b,int k,int mode) {\n    auto require=[&](bool\
    \ ok,const char* why,int x=-1,int y=-1) {\n      if(ok) return;\n      cerr<<\"\
    range parallel UF \"<<why<<\" step=\"<<operations<<\" N=\"<<n\n          <<\"\
    \ a=\"<<a<<\" b=\"<<b<<\" k=\"<<k<<\" mode=\"<<mode\n          <<\" x=\"<<x<<\"\
    \ y=\"<<y<<'\\n';\n      abort();\n    };\n    int real_merges=0, seen=0;\n  \
    \  for(int i=0;i<k;++i) {\n      int x=model[a+i], y=model[b+i];\n      if(x==y)\
    \ continue;\n      for(int& z:model) if(z==y) z=x;\n      ++real_merges;\n   \
    \ }\n    auto cb=[&](int x,int y) {\n      require(0<=x&&x<n&&0<=y&&y<n&&x!=y,\"\
    valid callback IDs\",x,y);\n      require(shadow[x]==x&&shadow[y]==y,\"prior live\
    \ roots\",x,y);\n      require(model[x]==model[y],\"extra join\",x,y);\n     \
    \ for(int& z:shadow) if(z==y) z=x;\n      for(int v=0;v<n;++v) require(ds[v]==shadow[v],\"\
    partition at callback\",v,shadow[v]);\n      ++seen;\n      ++notifications;\n\
    \    };\n    int before=ds.n_comp;\n    if(mode==0) ds.merge(a,a+k,b,b+k,cb);\n\
    \    if(mode==1) ds.merge(a,b,cb);\n    if(mode==2) ds.merge(a,a+k,b,b+k);\n \
    \   if(mode==3) ds.merge(a,b);\n    require(ds.n_comp==before-real_merges,\"component\
    \ count\");\n    if(mode<2) require(seen==real_merges,\"callback count\");\n \
    \   vector<int> rep_to_label(n,-1),label_to_rep(n,-1);\n    for(int v=0;v<n;++v)\
    \ {\n      int r=ds[v], l=model[v];\n      require(0<=r&&r<n&&ds[r]==r,\"live\
    \ representative\",v,r);\n      auto& x=rep_to_label[r];\n      auto& y=label_to_rep[l];\n\
    \      require((x==-1||x==l)&&(y==-1||y==r),\"final partition\",v,r);\n      x=l;\
    \ y=r;\n      require(mode>=2||shadow[v]==r,\"consistent callbacks\",v,r);\n \
    \     shadow[v]=r;\n    }\n    ++operations;\n  }\n};\n}  // namespace\n\nint\
    \ main() {\n  for(int n=1;n<=9;++n)\n    for(int k=0;k<=n;++k)\n      for(int\
    \ a=0;a+k<=n;++a)\n        for(int b=0;b+k<=n;++b) {\n          Trial t(n);\n\
    \          t.step(a,b,k,0);\n          t.step(b,a,k,0);\n        }\n  mt19937\
    \ rng(0x76b5);\n  for(int n:{1,2,3,7,8,9,15,16,17,31,32,33,63,64,65,127,128,129})\
    \ {\n    for(int rep=0;rep<28;++rep) {\n      Trial t(n);\n      int shift=(n>1?1+rng()%(n-1):0);\n\
    \      t.step(0,shift,n-shift,0);\n      t.step(n,n,0,0);\n      for(int j=0;j<75;++j)\
    \ {\n        int mode=rng()%4;\n        int k=mode%2?1:(j%4==0?rng()%(n+1):rng()%(min(n,5)+1));\n\
    \        int a=rng()%(n-k+1), b=rng()%(n-k+1);\n        t.step(a,b,k,mode);\n\
    \      }\n      t.step(0,0,n,0);\n      t.step(n-1,0,1,1);\n    }\n  }\n  cout<<\"\
    range parallel UF: \"<<operations<<\" operations, \"<<notifications\n      <<\"\
    \ callbacks passed\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - ds/unionfind/parallel_unionfind.hpp
  - ds/unionfind/unionfind.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/range_parallel_unionfind_callbacks_and_components.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/range_parallel_unionfind_callbacks_and_components.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/range_parallel_unionfind_callbacks_and_components.test.cpp
- /verify/test/5_ai_generated_test/range_parallel_unionfind_callbacks_and_components.test.cpp.html
title: test/5_ai_generated_test/range_parallel_unionfind_callbacks_and_components.test.cpp
---
