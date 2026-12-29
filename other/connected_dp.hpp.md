---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint61.hpp
    title: mod/modint61.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  - icon: ':heavy_check_mark:'
    path: random/hash_vector.hpp
    title: random/hash_vector.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/tdpc_grid_dp.test.cpp
    title: test/1_mytest/tdpc_grid_dp.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1397.test.cpp
    title: test/3_yukicoder/1397.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1561.test.cpp
    title: test/3_yukicoder/1561.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/541.test.cpp
    title: test/3_yukicoder/541.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/578.test.cpp
    title: test/3_yukicoder/578.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/579.test.cpp
    title: test/3_yukicoder/579.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://atcoder.jp/contests/ttpc2023/submissions/57905985
    - https://github.com/maspypy/library/blob/main/other/connected_dp.hpp
    - https://qoj.ac/problem/9
  bundledCode: "#line 1 \"other/connected_dp.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/other/connected_dp.hpp\n\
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
    \  }\n};\n#line 1 \"random/hash_vector.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/hash_vector.hpp\n\
    \n#line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 1 \"\
    mod/modint61.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/mod/modint61.hpp\n\
    \nstruct modint61 {\n  static constexpr u64 mod = (1ULL << 61) - 1;\n  u64 val;\n\
    \  constexpr modint61() : val(0ULL) {}\n  constexpr modint61(u32 x) : val(x) {}\n\
    \  constexpr modint61(u64 x) : val(x % mod) {}\n  constexpr modint61(int x) :\
    \ val((x < 0) ? (x + static_cast<ll>(mod)) : x) {}\n  constexpr modint61(ll x)\
    \ : val(((x %= static_cast<ll>(mod)) < 0) ? (x + static_cast<ll>(mod)) : x) {}\n\
    \  static constexpr u64 get_mod() { return mod; }\n\n  modint61 &operator+=(const\
    \ modint61 &a) {\n    val = ((val += a.val) >= mod) ? (val - mod) : val;\n   \
    \ return *this;\n  }\n  modint61 &operator-=(const modint61 &a) {\n    val = ((val\
    \ -= a.val) >= mod) ? (val + mod) : val;\n    return *this;\n  }\n  modint61 &operator*=(const\
    \ modint61 &a) {\n    const unsigned __int128 y = static_cast<unsigned __int128>(val)\
    \ * a.val;\n    val = (y >> 61) + (y & mod);\n    val = (val >= mod) ? (val -\
    \ mod) : val;\n    return *this;\n  }\n  modint61 operator-() const { return modint61(val\
    \ ? mod - val : u64(0)); }\n  modint61 &operator/=(const modint61 &a) { return\
    \ (*this *= a.inverse()); }\n  modint61 operator+(const modint61 &p) const { return\
    \ modint61(*this) += p; }\n  modint61 operator-(const modint61 &p) const { return\
    \ modint61(*this) -= p; }\n  modint61 operator*(const modint61 &p) const { return\
    \ modint61(*this) *= p; }\n  modint61 operator/(const modint61 &p) const { return\
    \ modint61(*this) /= p; }\n  bool operator<(const modint61 &other) const { return\
    \ val < other.val; }\n  bool operator==(const modint61 &p) const { return val\
    \ == p.val; }\n  bool operator!=(const modint61 &p) const { return val != p.val;\
    \ }\n  modint61 inverse() const {\n    ll a = val, b = mod, u = 1, v = 0, t;\n\
    \    while (b > 0) {\n      t = a / b;\n      swap(a -= t * b, b), swap(u -= t\
    \ * v, v);\n    }\n    return modint61(u);\n  }\n  modint61 pow(ll n) const {\n\
    \    assert(n >= 0);\n    modint61 ret(1), mul(val);\n    while (n > 0) {\n  \
    \    if (n & 1) ret *= mul;\n      mul *= mul, n >>= 1;\n    }\n    return ret;\n\
    \  }\n};\n\n#ifdef FASTIO\nvoid rd(modint61 &x) {\n  fastio::rd(x.val);\n  assert(0\
    \ <= x.val && x.val < modint61::mod);\n}\n\nvoid wt(modint61 x) { fastio::wt(x.val);\
    \ }\n#endif\n#line 5 \"random/hash_vector.hpp\"\n\ntemplate <typename T>\nu64\
    \ hash_vector(vc<T> X) {\n  using mint = modint61;\n  static vc<mint> hash_base;\n\
    \  int n = len(X);\n  while (len(hash_base) <= n) { hash_base.eb(RNG(mint::get_mod()));\
    \ }\n  mint H = 0;\n  FOR(i, n) H += hash_base[i] * mint(X[i]);\n  H += hash_base[n];\n\
    \  return H.val;\n}\n\ntemplate <typename T, int K>\nu64 hash_array(array<T, K>\
    \ X) {\n  using mint = modint61;\n  static array<mint, K> hash_base{};\n  if (hash_base[0]\
    \ == mint(0)) FOR(i, K) hash_base[i] = RNG_64();\n  mint H = 0;\n  FOR(i, K) H\
    \ += hash_base[i] * mint(X[i]);\n  return H.val;\n}\n#line 4 \"other/connected_dp.hpp\"\
    \n\n// dot case:\n// https://atcoder.jp/contests/ttpc2023/submissions/57905985\n\
    // https://qoj.ac/problem/9\n\nnamespace connected_dp_squares {\n// pair<\u65B0\
    \u3057\u3044\u72B6\u614B\u3001\u4ECA\u306E\u6210\u5206 \u2192 \u65B0\u3057\u3044\
    \u6210\u5206>\nvc<pair<vc<int>, vc<int>>> next_states(const vc<int>& now) {\n\
    \  int N = len(now);\n  vc<pair<vc<int>, vc<int>>> res;\n  FOR(s, 1 << N) {\n\
    \    vc<int> par(N + N);\n    FOR(i, N) par[i] = (s & 1 << i ? i : -1);\n    FOR(i,\
    \ N) par[N + i] = (now[i] == -1 ? -1 : now[i] + N);\n    auto find = [&](int x)\
    \ -> int {\n      while (par[x] != x) { x = par[x] = par[par[x]]; }\n      return\
    \ x;\n    };\n    auto merge = [&](int a, int b) -> void {\n      a = find(a),\
    \ b = find(b);\n      if (a == b) return;\n      if (a > b) swap(a, b);\n    \
    \  par[b] = a;\n    };\n\n    FOR(i, N - 1) if (par[i] != -1 && par[i + 1] !=\
    \ -1) merge(i, i + 1);\n    FOR(i, N) if (par[i] != -1 && par[N + i] != -1) merge(i,\
    \ N + i);\n    FOR(i, N + N) if (par[i] != -1) par[i] = find(i);\n    FOR(i, N,\
    \ N + N) if (par[i] >= N) par[i] = -1;\n    res.eb(vc<int>(par.begin(), par.begin()\
    \ + N), vc<int>(par.begin() + N, par.end()));\n  }\n  return res;\n}\n\nvc<int>\
    \ reverse_state(const vc<int>& now) {\n  int N = len(now);\n  vc<int> max_i(N,\
    \ -1);\n  FOR(i, N) if (now[i] != -1) max_i[now[i]] = i;\n  vc<int> rev(N, -1);\n\
    \  FOR(i, N) {\n    if (now[i] == -1) continue;\n    int x = max_i[now[i]];\n\
    \    rev[N - 1 - i] = N - 1 - x;\n  }\n  return rev;\n}\n\n// 0, 1 \uFF1A\u7A7A\
    \u306E\u5217\u3001\u9818\u57DF\u306E\u624B\u524D\u3001\u5F8C\u308D\n// \u9023\u7D50\
    \u9818\u57DF\u3092\u3072\u3068\u3064\u4F5C\u308B\u3002\n// \u72B6\u614B\uFF1A\
    -1 \u304C\u9078\u3093\u3067\u3044\u306A\u3044\u30020,1,2,3 \u7B49\u306F\u540C\u3058\
    \u6210\u5206\u306B\u306F\u540C\u3058\u5024\u304C\u5165\u308B\u3002\n// [states,\
    \ edges]\npair<vvc<int>, vc<pair<int, int>>> connedted_dp_graph(int N, bool merge_reverse)\
    \ {\n  HashMap<int> MP;\n  vvc<int> states;\n  vc<pair<int, int>> edges;\n\n \
    \ states.eb(vc<int>(N, -1));\n  states.eb(vc<int>(N, -1));\n  MP[hash_vector<int>(states[0])]\
    \ = 0;\n\n  int p = -1;\n  while (1) {\n    if (++p == len(states)) break;\n \
    \   if (p == 1) {\n      edges.eb(1, 1);\n      continue;\n    }\n    vc<int>\
    \ now = states[p];\n    for (auto&& [nxt, convert]: next_states(now)) {\n    \
    \  // \u4ECA\u306E\u6210\u5206\u6570\u3001\u6D88\u3048\u308B\u6210\u5206\u6570\
    \n      int a = 0, b = 0;\n      FOR(v, N) if (now[v] == v) {\n        ++a;\n\
    \        if (convert[v] == -1) ++b;\n      }\n      // \u6D88\u3048\u308B\u6210\
    \u5206\u304C\u3042\u3063\u3066\u3088\u3044\u306E\u306F\u3001\u7D42\u72B6\u614B\
    \u306B\u3044\u304F\u3068\u304D\u306E\u307F\n      if (b >= 2) continue;\n    \
    \  if (b == 1) {\n        if (MAX(nxt) != -1) continue;\n        edges.eb(p, 1);\n\
    \        continue;\n      }\n      u64 h = hash_vector<int>(nxt);\n      if (merge_reverse)\
    \ { chmin(h, hash_vector<int>(reverse_state(nxt))); }\n      if (!MP.count(h))\
    \ { MP[h] = len(states), states.eb(nxt); }\n      edges.eb(p, MP[h]);\n    }\n\
    \  }\n  return {states, edges};\n}\n\n// 0, 1 \uFF1A\u7A7A\u306E\u5217\u3001\u9818\
    \u57DF\u306E\u624B\u524D\u3001\u5F8C\u308D\n// \u591A\u89D2\u5F62\uFF08\u7A7A\u6D1E\
    \u306A\u3057\uFF09\u3092\u3072\u3068\u3064\u4F5C\u308B\u3002\n// \u72B6\u614B\uFF1A\
    -1 \u304C\u9078\u3093\u3067\u3044\u306A\u3044\u30020,1,2,3 \u7B49\u306F\u540C\u3058\
    \u6210\u5206\u306B\u306F\u540C\u3058\u5024\u304C\u5165\u308B\u3002\n// [states,\
    \ edges]\npair<vvc<int>, vc<pair<int, int>>> polygon_dp_graph(int N) {\n  HashMap<int>\
    \ MP;\n  vvc<int> states;\n  vc<pair<int, int>> edges;\n\n  states.eb(vc<int>(N,\
    \ -1));\n  states.eb(vc<int>(N, -1));\n  MP[hash_vector<int>(states[0])] = 0;\n\
    \n  int p = -1;\n  while (1) {\n    if (++p == len(states)) break;\n    if (p\
    \ == 1) {\n      edges.eb(1, 1);\n      continue;\n    }\n    vc<int> now = states[p];\n\
    \    for (auto&& [nxt, convert]: next_states(now)) {\n      // \u4ECA\u306E\u6210\
    \u5206\u6570\u3001\u6D88\u3048\u308B\u6210\u5206\u6570\n      int a = 0, b = 0;\n\
    \      FOR(v, N) if (now[v] == v) {\n        ++a;\n        if (convert[v] == -1)\
    \ ++b;\n      }\n      // \u6D88\u3048\u308B\u6210\u5206\u304C\u3042\u3063\u3066\
    \u3088\u3044\u306E\u306F\u3001\u7D42\u72B6\u614B\u306B\u3044\u304F\u3068\u304D\
    \u306E\u307F\n      if (b >= 2) continue;\n      if (b == 1) {\n        if (MAX(nxt)\
    \ != -1) continue;\n        edges.eb(p, 1);\n        continue;\n      }\n    \
    \  bool ok = [&](vc<int>& now, vc<int>& nxt, vc<int>& convert) -> bool {\n   \
    \     // \u9802\u70B9\u306E\u307F\u3067\u63A5\u3059\u308B\u306E\u306F\u30C0\u30E1\
    \n        FOR(i, N - 1) {\n          bool a1 = now[i] != -1, a2 = now[i + 1] !=\
    \ -1;\n          bool b1 = nxt[i] != -1, b2 = nxt[i + 1] != -1;\n          if\
    \ (a1 && !a2 && !b1 && b2) return false;\n          if (!a1 && a2 && b1 && !b2)\
    \ return false;\n        }\n        // empty region \u3092\u9589\u3058\u308B\u3053\
    \u3068\u3068\u3001\u7570\u306A\u308B\u9023\u7D50\u6210\u5206\u304C\u30DE\u30FC\
    \u30B8\u3055\u308C\u308B\u3053\u3068\u304C\u540C\u5024\n        int close = 0;\n\
    \        int after = 0;\n        vc<bool> is_new(N, 1);\n        FOR(i, N) if\
    \ (convert[i] != -1) is_new[convert[i]] = 0;\n        FOR(i, N) if (nxt[i] ==\
    \ i && !is_new[i])++ after;\n        vc<int> I;\n        FOR(i, N) if (now[i]\
    \ != -1) I.eb(i);\n        FOR(k, len(I) - 1) {\n          int i = I[k], j = I[k\
    \ + 1];\n          if (j == i + 1) continue;\n          bool cl = 1;\n       \
    \   FOR(p, i + 1, j) if (nxt[p] == -1) cl = 0;\n          if (cl) close++;\n \
    \       }\n        return a - close == after;\n      }(now, nxt, convert);\n \
    \     if (!ok) continue;\n      u64 h = hash_vector<int>(nxt);\n      if (!MP.count(h))\
    \ {\n        MP[h] = len(states);\n        states.eb(nxt);\n      }\n      edges.eb(p,\
    \ MP[h]);\n    }\n  }\n  return {states, edges};\n}\n} // namespace connected_dp_squares\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/other/connected_dp.hpp\n\
    #include \"ds/hashmap.hpp\"\n#include \"random/hash_vector.hpp\"\n\n// dot case:\n\
    // https://atcoder.jp/contests/ttpc2023/submissions/57905985\n// https://qoj.ac/problem/9\n\
    \nnamespace connected_dp_squares {\n// pair<\u65B0\u3057\u3044\u72B6\u614B\u3001\
    \u4ECA\u306E\u6210\u5206 \u2192 \u65B0\u3057\u3044\u6210\u5206>\nvc<pair<vc<int>,\
    \ vc<int>>> next_states(const vc<int>& now) {\n  int N = len(now);\n  vc<pair<vc<int>,\
    \ vc<int>>> res;\n  FOR(s, 1 << N) {\n    vc<int> par(N + N);\n    FOR(i, N) par[i]\
    \ = (s & 1 << i ? i : -1);\n    FOR(i, N) par[N + i] = (now[i] == -1 ? -1 : now[i]\
    \ + N);\n    auto find = [&](int x) -> int {\n      while (par[x] != x) { x =\
    \ par[x] = par[par[x]]; }\n      return x;\n    };\n    auto merge = [&](int a,\
    \ int b) -> void {\n      a = find(a), b = find(b);\n      if (a == b) return;\n\
    \      if (a > b) swap(a, b);\n      par[b] = a;\n    };\n\n    FOR(i, N - 1)\
    \ if (par[i] != -1 && par[i + 1] != -1) merge(i, i + 1);\n    FOR(i, N) if (par[i]\
    \ != -1 && par[N + i] != -1) merge(i, N + i);\n    FOR(i, N + N) if (par[i] !=\
    \ -1) par[i] = find(i);\n    FOR(i, N, N + N) if (par[i] >= N) par[i] = -1;\n\
    \    res.eb(vc<int>(par.begin(), par.begin() + N), vc<int>(par.begin() + N, par.end()));\n\
    \  }\n  return res;\n}\n\nvc<int> reverse_state(const vc<int>& now) {\n  int N\
    \ = len(now);\n  vc<int> max_i(N, -1);\n  FOR(i, N) if (now[i] != -1) max_i[now[i]]\
    \ = i;\n  vc<int> rev(N, -1);\n  FOR(i, N) {\n    if (now[i] == -1) continue;\n\
    \    int x = max_i[now[i]];\n    rev[N - 1 - i] = N - 1 - x;\n  }\n  return rev;\n\
    }\n\n// 0, 1 \uFF1A\u7A7A\u306E\u5217\u3001\u9818\u57DF\u306E\u624B\u524D\u3001\
    \u5F8C\u308D\n// \u9023\u7D50\u9818\u57DF\u3092\u3072\u3068\u3064\u4F5C\u308B\u3002\
    \n// \u72B6\u614B\uFF1A-1 \u304C\u9078\u3093\u3067\u3044\u306A\u3044\u30020,1,2,3\
    \ \u7B49\u306F\u540C\u3058\u6210\u5206\u306B\u306F\u540C\u3058\u5024\u304C\u5165\
    \u308B\u3002\n// [states, edges]\npair<vvc<int>, vc<pair<int, int>>> connedted_dp_graph(int\
    \ N, bool merge_reverse) {\n  HashMap<int> MP;\n  vvc<int> states;\n  vc<pair<int,\
    \ int>> edges;\n\n  states.eb(vc<int>(N, -1));\n  states.eb(vc<int>(N, -1));\n\
    \  MP[hash_vector<int>(states[0])] = 0;\n\n  int p = -1;\n  while (1) {\n    if\
    \ (++p == len(states)) break;\n    if (p == 1) {\n      edges.eb(1, 1);\n    \
    \  continue;\n    }\n    vc<int> now = states[p];\n    for (auto&& [nxt, convert]:\
    \ next_states(now)) {\n      // \u4ECA\u306E\u6210\u5206\u6570\u3001\u6D88\u3048\
    \u308B\u6210\u5206\u6570\n      int a = 0, b = 0;\n      FOR(v, N) if (now[v]\
    \ == v) {\n        ++a;\n        if (convert[v] == -1) ++b;\n      }\n      //\
    \ \u6D88\u3048\u308B\u6210\u5206\u304C\u3042\u3063\u3066\u3088\u3044\u306E\u306F\
    \u3001\u7D42\u72B6\u614B\u306B\u3044\u304F\u3068\u304D\u306E\u307F\n      if (b\
    \ >= 2) continue;\n      if (b == 1) {\n        if (MAX(nxt) != -1) continue;\n\
    \        edges.eb(p, 1);\n        continue;\n      }\n      u64 h = hash_vector<int>(nxt);\n\
    \      if (merge_reverse) { chmin(h, hash_vector<int>(reverse_state(nxt))); }\n\
    \      if (!MP.count(h)) { MP[h] = len(states), states.eb(nxt); }\n      edges.eb(p,\
    \ MP[h]);\n    }\n  }\n  return {states, edges};\n}\n\n// 0, 1 \uFF1A\u7A7A\u306E\
    \u5217\u3001\u9818\u57DF\u306E\u624B\u524D\u3001\u5F8C\u308D\n// \u591A\u89D2\u5F62\
    \uFF08\u7A7A\u6D1E\u306A\u3057\uFF09\u3092\u3072\u3068\u3064\u4F5C\u308B\u3002\
    \n// \u72B6\u614B\uFF1A-1 \u304C\u9078\u3093\u3067\u3044\u306A\u3044\u30020,1,2,3\
    \ \u7B49\u306F\u540C\u3058\u6210\u5206\u306B\u306F\u540C\u3058\u5024\u304C\u5165\
    \u308B\u3002\n// [states, edges]\npair<vvc<int>, vc<pair<int, int>>> polygon_dp_graph(int\
    \ N) {\n  HashMap<int> MP;\n  vvc<int> states;\n  vc<pair<int, int>> edges;\n\n\
    \  states.eb(vc<int>(N, -1));\n  states.eb(vc<int>(N, -1));\n  MP[hash_vector<int>(states[0])]\
    \ = 0;\n\n  int p = -1;\n  while (1) {\n    if (++p == len(states)) break;\n \
    \   if (p == 1) {\n      edges.eb(1, 1);\n      continue;\n    }\n    vc<int>\
    \ now = states[p];\n    for (auto&& [nxt, convert]: next_states(now)) {\n    \
    \  // \u4ECA\u306E\u6210\u5206\u6570\u3001\u6D88\u3048\u308B\u6210\u5206\u6570\
    \n      int a = 0, b = 0;\n      FOR(v, N) if (now[v] == v) {\n        ++a;\n\
    \        if (convert[v] == -1) ++b;\n      }\n      // \u6D88\u3048\u308B\u6210\
    \u5206\u304C\u3042\u3063\u3066\u3088\u3044\u306E\u306F\u3001\u7D42\u72B6\u614B\
    \u306B\u3044\u304F\u3068\u304D\u306E\u307F\n      if (b >= 2) continue;\n    \
    \  if (b == 1) {\n        if (MAX(nxt) != -1) continue;\n        edges.eb(p, 1);\n\
    \        continue;\n      }\n      bool ok = [&](vc<int>& now, vc<int>& nxt, vc<int>&\
    \ convert) -> bool {\n        // \u9802\u70B9\u306E\u307F\u3067\u63A5\u3059\u308B\
    \u306E\u306F\u30C0\u30E1\n        FOR(i, N - 1) {\n          bool a1 = now[i]\
    \ != -1, a2 = now[i + 1] != -1;\n          bool b1 = nxt[i] != -1, b2 = nxt[i\
    \ + 1] != -1;\n          if (a1 && !a2 && !b1 && b2) return false;\n         \
    \ if (!a1 && a2 && b1 && !b2) return false;\n        }\n        // empty region\
    \ \u3092\u9589\u3058\u308B\u3053\u3068\u3068\u3001\u7570\u306A\u308B\u9023\u7D50\
    \u6210\u5206\u304C\u30DE\u30FC\u30B8\u3055\u308C\u308B\u3053\u3068\u304C\u540C\
    \u5024\n        int close = 0;\n        int after = 0;\n        vc<bool> is_new(N,\
    \ 1);\n        FOR(i, N) if (convert[i] != -1) is_new[convert[i]] = 0;\n     \
    \   FOR(i, N) if (nxt[i] == i && !is_new[i])++ after;\n        vc<int> I;\n  \
    \      FOR(i, N) if (now[i] != -1) I.eb(i);\n        FOR(k, len(I) - 1) {\n  \
    \        int i = I[k], j = I[k + 1];\n          if (j == i + 1) continue;\n  \
    \        bool cl = 1;\n          FOR(p, i + 1, j) if (nxt[p] == -1) cl = 0;\n\
    \          if (cl) close++;\n        }\n        return a - close == after;\n \
    \     }(now, nxt, convert);\n      if (!ok) continue;\n      u64 h = hash_vector<int>(nxt);\n\
    \      if (!MP.count(h)) {\n        MP[h] = len(states);\n        states.eb(nxt);\n\
    \      }\n      edges.eb(p, MP[h]);\n    }\n  }\n  return {states, edges};\n}\n\
    } // namespace connected_dp_squares\n"
  dependsOn:
  - ds/hashmap.hpp
  - random/hash_vector.hpp
  - random/base.hpp
  - mod/modint61.hpp
  isVerificationFile: false
  path: other/connected_dp.hpp
  requiredBy: []
  timestamp: '2026-12-15 21:09:18+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/1561.test.cpp
  - test/3_yukicoder/578.test.cpp
  - test/3_yukicoder/579.test.cpp
  - test/3_yukicoder/1397.test.cpp
  - test/3_yukicoder/541.test.cpp
  - test/1_mytest/tdpc_grid_dp.test.cpp
documentation_of: other/connected_dp.hpp
layout: document
redirect_from:
- /library/other/connected_dp.hpp
- /library/other/connected_dp.hpp.html
title: other/connected_dp.hpp
---
