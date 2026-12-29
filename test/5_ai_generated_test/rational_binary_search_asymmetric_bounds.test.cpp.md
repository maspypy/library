---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: nt/rational_binary_search.hpp
    title: nt/rational_binary_search.hpp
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
    #line 1 \"nt/rational_binary_search.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/rational_binary_search.hpp\n\
    // 0/1 OK, 1/0 NG. unsigned OK.\n// 1 <= NUM_LIM, DEN_LIM <= numeric_limits<T>::max().\n\
    // return : (a,b,c,d) such that a/b OK, c/d NG.\ntemplate <typename T, typename\
    \ F>\ntuple<T, T, T, T> rational_binary_search(F check, T NUM_LIM, T DEN_LIM)\
    \ {\n  assert(NUM_LIM >= 1 && DEN_LIM >= 1);\n  assert(check(0, 1) && !check(1,\
    \ 0));\n\n  auto fits = [&](T a, T b, T c, T d) -> bool {\n    return c <= NUM_LIM\
    \ - a && d <= DEN_LIM - b;\n  };\n\n  auto dfs = [&](auto& dfs, bool side, T&\
    \ a, T& b, T c, T d) -> void {\n    if (!fits(a, b, c, d) || check(a + c, b +\
    \ d) != side) return;\n    a += c, b += d;\n    if (c <= (NUM_LIM - a) / 2 &&\
    \ d <= (DEN_LIM - b) / 2)\n      dfs(dfs, side, a, b, c + c, d + d);\n    if (fits(a,\
    \ b, c, d) && check(a + c, b + d) == side) a += c, b += d;\n  };\n\n  T a = 0,\
    \ b = 1, c = 1, d = 0;\n  while (fits(a, b, c, d)) {\n    dfs(dfs, true, a, b,\
    \ c, d), dfs(dfs, false, c, d, a, b);\n  }\n  return {a, b, c, d};\n}\n#line 3\
    \ \"test/5_ai_generated_test/rational_binary_search_asymmetric_bounds.test.cpp\"\
    \n\n// \u5206\u5B50\u30FB\u5206\u6BCD\u306E\u4E0A\u9650\u3092\u5225\u3005\u306B\
    \u6307\u5B9A\u3057\u305F\u3068\u304D\u306E Stern\u2013Brocot \u63A2\u7D22\u3002\
    \n// \u6709\u9650\u306E\u5C0F\u9818\u57DF\u306F\u65E2\u7D04\u5206\u6570\u3092\u76F4\
    \u63A5\u5217\u6319\u3057\u3066\u3001\u5883\u754C\u306E\u4E21\u5074\u3092\u72EC\
    \u7ACB\u306B\u6C42\u3081\u308B\u3002\n// \u7247\u5074\u306E\u4E0A\u9650\u3060\u3051\
    \u304C\u53B3\u3057\u3044\u5834\u5408\u3068\u3001\u52A0\u7B97\u304C u64 \u306E\u4E0A\
    \u9650\u3092\u8D8A\u3048\u3046\u308B\u5834\u5408\u3082\u78BA\u8A8D\u3059\u308B\
    \u3002\nusing U = uint64_t;\nusing W = __uint128_t;\nusing Ans = tuple<U, U, U,\
    \ U>;\n\nvoid verify(U p, U q, U x, U y, Ans expected) {\n  auto actual = rational_binary_search<U>(\n\
    \      [&](U a, U b) { return W(a) * y <= W(b) * x; }, p, q);\n  if (actual !=\
    \ expected) {\n    auto dump = [](Ans z) {\n      auto [a,b,c,d] = z;\n      cerr\
    \ << a << '/' << b << ' ' << c << '/' << d << '\\n';\n    };\n    cerr << \"limits\
    \ \" << p << ' ' << q << \", threshold \" << x << '/' << y << '\\n';\n    dump(expected);\n\
    \    dump(actual);\n    abort();\n  }\n}\n\nint main() {\n  for (U p = 1; p <=\
    \ 16; ++p) for (U q = 1; q <= 16; ++q) {\n    for (U x = 0; x <= 20; ++x) for\
    \ (U y = 1; y <= 20; ++y) {\n      U a = 0, b = 1, c = 1, d = 0;\n      for (U\
    \ i = 0; i <= p; ++i) for (U j = 1; j <= q; ++j) {\n        if (std::gcd(i, j)\
    \ != 1) continue;\n        if (i*y <= j*x) {\n          if (i*b > a*j) a = i,\
    \ b = j;\n        } else if (i*d < c*j) c = i, d = j;\n      }\n      verify(p,\
    \ q, x, y, {a,b,c,d});\n    }\n  }\n  const U m = numeric_limits<U>::max();\n\
    \  // 1 \u3088\u308A\u5927\u304D\u3044\u6700\u5C0F\u5206\u6570\u306F\u3001\u8A31\
    \u3055\u308C\u308B\u6700\u5927\u306E\u5206\u6BCD\u3092\u4F7F\u3046 (d+1)/d\u3002\
    \n  verify(m, m, 1, 1, {1,1,m,m-1});\n  verify(m, m-2, 1, 1, {1,1,m-1,m-2});\n\
    \  verify(m-2, m, 1, 1, {1,1,m-2,m-3});\n  // 0 \u306E\u76F4\u4E0A\u3068\u3001\
    \u6700\u5927\u306E\u6574\u6570\u306E\u76F4\u4E0A\u3002\u756A\u5175 1/0 \u3082\u542B\
    \u3080\u3002\n  verify(1, m, 0, 1, {0,1,1,m});\n  verify(m, 1, m, 1, {m,1,1,0});\n\
    \  // \u884C\u5217\u5F0F\u304C 1\u3002\u4E21\u8005\u306E\u5A92\u4ECB\u5206\u6570\
    \u304B\u3089\u5148\u306F\u5206\u5B50\u30FB\u5206\u6BCD\u306E\u4E0A\u9650\u3092\
    \u8D8A\u3048\u308B\u3002\n  verify(m, m, m, m-1, {m,m-1,m-1,m-2});\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"nt/rational_binary_search.hpp\"\n\
    \n// \u5206\u5B50\u30FB\u5206\u6BCD\u306E\u4E0A\u9650\u3092\u5225\u3005\u306B\u6307\
    \u5B9A\u3057\u305F\u3068\u304D\u306E Stern\u2013Brocot \u63A2\u7D22\u3002\n//\
    \ \u6709\u9650\u306E\u5C0F\u9818\u57DF\u306F\u65E2\u7D04\u5206\u6570\u3092\u76F4\
    \u63A5\u5217\u6319\u3057\u3066\u3001\u5883\u754C\u306E\u4E21\u5074\u3092\u72EC\
    \u7ACB\u306B\u6C42\u3081\u308B\u3002\n// \u7247\u5074\u306E\u4E0A\u9650\u3060\u3051\
    \u304C\u53B3\u3057\u3044\u5834\u5408\u3068\u3001\u52A0\u7B97\u304C u64 \u306E\u4E0A\
    \u9650\u3092\u8D8A\u3048\u3046\u308B\u5834\u5408\u3082\u78BA\u8A8D\u3059\u308B\
    \u3002\nusing U = uint64_t;\nusing W = __uint128_t;\nusing Ans = tuple<U, U, U,\
    \ U>;\n\nvoid verify(U p, U q, U x, U y, Ans expected) {\n  auto actual = rational_binary_search<U>(\n\
    \      [&](U a, U b) { return W(a) * y <= W(b) * x; }, p, q);\n  if (actual !=\
    \ expected) {\n    auto dump = [](Ans z) {\n      auto [a,b,c,d] = z;\n      cerr\
    \ << a << '/' << b << ' ' << c << '/' << d << '\\n';\n    };\n    cerr << \"limits\
    \ \" << p << ' ' << q << \", threshold \" << x << '/' << y << '\\n';\n    dump(expected);\n\
    \    dump(actual);\n    abort();\n  }\n}\n\nint main() {\n  for (U p = 1; p <=\
    \ 16; ++p) for (U q = 1; q <= 16; ++q) {\n    for (U x = 0; x <= 20; ++x) for\
    \ (U y = 1; y <= 20; ++y) {\n      U a = 0, b = 1, c = 1, d = 0;\n      for (U\
    \ i = 0; i <= p; ++i) for (U j = 1; j <= q; ++j) {\n        if (std::gcd(i, j)\
    \ != 1) continue;\n        if (i*y <= j*x) {\n          if (i*b > a*j) a = i,\
    \ b = j;\n        } else if (i*d < c*j) c = i, d = j;\n      }\n      verify(p,\
    \ q, x, y, {a,b,c,d});\n    }\n  }\n  const U m = numeric_limits<U>::max();\n\
    \  // 1 \u3088\u308A\u5927\u304D\u3044\u6700\u5C0F\u5206\u6570\u306F\u3001\u8A31\
    \u3055\u308C\u308B\u6700\u5927\u306E\u5206\u6BCD\u3092\u4F7F\u3046 (d+1)/d\u3002\
    \n  verify(m, m, 1, 1, {1,1,m,m-1});\n  verify(m, m-2, 1, 1, {1,1,m-1,m-2});\n\
    \  verify(m-2, m, 1, 1, {1,1,m-2,m-3});\n  // 0 \u306E\u76F4\u4E0A\u3068\u3001\
    \u6700\u5927\u306E\u6574\u6570\u306E\u76F4\u4E0A\u3002\u756A\u5175 1/0 \u3082\u542B\
    \u3080\u3002\n  verify(1, m, 0, 1, {0,1,1,m});\n  verify(m, 1, m, 1, {m,1,1,0});\n\
    \  // \u884C\u5217\u5F0F\u304C 1\u3002\u4E21\u8005\u306E\u5A92\u4ECB\u5206\u6570\
    \u304B\u3089\u5148\u306F\u5206\u5B50\u30FB\u5206\u6BCD\u306E\u4E0A\u9650\u3092\
    \u8D8A\u3048\u308B\u3002\n  verify(m, m, m, m-1, {m,m-1,m-1,m-2});\n}\n"
  dependsOn:
  - my_template.hpp
  - nt/rational_binary_search.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/rational_binary_search_asymmetric_bounds.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/rational_binary_search_asymmetric_bounds.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/rational_binary_search_asymmetric_bounds.test.cpp
- /verify/test/5_ai_generated_test/rational_binary_search_asymmetric_bounds.test.cpp.html
title: test/5_ai_generated_test/rational_binary_search_asymmetric_bounds.test.cpp
---
