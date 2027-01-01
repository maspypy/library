---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: enumerate/triangulation.hpp
    title: enumerate/triangulation.hpp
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
    links:
    - https://atcoder.jp/contests/ajo2026algo-final/tasks/ajo2026algo_final_a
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
    #line 1 \"enumerate/triangulation.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/enumerate/triangulation.hpp\n\
    // f(vc<array<int,3>> tris, bool& end)\ntemplate <typename F>\nvoid enumerate_triangulation(int\
    \ N, F f) {\n  assert(N >= 3);\n  bool end = false;\n  vector<array<int, 3>> tris;\n\
    \  vector<pair<int, int>> todo;\n  tris.reserve(N - 2);\n  todo.reserve(N);\n\
    \  todo.emplace_back(0, N - 1);\n\n  auto dfs = [&](auto& dfs) -> void {\n   \
    \ if (todo.empty()) {\n      f(tris, end);\n      return;\n    }\n    auto [l,\
    \ r] = todo.back();\n    todo.pop_back();\n\n    for (int m = l + 1; m < r; ++m)\
    \ {\n      tris.push_back({l, m, r});\n      if (m - l >= 2) todo.emplace_back(l,\
    \ m);\n      if (r - m >= 2) todo.emplace_back(m, r);\n\n      dfs(dfs);\n   \
    \   if (end) return;\n\n      if (r - m >= 2) todo.pop_back();\n      if (m -\
    \ l >= 2) todo.pop_back();\n      tris.pop_back();\n    }\n    todo.emplace_back(l,\
    \ r);\n  };\n  dfs(dfs);\n}\n#line 3 \"test/5_ai_generated_test/enumerate_triangulation_witness_and_early_stop.test.cpp\"\
    \n\n// \u72EC\u7ACB\u30AA\u30E9\u30AF\u30EB\u306F\u3001\u4E09\u89D2\u5F62\u3067\
    \u306F\u306A\u304F\u4EA4\u5DEE\u3057\u306A\u3044\u5BFE\u89D2\u7DDA N-3 \u672C\u306E\
    \u96C6\u5408\u3092\u5168\u5217\u6319\u3059\u308B\u3002\nnamespace {\nusing Edge=pair<int,int>;\n\
    using Tri=array<int,3>;\nusing Key=vector<Edge>;\n\nbool boundary(int n,int a,int\
    \ b) { return b==a+1 || (a==0 && b==n-1); }\nbool cross(Edge e,Edge f) {\n  auto\
    \ [a,b]=e;\n  auto [c,d]=f;\n  return (a<c && c<b && b<d) || (c<a && a<d && d<b);\n\
    }\n\nset<Key> independently(int n) {\n  Key candidates,chosen;\n  for(int a=0;a<n;++a)\
    \ for(int b=a+1;b<n;++b)\n    if(!boundary(n,a,b)) candidates.emplace_back(a,b);\n\
    \  set<Key> out;\n  auto go=[&](auto& self,int start)->void {\n    if(int(chosen.size())==n-3)\
    \ { out.insert(chosen); return; }\n    for(int i=start;i<int(candidates.size());++i)\
    \ {\n      Edge e=candidates[i];\n      if(any_of(chosen.begin(),chosen.end(),[&](Edge\
    \ f){return cross(e,f);})) continue;\n      chosen.push_back(e);\n      self(self,i+1);\n\
    \      chosen.pop_back();\n    }\n  };\n  go(go,0);\n  return out;\n}\n\nKey witness(int\
    \ n,const vector<Tri>& t) {\n  assert(int(t.size())==n-2);\n  set<Tri> faces;\n\
    \  map<Edge,int> uses;\n  for(auto s:t) {\n    assert(0<=s[0] && s[0]<s[1] &&\
    \ s[1]<s[2] && s[2]<n);\n    assert(faces.insert(s).second);\n    ++uses[{s[0],s[1]}];\n\
    \    ++uses[{s[0],s[2]}];\n    ++uses[{s[1],s[2]}];\n  }\n  for(int i=0;i<n;++i)\
    \ {\n    Edge edge=i+1<n ? Edge{i,i+1} : Edge{0,i};\n    assert(uses.at(edge)==1);\n\
    \  }\n  Key diag;\n  for(auto [e,cnt]:uses) if(!boundary(n,e.first,e.second))\
    \ {\n    assert(cnt==2);\n    diag.push_back(e);\n  }\n  assert(int(diag.size())==n-3);\n\
    \  return diag;\n}\n\nvector<Key> run(int n,int k) {\n  vector<Key> out;\n  enumerate_triangulation(n,[&](const\
    \ vector<Tri>& t,bool& end) {\n    assert(!end && int(out.size())<k);\n    out.push_back(witness(n,t));\n\
    \    end=int(out.size())==k;\n  });\n  return out;\n}\n\nbool even_possible(const\
    \ string& s) {\n  const int n=s.size();\n  bool yes=false;\n  enumerate_triangulation(n,[&](const\
    \ vector<Tri>& t,bool& end) {\n    for(auto [a,b]:witness(n,t)) {\n      int inner=0,outer=0;\n\
    \      for(int i=0;i<n;++i) if(i!=a && i!=b) {\n        (a<i && i<b ? inner:outer)\
    \ += s[i]=='B' ? 1:-1;\n      }\n      if(inner!=0 && outer!=0) return;\n    }\n\
    \    yes=end=true;\n  });\n  return yes;\n}\n}\n\nsigned main() {\n  const int\
    \ catalan[]={1,2,5,14,42,132,429,1430};\n  for(int n=3;n<=10;++n) {\n    const\
    \ auto expected=independently(n);\n    const auto full=run(n,INT_MAX);\n    int\
    \ m=full.size();\n    assert(m==catalan[n-3]);\n    assert((set<Key>(full.begin(),full.end())==expected));\n\
    \    set<int> stops={1,m/2+1,m,m+1};\n    for(int k=1;k<=min(8,m);++k) stops.insert(k);\n\
    \    for(int k:stops) {\n      const auto partial=run(n,k);\n      assert(int(partial.size())==min(k,m));\n\
    \      assert(equal(partial.begin(),partial.end(),full.begin()));\n    }\n   \
    \ assert(run(n,INT_MAX)==full);\n  }\n  // AJO\u6C7A\u52DD A \u306E\u516C\u958B\
    \u30B5\u30F3\u30D7\u30EB\u3067\u3001\u6210\u529F\u6642\u306E\u65E9\u671F\u505C\
    \u6B62\u3068\u5931\u6557\u6642\u306E\u5168\u63A2\u7D22\u3092\u78BA\u8A8D\u3002\
    \n  // https://atcoder.jp/contests/ajo2026algo-final/tasks/ajo2026algo_final_a\n\
    \  assert(even_possible(\"BBWBW\") && !even_possible(\"BBBBW\"));\n  assert(!even_possible(\"\
    BWBW\") && even_possible(\"WWBWBWB\"));\n  assert(even_possible(\"BWWWWBBBB\"\
    ) && !even_possible(\"BBBBB\"));\n  assert(even_possible(\"WBWBWBWBWBW\"));\n\
    }\n"
  code: "#include \"my_template.hpp\"\n#include \"enumerate/triangulation.hpp\"\n\n\
    // \u72EC\u7ACB\u30AA\u30E9\u30AF\u30EB\u306F\u3001\u4E09\u89D2\u5F62\u3067\u306F\
    \u306A\u304F\u4EA4\u5DEE\u3057\u306A\u3044\u5BFE\u89D2\u7DDA N-3 \u672C\u306E\u96C6\
    \u5408\u3092\u5168\u5217\u6319\u3059\u308B\u3002\nnamespace {\nusing Edge=pair<int,int>;\n\
    using Tri=array<int,3>;\nusing Key=vector<Edge>;\n\nbool boundary(int n,int a,int\
    \ b) { return b==a+1 || (a==0 && b==n-1); }\nbool cross(Edge e,Edge f) {\n  auto\
    \ [a,b]=e;\n  auto [c,d]=f;\n  return (a<c && c<b && b<d) || (c<a && a<d && d<b);\n\
    }\n\nset<Key> independently(int n) {\n  Key candidates,chosen;\n  for(int a=0;a<n;++a)\
    \ for(int b=a+1;b<n;++b)\n    if(!boundary(n,a,b)) candidates.emplace_back(a,b);\n\
    \  set<Key> out;\n  auto go=[&](auto& self,int start)->void {\n    if(int(chosen.size())==n-3)\
    \ { out.insert(chosen); return; }\n    for(int i=start;i<int(candidates.size());++i)\
    \ {\n      Edge e=candidates[i];\n      if(any_of(chosen.begin(),chosen.end(),[&](Edge\
    \ f){return cross(e,f);})) continue;\n      chosen.push_back(e);\n      self(self,i+1);\n\
    \      chosen.pop_back();\n    }\n  };\n  go(go,0);\n  return out;\n}\n\nKey witness(int\
    \ n,const vector<Tri>& t) {\n  assert(int(t.size())==n-2);\n  set<Tri> faces;\n\
    \  map<Edge,int> uses;\n  for(auto s:t) {\n    assert(0<=s[0] && s[0]<s[1] &&\
    \ s[1]<s[2] && s[2]<n);\n    assert(faces.insert(s).second);\n    ++uses[{s[0],s[1]}];\n\
    \    ++uses[{s[0],s[2]}];\n    ++uses[{s[1],s[2]}];\n  }\n  for(int i=0;i<n;++i)\
    \ {\n    Edge edge=i+1<n ? Edge{i,i+1} : Edge{0,i};\n    assert(uses.at(edge)==1);\n\
    \  }\n  Key diag;\n  for(auto [e,cnt]:uses) if(!boundary(n,e.first,e.second))\
    \ {\n    assert(cnt==2);\n    diag.push_back(e);\n  }\n  assert(int(diag.size())==n-3);\n\
    \  return diag;\n}\n\nvector<Key> run(int n,int k) {\n  vector<Key> out;\n  enumerate_triangulation(n,[&](const\
    \ vector<Tri>& t,bool& end) {\n    assert(!end && int(out.size())<k);\n    out.push_back(witness(n,t));\n\
    \    end=int(out.size())==k;\n  });\n  return out;\n}\n\nbool even_possible(const\
    \ string& s) {\n  const int n=s.size();\n  bool yes=false;\n  enumerate_triangulation(n,[&](const\
    \ vector<Tri>& t,bool& end) {\n    for(auto [a,b]:witness(n,t)) {\n      int inner=0,outer=0;\n\
    \      for(int i=0;i<n;++i) if(i!=a && i!=b) {\n        (a<i && i<b ? inner:outer)\
    \ += s[i]=='B' ? 1:-1;\n      }\n      if(inner!=0 && outer!=0) return;\n    }\n\
    \    yes=end=true;\n  });\n  return yes;\n}\n}\n\nsigned main() {\n  const int\
    \ catalan[]={1,2,5,14,42,132,429,1430};\n  for(int n=3;n<=10;++n) {\n    const\
    \ auto expected=independently(n);\n    const auto full=run(n,INT_MAX);\n    int\
    \ m=full.size();\n    assert(m==catalan[n-3]);\n    assert((set<Key>(full.begin(),full.end())==expected));\n\
    \    set<int> stops={1,m/2+1,m,m+1};\n    for(int k=1;k<=min(8,m);++k) stops.insert(k);\n\
    \    for(int k:stops) {\n      const auto partial=run(n,k);\n      assert(int(partial.size())==min(k,m));\n\
    \      assert(equal(partial.begin(),partial.end(),full.begin()));\n    }\n   \
    \ assert(run(n,INT_MAX)==full);\n  }\n  // AJO\u6C7A\u52DD A \u306E\u516C\u958B\
    \u30B5\u30F3\u30D7\u30EB\u3067\u3001\u6210\u529F\u6642\u306E\u65E9\u671F\u505C\
    \u6B62\u3068\u5931\u6557\u6642\u306E\u5168\u63A2\u7D22\u3092\u78BA\u8A8D\u3002\
    \n  // https://atcoder.jp/contests/ajo2026algo-final/tasks/ajo2026algo_final_a\n\
    \  assert(even_possible(\"BBWBW\") && !even_possible(\"BBBBW\"));\n  assert(!even_possible(\"\
    BWBW\") && even_possible(\"WWBWBWB\"));\n  assert(even_possible(\"BWWWWBBBB\"\
    ) && !even_possible(\"BBBBB\"));\n  assert(even_possible(\"WBWBWBWBWBW\"));\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - enumerate/triangulation.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/enumerate_triangulation_witness_and_early_stop.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/enumerate_triangulation_witness_and_early_stop.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/enumerate_triangulation_witness_and_early_stop.test.cpp
- /verify/test/5_ai_generated_test/enumerate_triangulation_witness_and_early_stop.test.cpp.html
title: test/5_ai_generated_test/enumerate_triangulation_witness_and_early_stop.test.cpp
---
