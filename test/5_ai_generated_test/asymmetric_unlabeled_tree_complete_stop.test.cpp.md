---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: enumerate/asymmetric_unlabeled_tree.hpp
    title: enumerate/asymmetric_unlabeled_tree.hpp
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
    #line 1 \"enumerate/asymmetric_unlabeled_tree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/enumerate/asymmetric_unlabeled_tree.hpp\n\
    \n// \u975E\u81EA\u660E\u306A\u81EA\u5DF1\u540C\u578B\u304C\u5B58\u5728\u3057\u306A\
    \u3044 unlabeled unrooted trees \u3092\u540C\u578B\u3092\u9664\u3044\u3066\u5217\
    \u6319.\n// vc<pair<int, int>>. https://oeis.org/A000220\n// https://qoj.ac/contest/1511/problem/8215\n\
    template <typename F>\nvoid enumerate_asymmetric_unlabeled_tree(int n, F f) {\n\
    \  assert(0 <= n && n <= 32);\n  if (n == 0) return;\n  /*\n  n/2 \u4EE5\u4E0B\
    \u306E rooted tree \u3092\u5217\u6319\u3059\u308B\n  rooted tree -> bracket sequence\
    \ -> 1,0 \u306E\u5217 -> 32bit \u6574\u6570\n  */\n  int m = floor<int>(n, 2);\n\
    \  vvc<u32> dat(m + 1);\n  if (1 <= m) dat[1].eb(0);\n\n  FOR(n, 2, m + 1) {\n\
    \    auto dfs = [&](auto& dfs, int m, int k, u32 now, int now_e) -> void {\n \
    \     if (now_e == n - 1) {\n        dat[n].eb(now);\n        return;\n      }\n\
    \      if (now_e + m >= n) {\n        m = n - 1 - now_e;\n        k = 0;\n   \
    \   }\n      if (m == 0) return;\n      FOR(i, k, len(dat[m])) {\n        u32\
    \ x = dat[m][i];\n        x = (x << 1) | 1;\n        dfs(dfs, m, i + 1, now |\
    \ x << (2 * now_e), now_e + m);\n      }\n      dfs(dfs, m - 1, 0, now, now_e);\n\
    \    };\n    dfs(dfs, n - 1, 0, 0, 0);\n  }\n\n  // m \u4EE5\u4E0B\u306E rooted\
    \ tree \u304C\u5217\u6319\u3067\u304D\u305F\u306E\u3067\u3053\u308C\u3092\u5229\
    \u7528\u3057\u3066\n  // n \u9802\u70B9\u306E unrooted tree \u3092\u5217\u6319\
    \n  auto decode = [&](u64 x) -> vc<pair<int, int>> {\n    vc<pair<int, int>> edge;\n\
    \    vc<int> path = {0};\n    int p = 0;\n    FOR(i, 2 * n - 2) {\n      if (x\
    \ >> i & 1) {\n        edge.eb(path.back(), p + 1);\n        path.eb(p + 1), p++;\n\
    \      } else {\n        path.pop_back();\n      }\n    }\n    return edge;\n\
    \  };\n\n  bool end = false;\n  auto dfs = [&](auto& dfs, int m, int k, u64 now,\
    \ int now_e) -> void {\n    if (now_e == n - 1) {\n      f(decode(now), end);\n\
    \      return;\n    }\n    if (now_e + m >= n) {\n      m = n - 1 - now_e;\n \
    \     k = 0;\n    }\n    if (m == 0) return;\n    FOR(i, k, len(dat[m])) {\n \
    \     u64 x = dat[m][i];\n      x = (x << 1) | 1;\n      dfs(dfs, m, i + 1, now\
    \ | x << (2 * now_e), now_e + m);\n      if (end) return;\n    }\n    dfs(dfs,\
    \ m - 1, 0, now, now_e);\n  };\n  dfs(dfs, floor<int>(n - 1, 2), 0, 0, 0);\n \
    \ if (end) return;\n  // \u91CD\u5FC3\u304C 2 \u3064\u306E\u5834\u5408\n  if (2\
    \ * m == n) {\n    FOR(i, len(dat[m])) {\n      FOR(j, i) {\n        u64 x = dat[m][i],\
    \ y = dat[m][j];\n        y = (y << 1) | 1;\n        f(decode(x | (y << (2 * (m\
    \ - 1)))), end);\n        if (end) return;\n      }\n    }\n  }\n}\n#line 3 \"\
    test/5_ai_generated_test/asymmetric_unlabeled_tree_complete_stop.test.cpp\"\n\n\
    using E=vc<pair<int,int>>;\nusing G=vvc<int>;\n\n// \u65E2\u5B58 enumerate_unlabeled_tree\
    \ \u306E\u30C6\u30B9\u30C8\u3068\u306F\u5225\u306B\u3001\u975E\u5BFE\u79F0\u6728\
    \u3092\u691C\u67FB\u3059\u308B\u3002\n// \u91CD\u5FC3\u3092\u4F7F\u308F\u305A\u3001\
    \u5168\u3066\u306E\u9802\u70B9\u3078\u8449\u3092\u52A0\u3048\u3066\u5168\u7121\
    \u30E9\u30D9\u30EB\u6728\u3092\u5217\u6319\u3059\u308B\u3002\n// \u3069\u306E\u6728\
    \u306B\u3082\u8449\u304C\u3042\u308B\u306E\u3067\u5E30\u7D0D\u7684\u306B\u5168\
    \u3066\u304C\u751F\u6210\u3055\u308C\u308B\u3002\n// \u5168\u6839\u306E\u62EC\u5F27\
    \u5217\u306E\u6700\u5C0F\u5024\u3067\u540C\u578B\u3092\u9664\u304D\u3001\u81EA\
    \u5DF1\u540C\u578B\u306F\u8DDD\u96E2\u884C\u5217\u306E\n// \u975E\u81EA\u660E\u306A\
    \u7F6E\u63DB\u3092\u76F4\u63A5\u63A2\u7D22\u3057\u3066\u5224\u5B9A\u3059\u308B\
    \u3002\nll trees=0,extensions=0,asym=0,two_centroids=0,stops=0,maps=0;\nG graph_of(int\
    \ n,const E& e){\n  assert(len(e)==n-1);\n  G g(n);\n  for(auto [u,v]:e){\n  \
    \  assert(0<=u&&u<n&&0<=v&&v<n&&u!=v);\n    g[u].eb(v);g[v].eb(u);\n  }\n  vc<int>\
    \ reached(n);vc<int> stk={0};reached[0]=1;\n  for(int i=0;i<len(stk);++i)for(int\
    \ v:g[stk[i]])if(!reached[v]){\n    reached[v]=1;stk.eb(v);\n  }\n  assert(len(stk)==n);\
    \ // n-1\u8FBA\u304B\u3064\u9023\u7D50\u306A\u3089\u6728\n  return g;\n}\nstring\
    \ rooted(const G& g,int v,int p){\n  vc<string> c;\n  for(int u:g[v])if(u!=p)c.eb(rooted(g,u,v));\n\
    \  sort(all(c));\n  string s=\"(\";\n  for(auto& t:c)s+=t;\n  return s+\")\";\n\
    }\nstring canonical(const G& g){\n  string s=rooted(g,0,-1);\n  FOR(i,1,len(g))s=min(s,rooted(g,i,-1));\n\
    \  return s;\n}\nvvc<int> distances(const G& g){\n  int n=len(g);vv(int,D,n,n,-1);\n\
    \  FOR(i,n){\n    D[i][i]=0;vc<int> Q={int(i)};\n    for(int k=0;k<len(Q);++k)for(int\
    \ v:g[Q[k]])if(D[i][v]<0){\n      D[i][v]=D[i][Q[k]]+1;Q.eb(v);\n    }\n  }\n\
    \  return D;\n}\nbool asymmetric(const G& g,const vvc<int>& D){\n  int n=len(g);\n\
    \  vvc<int> sig=D,C(n);\n  FOR(i,n)sort(all(sig[i]));\n  FOR(i,n)FOR(j,n)if(sig[i]==sig[j]&&len(g[i])==len(g[j]))C[i].eb(j);\n\
    \  vc<int> order(n);iota(all(order),0);\n  sort(all(order),[&](int i,int j){return\
    \ len(C[i])<len(C[j]);});\n  vc<int> P(n,-1),used(n);\n  auto dfs=[&](auto&& dfs,int\
    \ k,bool changed)->bool{\n    if(k==n)return changed;\n    int i=order[k];\n \
    \   for(int j:C[i])if(!used[j]){\n      bool ok=true;\n      FOR(t,k)if(D[i][order[t]]!=D[j][P[order[t]]]){ok=false;break;}\n\
    \      if(!ok)continue;\n      ++maps;P[i]=j;used[j]=1;\n      if(dfs(dfs,k+1,changed||i!=j))return\
    \ true;\n      P[i]=-1;used[j]=0;\n    }\n    return false;\n  };\n  return !dfs(dfs,0,false);\n\
    }\nbool bicentroid(const E& e,const vvc<int>& D){\n  int n=len(D);\n  for(auto\
    \ [u,v]:e){\n    int c=0;FOR(i,n)c+=D[u][i]<D[v][i];\n    if(2*c==n)return true;\n\
    \  }\n  return false;\n}\nvoid check(int n,const map<string,E>& ref){\n  set<string>\
    \ expected;\n  for(auto& [s,e]:ref){\n    auto g=graph_of(n,e);auto D=distances(g);\n\
    \    if(asymmetric(g,D))expected.insert(s);\n  }\n  set<string> actual;\n  int\
    \ first_two=-1;\n  enumerate_asymmetric_unlabeled_tree(n,[&](E e,bool& end){\n\
    \    assert(!end);\n    auto g=graph_of(n,e);auto D=distances(g);\n    string\
    \ s=canonical(g);\n    if(!expected.count(s))cerr<<\"unexpected n=\"<<n<<\" code=\"\
    <<s<<endl;\n    assert(expected.count(s));\n    assert(actual.insert(s).second);\n\
    \    assert(asymmetric(g,D));\n    if(bicentroid(e,D)){\n      if(first_two==-1)first_two=len(actual);\n\
    \      ++two_centroids;\n    }\n  });\n  if(actual!=expected)cerr<<\"n=\"<<n<<\"\
    \ expected=\"<<len(expected)<<\" got=\"<<len(actual)<<endl;\n  assert(actual==expected);\n\
    \  asym+=len(actual);\n  // \u65E9\u671F\u7D42\u4E86\u306E\u76F4\u5F8C\u3001\u5225\
    \u547C\u51FA\u3057\u3067\u3082\u72B6\u614B\u304C\u6B8B\u3089\u306A\u3044\u3053\
    \u3068\u3002\n  int sz=len(expected);\n  set<int> limits={1,2,3,max(1,sz/2),max(1,sz-1),max(1,sz),sz+1};\n\
    \  if(first_two>0){limits.insert(first_two);limits.insert(max(1,first_two-1));}\n\
    \  if(sz<=40)FOR(k,1,sz+1)limits.insert(k);\n  for(int k:limits){\n    set<string>\
    \ seen;\n    enumerate_asymmetric_unlabeled_tree(n,[&](E e,bool& end){\n     \
    \ assert(!end);\n      string s=canonical(graph_of(n,e));\n      assert(expected.count(s)&&seen.insert(s).second);\n\
    \      assert(len(seen)<=k);\n      if(len(seen)==k)end=true;\n    });\n    assert(len(seen)==min(k,sz));++stops;\n\
    \  }\n}\nsigned main(){\n  int empty=0;\n  enumerate_asymmetric_unlabeled_tree(0,[&](E,bool&){++empty;});\n\
    \  assert(empty==0);\n  map<string,E> ref={{\"()\",{}}};\n  const int counts[]={0,1,1,1,2,3,6,11,23,47,106,235,551,1301,3159};\n\
    \  FOR(n,1,15){\n    assert(len(ref)==counts[n]); // \u65E2\u77E5\u306E\u5168\u7121\
    \u30E9\u30D9\u30EB\u6728\u306E\u500B\u6570\u3067\u3082\u7167\u5408\n    trees+=len(ref);\n\
    \    check(n,ref);\n    if(n==14)break;\n    map<string,E> nxt;\n    for(auto&\
    \ [s,e]:ref)FOR(v,n){\n      E b=e;b.eb(v,n);\n      string t=canonical(graph_of(n+1,b));\n\
    \      nxt.emplace(t,b);++extensions;\n    }\n    ref.swap(nxt);\n  }\n  assert(two_centroids>0);\n\
    \  // \u4E0A\u965032\u9802\u70B9\u4ED8\u8FD1\u306F\u5168\u5217\u6319\u3092\u305B\
    \u305A\u3001\u5148\u982D16\u500B\u306E\u6728\u3068\u505C\u6B62\u3092\u78BA\u8A8D\
    \u3059\u308B\u3002\n  int large=0;\n  FOR(n,29,33){\n    set<string> seen;\n \
    \   enumerate_asymmetric_unlabeled_tree(n,[&](E e,bool& end){\n      assert(!end);\n\
    \      auto g=graph_of(n,e);\n      assert(asymmetric(g,distances(g)));\n    \
    \  assert(seen.insert(canonical(g)).second);\n      ++large;\n      if(len(seen)==16)end=true;\n\
    \    });\n    assert(len(seen)==16);\n  }\n  assert(large==64);\n  cerr<<trees<<\"\
    \ unlabeled trees, \"<<extensions<<\" extensions, \"<<asym\n      <<\" asymmetric\
    \ trees, \"<<two_centroids<<\" bicentroid, \"<<stops\n      <<\" stop checks,\
    \ \"<<large<<\" large witnesses, \"<<maps<<\" permutation search steps\"<<endl;\n\
    }\n"
  code: "#include \"my_template.hpp\"\n#include \"enumerate/asymmetric_unlabeled_tree.hpp\"\
    \n\nusing E=vc<pair<int,int>>;\nusing G=vvc<int>;\n\n// \u65E2\u5B58 enumerate_unlabeled_tree\
    \ \u306E\u30C6\u30B9\u30C8\u3068\u306F\u5225\u306B\u3001\u975E\u5BFE\u79F0\u6728\
    \u3092\u691C\u67FB\u3059\u308B\u3002\n// \u91CD\u5FC3\u3092\u4F7F\u308F\u305A\u3001\
    \u5168\u3066\u306E\u9802\u70B9\u3078\u8449\u3092\u52A0\u3048\u3066\u5168\u7121\
    \u30E9\u30D9\u30EB\u6728\u3092\u5217\u6319\u3059\u308B\u3002\n// \u3069\u306E\u6728\
    \u306B\u3082\u8449\u304C\u3042\u308B\u306E\u3067\u5E30\u7D0D\u7684\u306B\u5168\
    \u3066\u304C\u751F\u6210\u3055\u308C\u308B\u3002\n// \u5168\u6839\u306E\u62EC\u5F27\
    \u5217\u306E\u6700\u5C0F\u5024\u3067\u540C\u578B\u3092\u9664\u304D\u3001\u81EA\
    \u5DF1\u540C\u578B\u306F\u8DDD\u96E2\u884C\u5217\u306E\n// \u975E\u81EA\u660E\u306A\
    \u7F6E\u63DB\u3092\u76F4\u63A5\u63A2\u7D22\u3057\u3066\u5224\u5B9A\u3059\u308B\
    \u3002\nll trees=0,extensions=0,asym=0,two_centroids=0,stops=0,maps=0;\nG graph_of(int\
    \ n,const E& e){\n  assert(len(e)==n-1);\n  G g(n);\n  for(auto [u,v]:e){\n  \
    \  assert(0<=u&&u<n&&0<=v&&v<n&&u!=v);\n    g[u].eb(v);g[v].eb(u);\n  }\n  vc<int>\
    \ reached(n);vc<int> stk={0};reached[0]=1;\n  for(int i=0;i<len(stk);++i)for(int\
    \ v:g[stk[i]])if(!reached[v]){\n    reached[v]=1;stk.eb(v);\n  }\n  assert(len(stk)==n);\
    \ // n-1\u8FBA\u304B\u3064\u9023\u7D50\u306A\u3089\u6728\n  return g;\n}\nstring\
    \ rooted(const G& g,int v,int p){\n  vc<string> c;\n  for(int u:g[v])if(u!=p)c.eb(rooted(g,u,v));\n\
    \  sort(all(c));\n  string s=\"(\";\n  for(auto& t:c)s+=t;\n  return s+\")\";\n\
    }\nstring canonical(const G& g){\n  string s=rooted(g,0,-1);\n  FOR(i,1,len(g))s=min(s,rooted(g,i,-1));\n\
    \  return s;\n}\nvvc<int> distances(const G& g){\n  int n=len(g);vv(int,D,n,n,-1);\n\
    \  FOR(i,n){\n    D[i][i]=0;vc<int> Q={int(i)};\n    for(int k=0;k<len(Q);++k)for(int\
    \ v:g[Q[k]])if(D[i][v]<0){\n      D[i][v]=D[i][Q[k]]+1;Q.eb(v);\n    }\n  }\n\
    \  return D;\n}\nbool asymmetric(const G& g,const vvc<int>& D){\n  int n=len(g);\n\
    \  vvc<int> sig=D,C(n);\n  FOR(i,n)sort(all(sig[i]));\n  FOR(i,n)FOR(j,n)if(sig[i]==sig[j]&&len(g[i])==len(g[j]))C[i].eb(j);\n\
    \  vc<int> order(n);iota(all(order),0);\n  sort(all(order),[&](int i,int j){return\
    \ len(C[i])<len(C[j]);});\n  vc<int> P(n,-1),used(n);\n  auto dfs=[&](auto&& dfs,int\
    \ k,bool changed)->bool{\n    if(k==n)return changed;\n    int i=order[k];\n \
    \   for(int j:C[i])if(!used[j]){\n      bool ok=true;\n      FOR(t,k)if(D[i][order[t]]!=D[j][P[order[t]]]){ok=false;break;}\n\
    \      if(!ok)continue;\n      ++maps;P[i]=j;used[j]=1;\n      if(dfs(dfs,k+1,changed||i!=j))return\
    \ true;\n      P[i]=-1;used[j]=0;\n    }\n    return false;\n  };\n  return !dfs(dfs,0,false);\n\
    }\nbool bicentroid(const E& e,const vvc<int>& D){\n  int n=len(D);\n  for(auto\
    \ [u,v]:e){\n    int c=0;FOR(i,n)c+=D[u][i]<D[v][i];\n    if(2*c==n)return true;\n\
    \  }\n  return false;\n}\nvoid check(int n,const map<string,E>& ref){\n  set<string>\
    \ expected;\n  for(auto& [s,e]:ref){\n    auto g=graph_of(n,e);auto D=distances(g);\n\
    \    if(asymmetric(g,D))expected.insert(s);\n  }\n  set<string> actual;\n  int\
    \ first_two=-1;\n  enumerate_asymmetric_unlabeled_tree(n,[&](E e,bool& end){\n\
    \    assert(!end);\n    auto g=graph_of(n,e);auto D=distances(g);\n    string\
    \ s=canonical(g);\n    if(!expected.count(s))cerr<<\"unexpected n=\"<<n<<\" code=\"\
    <<s<<endl;\n    assert(expected.count(s));\n    assert(actual.insert(s).second);\n\
    \    assert(asymmetric(g,D));\n    if(bicentroid(e,D)){\n      if(first_two==-1)first_two=len(actual);\n\
    \      ++two_centroids;\n    }\n  });\n  if(actual!=expected)cerr<<\"n=\"<<n<<\"\
    \ expected=\"<<len(expected)<<\" got=\"<<len(actual)<<endl;\n  assert(actual==expected);\n\
    \  asym+=len(actual);\n  // \u65E9\u671F\u7D42\u4E86\u306E\u76F4\u5F8C\u3001\u5225\
    \u547C\u51FA\u3057\u3067\u3082\u72B6\u614B\u304C\u6B8B\u3089\u306A\u3044\u3053\
    \u3068\u3002\n  int sz=len(expected);\n  set<int> limits={1,2,3,max(1,sz/2),max(1,sz-1),max(1,sz),sz+1};\n\
    \  if(first_two>0){limits.insert(first_two);limits.insert(max(1,first_two-1));}\n\
    \  if(sz<=40)FOR(k,1,sz+1)limits.insert(k);\n  for(int k:limits){\n    set<string>\
    \ seen;\n    enumerate_asymmetric_unlabeled_tree(n,[&](E e,bool& end){\n     \
    \ assert(!end);\n      string s=canonical(graph_of(n,e));\n      assert(expected.count(s)&&seen.insert(s).second);\n\
    \      assert(len(seen)<=k);\n      if(len(seen)==k)end=true;\n    });\n    assert(len(seen)==min(k,sz));++stops;\n\
    \  }\n}\nsigned main(){\n  int empty=0;\n  enumerate_asymmetric_unlabeled_tree(0,[&](E,bool&){++empty;});\n\
    \  assert(empty==0);\n  map<string,E> ref={{\"()\",{}}};\n  const int counts[]={0,1,1,1,2,3,6,11,23,47,106,235,551,1301,3159};\n\
    \  FOR(n,1,15){\n    assert(len(ref)==counts[n]); // \u65E2\u77E5\u306E\u5168\u7121\
    \u30E9\u30D9\u30EB\u6728\u306E\u500B\u6570\u3067\u3082\u7167\u5408\n    trees+=len(ref);\n\
    \    check(n,ref);\n    if(n==14)break;\n    map<string,E> nxt;\n    for(auto&\
    \ [s,e]:ref)FOR(v,n){\n      E b=e;b.eb(v,n);\n      string t=canonical(graph_of(n+1,b));\n\
    \      nxt.emplace(t,b);++extensions;\n    }\n    ref.swap(nxt);\n  }\n  assert(two_centroids>0);\n\
    \  // \u4E0A\u965032\u9802\u70B9\u4ED8\u8FD1\u306F\u5168\u5217\u6319\u3092\u305B\
    \u305A\u3001\u5148\u982D16\u500B\u306E\u6728\u3068\u505C\u6B62\u3092\u78BA\u8A8D\
    \u3059\u308B\u3002\n  int large=0;\n  FOR(n,29,33){\n    set<string> seen;\n \
    \   enumerate_asymmetric_unlabeled_tree(n,[&](E e,bool& end){\n      assert(!end);\n\
    \      auto g=graph_of(n,e);\n      assert(asymmetric(g,distances(g)));\n    \
    \  assert(seen.insert(canonical(g)).second);\n      ++large;\n      if(len(seen)==16)end=true;\n\
    \    });\n    assert(len(seen)==16);\n  }\n  assert(large==64);\n  cerr<<trees<<\"\
    \ unlabeled trees, \"<<extensions<<\" extensions, \"<<asym\n      <<\" asymmetric\
    \ trees, \"<<two_centroids<<\" bicentroid, \"<<stops\n      <<\" stop checks,\
    \ \"<<large<<\" large witnesses, \"<<maps<<\" permutation search steps\"<<endl;\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - enumerate/asymmetric_unlabeled_tree.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/asymmetric_unlabeled_tree_complete_stop.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/asymmetric_unlabeled_tree_complete_stop.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/asymmetric_unlabeled_tree_complete_stop.test.cpp
- /verify/test/5_ai_generated_test/asymmetric_unlabeled_tree_complete_stop.test.cpp.html
title: test/5_ai_generated_test/asymmetric_unlabeled_tree_complete_stop.test.cpp
---
