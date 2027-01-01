---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/sqrt_tree.hpp
    title: ds/sqrt_tree.hpp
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
    #line 1 \"ds/sqrt_tree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/sqrt_tree.hpp\n\
    \n// \u6298\u89D2\u306A\u306E\u3067\u4F5C\u3063\u3066\u307F\u305F\u304C\uFF0C\u4F7F\
    \u308F\u306A\u3055\u305D\u3046\ntemplate <typename Monoid>\nstruct SQRT_Tree {\n\
    \  using MX = Monoid;\n  using X = typename MX::value_type;\n\n  static constexpr\
    \ int K = 3;\n  static constexpr u32 SZ[] = {8, 64, 4096};\n  static constexpr\
    \ u32 MASK[] = {7, 63, 4095};\n\n  int N;\n  // \u5143\u3068\u306A\u308B\u9759\
    \u7684\u306A\u5217\n  vc<X> A;\n  // \u5404\u968E\u5C64\u306B\u5BFE\u3057\u3066\
    \uFF0C\u30D6\u30ED\u30C3\u30AF\u5148\u982D\u304B\u3089\u3042\u308B\u8981\u7D20\
    \u307E\u3067 [s,i]\n  // \u5404\u968E\u5C64\u306B\u5BFE\u3057\u3066\uFF0C\u3042\
    \u308B\u8981\u7D20\u304B\u3089\u30D6\u30ED\u30C3\u30AF\u672B\u5C3E\u307E\u3067\
    \ [i,t]\n  vvc<X> PREF, SUFF;\n  // \u5404\u968E\u5C64\u306B\u5BFE\u3057\u3066\
    \uFF0C\u3042\u308B\u30D6\u30ED\u30C3\u30AF\u304B\u3089\u3042\u308B\u30D6\u30ED\
    \u30C3\u30AF\u307E\u3067\n  vvc<X> BETWEEN;\n\n  SQRT_Tree() {}\n  template <typename\
    \ F>\n  SQRT_Tree(int n, F f) {\n    build(n, f);\n  }\n  SQRT_Tree(const vc<X>&\
    \ v) {\n    build(len(v), [&](int i) -> X { return v[i]; });\n  }\n\n  template\
    \ <typename F>\n  void build(int n_, F f) {\n    N = n_;\n    assert(N <= (1 <<\
    \ 24));\n    A.clear();\n    A.reserve(N);\n    FOR(i, N) A.eb(f(i));\n    //\
    \ \u307E\u305A prefix, suffix \u306E\u69CB\u7BC9\n    PREF.assign(K, A), SUFF.assign(K,\
    \ A);\n    FOR(k, K) {\n      FOR(i, N) {\n        if (i & MASK[k]) PREF[k][i]\
    \ = MX::op(PREF[k][i - 1], A[i]);\n      }\n      FOR_R(i, N) {\n        if (i\
    \ & MASK[k]) SUFF[k][i - 1] = MX::op(A[i - 1], SUFF[k][i]);\n      }\n    }\n\
    \    // between \u306E\u69CB\u7BC9\n    BETWEEN.resize(K);\n    FOR(k, K) {\n\
    \      BETWEEN[k].clear();\n      // n : \u5168\u4F53\u306E\u5C0F\u30D6\u30ED\u30C3\
    \u30AF\u306E\u500B\u6570\n      auto get = [&](int i) -> X { return SUFF[k][SZ[k]\
    \ * i]; };\n      int n = N / SZ[k];\n      int s = 0;\n      FOR(r, n) {\n  \
    \      if (r % SZ[k] == 0) s = r;\n        BETWEEN[k].eb(get(r));\n        FOR_R(l,\
    \ s, r) { BETWEEN[k].eb(MX::op(get(l), BETWEEN[k].back())); }\n      }\n    }\n\
    \  }\n\n  static constexpr int BIT_TO_LAYER[] = {\n      0, 0, 0, 1, 1, 1, 2,\
    \ 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3};\n\n  X prod(int L, int R)\
    \ {\n    assert(0 <= L && L <= R && R <= N);\n    if (L == R) return MX::id();\n\
    \    if (L + 1 == R) return A[L];\n    --R;\n    int k = BIT_TO_LAYER[topbit(L\
    \ ^ R)];\n    if (k == 0) {\n      // \u9577\u3055 SZ[0] \u306E\u30D6\u30ED\u30C3\
    \u30AF\u306B\u30AF\u30A8\u30EA\u304C\u53CE\u307E\u3063\u3066\u3044\u308B. \u611A\
    \u76F4\u306B.\n      X x = A[L];\n      FOR(i, L + 1, R + 1) x = MX::op(x, A[i]);\n\
    \      return x;\n    }\n    --k;\n    // \u540C\u3058\u9577\u3055 SZ[k+1] \u306E\
    \u30D6\u30ED\u30C3\u30AF\u5185\u306B\u3042\u308B. \u9055\u3046 SZ[k] \u30D6\u30ED\
    \u30C3\u30AF\u5185\u306B\u3042\u308B.\n    u32 a = L / SZ[k], b = R / SZ[k];\n\
    \    assert(a < b);\n    X &x1 = SUFF[k][L], &x2 = PREF[k][R];\n    if (a + 1\
    \ == b) return MX::op(x1, x2);\n    ++a, --b;\n    // [a,b] \u756A\u76EE\u306E\
    \ SZ[k]-block \u306E\u9593\u3092\u53D6\u5F97\u3059\u308B\n    // BETWEEN \u306E\
    \u3069\u3053\u306B\u30C7\u30FC\u30BF\u304C\u7F6E\u3044\u3066\u3042\u308B\u304B\
    \u8ABF\u3079\u308B\n    u32 m = a / SZ[k];\n    a &= MASK[k], b &= MASK[k];\n\
    \    u32 idx = m * (SZ[k] / 2) * (SZ[k] + 1);\n    idx += (b + 1) * (b + 2) /\
    \ 2 - 1 - a;\n    return MX::op(x1, MX::op(BETWEEN[k][idx], x2));\n  }\n};\n#line\
    \ 3 \"test/5_ai_generated_test/sqrt_tree_rebuild_affine.test.cpp\"\n\n// \u975E\
    \u53EF\u63DB\u306A\u30A2\u30D5\u30A3\u30F3\u5408\u6210\u3092\u3001\u5404\u5199\
    \u50CF\u3092\u6DFB\u5B57\u9806\u306B\u76F4\u63A5\u4F5C\u7528\u3055\u305B\u3066\
    \u691C\u8A3C\u3002\n// 0,1 \u4E0A\u306E\u5024\u3067\u5199\u50CF\u3092\u4E00\u610F\
    \u306B\u6BD4\u8F03\u3057\u3001\u540C\u4E00\u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\
    \u306E\u53E4\u3044\u5C64\u306E\u6B8B\u7559\u3082\u691C\u51FA\u3059\u308B\u3002\
    \nusing P = pair<u64,u64>;\nconstexpr u64 MOD = 998244353;\nstruct Affine_Rebuild\
    \ {\n  using value_type=P;\n  static P id() { return {1,0}; }\n  static P op(P\
    \ f, P g) { return {g.first*f.first%MOD,(g.first*f.second+g.second)%MOD}; }\n\
    };\nint main() {\n  SQRT_Tree<Affine_Rebuild> st;\n  mt19937 rng(289);\n  ll queries=0;\n\
    \  const vc<int> sizes{129,129,0,1,7,8,9,63,64,65,4095,4096,4097,8200,8200,2,4099};\n\
    \  for (int phase=0;phase<int(sizes.size());++phase) {\n    const int n=sizes[phase];\n\
    \    vc<P> a(n);\n    for(int i=0;i<n;++i) {\n      a[i]={2+rng()%1000003,(u64(phase)*10000+i+1)%MOD};\n\
    \    }\n    st.build(n,[&](int i){return a[i];});\n    auto check=[&](int l,int\
    \ r) {\n      u64 x=0,y=1;\n      for(int i=l;i<r;++i) {\n        x=(a[i].first*x+a[i].second)%MOD;\n\
    \        y=(a[i].first*y+a[i].second)%MOD;\n      }\n      auto [p,q]=st.prod(l,r);\n\
    \      if(q!=x || (p+q)%MOD!=y) {\n        cerr<<\"phase=\"<<phase<<\" n=\"<<n<<\"\
    \ l=\"<<l<<\" r=\"<<r\n            <<\" expected=\"<<x<<','<<y<<\" got=\"<<q<<','<<(p+q)%MOD<<'\\\
    n';\n        abort();\n      }\n      ++queries;\n    };\n    if(n==129) { check(0,1);\
    \ check(3,60); check(9,121); }\n    if(n<=129) {\n      for(int l=0;l<=n;++l)\
    \ for(int r=l;r<=n;++r) check(l,r);\n    } else {\n      vc<int> ends{0,1,7,8,9,63,64,65,4094,4095,4096,4097,4098,n};\n\
    \      for(int l:ends) for(int r:ends) if(l<=r && r<=n) check(l,r);\n      for(int\
    \ q=0;q<1000;++q) {\n        int l=rng()%(n+1),r=rng()%(n+1);\n        if(l>r)\
    \ swap(l,r);\n        check(l,r);\n      }\n    }\n  }\n  cout<<queries<<\" queries\
    \ passed\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"ds/sqrt_tree.hpp\"\n\n// \u975E\u53EF\
    \u63DB\u306A\u30A2\u30D5\u30A3\u30F3\u5408\u6210\u3092\u3001\u5404\u5199\u50CF\
    \u3092\u6DFB\u5B57\u9806\u306B\u76F4\u63A5\u4F5C\u7528\u3055\u305B\u3066\u691C\
    \u8A3C\u3002\n// 0,1 \u4E0A\u306E\u5024\u3067\u5199\u50CF\u3092\u4E00\u610F\u306B\
    \u6BD4\u8F03\u3057\u3001\u540C\u4E00\u30AA\u30D6\u30B8\u30A7\u30AF\u30C8\u306E\
    \u53E4\u3044\u5C64\u306E\u6B8B\u7559\u3082\u691C\u51FA\u3059\u308B\u3002\nusing\
    \ P = pair<u64,u64>;\nconstexpr u64 MOD = 998244353;\nstruct Affine_Rebuild {\n\
    \  using value_type=P;\n  static P id() { return {1,0}; }\n  static P op(P f,\
    \ P g) { return {g.first*f.first%MOD,(g.first*f.second+g.second)%MOD}; }\n};\n\
    int main() {\n  SQRT_Tree<Affine_Rebuild> st;\n  mt19937 rng(289);\n  ll queries=0;\n\
    \  const vc<int> sizes{129,129,0,1,7,8,9,63,64,65,4095,4096,4097,8200,8200,2,4099};\n\
    \  for (int phase=0;phase<int(sizes.size());++phase) {\n    const int n=sizes[phase];\n\
    \    vc<P> a(n);\n    for(int i=0;i<n;++i) {\n      a[i]={2+rng()%1000003,(u64(phase)*10000+i+1)%MOD};\n\
    \    }\n    st.build(n,[&](int i){return a[i];});\n    auto check=[&](int l,int\
    \ r) {\n      u64 x=0,y=1;\n      for(int i=l;i<r;++i) {\n        x=(a[i].first*x+a[i].second)%MOD;\n\
    \        y=(a[i].first*y+a[i].second)%MOD;\n      }\n      auto [p,q]=st.prod(l,r);\n\
    \      if(q!=x || (p+q)%MOD!=y) {\n        cerr<<\"phase=\"<<phase<<\" n=\"<<n<<\"\
    \ l=\"<<l<<\" r=\"<<r\n            <<\" expected=\"<<x<<','<<y<<\" got=\"<<q<<','<<(p+q)%MOD<<'\\\
    n';\n        abort();\n      }\n      ++queries;\n    };\n    if(n==129) { check(0,1);\
    \ check(3,60); check(9,121); }\n    if(n<=129) {\n      for(int l=0;l<=n;++l)\
    \ for(int r=l;r<=n;++r) check(l,r);\n    } else {\n      vc<int> ends{0,1,7,8,9,63,64,65,4094,4095,4096,4097,4098,n};\n\
    \      for(int l:ends) for(int r:ends) if(l<=r && r<=n) check(l,r);\n      for(int\
    \ q=0;q<1000;++q) {\n        int l=rng()%(n+1),r=rng()%(n+1);\n        if(l>r)\
    \ swap(l,r);\n        check(l,r);\n      }\n    }\n  }\n  cout<<queries<<\" queries\
    \ passed\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - ds/sqrt_tree.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/sqrt_tree_rebuild_affine.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/sqrt_tree_rebuild_affine.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/sqrt_tree_rebuild_affine.test.cpp
- /verify/test/5_ai_generated_test/sqrt_tree_rebuild_affine.test.cpp.html
title: test/5_ai_generated_test/sqrt_tree_rebuild_affine.test.cpp
---
