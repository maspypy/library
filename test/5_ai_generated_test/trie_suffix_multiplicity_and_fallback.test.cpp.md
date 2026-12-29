---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: string/trie.hpp
    title: string/trie.hpp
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
    #line 1 \"string/trie.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/trie.hpp\n\
    \n// sigma \u304C\u5C0F\u3055\u3044\n// \u4E00\u822C\u306E n \u9802\u70B9\u306E\
    \u6728\u69CB\u9020\u3067 O(n) \u6642\u9593\u3067\u52D5\u304F\n// https://atcoder.jp/contests/xmascontest2015noon/tasks/xmascontest2015_d\n\
    template <int sigma>\nstruct Trie {\n  struct Node {\n    array<int, sigma> ch;\n\
    \    array<int, sigma> nxt; // suffix link -> add c\n    int parent;\n    int\
    \ suffix_link;\n  };\n  int n_node;\n  vc<Node> nodes;\n  vc<int> words;\n  vc<int>\
    \ BFS; // BFS \u9806\n\n  Trie() {\n    n_node = 0;\n    new_node();\n  }\n\n\
    \  Node& operator[](int i) { return nodes[i]; }\n\n  template <typename STRING>\n\
    \  int add(STRING S, int off) {\n    int v = 0;\n    for (auto&& s: S) { v = add_single(v,\
    \ s, off); }\n    words.eb(v);\n    return v;\n  }\n\n  int add_single(int v,\
    \ int c, int off) {\n    c -= off;\n    assert(0 <= c && c < sigma);\n    if (nodes[v].ch[c]\
    \ != -1) return nodes[v].ch[c];\n    nodes[v].ch[c] = new_node();\n    nodes.back().parent\
    \ = v;\n    return nodes[v].ch[c];\n  }\n\n  void calc_suffix_link() {\n    BFS.resize(n_node);\n\
    \    int p = 0, q = 0;\n    BFS[q++] = 0;\n    fill(all(nodes[0].nxt), 0);\n \
    \   while (p < q) {\n      int v = BFS[p++];\n      if (v) nodes[v].nxt = nodes[nodes[v].suffix_link].nxt;\n\
    \      FOR(s, sigma) {\n        int w = nodes[v].ch[s];\n        if (w == -1)\
    \ continue;\n        nodes[w].suffix_link = nodes[v].nxt[s];\n        nodes[v].nxt[s]\
    \ = w;\n        BFS[q++] = w;\n      }\n    }\n  }\n\n  vc<int> calc_count() {\n\
    \    vc<int> count(n_node);\n    for (auto&& x: words) count[x]++;\n    for (auto&&\
    \ v: BFS)\n      if (v) { count[v] += count[nodes[v].suffix_link]; }\n    return\
    \ count;\n  }\n\nprivate:\n  int new_node() {\n    Node c;\n    fill(all(c.ch),\
    \ -1);\n    fill(all(c.nxt), -1);\n    c.parent = -1;\n    c.suffix_link = -1;\n\
    \    nodes.eb(c);\n    return n_node++;\n  }\n};\n#line 3 \"test/5_ai_generated_test/trie_suffix_multiplicity_and_fallback.test.cpp\"\
    \n\n// \u5C0F\u6587\u5B57\u5217\u306E\u591A\u91CD\u96C6\u5408\u3092\u767B\u9332\
    \u3057\u3001\u5404\u30CE\u30FC\u30C9\u3067\u7D42\u308F\u308B\u767B\u9332\u8A9E\
    \u306E\u500B\u6570\u3092\u76F4\u63A5\u6570\u3048\u308B\u3002\n// suffix link \u3068\
    \ nxt \u306E\u6B63\u89E3\u3082\u3001\u6587\u5B57\u5217\u306E\u63A5\u5C3E\u8F9E\
    \u3068\u63A5\u982D\u8F9E\u96C6\u5408\u304B\u3089\u72EC\u7ACB\u306B\u6C42\u3081\
    \u308B\u3002\n// add_single \u3060\u3051\u3067\u4F5C\u3063\u305F\u30CE\u30FC\u30C9\
    \u306F\u9077\u79FB\u5148\u306B\u306A\u308B\u304C\u3001\u767B\u9332\u8A9E\u3068\
    \u3057\u3066\u6570\u3048\u306A\u3044\u3002\nusing Dict = vector<string>;\n\nbool\
    \ ends_with(const string& s, const string& t) {\n  return t.size() <= s.size()\
    \ && s.compare(s.size() - t.size(), t.size(), t) == 0;\n}\n\nvoid check(const\
    \ Dict& words, const Dict& extra, int phase) {\n  Trie<3> trie;\n  set<string>\
    \ prefixes{\"\"};\n  auto record = [&](const string& s) {\n    for (size_t k =\
    \ 1; k <= s.size(); ++k) prefixes.insert(s.substr(0, k));\n  };\n  for (const\
    \ auto& s : words) {\n    trie.add(s, 'a');\n    record(s);\n  }\n  for (const\
    \ auto& s : extra) {\n    int v = 0;\n    for (char c : s) v = trie.add_single(v,\
    \ c, 'a');\n    record(s);\n  }\n\n  auto require = [&](bool ok, const string&\
    \ s, const char* what) {\n    if (ok) return;\n    cerr << \"phase=\" << phase\
    \ << \" prefix='\" << s << \"' check=\" << what << '\\n';\n    abort();\n  };\n\
    \  require(trie.n_node == int(prefixes.size()), \"\", \"node count\");\n  map<string,\
    \ int> idx{{\"\", 0}};\n  set<int> visited{0};\n  for (const auto& s : prefixes)\
    \ {\n    if (s.empty()) continue;\n    string parent = s.substr(0, s.size() -\
    \ 1);\n    int v = trie.nodes[idx.at(parent)].ch[s.back() - 'a'];\n    require(0\
    \ <= v && v < trie.n_node, s, \"child index\");\n    require(visited.insert(v).second,\
    \ s, \"distinct node\");\n    idx.emplace(s, v);\n  }\n  auto longest = [&](const\
    \ string& s, size_t drop) {\n    for (size_t k = drop; k <= s.size(); ++k) {\n\
    \      auto it = idx.find(s.substr(k));\n      if (it != idx.end()) return it->second;\n\
    \    }\n    abort();\n  };\n\n  trie.calc_suffix_link();\n  auto counts = trie.calc_count();\n\
    \  require(counts.size() == idx.size(), \"\", \"count vector size\");\n  for (const\
    \ auto& [s, v] : idx) {\n    int count = 0;\n    for (const auto& t : words) count\
    \ += ends_with(s, t);\n    require(counts[v] == count, s, \"registered suffix\
    \ multiplicity\");\n    if (!s.empty())\n      require(trie.nodes[v].suffix_link\
    \ == longest(s, 1), s, \"proper suffix\");\n    for (char c = 'a'; c <= 'c'; ++c)\n\
    \      require(trie.nodes[v].nxt[c - 'a'] == longest(s + c, 0), s, \"transition\"\
    );\n  }\n}\n\nint main() {\n  check({}, {\"cbac\"}, -1);\n  check({\"a\", \"a\"\
    , \"ba\", \"aba\", \"ab\"}, {\"caba\", \"bb\"}, -2);\n\n  // \u9577\u30551\u301C\
    3\u306E\u4E8C\u5024\u6587\u5B57\u521714\u500B\u306E\u5168\u767B\u9332\u96C6\u5408\
    \u3002\u56FA\u5B9A\u898F\u5247\u3067\u91CD\u8907\u3082\u4F5C\u308A\u3001\n  //\
    \ phase \u306B\u5FDC\u3058\u3066\u767B\u9332\u9806\u3092\u5909\u3048\u308B\u3002\
    \u672A\u4F7F\u7528\u6587\u5B57 c \u3078\u306E\u9077\u79FB\u3082\u691C\u67FB\u3059\
    \u308B\u3002\n  Dict binary;\n  for (int n = 1; n <= 3; ++n) {\n    for (int bits\
    \ = 0; bits < (1 << n); ++bits) {\n      string s(n, 'a');\n      for (int j =\
    \ 0; j < n; ++j) s[j] += (bits >> j) & 1;\n      binary.push_back(s);\n    }\n\
    \  }\n  for (int mask = 0; mask < (1 << 14); ++mask) {\n    Dict words;\n    for\
    \ (int i = 0; i < 14; ++i) {\n      if (!(mask >> i & 1)) continue;\n      words.push_back(binary[i]);\n\
    \      if ((mask + i) % 5 == 0) words.push_back(binary[i]);\n    }\n    if (mask\
    \ & 1) reverse(words.begin(), words.end());\n    check(words, {}, mask);\n  }\n\
    }\n"
  code: "#include \"my_template.hpp\"\n#include \"string/trie.hpp\"\n\n// \u5C0F\u6587\
    \u5B57\u5217\u306E\u591A\u91CD\u96C6\u5408\u3092\u767B\u9332\u3057\u3001\u5404\
    \u30CE\u30FC\u30C9\u3067\u7D42\u308F\u308B\u767B\u9332\u8A9E\u306E\u500B\u6570\
    \u3092\u76F4\u63A5\u6570\u3048\u308B\u3002\n// suffix link \u3068 nxt \u306E\u6B63\
    \u89E3\u3082\u3001\u6587\u5B57\u5217\u306E\u63A5\u5C3E\u8F9E\u3068\u63A5\u982D\
    \u8F9E\u96C6\u5408\u304B\u3089\u72EC\u7ACB\u306B\u6C42\u3081\u308B\u3002\n// add_single\
    \ \u3060\u3051\u3067\u4F5C\u3063\u305F\u30CE\u30FC\u30C9\u306F\u9077\u79FB\u5148\
    \u306B\u306A\u308B\u304C\u3001\u767B\u9332\u8A9E\u3068\u3057\u3066\u6570\u3048\
    \u306A\u3044\u3002\nusing Dict = vector<string>;\n\nbool ends_with(const string&\
    \ s, const string& t) {\n  return t.size() <= s.size() && s.compare(s.size() -\
    \ t.size(), t.size(), t) == 0;\n}\n\nvoid check(const Dict& words, const Dict&\
    \ extra, int phase) {\n  Trie<3> trie;\n  set<string> prefixes{\"\"};\n  auto\
    \ record = [&](const string& s) {\n    for (size_t k = 1; k <= s.size(); ++k)\
    \ prefixes.insert(s.substr(0, k));\n  };\n  for (const auto& s : words) {\n  \
    \  trie.add(s, 'a');\n    record(s);\n  }\n  for (const auto& s : extra) {\n \
    \   int v = 0;\n    for (char c : s) v = trie.add_single(v, c, 'a');\n    record(s);\n\
    \  }\n\n  auto require = [&](bool ok, const string& s, const char* what) {\n \
    \   if (ok) return;\n    cerr << \"phase=\" << phase << \" prefix='\" << s <<\
    \ \"' check=\" << what << '\\n';\n    abort();\n  };\n  require(trie.n_node ==\
    \ int(prefixes.size()), \"\", \"node count\");\n  map<string, int> idx{{\"\",\
    \ 0}};\n  set<int> visited{0};\n  for (const auto& s : prefixes) {\n    if (s.empty())\
    \ continue;\n    string parent = s.substr(0, s.size() - 1);\n    int v = trie.nodes[idx.at(parent)].ch[s.back()\
    \ - 'a'];\n    require(0 <= v && v < trie.n_node, s, \"child index\");\n    require(visited.insert(v).second,\
    \ s, \"distinct node\");\n    idx.emplace(s, v);\n  }\n  auto longest = [&](const\
    \ string& s, size_t drop) {\n    for (size_t k = drop; k <= s.size(); ++k) {\n\
    \      auto it = idx.find(s.substr(k));\n      if (it != idx.end()) return it->second;\n\
    \    }\n    abort();\n  };\n\n  trie.calc_suffix_link();\n  auto counts = trie.calc_count();\n\
    \  require(counts.size() == idx.size(), \"\", \"count vector size\");\n  for (const\
    \ auto& [s, v] : idx) {\n    int count = 0;\n    for (const auto& t : words) count\
    \ += ends_with(s, t);\n    require(counts[v] == count, s, \"registered suffix\
    \ multiplicity\");\n    if (!s.empty())\n      require(trie.nodes[v].suffix_link\
    \ == longest(s, 1), s, \"proper suffix\");\n    for (char c = 'a'; c <= 'c'; ++c)\n\
    \      require(trie.nodes[v].nxt[c - 'a'] == longest(s + c, 0), s, \"transition\"\
    );\n  }\n}\n\nint main() {\n  check({}, {\"cbac\"}, -1);\n  check({\"a\", \"a\"\
    , \"ba\", \"aba\", \"ab\"}, {\"caba\", \"bb\"}, -2);\n\n  // \u9577\u30551\u301C\
    3\u306E\u4E8C\u5024\u6587\u5B57\u521714\u500B\u306E\u5168\u767B\u9332\u96C6\u5408\
    \u3002\u56FA\u5B9A\u898F\u5247\u3067\u91CD\u8907\u3082\u4F5C\u308A\u3001\n  //\
    \ phase \u306B\u5FDC\u3058\u3066\u767B\u9332\u9806\u3092\u5909\u3048\u308B\u3002\
    \u672A\u4F7F\u7528\u6587\u5B57 c \u3078\u306E\u9077\u79FB\u3082\u691C\u67FB\u3059\
    \u308B\u3002\n  Dict binary;\n  for (int n = 1; n <= 3; ++n) {\n    for (int bits\
    \ = 0; bits < (1 << n); ++bits) {\n      string s(n, 'a');\n      for (int j =\
    \ 0; j < n; ++j) s[j] += (bits >> j) & 1;\n      binary.push_back(s);\n    }\n\
    \  }\n  for (int mask = 0; mask < (1 << 14); ++mask) {\n    Dict words;\n    for\
    \ (int i = 0; i < 14; ++i) {\n      if (!(mask >> i & 1)) continue;\n      words.push_back(binary[i]);\n\
    \      if ((mask + i) % 5 == 0) words.push_back(binary[i]);\n    }\n    if (mask\
    \ & 1) reverse(words.begin(), words.end());\n    check(words, {}, mask);\n  }\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - string/trie.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/trie_suffix_multiplicity_and_fallback.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 09:45:47+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/trie_suffix_multiplicity_and_fallback.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/trie_suffix_multiplicity_and_fallback.test.cpp
- /verify/test/5_ai_generated_test/trie_suffix_multiplicity_and_fallback.test.cpp.html
title: test/5_ai_generated_test/trie_suffix_multiplicity_and_fallback.test.cpp
---
