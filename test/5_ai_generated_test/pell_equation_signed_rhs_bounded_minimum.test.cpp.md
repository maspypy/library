---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: nt/pell_equation.hpp
    title: nt/pell_equation.hpp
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
    #line 1 \"nt/pell_equation.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/pell_equation.hpp\n\
    // x^2 - Dy^2 == pm 1, \u6B63\u306E\u6700\u5C0F\u89E3 1<=x<=LIM_X, \u306A\u3051\
    \u308C\u3070 (0,0), O(log(ANS))\n// T \u3067 (LIM_X)^2 \u7A0B\u5EA6\u304C\u30AA\
    \u30FC\u30D0\u30FC\u30D5\u30ED\u30FC\u3057\u306A\u3044\ntemplate <typename T>\n\
    pair<T, T> pell_equation(ll D, const bool RHS_EQUAL_ONE, T LIM_X = -1) {\n  static_assert(!std::is_same<T,\
    \ u32>::value);\n  static_assert(!std::is_same<T, u64>::value);\n  static_assert(!std::is_same<T,\
    \ u128>::value);\n  assert(D > 0);\n  ll x0 = sqrtl(D);\n  if (x0 * x0 == D) return\
    \ {0, 0};\n  T a = x0, b = 1, c = x0 + 1, d = 1;\n\n  auto within_limit = [&](T\
    \ x) -> bool { return LIM_X == -1 || x <= LIM_X; };\n\n  auto f = [&](T x, T y)\
    \ -> T { return x * x - y * y * T(D); };\n\n  auto dfs = [&](auto& dfs, auto check,\
    \ T& a, T& b, T c, T d) -> void {\n    if (!within_limit(a + c)) return;\n   \
    \ if (check(a + c, b + d)) {\n      dfs(dfs, check, a, b, c + c, d + d);\n   \
    \ }\n    if (within_limit(a + c) && check(a + c, b + d)) a += c, b += d;\n  };\n\
    \n  if (!RHS_EQUAL_ONE && f(a, b) == T(-1)) {\n    if (within_limit(a)) return\
    \ {a, b};\n    return {0, 0};\n  }\n  if (f(c, d) == T(1)) {\n    if (RHS_EQUAL_ONE\
    \ && within_limit(c)) return {c, d};\n    return {0, 0};\n  }\n  while (1) {\n\
    \    auto check_1 = [&](T x, T y) -> bool { return f(x, y) < 0; };\n    dfs(dfs,\
    \ check_1, a, b, c, d);\n    if (!RHS_EQUAL_ONE && f(a, b) == T(-1)) {\n     \
    \ return {a, b};\n    }\n    auto check_2 = [&](T x, T y) -> bool { return f(x,\
    \ y) > 0; };\n    dfs(dfs, check_2, c, d, a, b);\n    if (f(c, d) == T(1)) {\n\
    \      if (RHS_EQUAL_ONE) return {c, d};\n      return {0, 0};\n    }\n    if\
    \ (!within_limit(a + c)) break;\n  }\n  return {0, 0};\n}\n#line 3 \"test/5_ai_generated_test/pell_equation_signed_rhs_bounded_minimum.test.cpp\"\
    \n\nll cases = 0;\n\n// Search x in increasing order. Squareness is decided by\
    \ an integer\n// table, independently of continued fractions or Stern-Brocot steps.\n\
    pair<ll,ll> brute(ll D, bool positive, int lim) {\n  vc<int> root(lim*lim+2, -1);\n\
    \  for (int y = 1; y <= lim; ++y) root[y*y] = y;\n  for (ll x = 1; x <= lim; ++x)\
    \ {\n    ll r = x*x - (positive ? 1 : -1);\n    if (r % D) continue;\n    ll v\
    \ = r / D;\n    if (v < (ll)root.size() && root[v] > 0) return {x, root[v]};\n\
    \  }\n  return {0,0};\n}\n\nvoid check(ll D, bool positive, int lim) {\n  ++cases;\n\
    \  auto want = brute(D,positive,lim);\n  // The documented bounded variant must\
    \ return (0,0) on no solution.\n  auto got = pell_equation<ll>(D,positive,lim);\n\
    \  assert(got == want);\n}\n\nint main() {\n  check(2,true,10);    // x^2 - 2y^2\
    \ = +1: (3,2), not (1,1).\n  check(3,false,10);   // x^2 - 3y^2 = -1: impossible.\n\
    \  check(3,true,1);     // (2,1) exists but violates lim.\n  check(2,true,2);\
    \     // Only the -1 solution fits.\n  check(5,false,1);    // (2,1) violates\
    \ lim.\n  for (int D = 1; D <= 180; ++D) {\n    for (bool positive : {false,true})\
    \ {\n      for (int lim = 1; lim <= 32; ++lim) check(D,positive,lim);\n      for\
    \ (int lim : {63,64,65,127,128,129,255,256,257,511,512})\n        check(D,positive,lim);\n\
    \      auto p = brute(D,positive,512);\n      if (p.first > 0) {\n        // Exact\
    \ cutoff and neighbors; default bound only when an\n        // independent oracle\
    \ has found a solution.\n        int x = p.first;\n        if (x > 1) check(D,positive,x-1);\n\
    \        check(D,positive,x);\n        check(D,positive,x+1);\n        ++cases;\n\
    \        assert(pell_equation<ll>(D,positive) == p);\n      }\n    }\n  }\n  cerr\
    \ << cases << \" cases\\n\";\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"nt/pell_equation.hpp\"\n\nll cases\
    \ = 0;\n\n// Search x in increasing order. Squareness is decided by an integer\n\
    // table, independently of continued fractions or Stern-Brocot steps.\npair<ll,ll>\
    \ brute(ll D, bool positive, int lim) {\n  vc<int> root(lim*lim+2, -1);\n  for\
    \ (int y = 1; y <= lim; ++y) root[y*y] = y;\n  for (ll x = 1; x <= lim; ++x) {\n\
    \    ll r = x*x - (positive ? 1 : -1);\n    if (r % D) continue;\n    ll v = r\
    \ / D;\n    if (v < (ll)root.size() && root[v] > 0) return {x, root[v]};\n  }\n\
    \  return {0,0};\n}\n\nvoid check(ll D, bool positive, int lim) {\n  ++cases;\n\
    \  auto want = brute(D,positive,lim);\n  // The documented bounded variant must\
    \ return (0,0) on no solution.\n  auto got = pell_equation<ll>(D,positive,lim);\n\
    \  assert(got == want);\n}\n\nint main() {\n  check(2,true,10);    // x^2 - 2y^2\
    \ = +1: (3,2), not (1,1).\n  check(3,false,10);   // x^2 - 3y^2 = -1: impossible.\n\
    \  check(3,true,1);     // (2,1) exists but violates lim.\n  check(2,true,2);\
    \     // Only the -1 solution fits.\n  check(5,false,1);    // (2,1) violates\
    \ lim.\n  for (int D = 1; D <= 180; ++D) {\n    for (bool positive : {false,true})\
    \ {\n      for (int lim = 1; lim <= 32; ++lim) check(D,positive,lim);\n      for\
    \ (int lim : {63,64,65,127,128,129,255,256,257,511,512})\n        check(D,positive,lim);\n\
    \      auto p = brute(D,positive,512);\n      if (p.first > 0) {\n        // Exact\
    \ cutoff and neighbors; default bound only when an\n        // independent oracle\
    \ has found a solution.\n        int x = p.first;\n        if (x > 1) check(D,positive,x-1);\n\
    \        check(D,positive,x);\n        check(D,positive,x+1);\n        ++cases;\n\
    \        assert(pell_equation<ll>(D,positive) == p);\n      }\n    }\n  }\n  cerr\
    \ << cases << \" cases\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - nt/pell_equation.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/pell_equation_signed_rhs_bounded_minimum.test.cpp
  requiredBy: []
  timestamp: '2027-01-02 13:15:12+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/pell_equation_signed_rhs_bounded_minimum.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/pell_equation_signed_rhs_bounded_minimum.test.cpp
- /verify/test/5_ai_generated_test/pell_equation_signed_rhs_bounded_minimum.test.cpp.html
title: test/5_ai_generated_test/pell_equation_signed_rhs_bounded_minimum.test.cpp
---
