---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: graph/base.hpp
    title: graph/base.hpp
  - icon: ':heavy_check_mark:'
    path: nt/GF2.hpp
    title: nt/GF2.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  _extendedRequiredBy:
  - icon: ':warning:'
    path: test/6_pending_ai_test/find_path_through_specified_gf2_context.cpp
    title: test/6_pending_ai_test/find_path_through_specified_gf2_context.cpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1775.test.cpp
    title: test/3_yukicoder/1775.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1776.test.cpp
    title: test/3_yukicoder/1776.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/graph/find_path_through_specified.hpp
  bundledCode: "#line 1 \"graph/find_path_through_specified.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/graph/find_path_through_specified.hpp\n\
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
    \   }\n  }\n};\n#line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
    \n// SplitMix64, (20261215, AI-generated)\nu64 RNG_64() {\n  static u64 x = chrono::steady_clock::now().time_since_epoch().count();\n\
    \  u64 z = (x += 0x9e3779b97f4a7c15ULL);\n  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;\n\
    \  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;\n  return z ^ (z >> 31);\n}\n\n\
    u64 RNG(u64 lim) {\n  assert(lim > 0);\n  return RNG_64() % lim;\n}\n\nll RNG(ll\
    \ l, ll r) {\n  assert(l < r);\n  return l + RNG_64() % (r - l);\n}\n#line 1 \"\
    nt/GF2.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/nt/GF2.hpp\n\
    \n#include <emmintrin.h>\n#include <smmintrin.h>\n#include <wmmintrin.h>\n\n__attribute__((target(\"\
    pclmul\"))) inline __m128i myclmul(\n    const __m128i &a, const __m128i &b) {\n\
    \  return _mm_clmulepi64_si128(a, b, 0);\n}\n\n// 2^K \u5143\u4F53\n// \u4F7F\u7528\
    \u524D\u306B set_K(K) \u3092\u547C\u3076\u3053\u3068\ntemplate <int ID = 0>\n\
    struct GF2 {\n  // https://oeis.org/A344141\n  // irreducible poly x^K + ...\n\
    \  static constexpr int POLY[65] = {0, 0, 3, 3, 3, 5, 3, 3, 27, 3, 9, 5, 9, 27,\n\
    \      33, 3, 43, 9, 9, 39, 9, 5, 3, 33, 27, 9, 27, 39, 3, 5, 3, 9, 141, 75, 27,\n\
    \      5, 53, 63, 99, 17, 57, 9, 39, 89, 33, 27, 3, 33, 45, 113, 29, 75, 9, 71,\n\
    \      125, 71, 149, 17, 99, 123, 3, 39, 105, 3, 27};\n\n  static inline int K\
    \ = 0;\n  static inline u64 MASK = 0;\n  static inline u64 MEMO[8][65536];\n\n\
    \  static u64 mask() { return MASK; }\n\n  static void set_K(int k) {\n    assert(1\
    \ <= k && k <= 64);\n    if (K == k) return;\n    K = k;\n    MASK = u64(-1) >>\
    \ (64 - K);\n\n    u64 tmp[128];\n    tmp[0] = 1;\n    FOR(i, 127) {\n      tmp[i\
    \ + 1] = tmp[i] << 1;\n      if (tmp[i] >> (K - 1) & 1) {\n        tmp[i + 1]\
    \ ^= POLY[K];\n      }\n      tmp[i + 1] &= MASK;\n    }\n    FOR(k, 8) {\n  \
    \    MEMO[k][0] = 0;\n      FOR(i, 16) {\n        FOR(s, 1 << i) { MEMO[k][s |\
    \ 1 << i] = MEMO[k][s] ^ tmp[16 * k + i]; }\n      }\n    }\n  }\n\n  __attribute__((target(\"\
    sse4.2\"))) static u64 mul(u64 a, u64 b) {\n    const __m128i a_ = _mm_set_epi64x(0,\
    \ a);\n    const __m128i b_ = _mm_set_epi64x(0, b);\n    const __m128i c_ = myclmul(a_,\
    \ b_);\n    u64 lo = _mm_extract_epi64(c_, 0);\n    u64 hi = _mm_extract_epi64(c_,\
    \ 1);\n    u64 x = 0;\n    x ^= MEMO[0][lo & 65535];\n    x ^= MEMO[1][(lo >>\
    \ 16) & 65535];\n    x ^= MEMO[2][(lo >> 32) & 65535];\n    x ^= MEMO[3][(lo >>\
    \ 48) & 65535];\n    x ^= MEMO[4][hi & 65535];\n    x ^= MEMO[5][(hi >> 16) &\
    \ 65535];\n    x ^= MEMO[6][(hi >> 32) & 65535];\n    x ^= MEMO[7][(hi >> 48)\
    \ & 65535];\n    return x;\n  }\n\n  u64 val;\n  GF2(const u64 val = 0) noexcept\
    \ : val(val & MASK) {}\n\n  bool operator<(const GF2 &other) const {\n    return\
    \ val < other.val;\n  }  // To use std::map\n  GF2 &operator+=(const GF2 &p) {\n\
    \    val ^= p.val;\n    return *this;\n  }\n  GF2 &operator-=(const GF2 &p) {\n\
    \    val ^= p.val;\n    return *this;\n  }\n  GF2 &operator*=(const GF2 &p) {\n\
    \    val = mul(val, p.val);\n    return *this;\n  }\n  GF2 &operator/=(const GF2\
    \ &p) {\n    *this *= p.inverse();\n    return *this;\n  }\n  GF2 operator-()\
    \ const { return *this; }\n  GF2 operator+(const GF2 &p) const { return GF2(*this)\
    \ += p; }\n  GF2 operator-(const GF2 &p) const { return GF2(*this) -= p; }\n \
    \ GF2 operator*(const GF2 &p) const { return GF2(*this) *= p; }\n  GF2 operator/(const\
    \ GF2 &p) const { return GF2(*this) /= p; }\n  bool operator==(const GF2 &p) const\
    \ { return val == p.val; }\n  bool operator!=(const GF2 &p) const { return val\
    \ != p.val; }\n\n  GF2 inverse() const {\n    assert(val != 0);\n    return pow(MASK\
    \ - 1);\n  }\n  GF2 pow(u64 n) const {\n    GF2 ret(1), mul(val);\n    while (n\
    \ > 0) {\n      if (n & 1) ret *= mul;\n      mul *= mul;\n      n >>= 1;\n  \
    \  }\n    return ret;\n  }\n};\n\n#ifdef FASTIO\ntemplate <int ID>\nvoid rd(GF2<ID>\
    \ &x) {\n  fastio::rd(x.val);\n  x.val &= GF2<ID>::mask();\n}\ntemplate <int ID>\n\
    void wt(GF2<ID> x) {\n  fastio::wt(x.val);\n}\n#endif\n#line 5 \"graph/find_path_through_specified.hpp\"\
    \n\n// (s,t) path \u3067\u3042\u3063\u3066 need \u3092\u3059\u3079\u3066\u901A\
    \u308B\u3082\u306E\u306E\u6700\u5C0F\u9577\u3055\u3092\u6C42\u3081\u308B.\n//\
    \ s=t \u3067\u3082\u3088\u3044. \u6700\u521D\u306E 1 \u6B69\u76EE\u3082\u6C42\u3081\
    \u308B.\n// {length, first v}. \u306A\u3051\u308C\u3070 {-1,-1}.\n// O(2^K(N+M)L),\
    \ L = shortest path length\ntemplate <typename GT>\npair<int, int> find_path_through_specified(GT&\
    \ G, int s, int t, vc<int> need) {\n  static_assert(!GT::is_directed);\n  int\
    \ N = G.N;\n  assert(0 <= s && s < N && 0 <= t && t < N);\n  using F = GF2<0>;\n\
    \  F::set_K(64);\n  // frm, to, wt\n  vc<tuple<int, int, F>> edges;\n  vc<int>\
    \ S, T;\n  for (auto& e : G.edges) {\n    int a = e.frm, b = e.to;\n    if ((a\
    \ == s && b == t) || (a == t && b == s)) {\n      if (need.empty()) return {1,\
    \ t};\n      continue;\n    }\n    if (a == s || b == s) {\n      S.eb(a ^ b ^\
    \ s);\n    }\n    if (a == t || b == t) {\n      T.eb(a ^ b ^ t);\n    }\n   \
    \ if (a != s && a != t && b != s && b != t) {\n      F x = RNG_64();\n      edges.eb(a,\
    \ b, x), edges.eb(b, a, x);\n    }\n  }\n  int K = len(need);\n  vc<int> get(N);\n\
    \  FOR(k, K) get[need[k]] = 1 << k;\n  int M = len(edges);\n\n  vv(F, dp_e, 1\
    \ << K, M);\n  vv(F, dp_v, 1 << K, N);\n  for (auto& v : T) dp_v[get[v]][v] =\
    \ RNG_64();\n  FOR(L, 1, N) {\n    for (auto& v : S) {\n      if (dp_v.back()[v]\
    \ != F(0)) return {1 + L, v};\n    }\n    vv(F, newdp_e, 1 << K, M);\n    vv(F,\
    \ newdp_v, 1 << K, N);\n    FOR(s, 1 << K) {\n      FOR(m, M) {\n        auto\
    \ [a, b, c] = edges[m];\n        int t = s | get[b];\n        if (get[b] && s\
    \ == t) continue;\n        F x = (dp_v[s][a] + dp_e[s][m ^ 1]) * c;\n        newdp_e[t][m]\
    \ += x, newdp_v[t][b] += x;\n      }\n    }\n    swap(dp_v, newdp_v), swap(dp_e,\
    \ newdp_e);\n  }\n  return {-1, -1};\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/graph/find_path_through_specified.hpp\n\
    #include \"graph/base.hpp\"\n#include \"random/base.hpp\"\n#include \"nt/GF2.hpp\"\
    \n\n// (s,t) path \u3067\u3042\u3063\u3066 need \u3092\u3059\u3079\u3066\u901A\
    \u308B\u3082\u306E\u306E\u6700\u5C0F\u9577\u3055\u3092\u6C42\u3081\u308B.\n//\
    \ s=t \u3067\u3082\u3088\u3044. \u6700\u521D\u306E 1 \u6B69\u76EE\u3082\u6C42\u3081\
    \u308B.\n// {length, first v}. \u306A\u3051\u308C\u3070 {-1,-1}.\n// O(2^K(N+M)L),\
    \ L = shortest path length\ntemplate <typename GT>\npair<int, int> find_path_through_specified(GT&\
    \ G, int s, int t, vc<int> need) {\n  static_assert(!GT::is_directed);\n  int\
    \ N = G.N;\n  assert(0 <= s && s < N && 0 <= t && t < N);\n  using F = GF2<0>;\n\
    \  F::set_K(64);\n  // frm, to, wt\n  vc<tuple<int, int, F>> edges;\n  vc<int>\
    \ S, T;\n  for (auto& e : G.edges) {\n    int a = e.frm, b = e.to;\n    if ((a\
    \ == s && b == t) || (a == t && b == s)) {\n      if (need.empty()) return {1,\
    \ t};\n      continue;\n    }\n    if (a == s || b == s) {\n      S.eb(a ^ b ^\
    \ s);\n    }\n    if (a == t || b == t) {\n      T.eb(a ^ b ^ t);\n    }\n   \
    \ if (a != s && a != t && b != s && b != t) {\n      F x = RNG_64();\n      edges.eb(a,\
    \ b, x), edges.eb(b, a, x);\n    }\n  }\n  int K = len(need);\n  vc<int> get(N);\n\
    \  FOR(k, K) get[need[k]] = 1 << k;\n  int M = len(edges);\n\n  vv(F, dp_e, 1\
    \ << K, M);\n  vv(F, dp_v, 1 << K, N);\n  for (auto& v : T) dp_v[get[v]][v] =\
    \ RNG_64();\n  FOR(L, 1, N) {\n    for (auto& v : S) {\n      if (dp_v.back()[v]\
    \ != F(0)) return {1 + L, v};\n    }\n    vv(F, newdp_e, 1 << K, M);\n    vv(F,\
    \ newdp_v, 1 << K, N);\n    FOR(s, 1 << K) {\n      FOR(m, M) {\n        auto\
    \ [a, b, c] = edges[m];\n        int t = s | get[b];\n        if (get[b] && s\
    \ == t) continue;\n        F x = (dp_v[s][a] + dp_e[s][m ^ 1]) * c;\n        newdp_e[t][m]\
    \ += x, newdp_v[t][b] += x;\n      }\n    }\n    swap(dp_v, newdp_v), swap(dp_e,\
    \ newdp_e);\n  }\n  return {-1, -1};\n}"
  dependsOn:
  - graph/base.hpp
  - ds/hashmap.hpp
  - random/base.hpp
  - nt/GF2.hpp
  isVerificationFile: false
  path: graph/find_path_through_specified.hpp
  requiredBy:
  - test/6_pending_ai_test/find_path_through_specified_gf2_context.cpp
  timestamp: '2026-12-26 04:04:29+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/1775.test.cpp
  - test/3_yukicoder/1776.test.cpp
documentation_of: graph/find_path_through_specified.hpp
layout: document
redirect_from:
- /library/graph/find_path_through_specified.hpp
- /library/graph/find_path_through_specified.hpp.html
title: graph/find_path_through_specified.hpp
---
