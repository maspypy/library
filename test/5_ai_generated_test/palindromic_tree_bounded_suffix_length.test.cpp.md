---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: string/palindromic_tree.hpp
    title: string/palindromic_tree.hpp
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
    #line 1 \"string/palindromic_tree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/palindromic_tree.hpp\n\
    template <int sigma>\nstruct Palindromic_Tree {\n  struct Node {\n    array<int,\
    \ sigma> TO;\n    int link;\n    int length;\n    int diff;            // link\
    \ \u3068\u306E\u5DEE\u5206\n    int slink;           // series link, diff \u3067\
    \u306A\u308B\u3079\u304F\u305F\u3069\u3063\u305F\u5148\n    pair<int, int> pos;\
    \  // one occurrence [l, r)\n\n    Node(int link = -1, int length = 0, int l =\
    \ 0, int r = 0)\n        : link(link), length(length), diff(0), slink(0), pos({l,\
    \ r}) {\n      fill(all(TO), -1);\n    }\n  };\n\n  vc<Node> nodes;\n  // |path|=|S|+1\n\
    \  // path[i]: longest palindromic suffix of S[0, i)\n  vc<int> path;\n\n  Palindromic_Tree()\
    \ {}\n\n  template <typename STRING>\n  Palindromic_Tree(const STRING& S, char\
    \ off) {\n    build(S, off);\n  }\n\n  int size() const { return len(nodes); }\n\
    \n  template <typename STRING>\n  void build(const STRING& S, char off) {\n  \
    \  nodes.clear();\n    path.clear();\n\n    // 0: imaginary root (length = -1)\n\
    \    // 1: empty root (length = 0)\n    nodes.eb(Node(-1, -1, 0, -1));\n    nodes.eb(Node(0,\
    \ 0, 0, 0));\n    nodes[0].diff = nodes[1].diff = 0;\n    nodes[0].slink = nodes[1].slink\
    \ = 0;\n\n    int p = 1;\n    FOR(i, len(S)) {\n      path.eb(p);\n      int x\
    \ = S[i] - off;\n      assert(0 <= x && x < sigma);\n\n      while (p) {\n   \
    \     int j = i - 1 - nodes[p].length;\n        bool can = (j >= 0 && S[j] - off\
    \ == x);\n        if (can) break;\n        p = nodes[p].link;\n      }\n\n   \
    \   if (nodes[p].TO[x] != -1) {\n        p = nodes[p].TO[x];\n        continue;\n\
    \      }\n\n      int to = len(nodes);\n      int l = i - 1 - nodes[p].length;\n\
    \      int r = i + 1;\n      nodes[p].TO[x] = to;\n\n      int link = 1;\n   \
    \   if (p != 0) {\n        int q = nodes[p].link;\n        while (1) {\n     \
    \     int j = i - 1 - nodes[q].length;\n          bool can = (j >= 0 && S[j] -\
    \ off == x);\n          if (can) break;\n          q = nodes[q].link;\n      \
    \  }\n        assert(nodes[q].TO[x] != -1);\n        link = nodes[q].TO[x];\n\
    \      }\n\n      nodes.eb(Node(link, r - l, l, r));\n      nodes[to].diff = nodes[to].length\
    \ - nodes[link].length;\n      nodes[to].slink =\n          (nodes[to].diff ==\
    \ nodes[link].diff ? nodes[link].slink : link);\n      p = to;\n    }\n    path.eb(p);\n\
    \  }\n\n  // length of maximum suffix palindrome of [l,r)\n  int max_suffix_length(int\
    \ l, int r) {\n    assert(0 <= l && l < r && r < len(path));\n    int n = r -\
    \ l;\n    int v = path[r];\n    while (v > 1) {\n      int d = nodes[v].diff;\n\
    \      int hi = nodes[v].length;\n      int u = nodes[v].slink;\n      int low\
    \ = nodes[u].length + d;\n      if (hi <= n) return hi;\n      if (low <= n) {\n\
    \        // hi - xd <= n\n        int x = ceil<int>(hi - n, d);\n        return\
    \ hi - x * d;\n      }\n      v = u;\n    }\n    assert(false);\n  }\n\n  // node(>=2)\
    \ \u3054\u3068\u306E\u51FA\u73FE\u56DE\u6570\n  vc<int> count() {\n    vc<int>\
    \ res(len(nodes));\n    for (auto&& p : path) res[p]++;\n    FOR_R(k, 1, len(nodes))\
    \ {\n      int link = nodes[k].link;\n      res[link] += res[k];\n    }\n    res[0]\
    \ = res[1] = 0;\n    return res;\n  }\n};\n#line 3 \"test/5_ai_generated_test/palindromic_tree_bounded_suffix_length.test.cpp\"\
    \n\n// \u554F\u3044\u5408\u308F\u305B [l,r) \u306B\u53CE\u307E\u308B\u6700\u9577\
    \u306E\u56DE\u6587\u63A5\u5C3E\u8F9E\u3092\u691C\u8A3C\u3059\u308B\u3002\n// \u4E2D\
    \u5FC3\u304B\u3089\u76F4\u63A5\u5E83\u3052\u3066\u56DE\u6587\u3092\u5217\u6319\
    \u3057\u3001\u53F3\u7AEF\u3068\u8A31\u5BB9\u9577\u3054\u3068\u306B\u6700\u9577\
    \u3092\u6C42\u3081\u308B\u3002\n// Eertree \u306E suffix link \u3084 series link\
    \ \u306F\u671F\u5F85\u5024\u306E\u8A08\u7B97\u306B\u4F7F\u308F\u306A\u3044\u3002\
    \nlong long cases=0, queries=0;\n\ntemplate<int ALPH>\nvoid check(Palindromic_Tree<ALPH>&\
    \ tree,const string& s,char off) {\n  int n=s.size();\n  tree.build(s,off);\n\
    \  ++cases;\n  assert(tree.path.size()==size_t(n+1));\n  vector<vector<unsigned\
    \ char>> pal(n+1,vector<unsigned char>(n+1));\n  for(int c=0;c<n;++c) for(int\
    \ parity=0;parity<2;++parity)\n    for(int l=c,r=c+parity;l>=0 && r<n && s[l]==s[r];--l,++r)\n\
    \      pal[r+1][r-l+1]=1;\n\n  for(int r=1;r<=n;++r){\n    int want=0;\n    for(int\
    \ len=1;len<=r;++len){\n      if(pal[r][len]) want=len;\n      int got=tree.max_suffix_length(r-len,r);\n\
    \      ++queries;\n      if(got!=want){\n        cerr<<\"s=\"<<s<<\" range=[\"\
    <<r-len<<\",\"<<r<<\") expected=\"<<want\n            <<\" actual=\"<<got<<endl;\n\
    \        abort();\n      }\n    }\n  }\n}\n\nint main(){\n  Palindromic_Tree<3>\
    \ tree;\n  // [1,5) = baba: \u9577\u30555\u306F\u5165\u3089\u305A\u3001\u540C\u3058\
    series\u306E\u9577\u30553\u304C\u5165\u308B\u3002\n  check(tree,\"ababa\",'a');\n\
    \  check(tree,\"\",'a');  // \u7A7A\u3078\u518Dbuild\u3057\u305F\u5F8C\u3082\u540C\
    \u3058\u30A4\u30F3\u30B9\u30BF\u30F3\u30B9\u3092\u518D\u5229\u7528\u3059\u308B\
    \u3002\n  for(int n=0,lim=1;n<=9;++n,lim*=3)\n    for(int code=0;code<lim;++code){\n\
    \      string s(n,'a');\n      int x=code;\n      for(char& c:s){c+=x%3;x/=3;}\n\
    \      check(tree,s,'a');\n    }\n  mt19937 rng(145362);\n  for(int n:{31,32,33,63,64,65,127,128,129,255,256,257}){\n\
    \    for(string p:{\"x\",\"xy\",\"xyx\",\"xyz\",\"xxyxyy\",\"xyzyx\"}){\n    \
    \  string s(n,'x');\n      for(int i=0;i<n;++i) s[i]=p[i%p.size()];\n      check(tree,s,'x');\n\
    \      s[n/2]=s[n/2]=='z'?'x':'z';\n      check(tree,s,'x');\n    }\n    for(int\
    \ rep=0;rep<5;++rep){\n      string s(n,'x');\n      for(char& c:s) c+=rng()%3;\n\
    \      check(tree,s,'x');\n    }\n  }\n  cerr<<cases<<\" strings; \"<<queries<<\"\
    \ intervals\\n\";\n}\n\n"
  code: "#include \"my_template.hpp\"\n#include \"string/palindromic_tree.hpp\"\n\n\
    // \u554F\u3044\u5408\u308F\u305B [l,r) \u306B\u53CE\u307E\u308B\u6700\u9577\u306E\
    \u56DE\u6587\u63A5\u5C3E\u8F9E\u3092\u691C\u8A3C\u3059\u308B\u3002\n// \u4E2D\u5FC3\
    \u304B\u3089\u76F4\u63A5\u5E83\u3052\u3066\u56DE\u6587\u3092\u5217\u6319\u3057\
    \u3001\u53F3\u7AEF\u3068\u8A31\u5BB9\u9577\u3054\u3068\u306B\u6700\u9577\u3092\
    \u6C42\u3081\u308B\u3002\n// Eertree \u306E suffix link \u3084 series link \u306F\
    \u671F\u5F85\u5024\u306E\u8A08\u7B97\u306B\u4F7F\u308F\u306A\u3044\u3002\nlong\
    \ long cases=0, queries=0;\n\ntemplate<int ALPH>\nvoid check(Palindromic_Tree<ALPH>&\
    \ tree,const string& s,char off) {\n  int n=s.size();\n  tree.build(s,off);\n\
    \  ++cases;\n  assert(tree.path.size()==size_t(n+1));\n  vector<vector<unsigned\
    \ char>> pal(n+1,vector<unsigned char>(n+1));\n  for(int c=0;c<n;++c) for(int\
    \ parity=0;parity<2;++parity)\n    for(int l=c,r=c+parity;l>=0 && r<n && s[l]==s[r];--l,++r)\n\
    \      pal[r+1][r-l+1]=1;\n\n  for(int r=1;r<=n;++r){\n    int want=0;\n    for(int\
    \ len=1;len<=r;++len){\n      if(pal[r][len]) want=len;\n      int got=tree.max_suffix_length(r-len,r);\n\
    \      ++queries;\n      if(got!=want){\n        cerr<<\"s=\"<<s<<\" range=[\"\
    <<r-len<<\",\"<<r<<\") expected=\"<<want\n            <<\" actual=\"<<got<<endl;\n\
    \        abort();\n      }\n    }\n  }\n}\n\nint main(){\n  Palindromic_Tree<3>\
    \ tree;\n  // [1,5) = baba: \u9577\u30555\u306F\u5165\u3089\u305A\u3001\u540C\u3058\
    series\u306E\u9577\u30553\u304C\u5165\u308B\u3002\n  check(tree,\"ababa\",'a');\n\
    \  check(tree,\"\",'a');  // \u7A7A\u3078\u518Dbuild\u3057\u305F\u5F8C\u3082\u540C\
    \u3058\u30A4\u30F3\u30B9\u30BF\u30F3\u30B9\u3092\u518D\u5229\u7528\u3059\u308B\
    \u3002\n  for(int n=0,lim=1;n<=9;++n,lim*=3)\n    for(int code=0;code<lim;++code){\n\
    \      string s(n,'a');\n      int x=code;\n      for(char& c:s){c+=x%3;x/=3;}\n\
    \      check(tree,s,'a');\n    }\n  mt19937 rng(145362);\n  for(int n:{31,32,33,63,64,65,127,128,129,255,256,257}){\n\
    \    for(string p:{\"x\",\"xy\",\"xyx\",\"xyz\",\"xxyxyy\",\"xyzyx\"}){\n    \
    \  string s(n,'x');\n      for(int i=0;i<n;++i) s[i]=p[i%p.size()];\n      check(tree,s,'x');\n\
    \      s[n/2]=s[n/2]=='z'?'x':'z';\n      check(tree,s,'x');\n    }\n    for(int\
    \ rep=0;rep<5;++rep){\n      string s(n,'x');\n      for(char& c:s) c+=rng()%3;\n\
    \      check(tree,s,'x');\n    }\n  }\n  cerr<<cases<<\" strings; \"<<queries<<\"\
    \ intervals\\n\";\n}\n\n"
  dependsOn:
  - my_template.hpp
  - string/palindromic_tree.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/palindromic_tree_bounded_suffix_length.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/palindromic_tree_bounded_suffix_length.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/palindromic_tree_bounded_suffix_length.test.cpp
- /verify/test/5_ai_generated_test/palindromic_tree_bounded_suffix_length.test.cpp.html
title: test/5_ai_generated_test/palindromic_tree_bounded_suffix_length.test.cpp
---
