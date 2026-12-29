---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: other/golden_search.hpp
    title: other/golden_search.hpp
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
    #line 1 \"other/golden_search.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/other/golden_search.hpp\n\
    \n// return : (fx, x)\n// f \u304C\u8A55\u4FA1\u3055\u308C\u308B\u56DE\u6570\uFF1A\
    1 + iter\n// \u5E45\u304C 1/phi^{iter} \u500D\u306B\u306A\u308B. iter = 44: 1e-9.\n\
    // https://info.atcoder.jp/entry/algorithm_lectures/extremum_search\ntemplate\
    \ <typename Re, bool MINIMIZE, typename F>\npair<Re, Re> golden_search(F f, Re\
    \ lx, Re rx, int iter = 50) {\n  Re l = lx, r = rx;\n  Re t = (3.0 - sqrtl(5))\
    \ / 2;\n  Re m = l + t * (r - l);\n  Re fm = f(m);\n  FOR(iter) {\n    Re x =\
    \ (m - l < r - m ? r - t * (r - l) : l + t * (r - l));\n    Re fx = f(x);\n  \
    \  bool better = (MINIMIZE ? fx < fm : fx > fm);\n    if (better) swap(m, x),\
    \ swap(fm, fx);\n    (x < m ? l : r) = x;\n  }\n  return {fm, m};\n}\n#line 3\
    \ \"test/5_ai_generated_test/golden_search_evaluation_budget_and_result.test.cpp\"\
    \n\n// \u5358\u5CF0\u306A\u6298\u308C\u7DDA\u3067\u6700\u9069\u70B9\u3092\u89E3\
    \u6790\u7684\u306B\u6C42\u3081\u3001\u8A55\u4FA1\u56DE\u6570\u3068\u8FD4\u5024\
    \ (f(x),x) \u3082\u7167\u5408\u3002\n// \u7AEF\u70B9\u306E\u6700\u9069\u70B9\u306F\
    \u6B63\u78BA\u306A\u5230\u9054\u3092\u8981\u6C42\u3057\u306A\u3044\u3002\u4E38\
    \u3081\u9650\u754C\u304B\u3089\u96E2\u308C\u305F\u533A\u9593\u3060\u3051\u3092\
    \u4F7F\u7528\u3002\nlong long cases=0, evaluations=0;\ntemplate<class R,bool MINIMIZE>\n\
    void check(R l,R r,R center,int shape,int iter) {\n  R optimum=max(l,min(r,center));\n\
    \  auto model=[&](R x) {\n    if(shape==2) return R(-3);\n    R cost=(x<center\
    \ ? (center-x)*R(2) : (x-center)*R(7));\n    return (MINIMIZE ? cost : -cost)+R(9);\n\
    \  };\n  vector<pair<R,R>> seen;\n  auto fail=[&](const char* why,R x) {\n   \
    \ cerr<<why<<\" case=\"<<cases<<\" l=\"<<l<<\" r=\"<<r<<\" center=\"<<center\n\
    \        <<\" x=\"<<x<<\" iter=\"<<iter<<\" minimize=\"<<MINIMIZE<<endl;\n   \
    \ abort();\n  };\n  auto f=[&](R x) {\n    if(!(l<=x && x<=r)) fail(\"probe outside\
    \ input bracket\",x);\n    if(seen.size()>=static_cast<size_t>(1+iter)) fail(\"\
    extra callback\",x);\n    R y=model(x);\n    seen.emplace_back(x,y);\n    return\
    \ y;\n  };\n  auto [y,x]=golden_search<R,MINIMIZE>(f,l,r,iter);\n  if(seen.size()!=static_cast<size_t>(1+iter))\
    \ fail(\"wrong callback count\",x);\n  if(find(seen.begin(),seen.end(),make_pair(x,y))==seen.end())\
    \ fail(\"return was not evaluated\",x);\n  for(auto [p,z]:seen)\n    if(MINIMIZE\
    \ ? z<y : z>y) fail(\"returned value worse than a probe\",x);\n  if(shape!=2 &&\
    \ iter>=40 && !(abs(x-optimum)<=R(2e-8)*(r-l)))\n    fail(\"far from analytic\
    \ optimum\",x);\n  evaluations+=seen.size();\n  ++cases;\n}\n\ntemplate<class\
    \ R>\nvoid run() {\n  for(int i=-10;i<=10;++i) for(int w:{1,3,17,128}) {\n   \
    \ R l=R(i)/R(4), r=l+R(w)/R(8);\n    for(int k:{-3,0,1,3,8,13,15,16,19}) {\n \
    \     R c=l+(r-l)*R(k)/R(16);\n      for (int it:{0,1,4,16,40}) {\n        check<R,true>(l,r,c,1,it);\n\
    \        check<R,false>(l,r,c,1,it);\n      }\n    }\n    check<R,true>(l,r,l,2,40);\n\
    \    check<R,false>(l,r,l,2,40);\n  }\n}\nint main() {\n  run<double>();\n  run<long\
    \ double>();\n  cerr<<cases<<\" searches, \"<<evaluations<<\" evaluations\"<<endl;\n\
    }\n"
  code: "#include \"my_template.hpp\"\n#include \"other/golden_search.hpp\"\n\n//\
    \ \u5358\u5CF0\u306A\u6298\u308C\u7DDA\u3067\u6700\u9069\u70B9\u3092\u89E3\u6790\
    \u7684\u306B\u6C42\u3081\u3001\u8A55\u4FA1\u56DE\u6570\u3068\u8FD4\u5024 (f(x),x)\
    \ \u3082\u7167\u5408\u3002\n// \u7AEF\u70B9\u306E\u6700\u9069\u70B9\u306F\u6B63\
    \u78BA\u306A\u5230\u9054\u3092\u8981\u6C42\u3057\u306A\u3044\u3002\u4E38\u3081\
    \u9650\u754C\u304B\u3089\u96E2\u308C\u305F\u533A\u9593\u3060\u3051\u3092\u4F7F\
    \u7528\u3002\nlong long cases=0, evaluations=0;\ntemplate<class R,bool MINIMIZE>\n\
    void check(R l,R r,R center,int shape,int iter) {\n  R optimum=max(l,min(r,center));\n\
    \  auto model=[&](R x) {\n    if(shape==2) return R(-3);\n    R cost=(x<center\
    \ ? (center-x)*R(2) : (x-center)*R(7));\n    return (MINIMIZE ? cost : -cost)+R(9);\n\
    \  };\n  vector<pair<R,R>> seen;\n  auto fail=[&](const char* why,R x) {\n   \
    \ cerr<<why<<\" case=\"<<cases<<\" l=\"<<l<<\" r=\"<<r<<\" center=\"<<center\n\
    \        <<\" x=\"<<x<<\" iter=\"<<iter<<\" minimize=\"<<MINIMIZE<<endl;\n   \
    \ abort();\n  };\n  auto f=[&](R x) {\n    if(!(l<=x && x<=r)) fail(\"probe outside\
    \ input bracket\",x);\n    if(seen.size()>=static_cast<size_t>(1+iter)) fail(\"\
    extra callback\",x);\n    R y=model(x);\n    seen.emplace_back(x,y);\n    return\
    \ y;\n  };\n  auto [y,x]=golden_search<R,MINIMIZE>(f,l,r,iter);\n  if(seen.size()!=static_cast<size_t>(1+iter))\
    \ fail(\"wrong callback count\",x);\n  if(find(seen.begin(),seen.end(),make_pair(x,y))==seen.end())\
    \ fail(\"return was not evaluated\",x);\n  for(auto [p,z]:seen)\n    if(MINIMIZE\
    \ ? z<y : z>y) fail(\"returned value worse than a probe\",x);\n  if(shape!=2 &&\
    \ iter>=40 && !(abs(x-optimum)<=R(2e-8)*(r-l)))\n    fail(\"far from analytic\
    \ optimum\",x);\n  evaluations+=seen.size();\n  ++cases;\n}\n\ntemplate<class\
    \ R>\nvoid run() {\n  for(int i=-10;i<=10;++i) for(int w:{1,3,17,128}) {\n   \
    \ R l=R(i)/R(4), r=l+R(w)/R(8);\n    for(int k:{-3,0,1,3,8,13,15,16,19}) {\n \
    \     R c=l+(r-l)*R(k)/R(16);\n      for (int it:{0,1,4,16,40}) {\n        check<R,true>(l,r,c,1,it);\n\
    \        check<R,false>(l,r,c,1,it);\n      }\n    }\n    check<R,true>(l,r,l,2,40);\n\
    \    check<R,false>(l,r,l,2,40);\n  }\n}\nint main() {\n  run<double>();\n  run<long\
    \ double>();\n  cerr<<cases<<\" searches, \"<<evaluations<<\" evaluations\"<<endl;\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - other/golden_search.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/golden_search_evaluation_budget_and_result.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/golden_search_evaluation_budget_and_result.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/golden_search_evaluation_budget_and_result.test.cpp
- /verify/test/5_ai_generated_test/golden_search_evaluation_budget_and_result.test.cpp.html
title: test/5_ai_generated_test/golden_search_evaluation_budget_and_result.test.cpp
---
