---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/csr.hpp
    title: ds/csr.hpp
  - icon: ':heavy_check_mark:'
    path: graph/degree_sequence.hpp
    title: graph/degree_sequence.hpp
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
    #line 1 \"graph/degree_sequence.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/degree_sequence.hpp\n\
    #line 1 \"ds/csr.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/csr.hpp\n\
    \ntemplate <typename T>\nstruct CSR {\n  int n;\n  bool prepared;\n  vc<int> ptr;\n\
    \  vc<int> I;\n  vc<T> dat;\n\n  CSR(int n = 0) : n(n), prepared(false) {}\n \
    \ void reserve(int n) { dat.reserve(n); }\n\n  void add(int i, const T& x) {\n\
    \    assert(0 <= i && i < n && !prepared);\n    I.eb(i), dat.eb(x);\n  }\n\n \
    \ void build() {\n    assert(!prepared);\n    prepared = 1;\n    ptr.assign(n\
    \ + 1, 0);\n    for (auto& i : I) ptr[1 + i]++;\n    FOR(i, len(ptr) - 1) ptr[i\
    \ + 1] += ptr[i];\n    vc<T> tmp(len(dat));\n    FOR(k, len(dat)) {\n      int\
    \ i = I[k];\n      tmp[ptr[i]++] = dat[k];\n    }\n    swap(dat, tmp);\n    ptr.pop_back();\n\
    \    ptr.insert(ptr.begin(), 0);\n    I.clear();\n  }\n\n  struct range {\n  \
    \  T *first, *last;\n    T* begin() const { return first; }\n    T* end() const\
    \ { return last; }\n    bool empty() const { return first == last; }\n    int\
    \ size() const { return last - first; }\n  };\n\n  range operator[](int i) {\n\
    \    assert(prepared);\n    return range{dat.data() + ptr[i], dat.data() + ptr[i\
    \ + 1]};\n  }\n};\n#line 3 \"graph/degree_sequence.hpp\"\n\n// O(N). \u5358\u7D14\
    \u30B0\u30E9\u30D5\u306E\u5B58\u5728\u5224\u5B9A. Erdos-Gallai \u306E\u5B9A\u7406\
    .\nbool check_degree_sequence(vc<int> deg) {\n  int N = len(deg);\n  if (N ==\
    \ 0) return true;\n  ll sm = 0;\n  vc<int> freq(N, 0);\n  FOR(i, N) {\n    int\
    \ d = deg[i];\n    if (!(0 <= d && d < N)) return false;\n    freq[d]++, sm +=\
    \ d;\n  }\n  if (sm & 1) return false;\n  int p = 0;\n  FOR_R(x, N) FOR(freq[x])\
    \ deg[p++] = x;\n\n  vi S = cumsum<ll>(deg);\n  ll m = 0;  // # of d_i s.t. d_i>=k\n\
    \  FOR_R(k, N + 1) {\n    while (m < N && deg[m] >= k) ++m;\n    ll lhs = S[k];\n\
    \    ll rhs = k * (k - 1);\n    if (m < k) {\n      rhs += S[N] - S[k];\n    }\
    \ else {\n      rhs += (m - k) * k;\n      rhs += S[N] - S[m];\n    }\n    if\
    \ (lhs > rhs) return false;\n  }\n  return true;\n}\n\n// O(N+M) time\n// https://codeforces.com/contest/134/problem/C\n\
    pair<bool, vc<pair<int, int>>> construct_from_degree_sequence(vc<int> deg) {\n\
    \  if (!check_degree_sequence(deg)) return {false, {}};\n  int N = len(deg);\n\
    \  CSR<int> csr(N);\n  FOR(v, N) { csr.add(deg[v], v); }\n  csr.build();\n  vc<int>\
    \ cnt(N), D(N), V(N);\n  int p = 0;\n  FOR(x, N) for (auto& v : csr[x]) cnt[x]++,\
    \ D[p] = x, V[p] = v, ++p;\n  assert(p == N);\n\n  vc<pair<int, int>> ANS;\n \
    \ vc<pair<int, int>> tmp;\n  FOR_R(idx, N) {\n    int v = V[idx], n = D[idx];\n\
    \    cnt[D[idx]] -= 1, D[idx] = 0;\n    int p = idx;  // [p,n) used\n    while\
    \ (n > 0) {\n      int d = D[p - 1];\n      int l = p - cnt[d];\n      int m =\
    \ min(n, cnt[d]);\n      for (int i = l; i < l + m; ++i) {\n        ANS.eb(V[i],\
    \ v), D[i]--;\n      }\n      tmp.eb(d, m);\n      n -= m, p = l;\n    }\n   \
    \ for (auto& [d, m] : tmp) cnt[d] -= m, cnt[d - 1] += m;\n    tmp.clear();\n \
    \ }\n  return {true, ANS};\n}\n\npair<bool, vc<pair<int, int>>> construct_from_degree_sequence_tree(\n\
    \    vc<int> deg) {\n  int N = len(deg);\n  if (SUM<ll>(deg) != N + N - 2) return\
    \ {false, {}};\n  if (N == 1) return {true, {}};\n  if (MIN(deg) == 0) return\
    \ {false, {}};\n  vc<pair<int, int>> E;\n  vc<int> X, Y;\n  FOR(v, N)(deg[v] ==\
    \ 1 ? X : Y).eb(v);\n  FOR(step, N - 1) {\n    while (len(Y) && deg[Y.back()]\
    \ <= 1) X.eb(POP(Y));\n    while (len(X) && deg[X.back()] != 1) POP(X);\n    int\
    \ v = POP(X);\n    while (len(X) && deg[X.back()] != 1) POP(X);\n    if (step\
    \ == N - 2) {\n      E.eb(v, POP(X));\n    } else {\n      int w = POP(Y);\n \
    \     E.eb(v, w);\n      deg[w]--, Y.eb(w);\n    }\n  }\n  return {true, E};\n\
    }\n#line 3 \"test/5_ai_generated_test/degree_sequence_simple_graph_realization.test.cpp\"\
    \n\n// N<=6 \u306E\u30E9\u30D9\u30EB\u4ED8\u304D\u5358\u7D14\u30B0\u30E9\u30D5\
    \u3092\u5168\u5217\u6319\u3057\u3001\u5B9F\u73FE\u3067\u304D\u308B\u6B21\u6570\
    \u5217\u3092\u767B\u9332\u3059\u308B\u3002\n// \u6B21\u6570\u5217\u3092\u5168\u5217\
    \u6319\u3057\u3066\u5224\u5B9A\u3068\u69CB\u7BC9\u3092\u7167\u5408\u3002\u69CB\
    \u7BC9\u306E\u8FBA\u96C6\u5408\u306F\u56FA\u5B9A\u305B\u305A\u3001\u5404\u9802\
    \u70B9\u306E\n// \u6B21\u6570\u30FB\u9802\u70B9\u756A\u53F7\u30FB\u81EA\u5DF1\u30EB\
    \u30FC\u30D7\u3068\u91CD\u8907\u8FBA\u306E\u4E0D\u5728\u3092\u72EC\u7ACB\u30C1\
    \u30A7\u30C3\u30AF\u3059\u308B\u3002\nnamespace {\nll checked=0, realized=0, graphs=0;\n\
    void check(const vector<int>& deg,bool want) {\n  int n=deg.size();\n  auto req=[&](bool\
    \ ok,const char* why) {\n    if(ok) return;\n    cerr<<\"degree sequence \"<<why<<\"\
    \ case=\"<<checked<<\" feasible=\"<<want<<\" degrees:\";\n    for(int d:deg) cerr<<'\
    \ '<<d;\n    cerr<<'\\n';\n    abort();\n  };\n  req(check_degree_sequence(deg)==want,\"\
    decision\");\n  auto [ok,edges]=construct_from_degree_sequence(deg);\n  req(ok==want,\"\
    construction status\");\n  if(ok) {\n    vector<int> got(n);\n    vector<vector<bool>>\
    \ seen(n,vector<bool>(n));\n    for(auto [a,b]:edges) {\n      req(0<=a&&a<n&&0<=b&&b<n&&a!=b,\"\
    valid endpoints\");\n      req(!seen[a][b],\"no duplicate edges\");\n      seen[a][b]=seen[b][a]=true;\n\
    \      ++got[a]; ++got[b];\n    }\n    req(got==deg,\"input-order degrees\");\n\
    \    ++realized;\n  }\n  ++checked;\n}\n}  // namespace\n\nint main() {\n  check({},true);\n\
    \  for(int n=1;n<=6;++n) {\n    vector<pair<int,int>> es;\n    for(int j=1;j<n;++j)\
    \ for(int i=0;i<j;++i) es.emplace_back(i,j);\n    vector<int> weight(n,1);\n \
    \   for(int i=1;i<n;++i) weight[i]=weight[i-1]*n;\n    int limit=weight.back()*n;\n\
    \    vector<bool> exists(limit,false);\n    for(unsigned m=0;m<(1u<<es.size());++m)\
    \ {\n      int h=0;\n      for(size_t i=0;i<es.size();++i) if(m>>i&1) {\n    \
    \    auto [a,b]=es[i];\n        h+=weight[a]+weight[b];\n      }\n      exists[h]=true;\n\
    \      ++graphs;\n    }\n    for(int h=0;h<limit;++h) {\n      vector<int> deg(n);\n\
    \      for(int j=0;j<n;++j) deg[j]=(h/weight[j])%n;\n      check(deg,exists[h]);\n\
    \    }\n  }\n  check({-1,1,2},false);\n  check({3,2,1},false);\n  check({3,3,0,0},false);\n\
    \  check({4,4,2,0,0},false);\n\n  mt19937 rng(0x4e61c9);\n  for(int n:{7,8,16,17,31,63,64,65,127,128,129})\
    \ {\n    for(unsigned p:{0,1,7,25,50,75,93,99,100}) {\n      for(int t=0;t<8;++t)\
    \ {\n        vector<int> deg(n);\n        for(int b=1;b<n;++b) for(int a=0;a<b;++a)\n\
    \          if(rng()%100<p) {++deg[a];++deg[b];}\n        shuffle(deg.begin(),deg.end(),rng);\n\
    \        check(deg,true);\n      }\n    }\n  }\n  cout<<\"degree sequence: \"\
    <<checked<<\" inputs, \"<<realized<<\" realizations, \"\n      <<graphs<<\" enumerated\
    \ graphs passed\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"graph/degree_sequence.hpp\"\n\n\
    // N<=6 \u306E\u30E9\u30D9\u30EB\u4ED8\u304D\u5358\u7D14\u30B0\u30E9\u30D5\u3092\
    \u5168\u5217\u6319\u3057\u3001\u5B9F\u73FE\u3067\u304D\u308B\u6B21\u6570\u5217\
    \u3092\u767B\u9332\u3059\u308B\u3002\n// \u6B21\u6570\u5217\u3092\u5168\u5217\u6319\
    \u3057\u3066\u5224\u5B9A\u3068\u69CB\u7BC9\u3092\u7167\u5408\u3002\u69CB\u7BC9\
    \u306E\u8FBA\u96C6\u5408\u306F\u56FA\u5B9A\u305B\u305A\u3001\u5404\u9802\u70B9\
    \u306E\n// \u6B21\u6570\u30FB\u9802\u70B9\u756A\u53F7\u30FB\u81EA\u5DF1\u30EB\u30FC\
    \u30D7\u3068\u91CD\u8907\u8FBA\u306E\u4E0D\u5728\u3092\u72EC\u7ACB\u30C1\u30A7\
    \u30C3\u30AF\u3059\u308B\u3002\nnamespace {\nll checked=0, realized=0, graphs=0;\n\
    void check(const vector<int>& deg,bool want) {\n  int n=deg.size();\n  auto req=[&](bool\
    \ ok,const char* why) {\n    if(ok) return;\n    cerr<<\"degree sequence \"<<why<<\"\
    \ case=\"<<checked<<\" feasible=\"<<want<<\" degrees:\";\n    for(int d:deg) cerr<<'\
    \ '<<d;\n    cerr<<'\\n';\n    abort();\n  };\n  req(check_degree_sequence(deg)==want,\"\
    decision\");\n  auto [ok,edges]=construct_from_degree_sequence(deg);\n  req(ok==want,\"\
    construction status\");\n  if(ok) {\n    vector<int> got(n);\n    vector<vector<bool>>\
    \ seen(n,vector<bool>(n));\n    for(auto [a,b]:edges) {\n      req(0<=a&&a<n&&0<=b&&b<n&&a!=b,\"\
    valid endpoints\");\n      req(!seen[a][b],\"no duplicate edges\");\n      seen[a][b]=seen[b][a]=true;\n\
    \      ++got[a]; ++got[b];\n    }\n    req(got==deg,\"input-order degrees\");\n\
    \    ++realized;\n  }\n  ++checked;\n}\n}  // namespace\n\nint main() {\n  check({},true);\n\
    \  for(int n=1;n<=6;++n) {\n    vector<pair<int,int>> es;\n    for(int j=1;j<n;++j)\
    \ for(int i=0;i<j;++i) es.emplace_back(i,j);\n    vector<int> weight(n,1);\n \
    \   for(int i=1;i<n;++i) weight[i]=weight[i-1]*n;\n    int limit=weight.back()*n;\n\
    \    vector<bool> exists(limit,false);\n    for(unsigned m=0;m<(1u<<es.size());++m)\
    \ {\n      int h=0;\n      for(size_t i=0;i<es.size();++i) if(m>>i&1) {\n    \
    \    auto [a,b]=es[i];\n        h+=weight[a]+weight[b];\n      }\n      exists[h]=true;\n\
    \      ++graphs;\n    }\n    for(int h=0;h<limit;++h) {\n      vector<int> deg(n);\n\
    \      for(int j=0;j<n;++j) deg[j]=(h/weight[j])%n;\n      check(deg,exists[h]);\n\
    \    }\n  }\n  check({-1,1,2},false);\n  check({3,2,1},false);\n  check({3,3,0,0},false);\n\
    \  check({4,4,2,0,0},false);\n\n  mt19937 rng(0x4e61c9);\n  for(int n:{7,8,16,17,31,63,64,65,127,128,129})\
    \ {\n    for(unsigned p:{0,1,7,25,50,75,93,99,100}) {\n      for(int t=0;t<8;++t)\
    \ {\n        vector<int> deg(n);\n        for(int b=1;b<n;++b) for(int a=0;a<b;++a)\n\
    \          if(rng()%100<p) {++deg[a];++deg[b];}\n        shuffle(deg.begin(),deg.end(),rng);\n\
    \        check(deg,true);\n      }\n    }\n  }\n  cout<<\"degree sequence: \"\
    <<checked<<\" inputs, \"<<realized<<\" realizations, \"\n      <<graphs<<\" enumerated\
    \ graphs passed\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - graph/degree_sequence.hpp
  - ds/csr.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/degree_sequence_simple_graph_realization.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/degree_sequence_simple_graph_realization.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/degree_sequence_simple_graph_realization.test.cpp
- /verify/test/5_ai_generated_test/degree_sequence_simple_graph_realization.test.cpp.html
title: test/5_ai_generated_test/degree_sequence_simple_graph_realization.test.cpp
---
