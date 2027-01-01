---
data:
  _extendedDependsOn:
  - icon: ':warning:'
    path: flow/cyclic_b_flow.hpp
    title: flow/cyclic_b_flow.hpp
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
    #line 1 \"flow/cyclic_b_flow.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/flow/cyclic_b_flow.hpp\n\
    /*\n\u5186\u74B0\u4E0A\u306E MCF\u3002\ncost[i]\uFF1Ai \u2192 i+1 \u306E\u30B3\
    \u30B9\u30C8\nhttps://atcoder.jp/contests/dwango2015-prelims/tasks/dwango2015_prelims_4\n\
    */\ntemplate <typename CAP, typename COST>\nCOST cyclic_b_flow(vc<CAP> supply,\
    \ vc<COST> cost) {\n  const int N = len(supply);\n  if (N == 0) return 0;\n  assert(SUM<CAP>(supply)\
    \ == 0);\n  auto f = [&](ll x) -> ll {\n    // N-1 \u2192 0 \u306E\u79FB\u52D5\
    \u304C x\n    ll res = abs(x) * cost.back();\n    FOR(i, N - 1) {\n      // \u53F3\
    \u306B\u51FA\u308B\u91CF\u306F\uFF1F\n      x += supply[i];\n      res += abs(x)\
    \ * cost[i];\n    }\n    return res;\n  };\n\n  auto check = [&](ll x) -> bool\
    \ { return f(x) <= f(x + 1); };\n  ll LIM = 5;\n  for (auto&& x : supply) LIM\
    \ += max<ll>(x, 0);\n  ll x = binary_search(check, LIM, -LIM);\n  return f(x);\n\
    }\n#line 3 \"test/6_pending_ai_test/cyclic_b_flow_balanced_large_prefix_supply.cpp\"\
    \n\n// \u5747\u8861\u3059\u308B\u9700\u7D66\u3067\u3082\u3001\u4E26\u3073\u9806\
    \u306B\u3088\u3063\u3066 int \u306E\u90E8\u5206\u548C\u306F\u7BC4\u56F2\u3092\u8D85\
    \u3048\u308B\u3002\n// \u901A\u5E38\u30D3\u30EB\u30C9\u306E\u7B54\u3048\u3060\u3051\
    \u3067\u306F\u898B\u3048\u306A\u3044\u305F\u3081 UBSan \u3067\u3082\u691C\u67FB\
    \u3059\u308B\u3002\nnamespace {\nll matching_oracle(const vector<int>& b, const\
    \ vector<ll>& w) {\n  int n=b.size();\n  vector<int> from,to;\n  vector<ll> pos(n+1);\n\
    \  for(int i=0;i<n;++i) {\n    for(int k=0;k<b[i];++k) from.push_back(i);\n  \
    \  for(int k=0;k< -b[i];++k) to.push_back(i);\n    pos[i+1]=pos[i]+w[i];\n  }\n\
    \  assert(from.size()==to.size());\n  const int m=from.size();\n  vector<ll> dp(1<<m,\
    \ (1LL<<60));\n  dp[0]=0;\n  for(int mask=0;mask+1<(1<<m);++mask) {\n    auto\
    \ i=from[__builtin_popcount(unsigned(mask))];\n    for(int j=0;j<m;++j) if(!(mask>>j&1))\
    \ {\n      ll d=abs(pos[i]-pos[to[j]]);\n      int next=mask|(1<<j);\n      dp[next]=min(dp[next],dp[mask]+min(d,pos[n]-d));\n\
    \    }\n  }\n  return dp.back();\n}\n\ntemplate <class Cap> void block(int m,\
    \ int sign) {\n  constexpr int Q=100'000;\n  vector<Cap> b(2*m, sign*Q);\n  fill(b.begin()+m,b.end(),-sign*Q);\n\
    \  // \u5358\u4F4D\u8FBA\u306E\u4FDD\u5B58\u5247\u304B\u3089\u3001\u8FBA\u6D41\
    \u91CF\u306F\u5B9A\u6570\u306B\n  // Q\u500D\u306E\u5217 1,2,...,m,m-1,...,0 \u3092\
    \u52A0\u3048\u305F\u3082\u306E\uFF08\u7B26\u53F7\u53CD\u8EE2\u53EF\uFF09\u3002\
    \n  // \u7D76\u5BFE\u5024\u548C\u306E\u6700\u5C0F\u306F\u4E2D\u592E\u5024\u3067\
    \u3001\u5217 0..m-1 \u3068 1..m \u306E\u504F\u5DEE\u548C\u3092\u8DB3\u3059\u3068\
    \ ceil(m\xB2/2) * Q\u3002\n  const ll expected=((ll(m)*m+1)/2)*Q;\n  assert((cyclic_b_flow<Cap,ll>(b,vector<ll>(2*m,1))==expected));\n\
    }\n}\n\nsigned main(int argc,char** argv) {\n  const string mode=argc>1?argv[1]:\"\
    all\";\n  assert(mode==\"all\"||mode==\"control\"||mode==\"positive\"||mode==\"\
    negative\"||mode==\"ll\");\n  if(mode==\"all\"||mode==\"control\") {\n    mt19937\
    \ rng(138);\n    for(int n=2;n<=8;++n) for(int trial=0;trial<400;++trial) {\n\
    \      vector<int> b(n);\n      vector<ll> w(n);\n      for(int k=0,t=rng()%8;k<t;++k)\
    \ { ++b[rng()%n]; --b[rng()%n]; }\n      for(ll& v:w) v=1+rng()%17;\n      assert(cyclic_b_flow(b,w)==matching_oracle(b,w));\n\
    \    }\n    for(int sign:{1,-1}) block<int>(21'474,sign);\n  }\n  if(mode==\"\
    all\"||mode==\"ll\") for(int sign:{1,-1})\n    for(int m:{21'474,21'475,25'000,50'000})\
    \ block<ll>(m,sign);\n  if(mode==\"all\"||mode==\"positive\") block<int>(21'475,1);\n\
    \  if(mode==\"all\"||mode==\"negative\") block<int>(21'475,-1);\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"flow/cyclic_b_flow.hpp\"\n\n// \u5747\
    \u8861\u3059\u308B\u9700\u7D66\u3067\u3082\u3001\u4E26\u3073\u9806\u306B\u3088\
    \u3063\u3066 int \u306E\u90E8\u5206\u548C\u306F\u7BC4\u56F2\u3092\u8D85\u3048\u308B\
    \u3002\n// \u901A\u5E38\u30D3\u30EB\u30C9\u306E\u7B54\u3048\u3060\u3051\u3067\u306F\
    \u898B\u3048\u306A\u3044\u305F\u3081 UBSan \u3067\u3082\u691C\u67FB\u3059\u308B\
    \u3002\nnamespace {\nll matching_oracle(const vector<int>& b, const vector<ll>&\
    \ w) {\n  int n=b.size();\n  vector<int> from,to;\n  vector<ll> pos(n+1);\n  for(int\
    \ i=0;i<n;++i) {\n    for(int k=0;k<b[i];++k) from.push_back(i);\n    for(int\
    \ k=0;k< -b[i];++k) to.push_back(i);\n    pos[i+1]=pos[i]+w[i];\n  }\n  assert(from.size()==to.size());\n\
    \  const int m=from.size();\n  vector<ll> dp(1<<m, (1LL<<60));\n  dp[0]=0;\n \
    \ for(int mask=0;mask+1<(1<<m);++mask) {\n    auto i=from[__builtin_popcount(unsigned(mask))];\n\
    \    for(int j=0;j<m;++j) if(!(mask>>j&1)) {\n      ll d=abs(pos[i]-pos[to[j]]);\n\
    \      int next=mask|(1<<j);\n      dp[next]=min(dp[next],dp[mask]+min(d,pos[n]-d));\n\
    \    }\n  }\n  return dp.back();\n}\n\ntemplate <class Cap> void block(int m,\
    \ int sign) {\n  constexpr int Q=100'000;\n  vector<Cap> b(2*m, sign*Q);\n  fill(b.begin()+m,b.end(),-sign*Q);\n\
    \  // \u5358\u4F4D\u8FBA\u306E\u4FDD\u5B58\u5247\u304B\u3089\u3001\u8FBA\u6D41\
    \u91CF\u306F\u5B9A\u6570\u306B\n  // Q\u500D\u306E\u5217 1,2,...,m,m-1,...,0 \u3092\
    \u52A0\u3048\u305F\u3082\u306E\uFF08\u7B26\u53F7\u53CD\u8EE2\u53EF\uFF09\u3002\
    \n  // \u7D76\u5BFE\u5024\u548C\u306E\u6700\u5C0F\u306F\u4E2D\u592E\u5024\u3067\
    \u3001\u5217 0..m-1 \u3068 1..m \u306E\u504F\u5DEE\u548C\u3092\u8DB3\u3059\u3068\
    \ ceil(m\xB2/2) * Q\u3002\n  const ll expected=((ll(m)*m+1)/2)*Q;\n  assert((cyclic_b_flow<Cap,ll>(b,vector<ll>(2*m,1))==expected));\n\
    }\n}\n\nsigned main(int argc,char** argv) {\n  const string mode=argc>1?argv[1]:\"\
    all\";\n  assert(mode==\"all\"||mode==\"control\"||mode==\"positive\"||mode==\"\
    negative\"||mode==\"ll\");\n  if(mode==\"all\"||mode==\"control\") {\n    mt19937\
    \ rng(138);\n    for(int n=2;n<=8;++n) for(int trial=0;trial<400;++trial) {\n\
    \      vector<int> b(n);\n      vector<ll> w(n);\n      for(int k=0,t=rng()%8;k<t;++k)\
    \ { ++b[rng()%n]; --b[rng()%n]; }\n      for(ll& v:w) v=1+rng()%17;\n      assert(cyclic_b_flow(b,w)==matching_oracle(b,w));\n\
    \    }\n    for(int sign:{1,-1}) block<int>(21'474,sign);\n  }\n  if(mode==\"\
    all\"||mode==\"ll\") for(int sign:{1,-1})\n    for(int m:{21'474,21'475,25'000,50'000})\
    \ block<ll>(m,sign);\n  if(mode==\"all\"||mode==\"positive\") block<int>(21'475,1);\n\
    \  if(mode==\"all\"||mode==\"negative\") block<int>(21'475,-1);\n}\n"
  dependsOn:
  - my_template.hpp
  - flow/cyclic_b_flow.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/cyclic_b_flow_balanced_large_prefix_supply.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/cyclic_b_flow_balanced_large_prefix_supply.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/cyclic_b_flow_balanced_large_prefix_supply.cpp
- /library/test/6_pending_ai_test/cyclic_b_flow_balanced_large_prefix_supply.cpp.html
title: test/6_pending_ai_test/cyclic_b_flow_balanced_large_prefix_supply.cpp
---
