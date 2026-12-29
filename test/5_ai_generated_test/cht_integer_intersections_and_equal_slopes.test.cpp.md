---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: convex/cht.hpp
    title: convex/cht.hpp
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
    #line 1 \"convex/cht.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/convex/cht.hpp\n\
    namespace CHT {\ntemplate <typename T>\nstruct Line {\n  mutable T k, m, p;\n\
    \  bool operator<(const Line& o) const { return k < o.k; }\n  bool operator<(T\
    \ x) const { return p < x; }\n};\n\ntemplate <typename T>\nT lc_inf() {\n  return\
    \ numeric_limits<T>::max();\n}\ntemplate <>\nlong double lc_inf<long double>()\
    \ {\n  return 1 / .0;\n}\n\ntemplate <typename T>\nT lc_div(T a, T b) {\n  return\
    \ a / b - ((a ^ b) < 0 and a % b);\n}\ntemplate <>\nlong double lc_div(long double\
    \ a, long double b) {\n  return a / b;\n};\ntemplate <>\ndouble lc_div(double\
    \ a, double b) {\n  return a / b;\n};\n\ntemplate <typename T, bool MINIMIZE =\
    \ true>\nstruct Line_Container : multiset<Line<T>, less<>> {\n  using super =\
    \ multiset<Line<T>, less<>>;\n  using super::begin, super::end, super::insert,\
    \ super::erase;\n  using super::empty, super::lower_bound;\n  T inf = lc_inf<T>();\n\
    \  bool insect(typename super::iterator x, typename super::iterator y) {\n   \
    \ if (y == end()) return x->p = inf, false;\n    if (x->k == y->k)\n      x->p\
    \ = (x->m > y->m ? inf : -inf);\n    else\n      x->p = lc_div(y->m - x->m, x->k\
    \ - y->k);\n    return x->p >= y->p;\n  }\n  void add(T k, T m) {\n    if (MINIMIZE)\
    \ {\n      k = -k, m = -m;\n    }\n    auto z = insert({k, m, 0}), y = z++, x\
    \ = y;\n    while (insect(y, z)) z = erase(z);\n    if (x != begin() and insect(--x,\
    \ y)) insect(x, y = erase(y));\n    while ((y = x) != begin() and (--x)->p >=\
    \ y->p) insect(x, erase(y));\n  }\n  T query(T x) {\n    assert(!empty());\n \
    \   auto l = *lower_bound(x);\n    T v = (l.k * x + l.m);\n    return (MINIMIZE\
    \ ? -v : v);\n  }\n};\n};  // namespace CHT\n\nusing namespace CHT;\ntemplate\
    \ <typename T>\nusing CHT_Min = Line_Container<T, true>;\ntemplate <typename T>\n\
    using CHT_Max = Line_Container<T, false>;\n\n/*\nlong long / double \u3067\u52D5\
    \u304F\u3002\u30AF\u30A8\u30EA\u3042\u305F\u308A O(log N)\n\u30FBadd(a, b, i=-1)\uFF1A\
    ax + by \u306E\u8FFD\u52A0 (index=i)\n\u30FBget_max(x,y)\uFF1A(ax + by,i)\n\u30FB\
    get_min(x,y)\uFF1A(ax + by,i)\n*/\ntemplate <typename T>\nstruct CHT_XY {\n  static_assert(is_same_v<T,\
    \ ll> || std::is_floating_point_v<T>);\n  using ld = long double;\n  CHT_Min<ld>\
    \ cht_min;\n  CHT_Max<ld> cht_max;\n  T amax = -infty<T>, amin = infty<T>;\n \
    \ T bmax = -infty<T>, bmin = infty<T>;\n  int amax_idx = -1, amin_idx = -1;\n\
    \  int bmax_idx = -1, bmin_idx = -1;\n  bool empty = true;\n  map<pair<T, T>,\
    \ int> MP;\n\n  void clear() {\n    empty = true;\n    cht_min.clear();\n    cht_max.clear();\n\
    \    MP.clear();\n    amax = -infty<T>, amin = infty<T>;\n    bmax = -infty<T>,\
    \ bmin = infty<T>;\n    amax_idx = -1, amin_idx = -1;\n    bmax_idx = -1, bmin_idx\
    \ = -1;\n  }\n  void add(T a, T b, int i = -1) {\n    empty = false;\n    cht_min.add(b,\
    \ a);\n    cht_max.add(b, a);\n    pair<T, T> p = {a, b};\n    MP[p] = i;\n\n\
    \    if (chmax(amax, a)) amax_idx = i;\n    if (chmin(amin, a)) amin_idx = i;\n\
    \    if (chmax(bmax, b)) bmax_idx = i;\n    if (chmin(bmin, b)) bmin_idx = i;\n\
    \  }\n\n  // max, idx\n  pair<T, int> get_max(T x, T y) {\n    if (cht_min.empty())\
    \ return {-infty<T>, -1};\n\n    if (x == 0) {\n      if (bmax * y > bmin * y)\
    \ {\n        return {bmax * y, bmax_idx};\n      }\n      return {bmin * y, bmin_idx};\n\
    \    }\n    ld z = ld(y) / x;\n    if (x > 0) {\n      auto l = cht_max.lower_bound(z);\n\
    \      T a = l->m, b = l->k;\n      pair<T, T> p = {a, b};\n      int idx = MP[p];\n\
    \      return {a * x + b * y, idx};\n    }\n    auto l = cht_min.lower_bound(z);\n\
    \    T a = -(l->m), b = -(l->k);\n    pair<T, T> p = {a, b};\n    int idx = MP[p];\n\
    \    return {a * x + b * y, idx};\n  }\n\n  // min, idx\n  pair<T, int> get_min(T\
    \ x, T y) {\n    auto [f, i] = get_max(-x, -y);\n    return {-f, i};\n  }\n};\n\
    #line 3 \"test/5_ai_generated_test/cht_integer_intersections_and_equal_slopes.test.cpp\"\
    \n\n// \u6574\u6570\u306E\u4EA4\u70B9\u3092\u8CA0\u306E\u65B9\u5411\u306B\u4E38\
    \u3081\u308B\u5FC5\u8981\u304C\u3042\u308B\u4F8B\u3068\u3001\u540C\u50BE\u304D\
    \u306E\u76F4\u7DDA\u306E\u4E0A\u66F8\u304D\u9806\u3092\u691C\u67FB\u3002\n// \u633F\
    \u5165\u306E\u305F\u3073\u306B\u5168\u76F4\u7DDA\u3092 i128 \u3067\u8A55\u4FA1\
    \u3057\u3001\u6700\u5C0F\u30FB\u6700\u5927\u306E\u53CC\u65B9\u3092\u72EC\u7ACB\
    \u306B\u6C42\u3081\u308B\u3002\nlong long checks = 0;\n\nstring dec(i128 x) {\n\
    \  if (x < 0) return \"-\" + dec(-x);\n  if (x < 10) return string(1, char('0'\
    \ + x));\n  return dec(x / 10) + char('0' + x % 10);\n}\n\ntemplate <class T>\n\
    void check_lines(const vector<pair<T, T>>& lines, const vector<T>& xs) {\n  CHT_Min<T>\
    \ lo;\n  CHT_Max<T> hi;\n  for (int j = 0; j < int(lines.size()); ++j) {\n   \
    \ auto [a, b] = lines[j];\n    lo.add(a, b);\n    hi.add(a, b);\n    for (T x\
    \ : xs) {\n      i128 want_min = i128(a) * x + b, want_max = want_min;\n     \
    \ for (int i = 0; i < j; ++i) {\n        auto [c, d] = lines[i];\n        i128\
    \ y = i128(c) * x + d;\n        want_min = min(want_min, y);\n        want_max\
    \ = max(want_max, y);\n      }\n      if (i128(lo.query(x)) != want_min || i128(hi.query(x))\
    \ != want_max) {\n        cerr << \"value mismatch: bytes=\" << sizeof(T) << \"\
    \ prefix=\" << j + 1\n             << \" x=\" << dec(x) << \" want(min,max)=\"\
    \ << dec(want_min) << ',' << dec(want_max)\n             << \" got=\" << dec(lo.query(x))\
    \ << ',' << dec(hi.query(x)) << '\\n';\n        abort();\n      }\n      checks\
    \ += 2;\n    }\n  }\n}\n\nint main() {\n  check_lines<int>({{0, 0}, {2, 1}, {2,\
    \ 0}, {2, 1}, {2, 3}, {-2, 1}},\n                   {0, -1, 1, -2, 2});\n  vector<pair<int,\
    \ int>> small;\n  for (int a = -2; a <= 2; ++a)\n    for (int b = -2; b <= 2;\
    \ ++b) small.emplace_back(a, b);\n  for (auto a : small) for (auto b : small)\
    \ for (auto c : small)\n    check_lines<int>({a, b, c}, {0, -1, 1, -2, 2, -5,\
    \ 5});\n  check_lines<ll>({{2000000000LL, -3}, {-2000000000LL, 5},\n         \
    \          {2000000000LL, 7}, {1, -2000000000LL}},\n                  {2000000000LL,\
    \ 0, -2000000000LL, 1, -1});\n  const i128 k = i128(1000000000000LL) * 1000000000000LL;\n\
    \  check_lines<i128>({{k, -1}, {-k, 3}, {k, 1}, {0, 0}},\n                   \
    \ {i128(1000000000000LL), 0, -1000000000000LL, -1, 1});\n  cerr << checks << \"\
    \ min/max comparisons\\n\";\n  return 0;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"convex/cht.hpp\"\n\n// \u6574\u6570\
    \u306E\u4EA4\u70B9\u3092\u8CA0\u306E\u65B9\u5411\u306B\u4E38\u3081\u308B\u5FC5\
    \u8981\u304C\u3042\u308B\u4F8B\u3068\u3001\u540C\u50BE\u304D\u306E\u76F4\u7DDA\
    \u306E\u4E0A\u66F8\u304D\u9806\u3092\u691C\u67FB\u3002\n// \u633F\u5165\u306E\u305F\
    \u3073\u306B\u5168\u76F4\u7DDA\u3092 i128 \u3067\u8A55\u4FA1\u3057\u3001\u6700\
    \u5C0F\u30FB\u6700\u5927\u306E\u53CC\u65B9\u3092\u72EC\u7ACB\u306B\u6C42\u3081\
    \u308B\u3002\nlong long checks = 0;\n\nstring dec(i128 x) {\n  if (x < 0) return\
    \ \"-\" + dec(-x);\n  if (x < 10) return string(1, char('0' + x));\n  return dec(x\
    \ / 10) + char('0' + x % 10);\n}\n\ntemplate <class T>\nvoid check_lines(const\
    \ vector<pair<T, T>>& lines, const vector<T>& xs) {\n  CHT_Min<T> lo;\n  CHT_Max<T>\
    \ hi;\n  for (int j = 0; j < int(lines.size()); ++j) {\n    auto [a, b] = lines[j];\n\
    \    lo.add(a, b);\n    hi.add(a, b);\n    for (T x : xs) {\n      i128 want_min\
    \ = i128(a) * x + b, want_max = want_min;\n      for (int i = 0; i < j; ++i) {\n\
    \        auto [c, d] = lines[i];\n        i128 y = i128(c) * x + d;\n        want_min\
    \ = min(want_min, y);\n        want_max = max(want_max, y);\n      }\n      if\
    \ (i128(lo.query(x)) != want_min || i128(hi.query(x)) != want_max) {\n       \
    \ cerr << \"value mismatch: bytes=\" << sizeof(T) << \" prefix=\" << j + 1\n \
    \            << \" x=\" << dec(x) << \" want(min,max)=\" << dec(want_min) << ','\
    \ << dec(want_max)\n             << \" got=\" << dec(lo.query(x)) << ',' << dec(hi.query(x))\
    \ << '\\n';\n        abort();\n      }\n      checks += 2;\n    }\n  }\n}\n\n\
    int main() {\n  check_lines<int>({{0, 0}, {2, 1}, {2, 0}, {2, 1}, {2, 3}, {-2,\
    \ 1}},\n                   {0, -1, 1, -2, 2});\n  vector<pair<int, int>> small;\n\
    \  for (int a = -2; a <= 2; ++a)\n    for (int b = -2; b <= 2; ++b) small.emplace_back(a,\
    \ b);\n  for (auto a : small) for (auto b : small) for (auto c : small)\n    check_lines<int>({a,\
    \ b, c}, {0, -1, 1, -2, 2, -5, 5});\n  check_lines<ll>({{2000000000LL, -3}, {-2000000000LL,\
    \ 5},\n                   {2000000000LL, 7}, {1, -2000000000LL}},\n          \
    \        {2000000000LL, 0, -2000000000LL, 1, -1});\n  const i128 k = i128(1000000000000LL)\
    \ * 1000000000000LL;\n  check_lines<i128>({{k, -1}, {-k, 3}, {k, 1}, {0, 0}},\n\
    \                    {i128(1000000000000LL), 0, -1000000000000LL, -1, 1});\n \
    \ cerr << checks << \" min/max comparisons\\n\";\n  return 0;\n}\n"
  dependsOn:
  - my_template.hpp
  - convex/cht.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/cht_integer_intersections_and_equal_slopes.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/cht_integer_intersections_and_equal_slopes.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/cht_integer_intersections_and_equal_slopes.test.cpp
- /verify/test/5_ai_generated_test/cht_integer_intersections_and_equal_slopes.test.cpp.html
title: test/5_ai_generated_test/cht_integer_intersections_and_equal_slopes.test.cpp
---
