---
data:
  _extendedDependsOn:
  - icon: ':warning:'
    path: convex/cht_monotone_F.hpp
    title: convex/cht_monotone_F.hpp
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
    #line 1 \"convex/cht_monotone_F.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/convex/cht_monotone_F.hpp\n\
    // x=INF \u3067\u5C0F\u3055\u304F\u306A\u308B\uFF08\u50BE\u304D\u304C\u5C0F\u3055\
    \u3044\uFF09\u3082\u306E\u304C back\n// O(QlogQ) func call or O(Q) func call +\
    \ O(Q) find\n// https://contest.ucup.ac/contest/1893/problem/9737\n// push front\
    \ \u4F7F\u3063\u305F\u3053\u3068\u306A\u3057\ntemplate <typename F, bool MINIMIZE>\n\
    struct CHT_Monotone_F {\n  using T = typename F::value_type;\n  ll L, R;\n\n \
    \ // func, L, R\n  vc<tuple<F, ll, ll>> dat;\n  CHT_Monotone_F(ll L, ll R) : L(L),\
    \ R(R) {}\n\n  void push_back(F f) {\n    auto find = [&](F f, F g, ll a, ll b)\
    \ -> ll {\n      return binary_search([&](ll x) -> bool { return select_right(f,\
    \ g, x); },\n                           b, a, 0);\n    };\n    push_back_with_find(f,\
    \ find);\n  }\n\n  void push_front(F f) {\n    auto find = [&](F f, F g, ll a,\
    \ ll b) -> ll {\n      return binary_search([&](ll x) -> bool { return select_right(f,\
    \ g, x); },\n                           b, a, 0);\n    };\n    push_front_with_find(f,\
    \ find);\n  }\n\n  // find(f,g,a,b): f(a)<=g(a), g(b)<f(b) \u306E\u3068\u304D\
    \ g(x)<f(x) \u3068\u306A\u308B\u6700\u5C0F\u306E x\n  template <typename FIND>\n\
    \  void push_back_with_find(F g, FIND find) {\n    while (1) {\n      if (dat.empty())\
    \ {\n        dat.eb(g, L, R);\n        break;\n      }\n      auto [f, a, b] =\
    \ dat.back();\n      if (select_right(f, g, a)) {\n        dat.pop_back();\n \
    \       if (len(dat)) get<2>(dat.back()) = b;\n        continue;\n      }\n  \
    \    if (!select_right(f, g, b - 1)) {\n        break;\n      }\n      ll x =\
    \ find(f, g, a, b - 1);\n      get<2>(dat.back()) = x;\n      dat.emplace_back(g,\
    \ x, b);\n      break;\n    }\n  }\n\n  // find(f,g,a,b): f(a)<=g(a), g(b)<f(b)\
    \ \u306E\u3068\u304D g(x)<f(x) \u3068\u306A\u308B\u6700\u5C0F\u306E x\n  template\
    \ <typename FIND>\n  void push_front_with_find(F f, FIND find) {\n    while (1)\
    \ {\n      if (dat.empty()) {\n        dat.eb(f, L, R);\n        break;\n    \
    \  }\n      auto [g, a, b] = dat.front();\n      if (!select_right(f, g, b - 1))\
    \ {\n        dat.pop_front();\n        if (len(dat)) get<1>(dat.front()) = L;\n\
    \        continue;\n      }\n      if (select_right(f, g, a)) break;\n      ll\
    \ x = find(f, g, a, b - 1);\n      get<1>(dat.front()) = x;\n      dat.emplace_front(f,\
    \ a, x);\n      break;\n    }\n  }\n\n  T query(ll x) {\n    assert(!dat.empty());\n\
    \    int k = binary_search([&](int i) -> bool { return get<1>(dat[i]) <= x; },\
    \ 0,\n                          len(dat));\n    auto [f, a, b] = dat[k];\n   \
    \ assert(a <= x && x < b);\n    return f(x);\n  }\n\n  int last = 0;\n  T query_monotone(ll\
    \ x) {\n    assert(!dat.empty());\n    chmin(last, len(dat) - 1);\n    while (1)\
    \ {\n      auto [f, l, r] = dat[last];\n      if (x < l) --last;\n      elif (r\
    \ <= x)++ last;\n      else break;\n    }\n    auto [f, l, r] = dat[last];\n \
    \   return f(x);\n  }\n\n private:\n  bool select_right(F L, F R, ll x) {\n  \
    \  return (MINIMIZE ? !(L(x) < R(x)) : (L(x) < R(x)));\n  }\n};\n#line 3 \"test/6_pending_ai_test/cht_monotone_F_front_insertion.cpp\"\
    \n\n// \u95A2\u6570\u65CF\u306E\u4E21\u7AEF\u8FFD\u52A0: \u6700\u5C0F\u5316\u3067\
    \u306F\u50BE\u304D\u964D\u9806\u3001\u6700\u5927\u5316\u3067\u306F\u6607\u9806\
    \u3002\n// f(x)=a*phi(x)+b, phi \u306F\u5358\u8ABF\u5897\u52A0\uFF08\u307E\u305F\
    \u306F\u975E\u6E1B\u5C11\uFF09\u3002\n// \u76F4\u7DDA\u306E\u307F\u306A\u3089\u305A\
    \u975E\u7DDA\u5F62\u30FB\u7B49\u5024\u533A\u9593\u3092\u542B\u3080\u3002\n// oracle\
    \ \u306F\u904E\u53BB\u306B\u8FFD\u52A0\u3057\u305F\u5168\u95A2\u6570\u3092\u5404\
    \u30AF\u30A8\u30EA\u70B9\u3067\u76F4\u63A5\u8A55\u4FA1\u3059\u308B\u3002\nstruct\
    \ F {\n  using value_type=ll;\n  ll a,b;\n  int kind;\n  ll operator()(ll x) const\
    \ {\n    ll z=(kind==0?x:(kind==1?x*x*x+x:x/3));\n    return a*z+b;\n  }\n};\n\
    ll cases=0, inserts=0, queries=0;\ntemplate<bool MINIMIZE>\nvoid run(vc<pair<bool,F>>\
    \ ops,ll L,ll R){\n  ++cases;\n  CHT_Monotone_F<F,MINIMIZE> H(L,R);\n  vc<F> allf;\n\
    \  auto check=[&](ll x,ll got){\n    ll want=allf[0](x);\n    for(auto f:allf)want=MINIMIZE?min(want,f(x)):max(want,f(x));\n\
    \    ++queries;\n    if(got!=want){\n      cerr<<\"case=\"<<cases<<\" inserts=\"\
    <<len(allf)<<\" min=\"<<MINIMIZE\n          <<\" x=\"<<x<<\" got=\"<<got<<\" expected=\"\
    <<want<<\"\\n\";\n      assert(false);\n    }\n  };\n  FOR(step,len(ops)){\n \
    \   auto [front,f]=ops[step];\n    if(front)H.push_front(f);\n    else H.push_back(f);\n\
    \    allf.eb(f);\n    ++inserts;\n    FOR(x,L,R)check(x,H.query(x));\n    // \u5358\
    \u8ABF\u30AF\u30A8\u30EA\u3068\u7AEF\u8FFD\u52A0\u306E\u6DF7\u5728\u3082\u691C\
    \u67FB\u3059\u308B\u3002\n    ll x=L+min<ll>(step,R-L-1);\n    check(x,H.query_monotone(x));\n\
    \  }\n}\ntemplate<bool MINIMIZE>\nvoid generate(mt19937& rng){\n  ll sign=MINIMIZE?1:-1;\n\
    \  // \u6700\u5C0F\u306E front \u30A4\u30F3\u30B9\u30BF\u30F3\u30B9\uFF08\u73FE\
    \u884C\u306F vector \u306B deque \u306E\u64CD\u4F5C\uFF09\u3002\n  run<MINIMIZE>({{true,{0,0,0}}},0,2);\n\
    \  // \u5DE6\u53F3\u4E21\u7AEF\u306E\u8FFD\u52A0\u3001\u5168\u57DF\u52DD\u3061\
    \u30FB\u5168\u57DF\u8CA0\u3051\u30FB\u4EA4\u70B9\u4E0A\u306E\u7B49\u5024\u3002\
    \n  run<MINIMIZE>({{false,{0,0,0}},{true,{sign,0,0}},\n                 {false,{-sign,0,0}},{true,{2*sign,0,0}},\n\
    \                 {false,{-2*sign,sign,0}}},-4,5);\n  FOR(t,1600){\n    int k=t%3,n=1+rng()%40;\n\
    \    ll L=int(rng()%25)-15,R=L+1+rng()%30;\n    ll lo=0,hi=0;\n    vc<pair<bool,F>>\
    \ ops;\n    FOR(i,n){\n      bool front=rng()%2;\n      ll a=(front?(hi+=rng()%3):(lo-=rng()%3))*sign;\n\
    \      // \u540C\u4E00\u95A2\u6570\u30FB\u540C\u3058\u50BE\u304D\u3082\u767A\u751F\
    \u3055\u305B\u308B\u3002\n      ll b=int(rng()%81)-40;\n      if(i && rng()%8==0)b=0;\n\
    \      ops.eb(front,F{a,b,k});\n    }\n    run<MINIMIZE>(ops,L,R);\n  }\n}\nint\
    \ main(){\n  mt19937 rng(1742026);\n  generate<true>(rng);\n  generate<false>(rng);\n\
    \  cerr<<\"cases=\"<<cases<<\" inserts=\"<<inserts<<\" queries=\"<<queries<<\"\
    \\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"convex/cht_monotone_F.hpp\"\n\n\
    // \u95A2\u6570\u65CF\u306E\u4E21\u7AEF\u8FFD\u52A0: \u6700\u5C0F\u5316\u3067\u306F\
    \u50BE\u304D\u964D\u9806\u3001\u6700\u5927\u5316\u3067\u306F\u6607\u9806\u3002\
    \n// f(x)=a*phi(x)+b, phi \u306F\u5358\u8ABF\u5897\u52A0\uFF08\u307E\u305F\u306F\
    \u975E\u6E1B\u5C11\uFF09\u3002\n// \u76F4\u7DDA\u306E\u307F\u306A\u3089\u305A\u975E\
    \u7DDA\u5F62\u30FB\u7B49\u5024\u533A\u9593\u3092\u542B\u3080\u3002\n// oracle\
    \ \u306F\u904E\u53BB\u306B\u8FFD\u52A0\u3057\u305F\u5168\u95A2\u6570\u3092\u5404\
    \u30AF\u30A8\u30EA\u70B9\u3067\u76F4\u63A5\u8A55\u4FA1\u3059\u308B\u3002\nstruct\
    \ F {\n  using value_type=ll;\n  ll a,b;\n  int kind;\n  ll operator()(ll x) const\
    \ {\n    ll z=(kind==0?x:(kind==1?x*x*x+x:x/3));\n    return a*z+b;\n  }\n};\n\
    ll cases=0, inserts=0, queries=0;\ntemplate<bool MINIMIZE>\nvoid run(vc<pair<bool,F>>\
    \ ops,ll L,ll R){\n  ++cases;\n  CHT_Monotone_F<F,MINIMIZE> H(L,R);\n  vc<F> allf;\n\
    \  auto check=[&](ll x,ll got){\n    ll want=allf[0](x);\n    for(auto f:allf)want=MINIMIZE?min(want,f(x)):max(want,f(x));\n\
    \    ++queries;\n    if(got!=want){\n      cerr<<\"case=\"<<cases<<\" inserts=\"\
    <<len(allf)<<\" min=\"<<MINIMIZE\n          <<\" x=\"<<x<<\" got=\"<<got<<\" expected=\"\
    <<want<<\"\\n\";\n      assert(false);\n    }\n  };\n  FOR(step,len(ops)){\n \
    \   auto [front,f]=ops[step];\n    if(front)H.push_front(f);\n    else H.push_back(f);\n\
    \    allf.eb(f);\n    ++inserts;\n    FOR(x,L,R)check(x,H.query(x));\n    // \u5358\
    \u8ABF\u30AF\u30A8\u30EA\u3068\u7AEF\u8FFD\u52A0\u306E\u6DF7\u5728\u3082\u691C\
    \u67FB\u3059\u308B\u3002\n    ll x=L+min<ll>(step,R-L-1);\n    check(x,H.query_monotone(x));\n\
    \  }\n}\ntemplate<bool MINIMIZE>\nvoid generate(mt19937& rng){\n  ll sign=MINIMIZE?1:-1;\n\
    \  // \u6700\u5C0F\u306E front \u30A4\u30F3\u30B9\u30BF\u30F3\u30B9\uFF08\u73FE\
    \u884C\u306F vector \u306B deque \u306E\u64CD\u4F5C\uFF09\u3002\n  run<MINIMIZE>({{true,{0,0,0}}},0,2);\n\
    \  // \u5DE6\u53F3\u4E21\u7AEF\u306E\u8FFD\u52A0\u3001\u5168\u57DF\u52DD\u3061\
    \u30FB\u5168\u57DF\u8CA0\u3051\u30FB\u4EA4\u70B9\u4E0A\u306E\u7B49\u5024\u3002\
    \n  run<MINIMIZE>({{false,{0,0,0}},{true,{sign,0,0}},\n                 {false,{-sign,0,0}},{true,{2*sign,0,0}},\n\
    \                 {false,{-2*sign,sign,0}}},-4,5);\n  FOR(t,1600){\n    int k=t%3,n=1+rng()%40;\n\
    \    ll L=int(rng()%25)-15,R=L+1+rng()%30;\n    ll lo=0,hi=0;\n    vc<pair<bool,F>>\
    \ ops;\n    FOR(i,n){\n      bool front=rng()%2;\n      ll a=(front?(hi+=rng()%3):(lo-=rng()%3))*sign;\n\
    \      // \u540C\u4E00\u95A2\u6570\u30FB\u540C\u3058\u50BE\u304D\u3082\u767A\u751F\
    \u3055\u305B\u308B\u3002\n      ll b=int(rng()%81)-40;\n      if(i && rng()%8==0)b=0;\n\
    \      ops.eb(front,F{a,b,k});\n    }\n    run<MINIMIZE>(ops,L,R);\n  }\n}\nint\
    \ main(){\n  mt19937 rng(1742026);\n  generate<true>(rng);\n  generate<false>(rng);\n\
    \  cerr<<\"cases=\"<<cases<<\" inserts=\"<<inserts<<\" queries=\"<<queries<<\"\
    \\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - convex/cht_monotone_F.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/cht_monotone_F_front_insertion.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/cht_monotone_F_front_insertion.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/cht_monotone_F_front_insertion.cpp
- /library/test/6_pending_ai_test/cht_monotone_F_front_insertion.cpp.html
title: test/6_pending_ai_test/cht_monotone_F_front_insertion.cpp
---
