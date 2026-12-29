---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/bit_array.hpp
    title: ds/bit_array.hpp
  - icon: ':heavy_check_mark:'
    path: ds/csr.hpp
    title: ds/csr.hpp
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: graph/base.hpp
    title: graph/base.hpp
  - icon: ':warning:'
    path: graph/bitset/transitive_closure.hpp
    title: graph/bitset/transitive_closure.hpp
  - icon: ':warning:'
    path: graph/bitset/transitive_reduction.hpp
    title: graph/bitset/transitive_reduction.hpp
  - icon: ':heavy_check_mark:'
    path: graph/strongly_connected_component.hpp
    title: graph/strongly_connected_component.hpp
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
    #line 1 \"graph/bitset/transitive_reduction.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/bitset/transitive_reduction.hpp\n\
    #line 1 \"graph/bitset/transitive_closure.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/bitset/transitive_closure.hpp\n\
    #line 1 \"ds/bit_array.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/bit_array.hpp\n\
    /*\n01 \u5217\u3092\u7BA1\u7406\u3059\u308B\uFF0E\u5185\u90E8\u3067\u306F 64 bit\
    \ \u3054\u3068\u306B\u307E\u3068\u3081\u3066\u4FDD\u6301\u3059\u308B\uFF0E\u4E3B\
    \u306A\u7528\u9014\u3068\u3057\u3066\uFF0C\n- \u53EF\u5909\u9577\u3067\u30B9\u30E9\
    \u30A4\u30B9\u64CD\u4F5C\u304C\u53EF\u80FD\u306A bitset\n- F_2 \u4E0A\u306E\u591A\
    \u9805\u5F0F\n\u306A\u3069\u3092\u60F3\u5B9A\u3057\u3066\u3044\u308B\uFF0E\n*/\n\
    struct Bit_Array {\n  using T = Bit_Array;\n  int N;\n  vc<u64> dat;\n\n  // x\
    \ \u3067\u57CB\u3081\u308B\n  Bit_Array(int N = 0, int x = 0) : N(N) {\n    assert(0\
    \ <= N && N <= INT_MAX - 63);\n    assert(x == 0 || x == 1);\n    u64 v = (x ==\
    \ 0 ? 0 : -1);\n    dat.assign((N + 63) >> 6, v);\n    resize(N);\n  }\n\n  int\
    \ size() const { return N; }\n\n  void resize(int n) {\n    assert(0 <= n && n\
    \ <= INT_MAX - 63);\n    dat.resize((n + 63) >> 6);\n    int r = n & 63;\n   \
    \ if (r) dat.back() &= full_mask(r);\n    N = n;\n  }\n\n  void fill0() { fill(all(dat),\
    \ u64(0)); }\n  void fill1() {\n    fill(all(dat), u64(-1));\n    resize(N);\n\
    \  }\n\n  void push_back(bool b) {\n    resize(N + 1);\n    (*this)[N - 1] = b;\n\
    \  }\n\n  static T from_string(const string &S) {\n    int N = len(S);\n    T\
    \ ANS(N);\n    FOR(i, N) ANS[i] = (S[i] == '1');\n    return ANS;\n  }\n\n  class\
    \ Proxy {\n   public:\n    Proxy(vc<u64> &d, int i) : dat(d), index(i) {}\n  \
    \  operator bool() const { return (dat[index >> 6] >> (index & 63)) & 1; }\n \
    \   Proxy &operator=(bool value) {\n      u64 mask = u64(1) << (index & 63);\n\
    \      if (value)\n        dat[index >> 6] |= mask;\n      else\n        dat[index\
    \ >> 6] &= ~mask;\n      return *this;\n    }\n    Proxy &operator=(const Proxy\
    \ &p) { return *this = bool(p); }\n\n    // bit operations\n    Proxy &operator^=(bool\
    \ x) {\n      if (x) dat[index >> 6] ^= u64(1) << (index & 63);\n      return\
    \ *this;\n    }\n    Proxy &operator|=(bool x) {\n      if (x) dat[index >> 6]\
    \ |= u64(1) << (index & 63);\n      return *this;\n    }\n    Proxy &operator&=(bool\
    \ x) {\n      if (!x) dat[index >> 6] &= ~(u64(1) << (index & 63));\n      return\
    \ *this;\n    }\n    // finite field F_2\n    Proxy &operator+=(bool x) { return\
    \ *this ^= x; }\n    Proxy &operator-=(bool x) { return *this ^= x; }\n    Proxy\
    \ &operator*=(bool x) { return *this &= x; }\n    Proxy &operator/=(bool x) {\n\
    \      assert(x);\n      return *this;\n    }\n    bool inverse() const {\n  \
    \    assert(bool(*this));\n      return true;\n    }\n    void flip() { *this\
    \ ^= true; }\n\n   private:\n    vc<u64> &dat;\n    int index;\n  };\n\n  Proxy\
    \ operator[](int i) {\n    assert(0 <= i && i < N);\n    return Proxy(dat, i);\n\
    \  }\n  bool operator[](int i) const {\n    assert(0 <= i && i < N);\n    return\
    \ (dat[i >> 6] >> (i & 63)) & 1;\n  }\n\n  bool operator==(const T &p) const {\n\
    \    if (N != p.N) return false;\n    FOR(i, len(dat)) if (dat[i] != p.dat[i])\
    \ return false;\n    return true;\n  }\n\n  T &operator&=(const T &p) {\n    assert(N\
    \ == p.N);\n    FOR(i, len(dat)) dat[i] &= p.dat[i];\n    return *this;\n  }\n\
    \  T &operator|=(const T &p) {\n    assert(N == p.N);\n    FOR(i, len(dat)) dat[i]\
    \ |= p.dat[i];\n    return *this;\n  }\n  T &operator^=(const T &p) {\n    assert(N\
    \ == p.N);\n    FOR(i, len(dat)) dat[i] ^= p.dat[i];\n    return *this;\n  }\n\
    \  T operator&(const T &p) const { return T(*this) &= p; }\n  T operator|(const\
    \ T &p) const { return T(*this) |= p; }\n  T operator^(const T &p) const { return\
    \ T(*this) ^= p; }\n  T operator~() const {\n    T p = (*this);\n    p.flip_range(0,\
    \ N);\n    return p;\n  }\n\n  void set_minus_inplace(const T &other) {\n    assert(N\
    \ == other.N);\n    FOR(i, len(dat)) dat[i] = dat[i] & (~other.dat[i]);\n  }\n\
    \n  T set_minus(T other) const {\n    assert(N == other.N);\n    FOR(i, len(dat))\
    \ other.dat[i] = dat[i] & ~other.dat[i];\n    return other;\n  }\n\n  int count()\
    \ const {\n    int ans = 0;\n    for (u64 val : dat) ans += popcnt(val);\n   \
    \ return ans;\n  }\n\n  // size of set intersection, not modulo 2\n  int dot(const\
    \ T &p) const {\n    assert(N == p.N);\n    int ans = 0;\n    FOR(i, len(dat))\
    \ ans += popcnt(dat[i] & p.dat[i]);\n    return ans;\n  }\n\n  // minimum j >=\
    \ i with (*this)[j] = 1, or N if none\n  int next(int i) const {\n    chmax(i,\
    \ 0);\n    if (i >= N) return N;\n    int k = i >> 6;\n    {\n      u64 x = dat[k];\n\
    \      int s = i & 63;\n      x = (x >> s) << s;\n      if (x) return (k << 6)\
    \ | lowbit(x);\n    }\n    FOR(idx, k + 1, len(dat)) {\n      if (dat[idx] ==\
    \ 0) continue;\n      return (idx << 6) | lowbit(dat[idx]);\n    }\n    return\
    \ N;\n  }\n\n  // maximum j <= i with (*this)[j] = 1, or -1 if none\n  int prev(int\
    \ i) const {\n    chmin(i, N - 1);\n    if (i <= -1) return -1;\n    int k = i\
    \ >> 6;\n    if ((i & 63) < 63) {\n      u64 x = dat[k];\n      x &= (u64(1) <<\
    \ ((i & 63) + 1)) - 1;\n      if (x) return (k << 6) | topbit(x);\n      --k;\n\
    \    }\n    FOR_R(idx, k + 1) {\n      if (dat[idx] == 0) continue;\n      return\
    \ (idx << 6) | topbit(dat[idx]);\n    }\n    return -1;\n  }\n\n  Bit_Array slice(int\
    \ L, int R) const {\n    assert(0 <= L && L <= R && R <= N);\n    Bit_Array p(R\
    \ - L);\n    int rm = (R - L) & 63;\n    FOR(rm) {\n      int j = R - L - 1;\n\
    \      p.dat[j >> 6] |= u64((dat[(R - 1) >> 6] >> ((R - 1) & 63)) & 1)\n     \
    \                  << (j & 63);\n      --R;\n    }\n    int n = (R - L) >> 6;\n\
    \    int hi = L & 63;\n    int lo = 64 - hi;\n    int s = L >> 6;\n    if (hi\
    \ == 0) {\n      FOR(i, n) { p.dat[i] = dat[s + i]; }\n    } else {\n      FOR(i,\
    \ n) { p.dat[i] = (dat[s + i] >> hi) | (dat[s + i + 1] << lo); }\n    }\n    return\
    \ p;\n  }\n\n  int count_range(int L, int R) const {\n    assert(0 <= L && L <=\
    \ R && R <= N);\n    int cnt = 0;\n    while ((L < R) && (L & 63)) cnt += (*this)[L++];\n\
    \    while ((L < R) && (R & 63)) cnt += (*this)[--R];\n    int l = L >> 6, r =\
    \ R >> 6;\n    FOR(i, l, r) cnt += popcnt(dat[i]);\n    return cnt;\n  }\n\n \
    \ /*\n  OP = 0: assign, 1: or, 2: xor, 3: and.\n  \u81EA\u5DF1\u53C2\u7167\u304B\
    \u3064\u91CD\u8907\u3059\u308B\u533A\u9593\u3060\u3051\u3092\u9000\u907F\u3059\
    \u308B\u3002\u975E\u91CD\u8907\u306E\u5834\u5408\u306F\u5165\u529B\u30FB\u51FA\
    \u529B\u3092\u76F4\u63A5\n  \u6271\u3044\u3001\u901A\u5E38\u30B1\u30FC\u30B9\u306E\
    \ word loop \u3092\u5358\u7D14\u306B\u4FDD\u3064\u3002\n  */\n  template <int\
    \ OP>\n  void apply_to_range(\n      int L, int R, const Bit_Array &other, int\
    \ L1 = -1, int R1 = -1) {\n    static_assert(0 <= OP && OP < 4);\n    assert(0\
    \ <= L && L <= R && R <= N);\n    if (L1 == -1) L1 = 0, R1 = other.N;\n    assert(0\
    \ <= L1 && L1 <= R1 && R1 <= other.N);\n    assert(R - L == R1 - L1);\n\n    if\
    \ (&other == this && max(L, L1) < min(R, R1)) {\n      Bit_Array tmp = other.slice(L1,\
    \ R1);\n      apply_to_range<OP>(L, R, tmp);\n      return;\n    }\n\n    auto\
    \ apply_bit = [&](int i, bool x) {\n      u64 bit = u64(x) << (i & 63);\n    \
    \  if constexpr (OP == 0)\n        dat[i >> 6] = (dat[i >> 6] & ~(u64(1) << (i\
    \ & 63))) | bit;\n      if constexpr (OP == 1) dat[i >> 6] |= bit;\n      if constexpr\
    \ (OP == 2) dat[i >> 6] ^= bit;\n      if constexpr (OP == 3) dat[i >> 6] &= ~(u64(!x)\
    \ << (i & 63));\n    };\n    auto apply_word = [&](int i, u64 x) {\n      if constexpr\
    \ (OP == 0) dat[i] = x;\n      if constexpr (OP == 1) dat[i] |= x;\n      if constexpr\
    \ (OP == 2) dat[i] ^= x;\n      if constexpr (OP == 3) dat[i] &= x;\n    };\n\
    \    auto get_bit = [&](int i) -> bool {\n      return (other.dat[i >> 6] >> (i\
    \ & 63)) & 1;\n    };\n\n    while (L < R && (L & 63)) apply_bit(L++, get_bit(L1++));\n\
    \    int n = (R - L) >> 6;\n    int l = L >> 6, s = L1 >> 6, sh = L1 & 63;\n \
    \   if (sh == 0) {\n      FOR(i, n) apply_word(l + i, other.dat[s + i]);\n   \
    \ } else {\n      int lo = 64 - sh;\n      FOR(i, n) {\n        apply_word(\n\
    \            l + i, (other.dat[s + i] >> sh) | (other.dat[s + i + 1] << lo));\n\
    \      }\n    }\n    L += 64 * n, L1 += 64 * n;\n    while (L < R) apply_bit(L++,\
    \ get_bit(L1++));\n  }\n\n  void assign_to_range(\n      int L, int R, const Bit_Array\
    \ &other, int L1 = -1, int R1 = -1) {\n    apply_to_range<0>(L, R, other, L1,\
    \ R1);\n  }\n  void or_to_range(\n      int L, int R, const Bit_Array &other,\
    \ int L1 = -1, int R1 = -1) {\n    apply_to_range<1>(L, R, other, L1, R1);\n \
    \ }\n  void xor_to_range(\n      int L, int R, const Bit_Array &other, int L1\
    \ = -1, int R1 = -1) {\n    apply_to_range<2>(L, R, other, L1, R1);\n  }\n  void\
    \ and_to_range(\n      int L, int R, const Bit_Array &other, int L1 = -1, int\
    \ R1 = -1) {\n    apply_to_range<3>(L, R, other, L1, R1);\n  }\n\n  // p \u306F\
    \ [i:N) \u306B\u3057\u304B\u306A\u3044\u3068\u3057\u3066 p \u3092 xor \u3059\u308B\
    \n  // \u884C\u5217\u57FA\u672C\u5909\u5F62\u306A\u3069\u3067\u5229\u7528\u53EF\
    \u80FD\n  void xor_suffix(int i, const Bit_Array &p) {\n    assert(N == p.N &&\
    \ 0 <= i && i < N);\n    FOR(k, i / 64, len(dat)) { dat[k] ^= p.dat[k]; }\n  }\n\
    \n  // [L,R) \u3092 1 \u306B\u5909\u66F4\n  void set_range(int L, int R) {\n \
    \   assert(0 <= L && L <= R && R <= N);\n    while (L < R && (L & 63)) set(L++);\n\
    \    while (L < R && (R & 63)) set(--R);\n    FOR(i, L >> 6, R >> 6) dat[i] =\
    \ u64(-1);\n  }\n\n  // [L,R) \u3092 0 \u306B\u5909\u66F4\n  void reset_range(int\
    \ L, int R) {\n    assert(0 <= L && L <= R && R <= N);\n    while (L < R && (L\
    \ & 63)) reset(L++);\n    while (L < R && (R & 63)) reset(--R);\n    FOR(i, L\
    \ >> 6, R >> 6) dat[i] = u64(0);\n  }\n\n  // [L,R) \u3092 flip\n  void flip_range(int\
    \ L, int R) {\n    assert(0 <= L && L <= R && R <= N);\n    while (L < R && (L\
    \ & 63)) flip(L++);\n    while (L < R && (R & 63)) flip(--R);\n    FOR(i, L >>\
    \ 6, R >> 6) dat[i] ^= u64(-1);\n  }\n\n  // bitset \u306B\u4ED5\u69D8\u3092\u5408\
    \u308F\u305B\u308B\n  void set(int i) { (*this)[i] = 1; }\n  void reset(int i)\
    \ { (*this)[i] = 0; }\n  void flip(int i) { (*this)[i].flip(); }\n  void set()\
    \ { set_range(0, N); }\n  void reset() { reset_range(0, N); }\n  void flip() {\
    \ flip_range(0, N); }\n  bool any() const {\n    FOR(i, len(dat)) {\n      if\
    \ (dat[i]) return true;\n    }\n    return false;\n  }\n\n  bool has_intersection(const\
    \ T &other) const {\n    assert(N == other.N);\n    FOR(i, len(dat)) if (dat[i]\
    \ & other.dat[i]) return true;\n    return false;\n  }\n\n  template <typename\
    \ F>\n  void enumerate_intersection(const T &other, F f) const {\n    assert(N\
    \ == other.N);\n    bool end = false;\n    FOR(i, len(dat)) {\n      u64 x = dat[i]\
    \ & other.dat[i];\n      while (x) {\n        int k = lowbit(x);\n        f(64\
    \ * i + k, end);\n        if (end) return;\n        x &= x - 1;\n      }\n   \
    \ }\n  }\n\n  bool ALL() const {\n    int r = N & 63;\n    if (r != 0 && dat.back()\
    \ != full_mask(r)) return 0;\n    for (int i = 0; i < N / 64; ++i)\n      if (dat[i]\
    \ != u64(-1)) return false;\n    return true;\n  }\n\n  Bit_Array reversed() const\
    \ {\n    int M = ceil(N, 64) * 64;\n    Bit_Array a = *this;\n    a.resize(M);\n\
    \    reverse(all(a.dat));\n    for (u64 &x : a.dat) x = bit_reverse(x);\n    return\
    \ a.slice(M - N, M);\n  }\n\n  // bs[i]==true \u3067\u3042\u308B\u3088\u3046\u306A\
    \ i \u5168\u4F53\n  vc<int> collect_idx() const {\n    vc<int> I;\n    FOR(i,\
    \ N) if ((*this)[i]) I.eb(i);\n    return I;\n  }\n\n  bool is_subset(const T\
    \ &other) const {\n    assert(other.N == N);\n    FOR(i, len(dat)) {\n      u64\
    \ a = dat[i], b = other.dat[i];\n      if ((a & b) != a) return false;\n    }\n\
    \    return true;\n  }\n\n  int _Find_first() const { return next(0); }\n  int\
    \ _Find_next(int p) const { return next(p + 1); }\n\n  template <typename F>\n\
    \  void enumerate(int L, int R, F f) const {\n    assert(0 <= L && L <= R && R\
    \ <= N);\n    if (L == R) return;\n    int p = ((*this)[L] ? L : _Find_next(L));\n\
    \    bool end = false;\n    while (p < R) {\n      f(p, end);\n      if (end)\
    \ return;\n      p = _Find_next(p);\n    }\n  }\n\n  inline static string TO_STR[256];\n\
    \  string to_string() const {\n    if (TO_STR[0].empty()) precompute();\n    string\
    \ S;\n    for (u64 x : dat) {\n      FOR(i, 8) S += TO_STR[(x >> (8 * i) & 255)];\n\
    \    }\n    S.resize(N);\n    return S;\n  }\n\n  static void precompute() {\n\
    \    FOR(s, 256) {\n      string x;\n      FOR(i, 8) x += '0' + (s >> i & 1);\n\
    \      TO_STR[s] = x;\n    }\n  }\n\n  void prefix_xor_sum() {\n    int carry\
    \ = 0;\n    for (u64 &a : dat) {\n      a ^= carry;\n      carry = __builtin_parityll(a);\n\
    \      a ^= a << (1 << 0);\n      a ^= a << (1 << 1);\n      a ^= a << (1 << 2);\n\
    \      a ^= a << (1 << 3);\n      a ^= a << (1 << 4);\n      a ^= a << (1 << 5);\n\
    \    }\n    resize(N);\n  }\n};\n#line 1 \"graph/strongly_connected_component.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/graph/strongly_connected_component.hpp\n\
    #line 1 \"graph/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/base.hpp\n\
    #line 1 \"ds/hashmap.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/hashmap.hpp\n\
    \n// u64 -> Val\ntemplate <typename Val>\nstruct HashMap {\n  // n \u306F\u5165\
    \u308C\u305F\u3044\u3082\u306E\u306E\u500B\u6570\u3067 ok\n  HashMap(u32 n = 0)\
    \ { build(n); }\n  void build(u32 n) {\n    u32 k = 8;\n    while (k < n * 2)\
    \ k *= 2;\n    cap = k / 2, mask = k - 1;\n    key.resize(k), val.resize(k), used.assign(k,\
    \ 0);\n  }\n\n  // size \u3092\u4FDD\u3063\u305F\u307E\u307E. size=0 \u306B\u3059\
    \u308B\u3068\u304D\u306F build \u3059\u308B\u3053\u3068.\n  void clear() {\n \
    \   used.assign(len(used), 0);\n    cap = (mask + 1) / 2;\n  }\n  int size() {\
    \ return len(used) / 2 - cap; }\n\n  int index(const u64& k) {\n    int i = 0;\n\
    \    for (i = hash(k); used[i] && key[i] != k; i = (i + 1) & mask) {\n    }\n\
    \    return i;\n  }\n\n  Val& operator[](const u64& k) {\n    int i = index(k);\n\
    \    if (used[i]) return val[i];\n    if (cap == 0) extend(), i = index(k);\n\
    \    used[i] = 1, key[i] = k, val[i] = Val{}, --cap;\n    return val[i];\n  }\n\
    \n  Val get(const u64& k, Val default_value) {\n    int i = index(k);\n    return\
    \ (used[i] ? val[i] : default_value);\n  }\n\n  bool count(const u64& k) {\n \
    \   int i = index(k);\n    return used[i] && key[i] == k;\n  }\n\n  // f(key,\
    \ val)\n  template <typename F>\n  void enumerate_all(F f) {\n    bool end = false;\n\
    \    FOR(i, len(used)) {\n      if (used[i]) f(key[i], val[i], end);\n      if\
    \ (end) break;\n    }\n  }\n\n private:\n  u32 cap, mask;\n  vc<u64> key;\n  vc<Val>\
    \ val;\n  vc<bool> used;\n\n  u64 hash(u64 x) {\n    static const u64 FIXED_RANDOM\
    \ =\n        std::chrono::steady_clock::now().time_since_epoch().count();\n  \
    \  x += FIXED_RANDOM;\n    x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;\n    x =\
    \ (x ^ (x >> 27)) * 0x94d049bb133111eb;\n    return (x ^ (x >> 31)) & mask;\n\
    \  }\n\n  void extend() {\n    vc<pair<u64, Val>> dat;\n    dat.reserve(len(used)\
    \ / 2 - cap);\n    FOR(i, len(used)) {\n      if (used[i]) dat.eb(key[i], val[i]);\n\
    \    }\n    build(2 * len(dat));\n    for (auto& [a, b] : dat) (*this)[a] = b;\n\
    \  }\n};\n#line 3 \"graph/base.hpp\"\n\ntemplate <typename T>\nstruct Edge {\n\
    \  int frm, to;\n  T cost;\n  int id;\n};\n\ntemplate <typename T = int, bool\
    \ directed = false>\nstruct Graph {\n  static constexpr bool is_directed = directed;\n\
    \  int N, M;\n  using cost_type = T;\n  using edge_type = Edge<T>;\n  vector<edge_type>\
    \ edges;\n  vector<int> indptr;\n  vector<edge_type> csr_edges;\n  mutable vc<int>\
    \ vc_deg, vc_indeg, vc_outdeg;\n  mutable HashMap<int> MP_FOR_EID;\n  bool prepared;\n\
    \n  class OutgoingEdges {\n   public:\n    OutgoingEdges(const Graph* G, int l,\
    \ int r) : G(G), l(l), r(r) {}\n\n    const edge_type* begin() const {\n     \
    \ if (l == r) {\n        return 0;\n      }\n      return &G->csr_edges[l];\n\
    \    }\n\n    const edge_type* end() const {\n      if (l == r) {\n        return\
    \ 0;\n      }\n      return &G->csr_edges[r];\n    }\n\n   private:\n    const\
    \ Graph* G;\n    int l, r;\n  };\n\n  bool is_prepared() const { return prepared;\
    \ }\n\n  Graph() : N(0), M(0), prepared(0) {}\n  Graph(int N) : N(N), M(0), prepared(0)\
    \ {}\n\n  void build(int n) {\n    N = n, M = 0;\n    prepared = 0;\n    edges.clear();\n\
    \    indptr.clear();\n    csr_edges.clear();\n    vc_deg.clear();\n    vc_indeg.clear();\n\
    \    vc_outdeg.clear();\n    MP_FOR_EID.clear();\n  }\n\n  void add(int frm, int\
    \ to, T cost = 1, int i = -1) {\n    assert(!prepared);\n    assert(0 <= frm &&\
    \ frm < N && 0 <= to && to < N);\n    if (i == -1) i = M;\n    auto e = edge_type({frm,\
    \ to, cost, i});\n    edges.eb(e);\n    ++M;\n  }\n\n#ifdef FASTIO\n  // wt, off\n\
    \  void read_tree(bool wt = false, int off = 1) { read_graph(N - 1, wt, off);\
    \ }\n\n  void read_graph(int M, bool wt = false, int off = 1) {\n    for (int\
    \ m = 0; m < M; ++m) {\n      INT(a, b);\n      a -= off, b -= off;\n      if\
    \ (!wt) {\n        add(a, b);\n      } else {\n        T c;\n        read(c);\n\
    \        add(a, b, c);\n      }\n    }\n    build();\n  }\n#endif\n\n  void build()\
    \ {\n    assert(!prepared);\n    prepared = true;\n    indptr.assign(N + 1, 0);\n\
    \    for (auto&& e : edges) {\n      indptr[e.frm + 1]++;\n      if (!directed)\
    \ indptr[e.to + 1]++;\n    }\n    for (int v = 0; v < N; ++v) {\n      indptr[v\
    \ + 1] += indptr[v];\n    }\n    auto counter = indptr;\n    csr_edges.resize(indptr.back()\
    \ + 1);\n    for (auto&& e : edges) {\n      csr_edges[counter[e.frm]++] = e;\n\
    \      if (!directed)\n        csr_edges[counter[e.to]++] = edge_type({e.to, e.frm,\
    \ e.cost, e.id});\n    }\n  }\n\n  OutgoingEdges operator[](int v) const {\n \
    \   assert(prepared);\n    return {this, indptr[v], indptr[v + 1]};\n  }\n\n \
    \ vc<int> deg_array() const {\n    if (vc_deg.empty()) calc_deg();\n    return\
    \ vc_deg;\n  }\n\n  pair<vc<int>, vc<int>> deg_array_inout() const {\n    if (vc_indeg.empty())\
    \ calc_deg_inout();\n    return {vc_indeg, vc_outdeg};\n  }\n\n  int deg(int v)\
    \ const {\n    if (vc_deg.empty()) calc_deg();\n    return vc_deg[v];\n  }\n\n\
    \  int in_deg(int v) const {\n    if (vc_indeg.empty()) calc_deg_inout();\n  \
    \  return vc_indeg[v];\n  }\n\n  int out_deg(int v) const {\n    if (vc_outdeg.empty())\
    \ calc_deg_inout();\n    return vc_outdeg[v];\n  }\n\n#ifdef FASTIO\n  void debug()\
    \ {\n#ifdef LOCAL\n    print(\"Graph\");\n    if (!prepared) {\n      print(\"\
    frm to cost id\");\n      for (auto&& e : edges) print(e.frm, e.to, e.cost, e.id);\n\
    \    } else {\n      print(\"indptr\", indptr);\n      print(\"frm to cost id\"\
    );\n      FOR(v, N) for (auto&& e : (*this)[v]) print(e.frm, e.to, e.cost, e.id);\n\
    \    }\n    flush();\n#endif\n  }\n#endif\n\n  mutable vc<int> new_idx;\n  mutable\
    \ vc<bool> used_e;\n\n  // G \u306B\u304A\u3051\u308B\u9802\u70B9 V[i] \u304C\u3001\
    \u65B0\u3057\u3044\u30B0\u30E9\u30D5\u3067 i \u306B\u306A\u308B\u3088\u3046\u306B\
    \u3059\u308B\n  // {G, es}\n  // sum(deg(v)) \u306E\u8A08\u7B97\u91CF\u306B\u306A\
    \u3063\u3066\u3044\u3066\u3001\n  // \u65B0\u3057\u3044\u30B0\u30E9\u30D5\u306E\
    \ n+m \u3088\u308A\u5927\u304D\u3044\u53EF\u80FD\u6027\u304C\u3042\u308B\u306E\
    \u3067\u6CE8\u610F\n  Graph<T, directed> rearrange(const vc<int>& V, bool keep_eid\
    \ = 0) const {\n    if (len(new_idx) != N) new_idx.assign(N, -1);\n    int n =\
    \ len(V);\n    FOR(i, n) new_idx[V[i]] = i;\n    Graph<T, directed> G(n);\n  \
    \  vc<int> history;\n    FOR(i, n) {\n      for (auto&& e : (*this)[V[i]]) {\n\
    \        if (len(used_e) <= e.id) used_e.resize(e.id + 1);\n        if (used_e[e.id])\
    \ continue;\n        int a = e.frm, b = e.to;\n        if (new_idx[a] != -1 &&\
    \ new_idx[b] != -1) {\n          history.eb(e.id);\n          used_e[e.id] = 1;\n\
    \          int eid = (keep_eid ? e.id : -1);\n          G.add(new_idx[a], new_idx[b],\
    \ e.cost, eid);\n        }\n      }\n    }\n    FOR(i, n) new_idx[V[i]] = -1;\n\
    \    for (auto&& eid : history) used_e[eid] = 0;\n    G.build();\n    return G;\n\
    \  }\n\n  Graph<T, true> to_directed_tree(int root = -1) const {\n    if (root\
    \ == -1) root = 0;\n    assert(!is_directed && prepared && M == N - 1);\n    Graph<T,\
    \ true> G1(N);\n    vc<int> par(N, -1);\n    auto dfs = [&](auto& dfs, int v)\
    \ -> void {\n      for (auto& e : (*this)[v]) {\n        if (e.to == par[v]) continue;\n\
    \        par[e.to] = v, dfs(dfs, e.to);\n      }\n    };\n    dfs(dfs, root);\n\
    \    for (auto& e : edges) {\n      int a = e.frm, b = e.to;\n      if (par[a]\
    \ == b) swap(a, b);\n      assert(par[b] == a);\n      G1.add(a, b, e.cost);\n\
    \    }\n    G1.build();\n    return G1;\n  }\n\n  int get_eid(u64 a, u64 b) const\
    \ {\n    if (len(MP_FOR_EID) == 0) {\n      MP_FOR_EID.build(N - 1);\n      for\
    \ (auto& e : edges) {\n        u64 a = e.frm, b = e.to;\n        u64 k = to_eid_key(a,\
    \ b);\n        MP_FOR_EID[k] = e.id;\n      }\n    }\n    return MP_FOR_EID.get(to_eid_key(a,\
    \ b), -1);\n  }\n\n  u64 to_eid_key(u64 a, u64 b) const {\n    if (!directed &&\
    \ a > b) swap(a, b);\n    return N * a + b;\n  }\n\n private:\n  void calc_deg()\
    \ const {\n    assert(vc_deg.empty());\n    vc_deg.resize(N);\n    for (auto&&\
    \ e : edges) vc_deg[e.frm]++, vc_deg[e.to]++;\n  }\n\n  void calc_deg_inout()\
    \ const {\n    assert(vc_indeg.empty());\n    vc_indeg.resize(N);\n    vc_outdeg.resize(N);\n\
    \    for (auto&& e : edges) {\n      vc_indeg[e.to]++, vc_outdeg[e.frm]++;\n \
    \   }\n  }\n};\n#line 1 \"ds/csr.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/csr.hpp\n\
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
    \ + 1]};\n  }\n};\n#line 4 \"graph/strongly_connected_component.hpp\"\n\ntemplate\
    \ <typename GT>\npair<int, vc<int>> strongly_connected_component(const GT& G)\
    \ {\n  static_assert(GT::is_directed);\n  assert(G.is_prepared());\n  int N =\
    \ G.N;\n  int nc = 0;\n  vc<int> comp(N), low(N), ord(N, -1), path;\n  vc<int>\
    \ par(N, -1), it = G.indptr;\n  int now = 0;\n\n  FOR(s, N) {\n    if (ord[s]\
    \ != -1) continue;\n    int v = s;\n    low[v] = ord[v] = now++;\n    path.eb(v);\n\
    \n    while (v != -1) {\n      if (it[v] < G.indptr[v + 1]) {\n        int to\
    \ = G.csr_edges[it[v]++].to;\n        if (ord[to] == -1) {\n          par[to]\
    \ = v;\n          v = to;\n          low[v] = ord[v] = now++;\n          path.eb(v);\n\
    \        } else {\n          chmin(low[v], ord[to]);\n        }\n      } else\
    \ {\n        if (low[v] == ord[v]) {\n          while (1) {\n            int u\
    \ = POP(path);\n            ord[u] = N, comp[u] = nc;\n            if (u == v)\
    \ break;\n          }\n          ++nc;\n        }\n        int p = par[v];\n \
    \       if (p != -1) chmin(low[p], low[v]);\n        v = p;\n      }\n    }\n\
    \  }\n  FOR(v, N) comp[v] = nc - 1 - comp[v];\n  return {nc, comp};\n}\n\ntemplate\
    \ <typename GT>\nGraph<int, 1> scc_dag(const GT& G, int nc, const vc<int>& comp)\
    \ {\n  Graph<int, 1> DAG(nc);\n  CSR<int> edges(nc);\n  for (auto&& e : G.edges)\
    \ {\n    int x = comp[e.frm], y = comp[e.to];\n    if (x == y) continue;\n   \
    \ edges.add(x, y);\n  }\n  edges.build();\n  vc<bool> used(nc);\n\n  FOR(c, nc)\
    \ {\n    for (auto& x : edges[c]) {\n      if (used[x]) continue;\n      used[x]\
    \ = 1;\n      DAG.add(c, x);\n    }\n    for (auto& x : edges[c]) {\n      used[x]\
    \ = 0;\n    }\n  }\n  DAG.build();\n  return DAG;\n}\n#line 4 \"graph/bitset/transitive_closure.hpp\"\
    \n\n// https://codeforces.com/contest/641/problem/F\n// https://atcoder.jp/contests/pakencamp-2023-day2/tasks/pakencamp_2023_day2_e\n\
    // reachability \u95A2\u4FC2\u306B\u3059\u3079\u3066\u8FBA\u3092\u5F35\u308B\n\
    vc<Bit_Array> transitive_closure(vc<Bit_Array> G) {\n  int N = len(G);\n  FOR(i,\
    \ N) G[i][i] = 0;\n\n  FOR(k, N) {\n    // G[i][k] and G[k][j]\n    FOR(i, N)\
    \ {\n      if (!G[i][k]) continue;\n      G[i] |= G[k];\n    }\n  }\n  return\
    \ G;\n}\n#line 3 \"graph/bitset/transitive_reduction.hpp\"\n\n// \u5165\u529B\u306F\
    \ DAG. reachability \u95A2\u4FC2\u3092\u4FDD\u3064\u6700\u5C0F\u8FBA\u96C6\u5408\
    \u3092\u6B8B\u3059.\n// N^3/w.\n// https://codeforces.com/problemset/problem/1835/F\n\
    vc<Bit_Array> transitive_reduction(vc<Bit_Array> G) {\n  using BS = Bit_Array;\n\
    \  int N = len(G);\n  vc<BS> H = transitive_closure(G);\n  FOR(v, N) H[v][v] =\
    \ 0;\n  vc<BS> HH(N, BS(N));\n  FOR(i, N) FOR(j, N) {\n    if (H[i][j]) {\n  \
    \    HH[i] |= H[j];\n    }\n  }\n\n  FOR_R(L, N) FOR(R, L + 1, N) {\n    if (HH[L][R])\
    \ G[L][R] = 0;\n  }\n  return G;\n}\n#line 3 \"test/6_pending_ai_test/transitive_reduction_permuted_dag.cpp\"\
    \n\n// DAG \u306E\u9802\u70B9\u756A\u53F7\u306F\u30C8\u30DD\u30ED\u30B8\u30AB\u30EB\
    \u9806\u3068\u306F\u9650\u3089\u306A\u3044\u3002\n// LIB-0251: \u73FE\u5B9F\u88C5\
    \u3067 L<R \u306E\u8FBA\u3060\u3051\u3092\u524A\u9664\u3059\u308B\u3068\u4E0B\u964D\
    \u5411\u304D\u306E\u5197\u9577\u8FBA\u304C\u6B8B\u308B\u3002\n// \u72EC\u7ACB\u30AA\
    \u30E9\u30AF\u30EB\u306F\u5404\u8FBA (s,t) \u3092\u4E00\u6642\u7684\u306B\u9664\
    \u304D\u3001s \u304B\u3089 BFS \u3067 t \u306B\n// \u5230\u9054\u3067\u304D\u308B\
    \u304B\u3092\u8ABF\u3079\u308B\u3002DAG \u3067\u306F\u6B8B\u3059\u3079\u304D\u8FBA\
    \u304C\u3053\u306E\u6761\u4EF6\u3067\u4E00\u610F\u306B\u6C7A\u307E\u308B\u3002\
    \n// \u8FD4\u5374\u30B0\u30E9\u30D5\u306E\u5168\u30D3\u30C3\u30C8\u3001\u5230\u9054\
    \u95A2\u4FC2\u3082\u5143\u30B0\u30E9\u30D5\u3068\u6BD4\u8F03\u3059\u308B\u3002\
    \n// \u4F4D\u76F8\u9806\u306B\u756A\u53F7\u3092\u4ED8\u3051\u305F\u5BFE\u7167\u4F8B\
    \u3001\u5168\u3066\u306E\u9802\u70B9\u7F6E\u63DB\u300164 bit \u5883\u754C\u3092\
    \u542B\u3080\u3002\nusing E=pair<int,int>;\nusing Adj=vector<vector<int>>;\nstatic\
    \ ll cases=0, ordered_cases=0, wrong=0, wrong_ordered=0;\nstatic ll bits=0, edge_checks=0,\
    \ wrong_bits=0, reach_checks=0, wrong_reach=0;\nstatic ll redundant_down=0, redundant_up=0;\n\
    static mt19937_64 rng(0x3a824d1bc5ULL);\n\nvector<int> visit(const Adj& adj,int\
    \ s,int skip=-1){\n  int n=adj.size();\n  vector<int> seen(n),q={s};\n  seen[s]=1;\n\
    \  for(int i=0;i<(int)q.size();++i){\n    int v=q[i];\n    for(int u:adj[v]){\n\
    \      if(v==s&&u==skip)continue;\n      if(!seen[u]){seen[u]=1;q.push_back(u);}\n\
    \    }\n  }\n  return seen;\n}\nvoid check(int n,const vector<E>& es){\n  ++cases;\n\
    \  bool ordered=true;\n  Adj adj(n),got_adj(n);\n  vector<vector<int>> want(n,vector<int>(n));\n\
    \  vector<Bit_Array> a(n,Bit_Array(n));\n  for(auto [s,t]:es){\n    adj[s].push_back(t);a[s][t]=1;\n\
    \    ordered&=(s<t);\n  }\n  ordered_cases+=ordered;\n  for(auto [s,t]:es){\n\
    \    ++edge_checks;\n    want[s][t]=!visit(adj,s,t)[t];\n    if(!want[s][t]){\n\
    \      if(s<t)++redundant_up;\n      else ++redundant_down;\n    }\n  }\n  auto\
    \ b=transitive_reduction(a);\n  assert(b.size()==size_t(n));\n  bool ok=true;\n\
    \  for(int s=0;s<n;++s){\n    assert(b[s].size()==n);\n    for(int t=0;t<n;++t){\n\
    \      ++bits;\n      int got=b[s][t];\n      if(got!=want[s][t]){\n        ++wrong_bits;\n\
    \        if(wrong==0&&ok){\n          cerr<<\"first mismatch case=\"<<cases<<\"\
    \ n=\"<<n\n              <<\" edge=\"<<s<<\"->\"<<t<<\" got=\"<<got<<\" want=\"\
    <<want[s][t]<<endl;\n          for(auto [u,v]:es)cerr<<u<<\"->\"<<v<<\" \";\n\
    \          cerr<<endl;\n        }\n        ok=false;\n      }\n      if(got)got_adj[s].push_back(t);\n\
    \    }\n  }\n  for(int s=0;s<n;++s){\n    auto x=visit(adj,s),y=visit(got_adj,s);\n\
    \    reach_checks+=n;\n    for(int t=0;t<n;++t)if(x[t]!=y[t]){++wrong_reach;ok=false;}\n\
    \  }\n  if(!ok){++wrong;wrong_ordered+=ordered;}\n}\nvector<E> make_edges(vector<int>\
    \ p,int mask){\n  vector<E> es;\n  int n=p.size(),k=0;\n  for(int i=0;i<n;++i)for(int\
    \ j=i+1;j<n;++j,++k)\n    if(mask>>k&1)es.emplace_back(p[i],p[j]);\n  return es;\n\
    }\nint main(){\n  check(3,{{1,0},{1,2},{2,0}});\n  check(3,{{0,1},{1,2},{0,2}});\n\
    \  check(0,{});\n  // \u5168\u30C8\u30DD\u30ED\u30B8\u30AB\u30EB\u9802\u70B9\u5217\
    \ \xD7 \u5168\u3066\u306E\u524D\u5411\u304D\u8FBA\u96C6\u5408 (N<=5)\u3002\n \
    \ // \u540C\u3058 DAG \u304C\u8907\u6570\u56DE\u73FE\u308C\u3066\u3082\u3001\u30E9\
    \u30D9\u30EB\u306E\u7F6E\u63DB\u306F\u3059\u3079\u3066\u691C\u67FB\u3059\u308B\
    \u3002\n  for(int n=1;n<=5;++n){\n    vector<int> p(n);iota(p.begin(),p.end(),0);\n\
    \    do{\n      for(int mask=0;mask<(1<<(n*(n-1)/2));++mask)\n        check(n,make_edges(p,mask));\n\
    \    }while(next_permutation(p.begin(),p.end()));\n  }\n\n  // \u3088\u308A\u5927\
    \u304D\u306A DAG \u3068 64 bit \u5883\u754C\u3002\u9396\u3001\u5206\u5C90\u30FB\
    \u5408\u6D41\u3001\u758E\u5BC6\u3092\u6DF7\u305C\u308B\u3002\n  for(int rep=0;rep<300;++rep){\n\
    \    int n=1+rng()%25;\n    vector<int> p(n);iota(p.begin(),p.end(),0);\n    shuffle(p.begin(),p.end(),rng);\n\
    \    vector<E> es;\n    int den=1+rep%9;\n    for(int i=0;i<n;++i)for(int j=i+1;j<n;++j)\n\
    \      if(rng()%den==0)es.emplace_back(p[i],p[j]);\n    check(n,es);\n  }\n  for(int\
    \ n:{63,64,65,127,128,129}){\n    vector<int> p(n);iota(p.begin(),p.end(),0);\n\
    \    for(int rep=0;rep<6;++rep){\n      if(rep==1)reverse(p.begin(),p.end());\n\
    \      if(rep>=2)shuffle(p.begin(),p.end(),rng);\n      vector<E> es;\n      for(int\
    \ i=0;i<n;++i){\n        if(i+1<n)es.emplace_back(p[i],p[i+1]);\n        if(i+2<n)es.emplace_back(p[i],p[i+2]);\n\
    \        if(i+17<n)es.emplace_back(p[i],p[i+17]);\n      }\n      if(n>17)es.emplace_back(p[0],p[n-1]);\n\
    \      check(n,es);\n    }\n  }\n  cerr<<\"cases=\"<<cases<<\" ordered=\"<<ordered_cases\n\
    \      <<\" wrong=\"<<wrong<<\" wrong_ordered=\"<<wrong_ordered\n      <<\" bits=\"\
    <<bits<<\" wrong_bits=\"<<wrong_bits\n      <<\" edges=\"<<edge_checks<<\" redundant_up=\"\
    <<redundant_up\n      <<\" redundant_down=\"<<redundant_down<<\" reach=\"<<reach_checks\n\
    \      <<\" wrong_reach=\"<<wrong_reach<<endl;\n  assert(wrong==0);\n}\n"
  code: "#include \"my_template.hpp\"\n#include \"graph/bitset/transitive_reduction.hpp\"\
    \n\n// DAG \u306E\u9802\u70B9\u756A\u53F7\u306F\u30C8\u30DD\u30ED\u30B8\u30AB\u30EB\
    \u9806\u3068\u306F\u9650\u3089\u306A\u3044\u3002\n// LIB-0251: \u73FE\u5B9F\u88C5\
    \u3067 L<R \u306E\u8FBA\u3060\u3051\u3092\u524A\u9664\u3059\u308B\u3068\u4E0B\u964D\
    \u5411\u304D\u306E\u5197\u9577\u8FBA\u304C\u6B8B\u308B\u3002\n// \u72EC\u7ACB\u30AA\
    \u30E9\u30AF\u30EB\u306F\u5404\u8FBA (s,t) \u3092\u4E00\u6642\u7684\u306B\u9664\
    \u304D\u3001s \u304B\u3089 BFS \u3067 t \u306B\n// \u5230\u9054\u3067\u304D\u308B\
    \u304B\u3092\u8ABF\u3079\u308B\u3002DAG \u3067\u306F\u6B8B\u3059\u3079\u304D\u8FBA\
    \u304C\u3053\u306E\u6761\u4EF6\u3067\u4E00\u610F\u306B\u6C7A\u307E\u308B\u3002\
    \n// \u8FD4\u5374\u30B0\u30E9\u30D5\u306E\u5168\u30D3\u30C3\u30C8\u3001\u5230\u9054\
    \u95A2\u4FC2\u3082\u5143\u30B0\u30E9\u30D5\u3068\u6BD4\u8F03\u3059\u308B\u3002\
    \n// \u4F4D\u76F8\u9806\u306B\u756A\u53F7\u3092\u4ED8\u3051\u305F\u5BFE\u7167\u4F8B\
    \u3001\u5168\u3066\u306E\u9802\u70B9\u7F6E\u63DB\u300164 bit \u5883\u754C\u3092\
    \u542B\u3080\u3002\nusing E=pair<int,int>;\nusing Adj=vector<vector<int>>;\nstatic\
    \ ll cases=0, ordered_cases=0, wrong=0, wrong_ordered=0;\nstatic ll bits=0, edge_checks=0,\
    \ wrong_bits=0, reach_checks=0, wrong_reach=0;\nstatic ll redundant_down=0, redundant_up=0;\n\
    static mt19937_64 rng(0x3a824d1bc5ULL);\n\nvector<int> visit(const Adj& adj,int\
    \ s,int skip=-1){\n  int n=adj.size();\n  vector<int> seen(n),q={s};\n  seen[s]=1;\n\
    \  for(int i=0;i<(int)q.size();++i){\n    int v=q[i];\n    for(int u:adj[v]){\n\
    \      if(v==s&&u==skip)continue;\n      if(!seen[u]){seen[u]=1;q.push_back(u);}\n\
    \    }\n  }\n  return seen;\n}\nvoid check(int n,const vector<E>& es){\n  ++cases;\n\
    \  bool ordered=true;\n  Adj adj(n),got_adj(n);\n  vector<vector<int>> want(n,vector<int>(n));\n\
    \  vector<Bit_Array> a(n,Bit_Array(n));\n  for(auto [s,t]:es){\n    adj[s].push_back(t);a[s][t]=1;\n\
    \    ordered&=(s<t);\n  }\n  ordered_cases+=ordered;\n  for(auto [s,t]:es){\n\
    \    ++edge_checks;\n    want[s][t]=!visit(adj,s,t)[t];\n    if(!want[s][t]){\n\
    \      if(s<t)++redundant_up;\n      else ++redundant_down;\n    }\n  }\n  auto\
    \ b=transitive_reduction(a);\n  assert(b.size()==size_t(n));\n  bool ok=true;\n\
    \  for(int s=0;s<n;++s){\n    assert(b[s].size()==n);\n    for(int t=0;t<n;++t){\n\
    \      ++bits;\n      int got=b[s][t];\n      if(got!=want[s][t]){\n        ++wrong_bits;\n\
    \        if(wrong==0&&ok){\n          cerr<<\"first mismatch case=\"<<cases<<\"\
    \ n=\"<<n\n              <<\" edge=\"<<s<<\"->\"<<t<<\" got=\"<<got<<\" want=\"\
    <<want[s][t]<<endl;\n          for(auto [u,v]:es)cerr<<u<<\"->\"<<v<<\" \";\n\
    \          cerr<<endl;\n        }\n        ok=false;\n      }\n      if(got)got_adj[s].push_back(t);\n\
    \    }\n  }\n  for(int s=0;s<n;++s){\n    auto x=visit(adj,s),y=visit(got_adj,s);\n\
    \    reach_checks+=n;\n    for(int t=0;t<n;++t)if(x[t]!=y[t]){++wrong_reach;ok=false;}\n\
    \  }\n  if(!ok){++wrong;wrong_ordered+=ordered;}\n}\nvector<E> make_edges(vector<int>\
    \ p,int mask){\n  vector<E> es;\n  int n=p.size(),k=0;\n  for(int i=0;i<n;++i)for(int\
    \ j=i+1;j<n;++j,++k)\n    if(mask>>k&1)es.emplace_back(p[i],p[j]);\n  return es;\n\
    }\nint main(){\n  check(3,{{1,0},{1,2},{2,0}});\n  check(3,{{0,1},{1,2},{0,2}});\n\
    \  check(0,{});\n  // \u5168\u30C8\u30DD\u30ED\u30B8\u30AB\u30EB\u9802\u70B9\u5217\
    \ \xD7 \u5168\u3066\u306E\u524D\u5411\u304D\u8FBA\u96C6\u5408 (N<=5)\u3002\n \
    \ // \u540C\u3058 DAG \u304C\u8907\u6570\u56DE\u73FE\u308C\u3066\u3082\u3001\u30E9\
    \u30D9\u30EB\u306E\u7F6E\u63DB\u306F\u3059\u3079\u3066\u691C\u67FB\u3059\u308B\
    \u3002\n  for(int n=1;n<=5;++n){\n    vector<int> p(n);iota(p.begin(),p.end(),0);\n\
    \    do{\n      for(int mask=0;mask<(1<<(n*(n-1)/2));++mask)\n        check(n,make_edges(p,mask));\n\
    \    }while(next_permutation(p.begin(),p.end()));\n  }\n\n  // \u3088\u308A\u5927\
    \u304D\u306A DAG \u3068 64 bit \u5883\u754C\u3002\u9396\u3001\u5206\u5C90\u30FB\
    \u5408\u6D41\u3001\u758E\u5BC6\u3092\u6DF7\u305C\u308B\u3002\n  for(int rep=0;rep<300;++rep){\n\
    \    int n=1+rng()%25;\n    vector<int> p(n);iota(p.begin(),p.end(),0);\n    shuffle(p.begin(),p.end(),rng);\n\
    \    vector<E> es;\n    int den=1+rep%9;\n    for(int i=0;i<n;++i)for(int j=i+1;j<n;++j)\n\
    \      if(rng()%den==0)es.emplace_back(p[i],p[j]);\n    check(n,es);\n  }\n  for(int\
    \ n:{63,64,65,127,128,129}){\n    vector<int> p(n);iota(p.begin(),p.end(),0);\n\
    \    for(int rep=0;rep<6;++rep){\n      if(rep==1)reverse(p.begin(),p.end());\n\
    \      if(rep>=2)shuffle(p.begin(),p.end(),rng);\n      vector<E> es;\n      for(int\
    \ i=0;i<n;++i){\n        if(i+1<n)es.emplace_back(p[i],p[i+1]);\n        if(i+2<n)es.emplace_back(p[i],p[i+2]);\n\
    \        if(i+17<n)es.emplace_back(p[i],p[i+17]);\n      }\n      if(n>17)es.emplace_back(p[0],p[n-1]);\n\
    \      check(n,es);\n    }\n  }\n  cerr<<\"cases=\"<<cases<<\" ordered=\"<<ordered_cases\n\
    \      <<\" wrong=\"<<wrong<<\" wrong_ordered=\"<<wrong_ordered\n      <<\" bits=\"\
    <<bits<<\" wrong_bits=\"<<wrong_bits\n      <<\" edges=\"<<edge_checks<<\" redundant_up=\"\
    <<redundant_up\n      <<\" redundant_down=\"<<redundant_down<<\" reach=\"<<reach_checks\n\
    \      <<\" wrong_reach=\"<<wrong_reach<<endl;\n  assert(wrong==0);\n}\n"
  dependsOn:
  - my_template.hpp
  - graph/bitset/transitive_reduction.hpp
  - graph/bitset/transitive_closure.hpp
  - ds/bit_array.hpp
  - graph/strongly_connected_component.hpp
  - graph/base.hpp
  - ds/hashmap.hpp
  - ds/csr.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/transitive_reduction_permuted_dag.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/transitive_reduction_permuted_dag.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/transitive_reduction_permuted_dag.cpp
- /library/test/6_pending_ai_test/transitive_reduction_permuted_dag.cpp.html
title: test/6_pending_ai_test/transitive_reduction_permuted_dag.cpp
---
