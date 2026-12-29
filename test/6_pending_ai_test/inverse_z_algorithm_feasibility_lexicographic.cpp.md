---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/unionfind/unionfind.hpp
    title: ds/unionfind/unionfind.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: other/mex.hpp
    title: other/mex.hpp
  - icon: ':warning:'
    path: string/inverse_z_algorithm.hpp
    title: string/inverse_z_algorithm.hpp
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
    \ n) A[i] = (*this)[i];\n    return A;\n  }\n};\n#line 1 \"other/mex.hpp\"\n//\
    \ Source: https://github.com/maspypy/library/blob/main/other/mex.hpp\nint mex(const\
    \ vc<int>& A) {\n  int n = len(A);\n  vc<bool> aru(n + 1);\n  for (auto& x: A)\n\
    \    if (x < n) aru[x] = 1;\n  int mex = 0;\n  while (aru[mex]) ++mex;\n  return\
    \ mex;\n}\n#line 1 \"string/inverse_z_algorithm.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/inverse_z_algorithm.hpp\n\
    \n// https://atcoder.jp/contests/yahoo-procon2018-final-open/tasks/yahoo_procon2018_final_d\n\
    // empty OR \u8F9E\u66F8\u9806\u6700\u5C0F\nvc<int> inverse_z_algorithm(vc<int>\
    \ Z) {\n  int N = len(Z);\n  if (Z[0] != N) return {};\n  UnionFind uf(N);\n \
    \ vvc<int> NEQ(N);\n  int i = 1, j = 0;\n  while (i < N) {\n    while (i + j <\
    \ N) {\n      if (Z[i] != j) {\n        uf.merge(j, i + j), ++j;\n      } else\
    \ {\n        NEQ[j].eb(i + j), NEQ[i + j].eb(j);\n        break;\n      }\n  \
    \  }\n    if (Z[i] != j) return {};\n    if (j == 0) {\n      ++i;\n      continue;\n\
    \    }\n    int k = 1;\n    while (i + k < N && k + Z[k] < j) {\n      if (Z[i\
    \ + k] != Z[k]) return {};\n      ++k;\n    }\n    i += k, j -= k;\n  }\n  vvc<int>\
    \ vs(N);\n  FOR(v, N) vs[uf[v]].eb(v);\n  vc<int> ANS(N, -1);\n  FOR(v, N) {\n\
    \    int r = uf[v];\n    if (ANS[r] != -1) continue;\n    vc<int> tmp;\n    for\
    \ (auto& w: vs[r]) {\n      for (auto& to: NEQ[w]) {\n        if (ANS[to] != -1)\
    \ tmp.eb(ANS[to]);\n      }\n    }\n    int x = mex(tmp);\n    for (auto& w: vs[r])\
    \ ANS[w] = x;\n  }\n  return ANS;\n}\n#line 5 \"test/6_pending_ai_test/inverse_z_algorithm_feasibility_lexicographic.cpp\"\
    \n\n// TST-0203 / LIB-0162: \u9006Z\u306E\u5B9F\u73FE\u53EF\u80FD\u6027\u3068\u8F9E\
    \u66F8\u9806\u6700\u5C0F\u5217\u3002\n// \u3053\u3053\u3067 Z \u306F\u9577\u3055\
    \ N\u3001Z[0]=N, 0<=Z[i]<=N-i \u3068\u3059\u308B\u3002\n// \u7A7A\u5165\u529B\u306E\
    LIB-0161\u3001\u4F9D\u5B58include\u306ELIB-0163\u3068\u306F\u5206\u96E2\u3059\u308B\
    \u3002\n// \u5C0F\u3055\u3044N\u3067\u306F\u6587\u5B57\u306E\u7B49\u53F7\u30D1\
    \u30BF\u30FC\u30F3\u3092\u5168\u5217\u6319\u3057\u3001\u76F4\u63A5\u6BD4\u8F03\
    \u3067Z\u3092\u7B97\u51FA\u3002\n// \u9577\u3044N\u3067\u306F\u7B49\u53F7\u8FBA\
    \u3092BFS\u3067\u9023\u7D50\u6210\u5206\u5316\u3057\u3001\u4E0D\u7B49\u53F7\u5236\
    \u7D04\u3092\u7167\u5408\u3059\u308B\u3002\nll patterns=0, checks=0, valid=0,\
    \ invalid=0, false_accept=0;\nll false_reject=0, wrong_min=0;\nvector<int> ref_z(const\
    \ vector<int>& a) {\n  int n=a.size();\n  vector<int> z(n);\n  for(int i=0;i<n;++i)\n\
    \    while(i+z[i]<n && a[z[i]]==a[i+z[i]]) ++z[i];\n  return z;\n}\n\nvoid check(const\
    \ vector<int>& z,const vector<int>& expected) {\n  auto got=inverse_z_algorithm(z);\n\
    \  ++checks;\n  valid+=!expected.empty();invalid+=expected.empty();\n  if(got==expected)\
    \ return;\n  if(false_accept+false_reject+wrong_min<4) {\n    cerr<<\"z:\";for(int\
    \ x:z) cerr<<\" \"<<x;\n    cerr<<\" got:\";for(int x:got) cerr<<\" \"<<x;\n \
    \   cerr<<\" expected:\";for(int x:expected) cerr<<\" \"<<x;\n    cerr<<endl;\n\
    \  }\n  if(expected.empty()) ++false_accept;\n  else if(got.empty()) ++false_reject;\n\
    \  else ++wrong_min;\n}\nvoid small(int n) {\n  map<vector<int>,vector<int>> best;\n\
    \  vector<int> a(n,0);\n  auto strings=[&](auto&& self,int i,int ma)->void {\n\
    \    if(i==n) {\n      auto z=ref_z(a);\n      // \u6607\u9806\u306E\u5236\u9650\
    \u6210\u9577\u5217\u306A\u306E\u3067\u3001\u6700\u521D\u306E\u4EE3\u8868\u304C\
    \u8F9E\u66F8\u9806\u6700\u5C0F\u3002\n      best.emplace(z,a);\n      ++patterns;\n\
    \      return;\n    }\n    for(int x=0;x<=ma+1;++x) {\n      a[i]=x;self(self,i+1,max(ma,x));\n\
    \    }\n  };\n  strings(strings,1,0);\n  vector<int> z(n);z[0]=n;\n  auto profiles=[&](auto&&\
    \ self,int i)->void {\n    if(i==n) {\n      auto it=best.find(z);\n      check(z,it==best.end()?vector<int>{}:it->second);\n\
    \      return;\n    }\n    for(int x=0;x<=n-i;++x) {z[i]=x;self(self,i+1);}\n\
    \  };\n  profiles(profiles,1);\n}\nvector<int> ref_graph(const vector<int>& z)\
    \ {\n  int n=z.size();\n  vector<vector<int>> eq(n);\n  vector<pair<int,int>>\
    \ neq;\n  for(int i=1;i<n;++i) {\n    for(int j=0;j<z[i];++j) {\n      eq[j].push_back(i+j);eq[i+j].push_back(j);\n\
    \    }\n    if(i+z[i]<n) neq.push_back({z[i],i+z[i]});\n  }\n  vector<int> c(n,-1);\n\
    \  int k=0;\n  for(int i=0;i<n;++i) if(c[i]==-1) {\n    vector<int> q={i};c[i]=k;\n\
    \    for(int p=0;p<int(q.size());++p)\n      for(int j:eq[q[p]]) if(c[j]==-1)\
    \ {c[j]=k;q.push_back(j);}\n    ++k;\n  }\n  vector<vector<int>> adj(k);\n  for(auto\
    \ [a,b]:neq) {\n    a=c[a];b=c[b];\n    if(a==b) return {};\n    adj[a].push_back(b);adj[b].push_back(a);\n\
    \  }\n  vector<int> v(k,-1);\n  for(int i=0;i<k;++i) {\n    vector<bool> used(k+1,false);\n\
    \    for(int j:adj[i]) if(v[j]>=0) used[v[j]]=true;\n    int x=0;while(used[x])\
    \ ++x;\n    v[i]=x;\n  }\n  vector<int> a(n);\n  for(int i=0;i<n;++i) a[i]=v[c[i]];\n\
    \  assert(ref_z(a)==z);\n  return a;\n}\nint main() {\n  check({3,1,1},{}); //\
    \ \u77DB\u76FE: s0=s1=s2 \u304B\u3064 s1!=s2\n  for(int n=1;n<=9;++n) small(n);\n\
    \  mt19937 rng(2032026);\n  for(int t=0;t<2500;++t) {\n    int n=10+rng()%247;\n\
    \    vector<int> a(n);\n    int p=1+rng()%min(n,12);\n    for(int i=0;i<n;++i)\
    \ {\n      if(t%5==0) a[i]=0;\n      else if(t%5==1) a[i]=i;\n      else if(t%5==2)\
    \ a[i]=(i<p?rng()%4:a[i-p]);\n      else a[i]=rng()%(t%5==3?2:26);\n    }\n  \
    \  auto z=ref_z(a);\n    auto expected=ref_graph(z);\n    assert(!expected.empty());\n\
    \    check(z,expected);\n    int i=1+rng()%(n-1);\n    z[i]=rng()%(n-i+1);\n \
    \   check(z,ref_graph(z));\n  }\n  cerr<<\"patterns=\"<<patterns<<\" checks=\"\
    <<checks<<\" valid=\"<<valid\n      <<\" invalid=\"<<invalid<<\" false_accept=\"\
    <<false_accept\n      <<\" false_reject=\"<<false_reject<<\" wrong_min=\"<<wrong_min<<endl;\n\
    \  assert(false_accept==0 && false_reject==0 && wrong_min==0);\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"ds/unionfind/unionfind.hpp\"\n#include\
    \ \"other/mex.hpp\"\n#include \"string/inverse_z_algorithm.hpp\"\n\n// TST-0203\
    \ / LIB-0162: \u9006Z\u306E\u5B9F\u73FE\u53EF\u80FD\u6027\u3068\u8F9E\u66F8\u9806\
    \u6700\u5C0F\u5217\u3002\n// \u3053\u3053\u3067 Z \u306F\u9577\u3055 N\u3001Z[0]=N,\
    \ 0<=Z[i]<=N-i \u3068\u3059\u308B\u3002\n// \u7A7A\u5165\u529B\u306ELIB-0161\u3001\
    \u4F9D\u5B58include\u306ELIB-0163\u3068\u306F\u5206\u96E2\u3059\u308B\u3002\n\
    // \u5C0F\u3055\u3044N\u3067\u306F\u6587\u5B57\u306E\u7B49\u53F7\u30D1\u30BF\u30FC\
    \u30F3\u3092\u5168\u5217\u6319\u3057\u3001\u76F4\u63A5\u6BD4\u8F03\u3067Z\u3092\
    \u7B97\u51FA\u3002\n// \u9577\u3044N\u3067\u306F\u7B49\u53F7\u8FBA\u3092BFS\u3067\
    \u9023\u7D50\u6210\u5206\u5316\u3057\u3001\u4E0D\u7B49\u53F7\u5236\u7D04\u3092\
    \u7167\u5408\u3059\u308B\u3002\nll patterns=0, checks=0, valid=0, invalid=0, false_accept=0;\n\
    ll false_reject=0, wrong_min=0;\nvector<int> ref_z(const vector<int>& a) {\n \
    \ int n=a.size();\n  vector<int> z(n);\n  for(int i=0;i<n;++i)\n    while(i+z[i]<n\
    \ && a[z[i]]==a[i+z[i]]) ++z[i];\n  return z;\n}\n\nvoid check(const vector<int>&\
    \ z,const vector<int>& expected) {\n  auto got=inverse_z_algorithm(z);\n  ++checks;\n\
    \  valid+=!expected.empty();invalid+=expected.empty();\n  if(got==expected) return;\n\
    \  if(false_accept+false_reject+wrong_min<4) {\n    cerr<<\"z:\";for(int x:z)\
    \ cerr<<\" \"<<x;\n    cerr<<\" got:\";for(int x:got) cerr<<\" \"<<x;\n    cerr<<\"\
    \ expected:\";for(int x:expected) cerr<<\" \"<<x;\n    cerr<<endl;\n  }\n  if(expected.empty())\
    \ ++false_accept;\n  else if(got.empty()) ++false_reject;\n  else ++wrong_min;\n\
    }\nvoid small(int n) {\n  map<vector<int>,vector<int>> best;\n  vector<int> a(n,0);\n\
    \  auto strings=[&](auto&& self,int i,int ma)->void {\n    if(i==n) {\n      auto\
    \ z=ref_z(a);\n      // \u6607\u9806\u306E\u5236\u9650\u6210\u9577\u5217\u306A\
    \u306E\u3067\u3001\u6700\u521D\u306E\u4EE3\u8868\u304C\u8F9E\u66F8\u9806\u6700\
    \u5C0F\u3002\n      best.emplace(z,a);\n      ++patterns;\n      return;\n   \
    \ }\n    for(int x=0;x<=ma+1;++x) {\n      a[i]=x;self(self,i+1,max(ma,x));\n\
    \    }\n  };\n  strings(strings,1,0);\n  vector<int> z(n);z[0]=n;\n  auto profiles=[&](auto&&\
    \ self,int i)->void {\n    if(i==n) {\n      auto it=best.find(z);\n      check(z,it==best.end()?vector<int>{}:it->second);\n\
    \      return;\n    }\n    for(int x=0;x<=n-i;++x) {z[i]=x;self(self,i+1);}\n\
    \  };\n  profiles(profiles,1);\n}\nvector<int> ref_graph(const vector<int>& z)\
    \ {\n  int n=z.size();\n  vector<vector<int>> eq(n);\n  vector<pair<int,int>>\
    \ neq;\n  for(int i=1;i<n;++i) {\n    for(int j=0;j<z[i];++j) {\n      eq[j].push_back(i+j);eq[i+j].push_back(j);\n\
    \    }\n    if(i+z[i]<n) neq.push_back({z[i],i+z[i]});\n  }\n  vector<int> c(n,-1);\n\
    \  int k=0;\n  for(int i=0;i<n;++i) if(c[i]==-1) {\n    vector<int> q={i};c[i]=k;\n\
    \    for(int p=0;p<int(q.size());++p)\n      for(int j:eq[q[p]]) if(c[j]==-1)\
    \ {c[j]=k;q.push_back(j);}\n    ++k;\n  }\n  vector<vector<int>> adj(k);\n  for(auto\
    \ [a,b]:neq) {\n    a=c[a];b=c[b];\n    if(a==b) return {};\n    adj[a].push_back(b);adj[b].push_back(a);\n\
    \  }\n  vector<int> v(k,-1);\n  for(int i=0;i<k;++i) {\n    vector<bool> used(k+1,false);\n\
    \    for(int j:adj[i]) if(v[j]>=0) used[v[j]]=true;\n    int x=0;while(used[x])\
    \ ++x;\n    v[i]=x;\n  }\n  vector<int> a(n);\n  for(int i=0;i<n;++i) a[i]=v[c[i]];\n\
    \  assert(ref_z(a)==z);\n  return a;\n}\nint main() {\n  check({3,1,1},{}); //\
    \ \u77DB\u76FE: s0=s1=s2 \u304B\u3064 s1!=s2\n  for(int n=1;n<=9;++n) small(n);\n\
    \  mt19937 rng(2032026);\n  for(int t=0;t<2500;++t) {\n    int n=10+rng()%247;\n\
    \    vector<int> a(n);\n    int p=1+rng()%min(n,12);\n    for(int i=0;i<n;++i)\
    \ {\n      if(t%5==0) a[i]=0;\n      else if(t%5==1) a[i]=i;\n      else if(t%5==2)\
    \ a[i]=(i<p?rng()%4:a[i-p]);\n      else a[i]=rng()%(t%5==3?2:26);\n    }\n  \
    \  auto z=ref_z(a);\n    auto expected=ref_graph(z);\n    assert(!expected.empty());\n\
    \    check(z,expected);\n    int i=1+rng()%(n-1);\n    z[i]=rng()%(n-i+1);\n \
    \   check(z,ref_graph(z));\n  }\n  cerr<<\"patterns=\"<<patterns<<\" checks=\"\
    <<checks<<\" valid=\"<<valid\n      <<\" invalid=\"<<invalid<<\" false_accept=\"\
    <<false_accept\n      <<\" false_reject=\"<<false_reject<<\" wrong_min=\"<<wrong_min<<endl;\n\
    \  assert(false_accept==0 && false_reject==0 && wrong_min==0);\n}\n"
  dependsOn:
  - my_template.hpp
  - ds/unionfind/unionfind.hpp
  - other/mex.hpp
  - string/inverse_z_algorithm.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/inverse_z_algorithm_feasibility_lexicographic.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/inverse_z_algorithm_feasibility_lexicographic.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/inverse_z_algorithm_feasibility_lexicographic.cpp
- /library/test/6_pending_ai_test/inverse_z_algorithm_feasibility_lexicographic.cpp.html
title: test/6_pending_ai_test/inverse_z_algorithm_feasibility_lexicographic.cpp
---
