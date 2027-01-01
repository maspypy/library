---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':warning:'
    path: seq/kth_root_permutation.hpp
    title: seq/kth_root_permutation.hpp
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
    #line 1 \"seq/kth_root_permutation.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/seq/kth_root_permutation.hpp\n\
    \n// (status, perm)\n// 0: no solution\n// 1: unique solution\n// 2: many solution\
    \ (return one solution)\n// https://atcoder.jp/contests/jag2013summer-warmingup/tasks/icpc2013summer_warmingUp_h\n\
    pair<int, vc<int>> kth_root_permutation(ll k, vc<int>& A) {\n  int N = len(A);\n\
    \  vc<bool> done(N);\n  // \u30B5\u30A4\u30AF\u30EB\u9577 \u2192 \u30B5\u30A4\u30AF\
    \u30EB\n  vvc<int> dat(N + 1);\n  FOR(v, N) if (!done[v]) {\n    vc<int> C = {v};\n\
    \    while (1) {\n      int nxt = A[C.back()];\n      if (nxt == v) break;\n \
    \     C.eb(nxt);\n    }\n    int n = len(C);\n    for (auto&& x: C) {\n      done[x]\
    \ = 1;\n      dat[n].eb(x);\n    }\n  }\n\n  int stat = 1;\n  vc<int> ANS(N, -1);\n\
    \n  FOR_R(m, 1, N + 1) {\n    ll d = m / gcd(m, k);\n    while (len(dat[d]) >=\
    \ m) {\n      vc<int> tmp = {dat[d].end() - m, dat[d].end()};\n      dat[d].resize(len(dat[d])\
    \ - m);\n      vc<int> C(m);\n      if (d < m) stat = 2;\n      int p = 0;\n \
    \     FOR(i, m) {\n        if (i % d == 0) {\n          p = i / d;\n        }\
    \ else {\n          p = (p + k) % m;\n        }\n        C[p] = tmp[i];\n    \
    \  }\n      FOR(i, m) {\n        int j = (i == m - 1 ? 0 : i + 1);\n        ANS[C[i]]\
    \ = C[j];\n      }\n    }\n  }\n  if (MIN(ANS) == -1) return {0, {}};\n  return\
    \ {stat, ANS};\n}\n#line 3 \"test/6_pending_ai_test/kth_root_permutation_wide_exponent.cpp\"\
    \n\n// TST-0195: \u6B63\u306E ll k \u3068\u5408\u6CD5\u306A\u9806\u5217 A \u306B\
    \u5BFE\u3057\u3066\u3001B^k=A \u306E\n// \u89E3\u306A\u3057\u30FB\u4E00\u610F\u30FB\
    \u8907\u6570\u306E\u5206\u985E\u3068\u8FD4\u3055\u308C\u305F\u9806\u5217\u3092\
    \u691C\u67FB\u3059\u308B\u3002\n// oracle: \u5168\u3066\u306E\u5019\u88DC B \u3092\
    \u5217\u6319\u3057\u3001\u9806\u5217\u306E\u5408\u6210\u306B\u3088\u308B\u4E8C\
    \u5206\u7D2F\u4E57\u3067\n// B^k \u3092\u6C42\u3081\u308B\u3002\u30B5\u30A4\u30AF\
    \u30EB\u306E\u4F75\u5408\u3084\u69CB\u6210\u65B9\u6CD5\u306F\u7528\u3044\u306A\
    \u3044\u3002\nusing V = vector<int>;\nstatic long long checks = 0, roots = 0;\n\
    static long long status_count[3] = {};\n\nV power_of(V a, ll k) {\n  int n = a.size();\n\
    \  // \u9806\u5217\u306E\u4F4D\u6570\u306F n! \u306E\u7D04\u6570\u3002\u5DE8\u5927\
    \u6307\u6570\u3082\u5B89\u5168\u306B\u7E2E\u7D04\u3067\u304D\u308B\u3002\n  ll\
    \ period = 1;\n  for (int i = 1; i <= n; ++i) period *= i;\n  k %= period;\n \
    \ V ans(n), temp(n);\n  iota(ans.begin(), ans.end(), 0);\n  while (k) {\n    if\
    \ (k & 1) {\n      for (int i = 0; i < n; ++i) temp[i] = a[ans[i]];\n      ans.swap(temp);\n\
    \    }\n    for (int i = 0; i < n; ++i) temp[i] = a[a[i]];\n    a.swap(temp);\n\
    \    k >>= 1;\n  }\n  return ans;\n}\nvoid check(V a, ll k, int count) {\n  auto\
    \ [stat, got] = kth_root_permutation(k, a);\n  int want = min(2, count);\n  bool\
    \ ok = stat == want;\n  if (stat == 0) ok &= got.empty();\n  else {\n    V sorted\
    \ = got;\n    sort(sorted.begin(), sorted.end());\n    V identity(a.size());\n\
    \    iota(identity.begin(), identity.end(), 0);\n    if (sorted != identity) ok\
    \ = false;\n    else ok &= power_of(got, k) == a;\n  }\n  if (!ok) {\n    cerr\
    \ << \"N=\" << a.size() << \" k=\" << k << \" A:\";\n    for (int v : a) cerr\
    \ << ' ' << v;\n    cerr << \"\\nexpected status=\" << want << \" count=\" <<\
    \ count\n         << \" got status=\" << stat << \"\\nroot:\";\n    for (int v\
    \ : got) cerr << ' ' << v;\n    cerr << endl;\n    assert(false);\n  }\n  ++checks;\n\
    \  ++status_count[want];\n}\nvoid exhaustive(int n, ll k) {\n  V b(n);\n  iota(b.begin(),\
    \ b.end(), 0);\n  map<V,int> cnt;\n  do {\n    ++cnt[power_of(b,k)];\n    ++roots;\n\
    \  } while (next_permutation(b.begin(), b.end()));\n  // \u5168\u9806\u5217\u3092\
    \u518D\u5217\u6319\u3057\u3066\u89E3\u304C\u5B58\u5728\u3057\u306A\u3044 A \u3082\
    \u691C\u67FB\u3059\u308B\u3002\n  do {\n    auto it=cnt.find(b);\n    check(b,k,it==cnt.end()?0:it->second);\n\
    \  } while (next_permutation(b.begin(), b.end()));\n}\nint main() {\n  for (int\
    \ n=1;n<=7;++n)\n    for (ll k : {1LL,2LL,3LL,4LL,5LL,6LL,7LL,8LL,9LL,10LL,11LL,12LL,\n\
    \                 16LL,30LL,60LL,420LL,1000000000000000000LL})\n      exhaustive(n,k);\n\
    \  cerr << \"ordinary checks=\" << checks << \" roots=\" << roots << endl;\n \
    \ // 3-cycle, k=LLONG_MAX (k mod 3 == 1) has the unique root A.\n  // p+k \u304C\
    \ ll \u3092\u8D8A\u3048\u3066\u3082\u3001\u5270\u4F59\u3067\u306E\u4F4D\u7F6E\u66F4\
    \u65B0\u306F\u6570\u5B66\u4E0A\u5B9A\u7FA9\u3055\u308C\u308B\u3002\n  check({1,2,0},\
    \ LLONG_MAX, 1);\n  for (int n=1;n<=7;++n)\n    for (ll k : {LLONG_MAX,LLONG_MAX-1,LLONG_MAX-2,LLONG_MAX-3,\n\
    \                 LLONG_MAX-4,LLONG_MAX-6,LLONG_MAX-120})\n      exhaustive(n,k);\n\
    \  cerr << \"all checks=\" << checks << \" roots=\" << roots\n       << \" none=\"\
    \ << status_count[0] << \" unique=\" << status_count[1]\n       << \" many=\"\
    \ << status_count[2] << endl;\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"seq/kth_root_permutation.hpp\"\n\
    \n// TST-0195: \u6B63\u306E ll k \u3068\u5408\u6CD5\u306A\u9806\u5217 A \u306B\
    \u5BFE\u3057\u3066\u3001B^k=A \u306E\n// \u89E3\u306A\u3057\u30FB\u4E00\u610F\u30FB\
    \u8907\u6570\u306E\u5206\u985E\u3068\u8FD4\u3055\u308C\u305F\u9806\u5217\u3092\
    \u691C\u67FB\u3059\u308B\u3002\n// oracle: \u5168\u3066\u306E\u5019\u88DC B \u3092\
    \u5217\u6319\u3057\u3001\u9806\u5217\u306E\u5408\u6210\u306B\u3088\u308B\u4E8C\
    \u5206\u7D2F\u4E57\u3067\n// B^k \u3092\u6C42\u3081\u308B\u3002\u30B5\u30A4\u30AF\
    \u30EB\u306E\u4F75\u5408\u3084\u69CB\u6210\u65B9\u6CD5\u306F\u7528\u3044\u306A\
    \u3044\u3002\nusing V = vector<int>;\nstatic long long checks = 0, roots = 0;\n\
    static long long status_count[3] = {};\n\nV power_of(V a, ll k) {\n  int n = a.size();\n\
    \  // \u9806\u5217\u306E\u4F4D\u6570\u306F n! \u306E\u7D04\u6570\u3002\u5DE8\u5927\
    \u6307\u6570\u3082\u5B89\u5168\u306B\u7E2E\u7D04\u3067\u304D\u308B\u3002\n  ll\
    \ period = 1;\n  for (int i = 1; i <= n; ++i) period *= i;\n  k %= period;\n \
    \ V ans(n), temp(n);\n  iota(ans.begin(), ans.end(), 0);\n  while (k) {\n    if\
    \ (k & 1) {\n      for (int i = 0; i < n; ++i) temp[i] = a[ans[i]];\n      ans.swap(temp);\n\
    \    }\n    for (int i = 0; i < n; ++i) temp[i] = a[a[i]];\n    a.swap(temp);\n\
    \    k >>= 1;\n  }\n  return ans;\n}\nvoid check(V a, ll k, int count) {\n  auto\
    \ [stat, got] = kth_root_permutation(k, a);\n  int want = min(2, count);\n  bool\
    \ ok = stat == want;\n  if (stat == 0) ok &= got.empty();\n  else {\n    V sorted\
    \ = got;\n    sort(sorted.begin(), sorted.end());\n    V identity(a.size());\n\
    \    iota(identity.begin(), identity.end(), 0);\n    if (sorted != identity) ok\
    \ = false;\n    else ok &= power_of(got, k) == a;\n  }\n  if (!ok) {\n    cerr\
    \ << \"N=\" << a.size() << \" k=\" << k << \" A:\";\n    for (int v : a) cerr\
    \ << ' ' << v;\n    cerr << \"\\nexpected status=\" << want << \" count=\" <<\
    \ count\n         << \" got status=\" << stat << \"\\nroot:\";\n    for (int v\
    \ : got) cerr << ' ' << v;\n    cerr << endl;\n    assert(false);\n  }\n  ++checks;\n\
    \  ++status_count[want];\n}\nvoid exhaustive(int n, ll k) {\n  V b(n);\n  iota(b.begin(),\
    \ b.end(), 0);\n  map<V,int> cnt;\n  do {\n    ++cnt[power_of(b,k)];\n    ++roots;\n\
    \  } while (next_permutation(b.begin(), b.end()));\n  // \u5168\u9806\u5217\u3092\
    \u518D\u5217\u6319\u3057\u3066\u89E3\u304C\u5B58\u5728\u3057\u306A\u3044 A \u3082\
    \u691C\u67FB\u3059\u308B\u3002\n  do {\n    auto it=cnt.find(b);\n    check(b,k,it==cnt.end()?0:it->second);\n\
    \  } while (next_permutation(b.begin(), b.end()));\n}\nint main() {\n  for (int\
    \ n=1;n<=7;++n)\n    for (ll k : {1LL,2LL,3LL,4LL,5LL,6LL,7LL,8LL,9LL,10LL,11LL,12LL,\n\
    \                 16LL,30LL,60LL,420LL,1000000000000000000LL})\n      exhaustive(n,k);\n\
    \  cerr << \"ordinary checks=\" << checks << \" roots=\" << roots << endl;\n \
    \ // 3-cycle, k=LLONG_MAX (k mod 3 == 1) has the unique root A.\n  // p+k \u304C\
    \ ll \u3092\u8D8A\u3048\u3066\u3082\u3001\u5270\u4F59\u3067\u306E\u4F4D\u7F6E\u66F4\
    \u65B0\u306F\u6570\u5B66\u4E0A\u5B9A\u7FA9\u3055\u308C\u308B\u3002\n  check({1,2,0},\
    \ LLONG_MAX, 1);\n  for (int n=1;n<=7;++n)\n    for (ll k : {LLONG_MAX,LLONG_MAX-1,LLONG_MAX-2,LLONG_MAX-3,\n\
    \                 LLONG_MAX-4,LLONG_MAX-6,LLONG_MAX-120})\n      exhaustive(n,k);\n\
    \  cerr << \"all checks=\" << checks << \" roots=\" << roots\n       << \" none=\"\
    \ << status_count[0] << \" unique=\" << status_count[1]\n       << \" many=\"\
    \ << status_count[2] << endl;\n}\n"
  dependsOn:
  - my_template.hpp
  - seq/kth_root_permutation.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/kth_root_permutation_wide_exponent.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/kth_root_permutation_wide_exponent.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/kth_root_permutation_wide_exponent.cpp
- /library/test/6_pending_ai_test/kth_root_permutation_wide_exponent.cpp.html
title: test/6_pending_ai_test/kth_root_permutation_wide_exponent.cpp
---
