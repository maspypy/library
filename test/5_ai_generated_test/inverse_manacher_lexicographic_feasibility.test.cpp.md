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
  - icon: ':heavy_check_mark:'
    path: string/inverse_manacher.hpp
    title: string/inverse_manacher.hpp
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
    #line 1 \"string/inverse_manacher.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/inverse_manacher.hpp\n\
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
    \ mex;\n}\n#line 4 \"string/inverse_manacher.hpp\"\n\n// \u5404\u70B9\u3092\u4E2D\
    \u5FC3\u3068\u3059\u308B\u6975\u5927\u56DE\u6587\u306E\u9577\u3055 (in [1,3,5,...])\n\
    // \u8F9E\u66F8\u6700\u5C0F OR empty\nvc<int> inverse_manacher(vc<int> R) {\n\
    \  for (auto& x : R) assert(0 <= x && (x & 1)), x = x / 2 + 1;\n  ll N = len(R);\n\
    \  UnionFind uf(N);\n  vvc<int> DIFF(N);\n  int i = 0;\n  int j = 0;\n  while\
    \ (i < N) {\n    while (i >= j && i + j < N) {\n      if (R[i] != j) {\n     \
    \   if (j) {\n          uf.merge(i + j, i - j);\n        }\n        j += 1;\n\
    \      } else {\n        DIFF[i + j].eb(i - j);\n        DIFF[i - j].eb(i + j);\n\
    \        break;\n      }\n    }\n    if (R[i] != j) return {};\n    int k = 1;\n\
    \    while (i >= k && i + k < N && k + R[i - k] < j) {\n      if (R[i + k] !=\
    \ R[i - k]) return {};\n      k += 1;\n    }\n    i += k;\n    j -= k;\n  }\n\
    \  FOR(v, N) {\n    for (int w : DIFF[v]) {\n      if (uf[v] == uf[w]) return\
    \ {};\n    }\n  }\n  vvc<int> vs(N);\n  FOR(v, N) vs[uf[v]].eb(v);\n  vc<int>\
    \ ANS(N, -1);\n  FOR(v, N) {\n    int r = uf[v];\n    if (ANS[r] != -1) continue;\n\
    \    vc<int> tmp;\n    for (auto& w : vs[r]) {\n      for (auto& to : DIFF[w])\
    \ {\n        if (ANS[to] != -1) tmp.eb(ANS[to]);\n      }\n    }\n    int x =\
    \ mex(tmp);\n    for (auto& w : vs[r]) ANS[w] = x;\n  }\n  return ANS;\n}\n#line\
    \ 3 \"test/5_ai_generated_test/inverse_manacher_lexicographic_feasibility.test.cpp\"\
    \n\n// TST-0194: \u5947\u6570\u9577\u306E\u6975\u5927\u56DE\u6587\u9577\u914D\u5217\
    \u3092\u5FA9\u5143\u3059\u308B\u3002\n// \u5C0F\u3055\u3044 N \u3067\u306F\u6587\
    \u5B57\u306E\u7B49\u53F7\u30D1\u30BF\u30FC\u30F3\u3092\u5168\u5217\u6319\u3057\
    \u3001\u76F4\u63A5\u4E2D\u5FC3\u5C55\u958B\u3067\n// \u6C42\u3081\u305F\u56DE\u6587\
    \u9577\u3054\u3068\u306B\u8F9E\u66F8\u9806\u6700\u5C0F\u306E\u6587\u5B57\u5217\
    \u3092\u4FDD\u5B58\u3059\u308B\u3002\n// \u5404\u4E2D\u5FC3\u5358\u72EC\u3067\u306F\
    \u5408\u6CD5\u306A\u9577\u3055\u3067\u3082\u3001\u5168\u4F53\u3067\u5B9F\u73FE\
    \u4E0D\u80FD\u306A\u5165\u529B\u3092\u542B\u3081\u308B\u3002\nusing V = vector<int>;\n\
    static long long patterns = 0, profiles = 0, feasible = 0, infeasible = 0;\nstatic\
    \ long long larger = 0;\nV radii(const V& s) {\n  int n = s.size();\n  V r(n,\
    \ 1);\n  for (int i = 0; i < n; ++i)\n    for (int d = 1; i-d >= 0 && i+d < n\
    \ && s[i-d] == s[i+d]; ++d)\n      r[i] += 2;\n  return r;\n}\n\nvoid check(const\
    \ V& r, const V& want) {\n  V got = inverse_manacher(r);\n  if (got != want ||\
    \ (!got.empty() && radii(got) != r)) {\n    cerr << \"N=\" << r.size() << \" R:\"\
    ;\n    for (int x : r) cerr << ' ' << x;\n    cerr << \"\\nexpected:\";\n    for\
    \ (int x : want) cerr << ' ' << x;\n    cerr << \"\\ngot:\";\n    for (int x :\
    \ got) cerr << ' ' << x;\n    cerr << endl;\n    assert(false);\n  }\n}\nvoid\
    \ exhaustive(int n) {\n  map<V,V> best;\n  V s(n), r(n);\n  // \u521D\u51FA\u306E\
    \u6587\u5B57\u306F 0,1,2,... \u3068\u4ED8\u3051\u76F4\u305B\u308B\u3002\u8F9E\u66F8\
    \u6700\u5C0F\u89E3\u306F\u5FC5\u305A\u3053\u306E\u5F62\u3002\n  auto gen = [&](auto&&\
    \ self, int pos, int used) -> void {\n    if (pos == n) {\n      ++patterns;\n\
    \      V v = radii(s);\n      auto [it, added] = best.emplace(v, s);\n      if\
    \ (!added && s < it->second) it->second = s;\n      return;\n    }\n    for (int\
    \ x = 0; x <= used; ++x) {\n      s[pos] = x;\n      self(self, pos+1, max(used,\
    \ x+1));\n    }\n  };\n  gen(gen, 0, 0);\n  auto enumerate = [&](auto&& self,\
    \ int i) -> void {\n    if (i == n) {\n      ++profiles;\n      auto it = best.find(r);\n\
    \      if (it == best.end()) {\n        ++infeasible;\n        check(r, {});\n\
    \      } else {\n        ++feasible;\n        check(r, it->second);\n      }\n\
    \      return;\n    }\n    for (int d = 0; d <= min(i, n-1-i); ++d) {\n      r[i]\
    \ = 2*d+1;\n      self(self, i+1);\n    }\n  };\n  enumerate(enumerate, 0);\n\
    }\n\n// \u9577\u3044\u5165\u529B\u7528: \u56DE\u6587\u3054\u3068\u306E\u5168\u7B49\
    \u53F7\u8FBA\u3092\u7D20\u6734\u306B\u5217\u6319\u3057\u3066 BFS\u3002\n// \u6975\
    \u5927\u9577\u306E\u76F4\u5916\u5074\u306E\u4E0D\u7B49\u53F7\u304B\u3089\u6210\
    \u5206\u306E\u7981\u6B62\u8272\u3092\u6C42\u3081\u308B\u3002\n// Manacher \u306E\
    \u518D\u5229\u7528\u3084 UnionFind / mex \u306E\u30E9\u30A4\u30D6\u30E9\u30EA\u95A2\
    \u6570\u306F\u4F7F\u308F\u306A\u3044\u3002\nV reference(const V& r) {\n  int n\
    \ = r.size();\n  vector<V> eq(n), neq(n);\n  for (int i = 0; i < n; ++i) {\n \
    \   int d = r[i]/2;\n    if (d > min(i,n-1-i)) return {};\n    for (int k=1; k<=d;\
    \ ++k) {\n      eq[i-k].push_back(i+k);\n      eq[i+k].push_back(i-k);\n    }\n\
    \    if (i-d-1>=0 && i+d+1<n) {\n      neq[i-d-1].push_back(i+d+1);\n      neq[i+d+1].push_back(i-d-1);\n\
    \    }\n  }\n  V comp(n,-1);\n  vector<V> members;\n  for (int i=0;i<n;++i) if\
    \ (comp[i]<0) {\n    int c=members.size();\n    members.push_back({i});\n    comp[i]=c;\n\
    \    for (int j=0;j<int(members[c].size());++j)\n      for (int v:eq[members[c][j]])\
    \ if(comp[v]<0) {\n        comp[v]=c;\n        members[c].push_back(v);\n    \
    \  }\n  }\n  V color(members.size(),-1), ans(n);\n  for (int c=0;c<int(members.size());++c)\
    \ {\n    vector<bool> forbidden(n);\n    for (int u:members[c]) for (int v:neq[u])\
    \ {\n      if(comp[v]==c) return {};\n      if(color[comp[v]]>=0) forbidden[color[comp[v]]]=true;\n\
    \    }\n    int x=0;\n    while (forbidden[x]) ++x;\n    color[c]=x;\n    for\
    \ (int u:members[c]) ans[u]=x;\n  }\n  return ans;\n}\nint main() {\n  for (int\
    \ n=1;n<=11;++n) exhaustive(n);\n  mt19937 rng(1942026);\n  for (int n : {12,\
    \ 17, 31, 32, 63, 64, 127, 128, 255, 256}) {\n    for (int t=0;t<160;++t) {\n\
    \      V s(n);\n      int sigma=1+t%8;\n      for(int i=0;i<n;++i) {\n       \
    \ s[i]=rng()%sigma;\n        if(t%4==0) s[i]=i%3;\n        if(t%4==1) s[i]=min(i,n-1-i)%5;\n\
    \      }\n      V r=radii(s);\n      check(r,reference(r)); ++larger;\n      int\
    \ i=rng()%n;\n      r[i]=1+2*(rng()%(1+min(i,n-1-i)));\n      check(r,reference(r));\
    \ ++larger;\n    }\n  }\n  cerr << \"patterns=\" << patterns << \" profiles=\"\
    \ << profiles\n       << \" feasible=\" << feasible << \" infeasible=\" << infeasible\n\
    \       << \" larger=\" << larger << endl;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"string/inverse_manacher.hpp\"\n\n\
    // TST-0194: \u5947\u6570\u9577\u306E\u6975\u5927\u56DE\u6587\u9577\u914D\u5217\
    \u3092\u5FA9\u5143\u3059\u308B\u3002\n// \u5C0F\u3055\u3044 N \u3067\u306F\u6587\
    \u5B57\u306E\u7B49\u53F7\u30D1\u30BF\u30FC\u30F3\u3092\u5168\u5217\u6319\u3057\
    \u3001\u76F4\u63A5\u4E2D\u5FC3\u5C55\u958B\u3067\n// \u6C42\u3081\u305F\u56DE\u6587\
    \u9577\u3054\u3068\u306B\u8F9E\u66F8\u9806\u6700\u5C0F\u306E\u6587\u5B57\u5217\
    \u3092\u4FDD\u5B58\u3059\u308B\u3002\n// \u5404\u4E2D\u5FC3\u5358\u72EC\u3067\u306F\
    \u5408\u6CD5\u306A\u9577\u3055\u3067\u3082\u3001\u5168\u4F53\u3067\u5B9F\u73FE\
    \u4E0D\u80FD\u306A\u5165\u529B\u3092\u542B\u3081\u308B\u3002\nusing V = vector<int>;\n\
    static long long patterns = 0, profiles = 0, feasible = 0, infeasible = 0;\nstatic\
    \ long long larger = 0;\nV radii(const V& s) {\n  int n = s.size();\n  V r(n,\
    \ 1);\n  for (int i = 0; i < n; ++i)\n    for (int d = 1; i-d >= 0 && i+d < n\
    \ && s[i-d] == s[i+d]; ++d)\n      r[i] += 2;\n  return r;\n}\n\nvoid check(const\
    \ V& r, const V& want) {\n  V got = inverse_manacher(r);\n  if (got != want ||\
    \ (!got.empty() && radii(got) != r)) {\n    cerr << \"N=\" << r.size() << \" R:\"\
    ;\n    for (int x : r) cerr << ' ' << x;\n    cerr << \"\\nexpected:\";\n    for\
    \ (int x : want) cerr << ' ' << x;\n    cerr << \"\\ngot:\";\n    for (int x :\
    \ got) cerr << ' ' << x;\n    cerr << endl;\n    assert(false);\n  }\n}\nvoid\
    \ exhaustive(int n) {\n  map<V,V> best;\n  V s(n), r(n);\n  // \u521D\u51FA\u306E\
    \u6587\u5B57\u306F 0,1,2,... \u3068\u4ED8\u3051\u76F4\u305B\u308B\u3002\u8F9E\u66F8\
    \u6700\u5C0F\u89E3\u306F\u5FC5\u305A\u3053\u306E\u5F62\u3002\n  auto gen = [&](auto&&\
    \ self, int pos, int used) -> void {\n    if (pos == n) {\n      ++patterns;\n\
    \      V v = radii(s);\n      auto [it, added] = best.emplace(v, s);\n      if\
    \ (!added && s < it->second) it->second = s;\n      return;\n    }\n    for (int\
    \ x = 0; x <= used; ++x) {\n      s[pos] = x;\n      self(self, pos+1, max(used,\
    \ x+1));\n    }\n  };\n  gen(gen, 0, 0);\n  auto enumerate = [&](auto&& self,\
    \ int i) -> void {\n    if (i == n) {\n      ++profiles;\n      auto it = best.find(r);\n\
    \      if (it == best.end()) {\n        ++infeasible;\n        check(r, {});\n\
    \      } else {\n        ++feasible;\n        check(r, it->second);\n      }\n\
    \      return;\n    }\n    for (int d = 0; d <= min(i, n-1-i); ++d) {\n      r[i]\
    \ = 2*d+1;\n      self(self, i+1);\n    }\n  };\n  enumerate(enumerate, 0);\n\
    }\n\n// \u9577\u3044\u5165\u529B\u7528: \u56DE\u6587\u3054\u3068\u306E\u5168\u7B49\
    \u53F7\u8FBA\u3092\u7D20\u6734\u306B\u5217\u6319\u3057\u3066 BFS\u3002\n// \u6975\
    \u5927\u9577\u306E\u76F4\u5916\u5074\u306E\u4E0D\u7B49\u53F7\u304B\u3089\u6210\
    \u5206\u306E\u7981\u6B62\u8272\u3092\u6C42\u3081\u308B\u3002\n// Manacher \u306E\
    \u518D\u5229\u7528\u3084 UnionFind / mex \u306E\u30E9\u30A4\u30D6\u30E9\u30EA\u95A2\
    \u6570\u306F\u4F7F\u308F\u306A\u3044\u3002\nV reference(const V& r) {\n  int n\
    \ = r.size();\n  vector<V> eq(n), neq(n);\n  for (int i = 0; i < n; ++i) {\n \
    \   int d = r[i]/2;\n    if (d > min(i,n-1-i)) return {};\n    for (int k=1; k<=d;\
    \ ++k) {\n      eq[i-k].push_back(i+k);\n      eq[i+k].push_back(i-k);\n    }\n\
    \    if (i-d-1>=0 && i+d+1<n) {\n      neq[i-d-1].push_back(i+d+1);\n      neq[i+d+1].push_back(i-d-1);\n\
    \    }\n  }\n  V comp(n,-1);\n  vector<V> members;\n  for (int i=0;i<n;++i) if\
    \ (comp[i]<0) {\n    int c=members.size();\n    members.push_back({i});\n    comp[i]=c;\n\
    \    for (int j=0;j<int(members[c].size());++j)\n      for (int v:eq[members[c][j]])\
    \ if(comp[v]<0) {\n        comp[v]=c;\n        members[c].push_back(v);\n    \
    \  }\n  }\n  V color(members.size(),-1), ans(n);\n  for (int c=0;c<int(members.size());++c)\
    \ {\n    vector<bool> forbidden(n);\n    for (int u:members[c]) for (int v:neq[u])\
    \ {\n      if(comp[v]==c) return {};\n      if(color[comp[v]]>=0) forbidden[color[comp[v]]]=true;\n\
    \    }\n    int x=0;\n    while (forbidden[x]) ++x;\n    color[c]=x;\n    for\
    \ (int u:members[c]) ans[u]=x;\n  }\n  return ans;\n}\nint main() {\n  for (int\
    \ n=1;n<=11;++n) exhaustive(n);\n  mt19937 rng(1942026);\n  for (int n : {12,\
    \ 17, 31, 32, 63, 64, 127, 128, 255, 256}) {\n    for (int t=0;t<160;++t) {\n\
    \      V s(n);\n      int sigma=1+t%8;\n      for(int i=0;i<n;++i) {\n       \
    \ s[i]=rng()%sigma;\n        if(t%4==0) s[i]=i%3;\n        if(t%4==1) s[i]=min(i,n-1-i)%5;\n\
    \      }\n      V r=radii(s);\n      check(r,reference(r)); ++larger;\n      int\
    \ i=rng()%n;\n      r[i]=1+2*(rng()%(1+min(i,n-1-i)));\n      check(r,reference(r));\
    \ ++larger;\n    }\n  }\n  cerr << \"patterns=\" << patterns << \" profiles=\"\
    \ << profiles\n       << \" feasible=\" << feasible << \" infeasible=\" << infeasible\n\
    \       << \" larger=\" << larger << endl;\n}\n"
  dependsOn:
  - my_template.hpp
  - string/inverse_manacher.hpp
  - ds/unionfind/unionfind.hpp
  - other/mex.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/inverse_manacher_lexicographic_feasibility.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/inverse_manacher_lexicographic_feasibility.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/inverse_manacher_lexicographic_feasibility.test.cpp
- /verify/test/5_ai_generated_test/inverse_manacher_lexicographic_feasibility.test.cpp.html
title: test/5_ai_generated_test/inverse_manacher_lexicographic_feasibility.test.cpp
---
