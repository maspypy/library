---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/min.hpp
    title: alg/monoid/min.hpp
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: ds/index_compression.hpp
    title: ds/index_compression.hpp
  - icon: ':heavy_check_mark:'
    path: ds/segtree/range_min.hpp
    title: ds/segtree/range_min.hpp
  - icon: ':heavy_check_mark:'
    path: ds/sparse_table/disjoint_sparse_table.hpp
    title: ds/sparse_table/disjoint_sparse_table.hpp
  - icon: ':heavy_check_mark:'
    path: ds/sparse_table/sparse_table.hpp
    title: ds/sparse_table/sparse_table.hpp
  - icon: ':heavy_check_mark:'
    path: ds/static_range_product.hpp
    title: ds/static_range_product.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint61.hpp
    title: mod/modint61.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  - icon: ':heavy_check_mark:'
    path: seq/cartesian_tree.hpp
    title: seq/cartesian_tree.hpp
  - icon: ':heavy_check_mark:'
    path: string/rolling_hash.hpp
    title: string/rolling_hash.hpp
  - icon: ':heavy_check_mark:'
    path: string/suffix_array.hpp
    title: string/suffix_array.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://arxiv.org/pdf/2312.11873
    - https://github.com/maspypy/library/blob/main/string/basic_substring_structure.hpp
    - https://uoj.ac/problem/697
  bundledCode: "#line 1 \"string/basic_substring_structure.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/basic_substring_structure.hpp\n\
    \n#line 1 \"ds/hashmap.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/hashmap.hpp\n\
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
    \  }\n};\n#line 1 \"seq/cartesian_tree.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/seq/cartesian_tree.hpp\n\
    /*\n\u8F9E\u66F8\u9806\u3067\u9AD8\u3055\u3092 unique \u3057\u3066\u3001\u6728\
    \u306B\u3057\u3066\u3044\u308B\u3002\n\u6975\u5927\u9577\u65B9\u5F62\u30A2\u30EB\
    \u30B4\u30EA\u30BA\u30E0\u3067\u7DDA\u5F62\u6642\u9593\u69CB\u7BC9\u3002\n*/\n\
    template <typename T, bool IS_MIN>\nstruct CartesianTree {\n  int n;\n  vc<T>&\
    \ A;\n  vc<pair<int, int>> range;\n  vc<int> lch, rch, par;\n  int root;\n\n \
    \ CartesianTree(vc<T>& A) : n(len(A)), A(A) {\n    assert(n > 0);\n    range.assign(n,\
    \ {-1, -1});\n    lch.assign(n, -1);\n    rch.assign(n, -1);\n    par.assign(n,\
    \ -1);\n    if (n == 1) {\n      range[0] = {0, 1};\n      root = 0;\n      return;\n\
    \    }\n    auto is_sm = [&](int i, int j) -> bool {\n      if (IS_MIN) return\
    \ (A[i] < A[j]) || (A[i] == A[j] && i < j);\n      return (A[i] > A[j]) || (A[i]\
    \ == A[j] && i < j);\n    };\n    vc<int> st;\n    FOR(i, n) {\n      while (!st.empty()\
    \ && is_sm(i, st.back())) {\n        lch[i] = st.back();\n        st.pop_back();\n\
    \      }\n      range[i].fi = (st.empty() ? 0 : st.back() + 1);\n      st.eb(i);\n\
    \    }\n    st.clear();\n    FOR_R(i, n) {\n      while (!st.empty() && is_sm(i,\
    \ st.back())) {\n        rch[i] = st.back();\n        st.pop_back();\n      }\n\
    \      range[i].se = (st.empty() ? n : st.back());\n      st.eb(i);\n    }\n \
    \   FOR(i, n) if (lch[i] != -1) par[lch[i]] = i;\n    FOR(i, n) if (rch[i] !=\
    \ -1) par[rch[i]] = i;\n    FOR(i, n) if (par[i] == -1) root = i;\n  }\n\n  //\
    \ (l, r, h)\n  tuple<int, int, T> maximum_rectangle(int i) {\n    auto [l, r]\
    \ = range[i];\n    return {l, r, A[i]};\n  }\n\n  // (l, r, h)\n  T max_rectangle_area()\
    \ {\n    assert(IS_MIN);\n    T res = 0;\n    FOR(i, n) {\n      auto [l, r, h]\
    \ = maximum_rectangle(i);\n      chmax(res, (r - l) * h);\n    }\n    return res;\n\
    \  }\n\n  ll count_subrectangle(bool baseline) {\n    assert(IS_MIN);\n    ll\
    \ res = 0;\n    FOR(i, n) {\n      auto [l, r, h] = maximum_rectangle(i);\n  \
    \    ll x = (baseline ? h : ll(h) * (h + 1) / 2);\n      res += x * (i - l + 1)\
    \ * (r - i);\n    }\n    return res;\n  }\n};\n#line 1 \"string/rolling_hash.hpp\"\
    \n// Source: https://github.com/maspypy/library/blob/main/string/rolling_hash.hpp\n\
    #line 1 \"random/base.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/random/base.hpp\n\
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
    \ }\n#endif\n#line 4 \"string/rolling_hash.hpp\"\n\nstruct Rolling_Hash {\n  using\
    \ mint = modint61;\n  static constexpr u64 mod = mint::get_mod();\n  const mint\
    \ base;\n  vc<mint> power;\n\n  static inline mint generate_base() { return RNG(mod);\
    \ }\n\n  inline void expand(size_t sz) {\n    if (power.size() < sz + 1) {\n \
    \     int pre_sz = (int)power.size();\n      power.resize(sz + 1);\n      FOR(i,\
    \ pre_sz - 1, sz) power[i + 1] = power[i] * base;\n    }\n  }\n\n  explicit Rolling_Hash(mint\
    \ base = generate_base()) : base(base), power{1} {}\n\n  template <typename STRING>\n\
    \  vector<mint> build(const STRING& s) const {\n    int sz = s.size();\n    vector<mint>\
    \ hashed(sz + 1, mint(0));\n    for (int i = 0; i < sz; i++) {\n      hashed[i\
    \ + 1] = hashed[i] * base + s[i];\n    }\n    return hashed;\n  }\n\n  template\
    \ <typename STRING>\n  mint eval(STRING& s) {\n    mint x = 0;\n    for (auto&\
    \ ch : s) x = base * x + ch;\n    return x;\n  }\n\n  mint query(const vc<mint>&\
    \ s, int l, int r) {\n    assert(0 <= l && l <= r && r < len(s));\n    expand(r\
    \ - l);\n    return (s[r] - s[l] * power[r - l]);\n  }\n\n  mint combine(mint\
    \ h1, mint h2, int h2len) {\n    expand(h2len);\n    return h1 * power[h2len]\
    \ + h2;\n  }\n\n  mint add_char(mint h, int x) { return h * base + mint(x); }\n\
    \n  int lcp(const vc<mint>& a, int l1, int r1, const vc<mint>& b, int l2,\n  \
    \        int r2) {\n    int len = min(r1 - l1, r2 - l2);\n    int low = 0, high\
    \ = len + 1;\n    while (high - low > 1) {\n      int mid = (low + high) / 2;\n\
    \      if (query(a, l1, l1 + mid) == query(b, l2, l2 + mid))\n        low = mid;\n\
    \      else\n        high = mid;\n    }\n    return low;\n  }\n};\n#line 1 \"\
    string/suffix_array.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/string/suffix_array.hpp\n\
    #line 1 \"ds/index_compression.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/index_compression.hpp\n\
    template <typename T>\nstruct Index_Compression_DISTINCT_SMALL {\n  static_assert(std::is_same_v<T,\
    \ int>);\n  bool built = false;\n  int mi, ma;\n  vc<T> dat;\n  vc<T> build(vc<int>\
    \ X) {\n    assert(!built);\n    built = true;\n    mi = 0, ma = -1;\n    if (!X.empty())\
    \ mi = MIN(X), ma = MAX(X);\n    dat.assign(ma - mi + 2, 0);\n    for (auto& x\
    \ : X) dat[x - mi + 1]++;\n    FOR(i, len(dat) - 1) dat[i + 1] += dat[i];\n  \
    \  for (auto& x : X) {\n      x = dat[x - mi]++;\n    }\n    FOR_R(i, 1, len(dat))\
    \ dat[i] = dat[i - 1];\n    dat[0] = 0;\n    return X;\n  }\n  int val_to_idx(T\
    \ x) const {\n    if (x <= mi) return dat[0];\n    if (x > ma) return dat.back();\n\
    \    return dat[clamp<ll>(x - mi, 0, ma - mi + 1)];\n  }\n};\n\ntemplate <typename\
    \ T>\nstruct Index_Compression_SAME_SMALL {\n  static_assert(std::is_same_v<T,\
    \ int>);\n  bool built = false;\n  int mi, ma;\n  vc<T> dat;\n  vc<T> build(vc<T>\
    \ X) {\n    assert(!built);\n    built = true;\n    mi = 0, ma = -1;\n    if (!X.empty())\
    \ mi = MIN(X), ma = MAX(X);\n    dat.assign(ma - mi + 2, 0);\n    for (auto& x\
    \ : X) dat[x - mi + 1] = 1;\n    FOR(i, len(dat) - 1) dat[i + 1] += dat[i];\n\
    \    for (auto& x : X) {\n      x = dat[x - mi];\n    }\n    return X;\n  }\n\
    \  int val_to_idx(T x) const {\n    if (x <= mi) return dat[0];\n    if (x > ma)\
    \ return dat.back();\n    return dat[clamp<ll>(x - mi, 0, ma - mi + 1)];\n  }\n\
    };\n\ntemplate <typename T>\nstruct Index_Compression_SAME_LARGE {\n  bool built\
    \ = false;\n  vc<T> dat;\n  vc<int> build(const vc<T>& X) {\n    assert(!built);\n\
    \    built = true;\n    dat.reserve(len(X));\n    vc<pair<T, int>> tmp(len(X));\n\
    \    FOR(i, len(X)) tmp[i] = {X[i], i};\n    sort(all(tmp));\n    vc<int> ANS(len(X));\n\
    \    for (auto [x, j] : tmp) {\n      if (dat.empty() || dat.back() != x) dat.eb(x);\n\
    \      ANS[j] = len(dat) - 1;\n    }\n    return ANS;\n  }\n  int size() const\
    \ { return len(dat); }\n  int val_to_idx(T x) const { return LB(dat, x); }\n \
    \ int idx_to_val(int i) const { return dat[i]; }\n};\n\ntemplate <typename T>\n\
    struct Index_Compression_DISTINCT_LARGE {\n  bool built = false;\n  vc<T> dat;\n\
    \  vc<int> build(vc<T> X) {\n    assert(!built);\n    built = true;\n    dat.reserve(len(X));\n\
    \    vc<pair<T, int>> tmp(len(X));\n    FOR(i, len(X)) tmp[i] = {X[i], i};\n \
    \   sort(all(tmp));\n    vc<int> ANS(len(X));\n    for (auto [x, j] : tmp) {\n\
    \      dat.eb(x);\n      ANS[j] = len(dat) - 1;\n    }\n    return ANS;\n  }\n\
    \  int size() const { return len(dat); }\n  int val_to_idx(T x) const { return\
    \ LB(dat, x); }\n  int idx_to_val(int i) const { return dat[i]; }\n};\n\ntemplate\
    \ <typename T, bool SMALL>\nusing Index_Compression_DISTINCT =\n    typename std::conditional<SMALL,\
    \ Index_Compression_DISTINCT_SMALL<T>,\n        Index_Compression_DISTINCT_LARGE<T>>::type;\n\
    template <typename T, bool SMALL>\nusing Index_Compression_SAME = typename std::conditional<SMALL,\n\
    \    Index_Compression_SAME_SMALL<T>, Index_Compression_SAME_LARGE<T>>::type;\n\
    \n// SAME: [2,3,2] -> [0,1,0]\n// DISTINCT: [2,2,3] -> [0,2,1]\n// build \u3067\
    \u5217\u3092\u5727\u7E2E\u3057\u3066\u304F\u308C\u308B. \u305D\u306E\u3042\u3068\
    \n// (x): lower_bound(X,x) \u3092\u304B\u3048\u3059\ntemplate <typename T, bool\
    \ SAME, bool SMALL>\nusing Index_Compression =\n    typename std::conditional<SAME,\
    \ Index_Compression_SAME<T, SMALL>,\n        Index_Compression_DISTINCT<T, SMALL>>::type;\n\
    #line 1 \"alg/monoid/min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/min.hpp\n\
    // require: all values x satisfy x < infty<E>\ntemplate <typename E>\nstruct Monoid_Min\
    \ {\n  using X = E;\n  using value_type = X;\n  static constexpr X op(const X\
    \ &x, const X &y) noexcept { return min(x, y); }\n  static constexpr X id() {\
    \ return infty<E>; }\n  static constexpr bool commute = true;\n};\n#line 1 \"\
    ds/sparse_table/sparse_table.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/sparse_table/sparse_table.hpp\n\
    \n// \u51AA\u7B49\u306A\u30E2\u30CE\u30A4\u30C9\u3067\u3042\u308B\u3053\u3068\u3092\
    \u4EEE\u5B9A\u3002disjoint sparse table \u3088\u308A x \u500D\u9AD8\u901F\ntemplate\
    \ <class Monoid>\nstruct Sparse_Table {\n  using MX = Monoid;\n  using X = typename\
    \ MX::value_type;\n  int n, log;\n  vvc<X> dat;\n\n  Sparse_Table() {}\n  Sparse_Table(int\
    \ n) { build(n); }\n  template <typename F>\n  Sparse_Table(int n, F f) {\n  \
    \  build(n, f);\n  }\n  Sparse_Table(const vc<X>& v) { build(v); }\n\n  void build(int\
    \ m) {\n    build(m, [](int i) -> X { return MX::id(); });\n  }\n  void build(const\
    \ vc<X>& v) {\n    build(len(v), [&](int i) -> X { return v[i]; });\n  }\n  template\
    \ <typename F>\n  void build(int m, F f) {\n    n = m, log = 1;\n    while ((1\
    \ << log) < n) ++log;\n    dat.resize(log);\n    dat[0].resize(n);\n    FOR(i,\
    \ n) dat[0][i] = f(i);\n\n    FOR(i, log - 1) {\n      dat[i + 1].resize(len(dat[i])\
    \ - (1 << i));\n      FOR(j, len(dat[i]) - (1 << i)) {\n        dat[i + 1][j]\
    \ = MX::op(dat[i][j], dat[i][j + (1 << i)]);\n      }\n    }\n  }\n\n  X prod(int\
    \ L, int R) const {\n    if (L == R) return MX::id();\n    if (R == L + 1) return\
    \ dat[0][L];\n    int k = topbit(R - L - 1);\n    return MX::op(dat[k][L], dat[k][R\
    \ - (1 << k)]);\n  }\n\n  template <class F>\n  int max_right(const F check, int\
    \ L) const {\n    assert(0 <= L && L <= n && check(MX::id()));\n    if (L == n)\
    \ return n;\n    int ok = L, ng = n + 1;\n    while (ok + 1 < ng) {\n      int\
    \ k = (ok + ng) / 2;\n      bool bl = check(prod(L, k));\n      if (bl) ok = k;\n\
    \      if (!bl) ng = k;\n    }\n    return ok;\n  }\n\n  template <class F>\n\
    \  int min_left(const F check, int R) const {\n    assert(0 <= R && R <= n &&\
    \ check(MX::id()));\n    if (R == 0) return 0;\n    int ok = R, ng = -1;\n   \
    \ while (ng + 1 < ok) {\n      int k = (ok + ng) / 2;\n      bool bl = check(prod(k,\
    \ R));\n      if (bl) ok = k;\n      if (!bl) ng = k;\n    }\n    return ok;\n\
    \  }\n};\n#line 1 \"ds/static_range_product.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/static_range_product.hpp\n\
    #line 1 \"ds/sparse_table/sparse_table.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/sparse_table/sparse_table.hpp\n\
    \n// \u51AA\u7B49\u306A\u30E2\u30CE\u30A4\u30C9\u3067\u3042\u308B\u3053\u3068\u3092\
    \u4EEE\u5B9A\u3002disjoint sparse table \u3088\u308A x \u500D\u9AD8\u901F\ntemplate\
    \ <class Monoid>\nstruct Sparse_Table {\n  using MX = Monoid;\n  using X = typename\
    \ MX::value_type;\n  int n, log;\n  vvc<X> dat;\n\n  Sparse_Table() {}\n  Sparse_Table(int\
    \ n) { build(n); }\n  template <typename F>\n  Sparse_Table(int n, F f) {\n  \
    \  build(n, f);\n  }\n  Sparse_Table(const vc<X>& v) { build(v); }\n\n  void build(int\
    \ m) {\n    build(m, [](int i) -> X { return MX::id(); });\n  }\n  void build(const\
    \ vc<X>& v) {\n    build(len(v), [&](int i) -> X { return v[i]; });\n  }\n  template\
    \ <typename F>\n  void build(int m, F f) {\n    n = m, log = 1;\n    while ((1\
    \ << log) < n) ++log;\n    dat.resize(log);\n    dat[0].resize(n);\n    FOR(i,\
    \ n) dat[0][i] = f(i);\n\n    FOR(i, log - 1) {\n      dat[i + 1].resize(len(dat[i])\
    \ - (1 << i));\n      FOR(j, len(dat[i]) - (1 << i)) {\n        dat[i + 1][j]\
    \ = MX::op(dat[i][j], dat[i][j + (1 << i)]);\n      }\n    }\n  }\n\n  X prod(int\
    \ L, int R) const {\n    if (L == R) return MX::id();\n    if (R == L + 1) return\
    \ dat[0][L];\n    int k = topbit(R - L - 1);\n    return MX::op(dat[k][L], dat[k][R\
    \ - (1 << k)]);\n  }\n\n  template <class F>\n  int max_right(const F check, int\
    \ L) const {\n    assert(0 <= L && L <= n && check(MX::id()));\n    if (L == n)\
    \ return n;\n    int ok = L, ng = n + 1;\n    while (ok + 1 < ng) {\n      int\
    \ k = (ok + ng) / 2;\n      bool bl = check(prod(L, k));\n      if (bl) ok = k;\n\
    \      if (!bl) ng = k;\n    }\n    return ok;\n  }\n\n  template <class F>\n\
    \  int min_left(const F check, int R) const {\n    assert(0 <= R && R <= n &&\
    \ check(MX::id()));\n    if (R == 0) return 0;\n    int ok = R, ng = -1;\n   \
    \ while (ng + 1 < ok) {\n      int k = (ok + ng) / 2;\n      bool bl = check(prod(k,\
    \ R));\n      if (bl) ok = k;\n      if (!bl) ng = k;\n    }\n    return ok;\n\
    \  }\n};\n#line 1 \"ds/sparse_table/disjoint_sparse_table.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/sparse_table/disjoint_sparse_table.hpp\n\
    \ntemplate <class Monoid>\nstruct Disjoint_Sparse_Table {\n  using MX = Monoid;\n\
    \  using X = typename MX::value_type;\n  int n, log;\n  vvc<X> dat;\n\n  Disjoint_Sparse_Table()\
    \ {}\n  Disjoint_Sparse_Table(int n) { build(n); }\n  template <typename F>\n\
    \  Disjoint_Sparse_Table(int n, F f) {\n    build(n, f);\n  }\n  Disjoint_Sparse_Table(const\
    \ vc<X>& v) { build(v); }\n\n  void build(int m) {\n    build(m, [](int i) ->\
    \ X { return MX::id(); });\n  }\n  void build(const vc<X>& v) {\n    build(len(v),\
    \ [&](int i) -> X { return v[i]; });\n  }\n  template <typename F>\n  void build(int\
    \ m, F f) {\n    n = m, log = 1;\n    while ((1 << log) < n) ++log;\n    dat.resize(log);\n\
    \    dat[0].clear();\n    dat[0].reserve(n);\n    FOR(i, n) dat[0].eb(f(i));\n\
    \    FOR(i, 1, log) {\n      auto& v = dat[i];\n      v = dat[0];\n      int b\
    \ = 1 << i;\n      for (int m = b; m <= n; m += 2 * b) {\n        int L = m -\
    \ b, R = min(n, m + b);\n        FOR_R(j, L + 1, m) v[j - 1] = MX::op(v[j - 1],\
    \ v[j]);\n        FOR(j, m, R - 1) v[j + 1] = MX::op(v[j], v[j + 1]);\n      }\n\
    \    }\n  }\n\n  X prod(int L, int R) const {\n    if (L == R) return MX::id();\n\
    \    --R;\n    if (L == R) return dat[0][L];\n    int k = topbit(L ^ R);\n   \
    \ return MX::op(dat[k][L], dat[k][R]);\n  }\n\n  template <class F>\n  int max_right(const\
    \ F check, int L) const {\n    assert(0 <= L && L <= n && check(MX::id()));\n\
    \    if (L == n) return n;\n    int ok = L, ng = n + 1;\n    while (ok + 1 < ng)\
    \ {\n      int k = (ok + ng) / 2;\n      bool bl = check(prod(L, k));\n      if\
    \ (bl) ok = k;\n      if (!bl) ng = k;\n    }\n    return ok;\n  }\n\n  template\
    \ <class F>\n  int min_left(const F check, int R) const {\n    assert(0 <= R &&\
    \ R <= n && check(MX::id()));\n    if (R == 0) return 0;\n    int ok = R, ng =\
    \ -1;\n    while (ng + 1 < ok) {\n      int k = (ok + ng) / 2;\n      bool bl\
    \ = check(prod(k, R));\n      if (bl) ok = k;\n      if (!bl) ng = k;\n    }\n\
    \    return ok;\n  }\n};\n#line 4 \"ds/static_range_product.hpp\"\n\n/*\n\u53C2\
    \u8003\uFF1Ahttps://judge.yosupo.jp/submission/106668\n\u9577\u3055 2^LOG \u306E\
    \u30D6\u30ED\u30C3\u30AF\u306B\u5206\u3051\u308B\uFF0E\u30D6\u30ED\u30C3\u30AF\
    \u5185\u306E prefix, suffix \u3092\u6301\u3064\uFF0E\n\u30D6\u30ED\u30C3\u30AF\
    \u7A4D\u306E\u5217\u3092 ST(DST) \u3067\u6301\u3064\uFF0E\u30D6\u30ED\u30C3\u30AF\
    \u3092\u307E\u305F\u3050\u7A4D\u306F O(1).\n\u77ED\u3044\u3082\u306E\u306F O(1)\
    \ \u3092\u8AE6\u3081\u3066\u611A\u76F4\u3068\u3044\u3046\u3053\u3068\u306B\u3059\
    \u308B\uFF0E\n\u524D\u8A08\u7B97\uFF1AO(Nlog(N)/2^LOG)\n\u30AF\u30A8\u30EA\uFF1A\
    O(1) / worst O(2^LOG)\n*/\ntemplate <typename Monoid, typename SPARSE_TABLE, int\
    \ LOG = 4>\nstruct Static_Range_Product {\n  using MX = Monoid;\n  using X = typename\
    \ MX::value_type;\n  int N, b_num;\n  vc<X> A, pre, suf;  // inclusive\n  SPARSE_TABLE\
    \ ST;\n\n  Static_Range_Product() {}\n  template <typename F>\n  Static_Range_Product(int\
    \ n, F f) {\n    build(n, f);\n  }\n  Static_Range_Product(const vc<X>& v) { build(v);\
    \ }\n\n  void build(const vc<X>& v) {\n    build(len(v), [&](int i) -> X { return\
    \ v[i]; });\n  }\n  template <typename F>\n  void build(int m, F f) {\n    N =\
    \ m;\n    b_num = N >> LOG;\n    A.resize(N);\n    FOR(i, N) A[i] = f(i);\n  \
    \  pre = A, suf = A;\n    constexpr int mask = (1 << LOG) - 1;\n    FOR(i, 1,\
    \ N) {\n      if (i & mask) pre[i] = MX::op(pre[i - 1], A[i]);\n    }\n    FOR_R(i,\
    \ 1, N) {\n      if (i & mask) suf[i - 1] = MX::op(A[i - 1], suf[i]);\n    }\n\
    \    ST.build(b_num, [&](int i) -> X { return suf[i << LOG]; });\n  }\n\n  //\
    \ O(1) or O(R-L)\n  X prod(int L, int R) const {\n    if (L == R) return MX::id();\n\
    \    R -= 1;\n    int a = L >> LOG, b = R >> LOG;\n    if (a < b) {\n      X x\
    \ = ST.prod(a + 1, b);\n      x = MX::op(suf[L], x);\n      x = MX::op(x, pre[R]);\n\
    \      return x;\n    }\n    X x = A[L];\n    FOR(i, L + 1, R + 1) x = MX::op(x,\
    \ A[i]);\n    return x;\n  }\n\n  template <class F>\n  int max_right(const F\
    \ check, int L) const {\n    assert(0 <= L && L <= N && check(MX::id()));\n  \
    \  if (L == N) return N;\n    int ok = L, ng = N + 1;\n    while (ok + 1 < ng)\
    \ {\n      int k = (ok + ng) / 2;\n      bool bl = check(prod(L, k));\n      if\
    \ (bl) ok = k;\n      if (!bl) ng = k;\n    }\n    return ok;\n  }\n\n  template\
    \ <class F>\n  int min_left(const F check, int R) const {\n    assert(0 <= R &&\
    \ R <= N && check(MX::id()));\n    if (R == 0) return 0;\n    int ok = R, ng =\
    \ -1;\n    while (ng + 1 < ok) {\n      int k = (ok + ng) / 2;\n      bool bl\
    \ = check(prod(k, R));\n      if (bl) ok = k;\n      if (!bl) ng = k;\n    }\n\
    \    return ok;\n  }\n};\n#line 1 \"ds/segtree/range_min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/segtree/range_min.hpp\n\
    \n#line 1 \"alg/monoid/min.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/alg/monoid/min.hpp\n\
    // require: all values x satisfy x < infty<E>\ntemplate <typename E>\nstruct Monoid_Min\
    \ {\n  using X = E;\n  using value_type = X;\n  static constexpr X op(const X\
    \ &x, const X &y) noexcept { return min(x, y); }\n  static constexpr X id() {\
    \ return infty<E>; }\n  static constexpr bool commute = true;\n};\n#line 4 \"\
    ds/segtree/range_min.hpp\"\n\n// 2026/11/04 AI generated.\n\n#if defined(__x86_64__)\
    \ && (defined(__GNUC__) || defined(__clang__))\n#include <immintrin.h>\n#define\
    \ RANGE_MIN_AVX2 1\n#else\n#define RANGE_MIN_AVX2 0\n#endif\n\ntemplate <typename\
    \ T>\nstruct Range_Min {\n  static_assert(is_same_v<T, int> || is_same_v<T, ll>);\n\
    \  using value_type = T;\n  using MX = Monoid_Min<T>;\n\n  static constexpr T\
    \ INF = infty<T>;\n  static constexpr int B = 64 / sizeof(T);\n\n  struct alignas(64)\
    \ Block {\n    T a[B];\n  };\n  static_assert(sizeof(Block) == 64);\n\n  int n\
    \ = 0;\n\n private:\n  vc<vc<Block>> dat;\n  bool use_avx2 = false;\n\n  static\
    \ T reduce_scalar(const T* p) {\n    T x = INF;\n    for (int j = 0; j < B; ++j)\
    \ x = min(x, p[j]);\n    return x;\n  }\n\n  static T range_scalar(const T* p,\
    \ int l, int r) {\n    T x = INF;\n    for (int j = l; j < r; ++j) x = min(x,\
    \ p[j]);\n    return x;\n  }\n\n  template <bool tie_is_left>\n  static int find_equal_scalar(const\
    \ T* p, int l, int r, T x) {\n    if constexpr (tie_is_left) {\n      for (int\
    \ j = l; j < r; ++j) {\n        if (p[j] == x) return j;\n      }\n    } else\
    \ {\n      for (int j = r - 1; j >= l; --j) {\n        if (p[j] == x) return j;\n\
    \      }\n    }\n    assert(false);\n    return -1;\n  }\n\n#if RANGE_MIN_AVX2\n\
    \  __attribute__((target(\"avx2\"))) static __m256i min64(__m256i a, __m256i b)\
    \ {\n    return _mm256_blendv_epi8(a, b, _mm256_cmpgt_epi64(a, b));\n  }\n\n \
    \ __attribute__((target(\"avx2\"))) static T reduce_avx2(const T* p) {\n    if\
    \ constexpr (is_same_v<T, int>) {\n      __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 8));\n\
    \      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a, _mm256_permute2x128_si256(a,\
    \ a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0x4e));\n   \
    \   a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n      return _mm256_extract_epi32(a,\
    \ 0);\n    } else {\n      __m256i a = _mm256_loadu_si256((const __m256i*)p);\n\
    \      __m256i b = _mm256_loadu_si256((const __m256i*)(p + 4));\n      a = min64(a,\
    \ b);\n      a = min64(a, _mm256_permute4x64_epi64(a, 0x4e));\n      a = min64(a,\
    \ _mm256_permute4x64_epi64(a, 0xb1));\n      return (T)_mm256_extract_epi64(a,\
    \ 0);\n    }\n  }\n\n  __attribute__((target(\"avx2\"))) static T range_avx2(\n\
    \      const T* p, int l, int r) {\n    if constexpr (is_same_v<T, int>) {\n \
    \     __m256i lo = _mm256_set1_epi32(l - 1);\n      __m256i hi = _mm256_set1_epi32(r);\n\
    \      __m256i x = _mm256_setr_epi32(0, 1, 2, 3, 4, 5, 6, 7);\n      __m256i y\
    \ = _mm256_setr_epi32(8, 9, 10, 11, 12, 13, 14, 15);\n      __m256i mx = _mm256_and_si256(\n\
    \          _mm256_cmpgt_epi32(x, lo), _mm256_cmpgt_epi32(hi, x));\n      __m256i\
    \ my = _mm256_and_si256(\n          _mm256_cmpgt_epi32(y, lo), _mm256_cmpgt_epi32(hi,\
    \ y));\n      __m256i inf = _mm256_set1_epi32(INF);\n      __m256i a =\n     \
    \     _mm256_blendv_epi8(inf, _mm256_loadu_si256((const __m256i*)p), mx);\n  \
    \    __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 8)), my);\n      a = _mm256_min_epi32(a, b);\n      a = _mm256_min_epi32(a,\
    \ _mm256_permute2x128_si256(a, a, 1));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a,\
    \ 0x4e));\n      a = _mm256_min_epi32(a, _mm256_shuffle_epi32(a, 0xb1));\n   \
    \   return _mm256_extract_epi32(a, 0);\n    } else {\n      __m256i lo = _mm256_set1_epi64x(l\
    \ - 1);\n      __m256i hi = _mm256_set1_epi64x(r);\n      __m256i x = _mm256_setr_epi64x(0,\
    \ 1, 2, 3);\n      __m256i y = _mm256_setr_epi64x(4, 5, 6, 7);\n      __m256i\
    \ mx = _mm256_and_si256(\n          _mm256_cmpgt_epi64(x, lo), _mm256_cmpgt_epi64(hi,\
    \ x));\n      __m256i my = _mm256_and_si256(\n          _mm256_cmpgt_epi64(y,\
    \ lo), _mm256_cmpgt_epi64(hi, y));\n      __m256i inf = _mm256_set1_epi64x(INF);\n\
    \      __m256i a =\n          _mm256_blendv_epi8(inf, _mm256_loadu_si256((const\
    \ __m256i*)p), mx);\n      __m256i b = _mm256_blendv_epi8(\n          inf, _mm256_loadu_si256((const\
    \ __m256i*)(p + 4)), my);\n      a = min64(a, b);\n      a = min64(a, _mm256_permute4x64_epi64(a,\
    \ 0x4e));\n      a = min64(a, _mm256_permute4x64_epi64(a, 0xb1));\n      return\
    \ (T)_mm256_extract_epi64(a, 0);\n    }\n  }\n\n  template <bool tie_is_left>\n\
    \  __attribute__((target(\"avx2\"))) static int find_equal_avx2(\n      const\
    \ T* p, int l, int r, T x) {\n    if (r - l == 1) return l;\n    __m256i a = _mm256_loadu_si256((const\
    \ __m256i*)p);\n    __m256i b = _mm256_loadu_si256((const __m256i*)(p + B / 2));\n\
    \    unsigned mask;\n    if constexpr (is_same_v<T, int>) {\n      __m256i v =\
    \ _mm256_set1_epi32(x);\n      mask = _mm256_movemask_ps(_mm256_castsi256_ps(_mm256_cmpeq_epi32(a,\
    \ v)));\n      mask |= unsigned(_mm256_movemask_ps(\n                  _mm256_castsi256_ps(_mm256_cmpeq_epi32(b,\
    \ v))))\n              << 8;\n    } else {\n      __m256i v = _mm256_set1_epi64x(x);\n\
    \      mask = _mm256_movemask_pd(_mm256_castsi256_pd(_mm256_cmpeq_epi64(a, v)));\n\
    \      mask |= unsigned(_mm256_movemask_pd(\n                  _mm256_castsi256_pd(_mm256_cmpeq_epi64(b,\
    \ v))))\n              << 4;\n    }\n    mask &= (1u << r) - (1u << l);\n    assert(mask);\n\
    \    if constexpr (tie_is_left) return __builtin_ctz(mask);\n    return 31 - __builtin_clz(mask);\n\
    \  }\n#endif\n\n  // min \u56FA\u6709\u306E\u66F4\u65B0\u6700\u9069\u5316\n  template\
    \ <typename F>\n  void set_by(int i, T x, F reduce) {\n    T& a = dat[0][i / B].a[i\
    \ % B];\n    T old = a;\n    if (old == x) return;\n    a = x;\n\n    for (int\
    \ k = 0; k + 1 < (int)dat.size(); ++k) {\n      int b = i / B;\n      T& p = dat[k\
    \ + 1][b / B].a[b % B];\n      T old_p = p;\n      T new_p;\n\n      if (x < old)\
    \ {\n        new_p = min(old_p, x);\n      } else {\n        if (old > old_p)\
    \ break;\n        new_p = reduce(dat[k][b].a);\n      }\n\n      if (new_p ==\
    \ old_p) break;\n      p = new_p;\n      old = old_p;\n      x = new_p;\n    \
    \  i = b;\n    }\n  }\n\n  template <typename F>\n  T prod_by(int l, int r, F\
    \ reduce) const {\n    T ans = INF;\n    for (const auto& level : dat) {\n   \
    \   if (l >= r) break;\n      int a = l / B, b = (r - 1) / B;\n      if (a ==\
    \ b) {\n        return min(ans, reduce(level[a].a, l % B, (r - 1) % B + 1));\n\
    \      }\n      if (l % B) {\n        ans = min(ans, reduce(level[a].a, l % B,\
    \ B));\n        l = (a + 1) * B;\n      }\n      if (r % B) {\n        ans = min(ans,\
    \ reduce(level[b].a, 0, r % B));\n        r = b * B;\n      }\n      l /= B;\n\
    \      r /= B;\n    }\n    return ans;\n  }\n\n  template <bool tie_is_left, typename\
    \ F, typename G>\n  pair<T, int> min_idx_by(int l, int r, F reduce, G find_equal)\
    \ const {\n    if (l == r) return {INF, -1};\n    if (r - l == 1) return {get(l),\
    \ l};\n\n    struct Candidate {\n      T x;\n      int k, b, l, r;\n    };\n \
    \   Candidate a{INF, -1, 0, 0, 0}, b = a;\n\n    // Left chunks arrive left-to-right,\
    \ right chunks right-to-left.\n    auto add = [&](Candidate& c, int k, int b,\
    \ int l, int r, bool replace_tie) {\n      T x = reduce(dat[k][b].a, l, r);\n\
    \      if (c.k == -1 || x < c.x || (replace_tie && x == c.x)) {\n        c = {x,\
    \ k, b, l, r};\n      }\n    };\n\n    for (int k = 0; k < (int)dat.size() &&\
    \ l < r; ++k) {\n      int p = l / B, q = (r - 1) / B;\n      if (p == q) {\n\
    \        add(a, k, p, l % B, (r - 1) % B + 1, !tie_is_left);\n        break;\n\
    \      }\n      if (l % B) {\n        add(a, k, p, l % B, B, !tie_is_left);\n\
    \        l = (p + 1) * B;\n      }\n      if (r % B) {\n        add(b, k, q, 0,\
    \ r % B, tie_is_left);\n        r = q * B;\n      }\n      l /= B;\n      r /=\
    \ B;\n    }\n\n    // Every left candidate precedes every right candidate.\n \
    \   const Candidate& c =\n        (b.k == -1 || (a.k != -1 && (a.x < b.x || (tie_is_left\
    \ && a.x == b.x))))\n            ? a\n            : b;\n    assert(c.k >= 0);\n\
    \    int i = B * c.b + find_equal(dat[c.k][c.b].a, c.l, c.r, c.x);\n    for (int\
    \ k = c.k - 1; k >= 0; --k) {\n      i = B * i + find_equal(dat[k][i].a, 0, B,\
    \ c.x);\n    }\n    return {c.x, i};\n  }\n\n#if RANGE_MIN_AVX2\n  __attribute__((target(\"\
    avx2\"))) void set_avx2(int i, T x) {\n    set_by(i, x, reduce_avx2);\n  }\n\n\
    \  __attribute__((target(\"avx2\"))) T prod_avx2(int l, int r) const {\n    return\
    \ prod_by(l, r, range_avx2);\n  }\n\n  template <bool tie_is_left>\n  __attribute__((target(\"\
    avx2\"))) pair<T, int> min_idx_avx2(\n      int l, int r) const {\n    return\
    \ min_idx_by<tie_is_left>(\n        l, r, range_avx2, find_equal_avx2<tie_is_left>);\n\
    \  }\n#endif\n\n  // k \u6BB5\u76EE\u306E\u5931\u6557\u3057\u305F\u8981\u7D20\u304B\
    \u3089\u8449\u3078\u964D\u308A\u308B\n  template <typename F>\n  int descend_right(int\
    \ k, int i, T sm, F& check) const {\n    for (--k; k >= 0; --k) {\n      const\
    \ auto& v = dat[k][i].a;\n      for (int j = 0; j < B; ++j) {\n        T y = min(sm,\
    \ v[j]);\n        if (!check(y)) {\n          i = B * i + j;\n          break;\n\
    \        }\n        sm = y;\n      }\n    }\n    return min(i, n);\n  }\n\n  template\
    \ <typename F>\n  int descend_left(int k, int i, T sm, F& check) const {\n   \
    \ for (--k; k >= 0; --k) {\n      const auto& v = dat[k][i].a;\n      for (int\
    \ j = B - 1; j >= 0; --j) {\n        T y = min(v[j], sm);\n        if (!check(y))\
    \ {\n          i = B * i + j;\n          break;\n        }\n        sm = y;\n\
    \      }\n    }\n    return min(i + 1, n);\n  }\n\n public:\n  Range_Min() { build(0);\
    \ }\n  Range_Min(int m) { build(m); }\n  Range_Min(const vc<T>& a) { build(a);\
    \ }\n\n  template <typename F>\n  Range_Min(int m, F f) {\n    build(m, f);\n\
    \  }\n\n  void build(int m) {\n    build(m, [](int) -> T { return INF; });\n \
    \ }\n\n  void build(const vc<T>& a) {\n    build((int)a.size(), [&](int i) ->\
    \ T { return a[i]; });\n  }\n\n  template <typename F>\n  void build(int m, F\
    \ f) {\n    assert(m >= 0);\n    n = m;\n    vc<T> cur(max(m, 1));\n    for (int\
    \ i = 0; i < m; ++i) cur[i] = f(i);\n    if (!m) cur[0] = INF;\n\n    dat.clear();\n\
    \    while (true) {\n      int sz = ((int)cur.size() + B - 1) / B;\n      dat.emplace_back(sz);\n\
    \      vc<T> nxt(sz);\n\n      for (int b = 0; b < sz; ++b) {\n        T* p =\
    \ dat.back()[b].a;\n        fill(p, p + B, INF);\n        for (int j = 0; j <\
    \ B && b * B + j < (int)cur.size(); ++j) {\n          p[j] = cur[b * B + j];\n\
    \        }\n        nxt[b] = reduce_scalar(p);\n      }\n      if (cur.size()\
    \ == 1) break;\n      cur.swap(nxt);\n    }\n\n    use_avx2 = false;\n#if RANGE_MIN_AVX2\n\
    \    __builtin_cpu_init();\n    use_avx2 = __builtin_cpu_supports(\"avx2\");\n\
    #endif\n  }\n\n  T get(int i) const {\n    assert(0 <= i && i < n);\n    return\
    \ dat[0][i / B].a[i % B];\n  }\n\n  vc<T> get_all() const {\n    vc<T> a(n);\n\
    \    for (int i = 0; i < n; ++i) {\n      a[i] = dat[0][i / B].a[i % B];\n   \
    \ }\n    return a;\n  }\n\n  void set(int i, const T& x) {\n    assert(0 <= i\
    \ && i < n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return set_avx2(i, x);\n#endif\n\
    \    set_by(i, x, reduce_scalar);\n  }\n\n  void multiply(int i, const T& x) {\
    \ set(i, min(get(i), x)); }\n\n  T prod(int l, int r) const {\n    assert(0 <=\
    \ l && l <= r && r <= n);\n#if RANGE_MIN_AVX2\n    if (use_avx2) return prod_avx2(l,\
    \ r);\n#endif\n    return prod_by(l, r, range_scalar);\n  }\n\n  // {minimum,\
    \ index}; empty interval returns {INF, -1}.\n  // tie_is_left = false selects\
    \ the rightmost minimum.\n  template <bool tie_is_left = true>\n  pair<T, int>\
    \ min_idx(int l, int r) const {\n    assert(0 <= l && l <= r && r <= n);\n#if\
    \ RANGE_MIN_AVX2\n    if (use_avx2) return min_idx_avx2<tie_is_left>(l, r);\n\
    #endif\n    return min_idx_by<tie_is_left>(\n        l, r, range_scalar, find_equal_scalar<tie_is_left>);\n\
    \  }\n\n  T prod_all() const { return dat.back()[0].a[0]; }\n\n  template <typename\
    \ F>\n  int max_right(F check, int L) const {\n    assert(0 <= L && L <= n &&\
    \ check(INF));\n    if (L == n) return n;\n    T sm = INF;\n    int i = L;\n\n\
    \    for (int k = 0; k < (int)dat.size(); ++k) {\n      if (i % B || k + 1 ==\
    \ (int)dat.size()) {\n        int b = i / B;\n        for (int j = i % B; j <\
    \ B; ++j) {\n          T y = min(sm, dat[k][b].a[j]);\n          if (!check(y))\
    \ {\n            return descend_right(k, b * B + j, sm, check);\n          }\n\
    \          sm = y;\n        }\n        i = b + 1;\n      } else {\n        i /=\
    \ B;\n      }\n    }\n    return n;\n  }\n\n  template <typename F>\n  int min_left(F\
    \ check, int R) const {\n    assert(0 <= R && R <= n && check(INF));\n    if (R\
    \ == 0) return 0;\n    T sm = INF;\n    int i = R;\n\n    for (int k = 0; k <\
    \ (int)dat.size(); ++k) {\n      if (i % B || k + 1 == (int)dat.size()) {\n  \
    \      if (i == 0) return 0;\n        int b = (i - 1) / B;\n        for (int j\
    \ = (i - 1) % B; j >= 0; --j) {\n          T y = min(dat[k][b].a[j], sm);\n  \
    \        if (!check(y)) {\n            return descend_left(k, b * B + j, sm, check);\n\
    \          }\n          sm = y;\n        }\n        i = b;\n      } else {\n \
    \       i /= B;\n      }\n    }\n    return 0;\n  }\n};\n\n#undef RANGE_MIN_AVX2\n\
    #line 7 \"string/suffix_array.hpp\"\n\n// \u8F9E\u66F8\u9806 i \u756A\u76EE\u306E\
    \ suffix \u304C j \u6587\u5B57\u76EE\u59CB\u307E\u308A\u3067\u3042\u308B\u3068\
    \u304D\u3001\n// SA[i] = j, ISA[j] = i\n// |S|>0 \u3092\u524D\u63D0\uFF08\u305D\
    \u3046\u3067\u306A\u3044\u5834\u5408 dummy \u6587\u5B57\u3092\u8FFD\u52A0\u3057\
    \u3066\u5229\u7528\u305B\u3088\uFF09\n// SEG_TYPE=0: SegTree, 1: SparseTable,\
    \ 2: StaticRangeProduct\ntemplate <int SEG_TYPE = 0>\nstruct Suffix_Array {\n\
    \  vc<int> SA;\n  vc<int> ISA;\n  vc<int> LCP;\n  using Mono = Monoid_Min<int>;\n\
    \  using SEG0 = Range_Min<int>;\n  using SEG1 = Sparse_Table<Mono>;\n  using SEG2\
    \ = Static_Range_Product<Mono, Sparse_Table<Mono>, 4>;\n  static_assert(SEG_TYPE\
    \ == 0 || SEG_TYPE == 1 || SEG_TYPE == 2);\n  using SegType = conditional_t<SEG_TYPE\
    \ == 0, SEG0,\n      conditional_t<SEG_TYPE == 1, SEG1, SEG2> >;\n  SegType seg;\n\
    \  bool build_seg;\n\n  Suffix_Array() {}\n\n  template <typename STRING>\n  Suffix_Array(const\
    \ STRING& s) {\n    assert(!s.empty());\n    build_seg = 0;\n    auto a = to_compressed_vector(s);\n\
    \    SA = SA_IS(a);\n    calc_LCP(a);\n  }\n\n  vc<int> to_compressed_vector(const\
    \ string& s) {\n    vc<int> a(len(s));\n    FOR(i, len(s)) a[i] = (unsigned char)s[i];\n\
    \    Index_Compression<int, 1, 1> I;\n    return I.build(a);\n  }\n\n  vc<int>\
    \ to_compressed_vector(const vc<int>& s) {\n    Index_Compression<int, 1, 0> I;\n\
    \    return I.build(s);\n  }\n\n  // lcp(S[i:], S[j:])\n  int lcp(int i, int j)\
    \ {\n    if (!build_seg) {\n      build_seg = true;\n      seg.build(LCP);\n \
    \   }\n    int n = len(SA);\n    assert(0 <= i && i <= n);\n    assert(0 <= j\
    \ && j <= n);\n    if (i == n || j == n) return 0;\n    if (i == j) return n -\
    \ i;\n    i = ISA[i], j = ISA[j];\n    if (i > j) swap(i, j);\n    return seg.prod(i,\
    \ j);\n  }\n\n  // S[i:] \u3068\u306E lcp \u304C n \u4EE5\u4E0A\u3067\u3042\u308B\
    \u3088\u3046\u306A\u534A\u958B\u533A\u9593\n  pair<int, int> lcp_range(int i,\
    \ int n) {\n    assert(0 <= i && i < len(SA));\n    assert(0 <= n);\n    if (!build_seg)\
    \ {\n      build_seg = true;\n      seg.build(LCP);\n    }\n    i = ISA[i];\n\
    \    int a = seg.min_left([&](auto e) -> bool { return e >= n; }, i);\n    int\
    \ b = seg.max_right([&](auto e) -> bool { return e >= n; }, i);\n    return {a,\
    \ b + 1};\n  }\n\n  // -1: S[L1:R1) < S[L2, R2)\n  //  0: S[L1:R1) = S[L2, R2)\n\
    \  // +1: S[L1:R1) > S[L2, R2)\n  int compare(int L1, int R1, int L2, int R2)\
    \ {\n    int N = len(SA);\n    assert(0 <= L1 && L1 <= R1 && R1 <= N);\n    assert(0\
    \ <= L2 && L2 <= R2 && R2 <= N);\n    int n1 = R1 - L1, n2 = R2 - L2;\n    int\
    \ n = lcp(L1, L2);\n    chmin(n, n1);\n    chmin(n, n2);\n    if (n == n1 && n\
    \ == n2) return 0;\n    if (n == n1) return -1;\n    if (n == n2) return 1;\n\
    \    return (ISA[L1 + n] > ISA[L2 + n] ? 1 : -1);\n  }\n\n private:\n  void induced_sort(const\
    \ vc<int>& vect, int val_range, vc<int>& SA,\n      const vc<bool>& sl, const\
    \ vc<int>& lms_idx) {\n    vc<int> l(val_range, 0), r(val_range, 0);\n    for\
    \ (int c : vect) {\n      if (c + 1 < val_range) ++l[c + 1];\n      ++r[c];\n\
    \    }\n    partial_sum(l.begin(), l.end(), l.begin());\n    partial_sum(r.begin(),\
    \ r.end(), r.begin());\n    fill(SA.begin(), SA.end(), -1);\n    for (int i =\
    \ (int)lms_idx.size() - 1; i >= 0; --i)\n      SA[--r[vect[lms_idx[i]]]] = lms_idx[i];\n\
    \    for (int i : SA)\n      if (i >= 1 && sl[i - 1]) SA[l[vect[i - 1]]++] = i\
    \ - 1;\n    fill(r.begin(), r.end(), 0);\n    for (int c : vect) ++r[c];\n   \
    \ partial_sum(r.begin(), r.end(), r.begin());\n    for (int k = (int)SA.size()\
    \ - 1, i = SA[k]; k >= 1; --k, i = SA[k])\n      if (i >= 1 && !sl[i - 1]) {\n\
    \        SA[--r[vect[i - 1]]] = i - 1;\n      }\n  }\n\n  vc<int> SA_IS(vc<int>\
    \ vect) {\n    for (auto& x : vect) ++x;\n    vect.eb(0);\n    int val_range =\
    \ MAX(vect) + 1;\n    const int n = vect.size();\n    vc<int> SA(n), lms_idx;\n\
    \    vc<bool> sl(n);\n    sl[n - 1] = false;\n    for (int i = n - 2; i >= 0;\
    \ --i) {\n      sl[i] = (vect[i] > vect[i + 1] || (vect[i] == vect[i + 1] && sl[i\
    \ + 1]));\n      if (sl[i] && !sl[i + 1]) lms_idx.push_back(i + 1);\n    }\n \
    \   reverse(lms_idx.begin(), lms_idx.end());\n    induced_sort(vect, val_range,\
    \ SA, sl, lms_idx);\n    vc<int> new_lms_idx(lms_idx.size()), lms_vec(lms_idx.size());\n\
    \    for (int i = 0, k = 0; i < n; ++i)\n      if (!sl[SA[i]] && SA[i] >= 1 &&\
    \ sl[SA[i] - 1]) {\n        new_lms_idx[k++] = SA[i];\n      }\n    int cur =\
    \ 0;\n    SA[n - 1] = cur;\n    for (size_t k = 1; k < new_lms_idx.size(); ++k)\
    \ {\n      int i = new_lms_idx[k - 1], j = new_lms_idx[k];\n      if (vect[i]\
    \ != vect[j]) {\n        SA[j] = ++cur;\n        continue;\n      }\n      bool\
    \ flag = false;\n      for (int a = i + 1, b = j + 1;; ++a, ++b) {\n        if\
    \ (vect[a] != vect[b]) {\n          flag = true;\n          break;\n        }\n\
    \        if ((!sl[a] && sl[a - 1]) || (!sl[b] && sl[b - 1])) {\n          flag\
    \ = !((!sl[a] && sl[a - 1]) && (!sl[b] && sl[b - 1]));\n          break;\n   \
    \     }\n      }\n      SA[j] = (flag ? ++cur : cur);\n    }\n    for (size_t\
    \ i = 0; i < lms_idx.size(); ++i) lms_vec[i] = SA[lms_idx[i]];\n    if (cur +\
    \ 1 < (int)lms_idx.size()) {\n      auto lms_SA = SA_IS(lms_vec);\n      for (size_t\
    \ i = 0; i < lms_idx.size(); ++i) {\n        new_lms_idx[i] = lms_idx[lms_SA[i]];\n\
    \      }\n    }\n    induced_sort(vect, val_range, SA, sl, new_lms_idx);\n   \
    \ SA.erase(SA.begin());\n    return SA;\n  }\n\n  void calc_LCP(const vc<int>&\
    \ s) {\n    int n = s.size(), k = 0;\n    ISA.resize(n);\n    LCP.resize(n);\n\
    \    if (n == 0) return;\n    for (int i = 0; i < n; i++) ISA[SA[i]] = i;\n  \
    \  for (int i = 0; i < n; i++, k ? k-- : 0) {\n      if (ISA[i] == n - 1) {\n\
    \        k = 0;\n        continue;\n      }\n      int j = SA[ISA[i] + 1];\n \
    \     while (i + k < n && j + k < n && s[i + k] == s[j + k]) k++;\n      LCP[ISA[i]]\
    \ = k;\n    }\n    LCP.resize(n - 1);\n  }\n};\n#line 7 \"string/basic_substring_structure.hpp\"\
    \n\n// https://arxiv.org/pdf/2312.11873\n// https://uoj.ac/problem/697\nstruct\
    \ Basic_Substring_Structure {\n  using SA_t = Suffix_Array<false>;\n  int N;\n\
    \  string S, T;  // T = rev(S)\n  Rolling_Hash RH;\n  vc<decltype(RH)::mint> SH;\n\
    \  SA_t S_SA, T_SA;\n  HashMap<int> hash_to_col;\n\n  /*\n  block \u3092 diagonal\
    \ \u306B\u914D\u7F6E\u3057\u305F\u9577\u65B9\u5F62\u3092\u4F5C\u308B\u611F\u3058\
    \u306B\u3059\u308B.\n  X, Y: i \u756A\u76EE\u306E block \u304C [X[i],X[i+1]) x\
    \ [Y[i],Y[i+1]) \u306B\u306A\u308B.\n  X_to_block, Y_to_block: \u884C\u756A\u53F7\
    \u3084\u5217\u756A\u53F7\u306B\u5BFE\u5FDC\u3059\u308B block.\n  width, height:\
    \ \u884C\u306E\u5E45, \u5217\u306E\u9AD8\u3055. [X[i],X[i]+width[i]) \u306A\u3069\
    .\n  right: \u884C\u304D\u5148\u306E\u884C\n  down: \u884C\u304D\u5148\u306E\u5217\
    \n  */\n\n  // topological \u9006\u9806 (\u6700\u5F8C\u306B S[0,N) \u304C\u6765\
    \u308B)\n  vc<pair<int, int>> raw_index;  // \u5404 block \u306E\u4EE3\u8868\u5143\
    \u306B\u5BFE\u5FDC\u3059\u308B [i,j]\n  vc<int> occurrence;\n  vc<int> X, Y;\n\
    \  vc<int> X_to_block, Y_to_block;\n  vc<int> width, height;\n  vc<int> right,\
    \ down;\n\n  int n_block() { return len(raw_index); }\n  pair<int, int> shape()\
    \ { return {X.back(), Y.back()}; }\n\n  Basic_Substring_Structure(string &S) {\
    \ build(S); }\n\n  void build(string &S_) {\n    S = S_, T = {S_.rbegin(), S_.rend()};\n\
    \    SH = RH.build(S);\n    S_SA = SA_t(S), T_SA = SA_t(T);\n    S_SA.seg.build(S_SA.LCP),\
    \ S_SA.build_seg = true;\n    T_SA.seg.build(T_SA.LCP), T_SA.build_seg = true;\n\
    \    N = len(S);\n    if (N == 1) {\n      raw_index = {{0, 0}}, X = {0, 1}, Y\
    \ = {0, 1}, X_to_block = {0},\n      Y_to_block = {0}, occurrence = {1};\n   \
    \   width = {1}, height = {1}, right = {-1}, down = {-1};\n      return;\n   \
    \ }\n    X_to_block.reserve(2 * N - 1), Y_to_block.reserve(2 * N - 1);\n    width.reserve(2\
    \ * N - 1), height.reserve(2 * N - 1);\n    right.reserve(2 * N - 1), down.reserve(2\
    \ * N - 1);\n    X = {0}, Y = {0};\n\n    CartesianTree<int, true> CS(S_SA.LCP);\n\
    \    CartesianTree<int, true> CT(T_SA.LCP);\n    hash_to_col.build(N - 1);\n \
    \   HashMap<int> hash_to_row(N - 1);\n\n    auto is_node = [&](CartesianTree<int,\
    \ true> &CT, int i) -> bool {\n      return (CT.A[i] > 0 && (CT.par[i] == -1 ||\
    \ CT.A[CT.par[i]] != CT.A[i]));\n    };\n\n    // \u5217\u306E\u5148\u982D\u306B\
    \u76F8\u5F53\u3059\u308B\u30CF\u30C3\u30B7\u30E5\u3092\u96C6\u3081\u3066\u304A\
    \u304F\n    HashMap<int> tmp(N - 1);\n    FOR(i, N - 1) {\n      if (!is_node(CS,\
    \ i)) continue;\n      int s = S_SA.SA[i], n = S_SA.LCP[i];\n      tmp[RH.query(SH,\
    \ s, s + n).val] = i;\n    }\n\n    // occur \u304C\u5C0F\u3055\u3044\u884C\u304B\
    \u3089\u4F5C\u3063\u3066\u3044\u304F\n    vc<int> ptr(N + 1);\n    FOR(i, N -\
    \ 1) {\n      if (is_node(CT, i)) ptr[CT.range[i].se - CT.range[i].fi + 1]++;\n\
    \    }\n    ptr = cumsum<int>(ptr);\n    vc<int> I(ptr.back(), -1);\n    FOR(i,\
    \ N - 1) {\n      if (!is_node(CT, i)) continue;\n      int occ = CT.range[i].se\
    \ - CT.range[i].fi + 1;\n      I[ptr[occ]++] = i;\n    }\n\n    auto new_block\
    \ = [&](int h, int w, int i, int j, int occ) -> int {\n      int bid = len(raw_index);\n\
    \      raw_index.eb(i, j);\n      occurrence.eb(occ);\n      X.eb(X.back() + h),\
    \ Y.eb(Y.back() + w);\n      FOR(h) X_to_block.eb(bid), width.eb(-1), right.eb(-1);\n\
    \      FOR(w) Y_to_block.eb(bid), height.eb(-1), down.eb(-1);\n      return bid;\n\
    \    };\n\n    auto get_w = [&](int i) -> int {\n      return CT.A[i] - (CT.par[i]\
    \ == -1 ? 0 : CT.A[CT.par[i]]);\n    };\n    auto get_h = [&](int i) -> int {\n\
    \      return CS.A[i] - (CS.par[i] == -1 ? 0 : CS.A[CS.par[i]]);\n    };\n\n \
    \   reverse(all(I));\n    for (int a0 : I) {\n      int j = N - T_SA.SA[a0], n\
    \ = T_SA.LCP[a0];\n      int occ = CT.range[a0].se - CT.range[a0].fi + 1;\n  \
    \    u64 key = RH.query(SH, j - n, j).val;\n      int b0 = tmp.get(key, -1);\n\
    \      if (b0 == -1) continue;\n      // occur>=2 \u306B\u5BFE\u5FDC\u3059\u308B\
    \ block \u767A\u898B\n      int h = get_h(b0), w = get_w(a0);\n      int bid =\
    \ new_block(h, w, j - n, j, occ);\n      FOR(x, X[bid], X[bid + 1]) {\n      \
    \  hash_to_row[RH.query(SH, j - n, j - (x - X[bid])).val] = x;\n      }\n    \
    \  FOR(y, Y[bid], Y[bid + 1]) {\n        hash_to_col[RH.query(SH, j - n + (y -\
    \ Y[bid]), j).val] = y;\n      }\n    }\n    FOR(i, N - 1) {\n      if (!is_node(CT,\
    \ i)) continue;\n      int r = N - T_SA.SA[i], n = T_SA.LCP[i];\n      u64 key\
    \ = RH.query(SH, r - n, r).val;\n      int x = hash_to_row[key];\n      width[x]\
    \ = get_w(i);\n      right[x] = hash_to_row.get(RH.query(SH, r - n + width[x],\
    \ r).val, -1);\n    }\n    FOR(i, N - 1) {\n      if (!is_node(CS, i)) continue;\n\
    \      int l = S_SA.SA[i], n = S_SA.LCP[i];\n      u64 key = RH.query(SH, l, l\
    \ + n).val;\n      int y = hash_to_col[key];\n      height[y] = get_h(i);\n  \
    \    down[y] = hash_to_col.get(RH.query(SH, l, l + n - height[y]).val, -1);\n\
    \    }\n\n    // occur==1\n    auto get_w2 = [&](int i) -> int {  // [0,i)\n \
    \     int k = T_SA.ISA[N - i];\n      int n = i, m = 0;\n      if (k > 0) chmax(m,\
    \ T_SA.LCP[k - 1]);\n      if (k < N - 1) chmax(m, T_SA.LCP[k]);\n      return\
    \ n - m;\n    };\n    auto get_h2 = [&](int i) -> int {  // [i,N)\n      int k\
    \ = S_SA.ISA[i];\n      int n = N - i, m = 0;\n      if (k > 0) chmax(m, S_SA.LCP[k\
    \ - 1]);\n      if (k < N - 1) chmax(m, S_SA.LCP[k]);\n      return n - m;\n \
    \   };\n    int h = get_h2(0), w = get_w2(N);\n    int bid = new_block(h, w, 0,\
    \ N, 1);\n    FOR(x, X[bid], X[bid + 1]) {\n      int r = N - (x - X[bid]);\n\
    \      width[x] = get_w2(r);\n      right[x] = hash_to_row.get(RH.query(SH, width[x],\
    \ r).val, -1);\n    }\n    FOR(y, Y[bid], Y[bid + 1]) {\n      int l = y - Y[bid];\n\
    \      height[y] = get_h2(l);\n      down[y] = hash_to_col.get(RH.query(SH, l,\
    \ N - height[y]).val, -1);\n    }\n  }\n\n  // S[i,j) \u306B\u5BFE\u5FDC\u3059\
    \u308B (x,y).\n  pair<int, int> get_position(int i, int j) {\n    // occur \u3092\
    \u4FDD\u3063\u3066\u9577\u304F\u3059\u308B\n    auto &seg = S_SA.seg;\n    int\
    \ n = j - i, k = S_SA.ISA[i];\n    int m = N - i;\n    auto check = [&](int e)\
    \ -> bool {\n      if (e >= n) chmin(m, e);\n      return e >= n;\n    };\n  \
    \  seg.min_left(check, k), seg.max_right(check, k);\n    int y = hash_to_col.get(RH.query(SH,\
    \ i, i + m).val, -1);\n    if (y == -1) {\n      assert(i + m == N);\n      int\
    \ x = X[n_block() - 1] + (N - j), y = Y[n_block() - 1] + i;\n      return {x,\
    \ y};\n    }\n    int bid = Y_to_block[y];\n    auto [l, r] = raw_index[bid];\n\
    \    int x = (X[bid] + Y[bid]) + ((r - l) - (j - i)) - y;\n    return {x, y};\n\
    \  }\n\n  // block -> x1,x2,y1,y2\n  tuple<int, int, int, int> get_rectangle(int\
    \ k) {\n    return {X[k], X[k + 1], Y[k], Y[k + 1]};\n  }\n\n  void debug() {\n\
    \    auto [H, W] = shape();\n    FOR(x, H) {\n      string tmp(W, '.');\n    \
    \  int k = X_to_block[x];\n      FOR(y, Y[k], Y[k] + width[x]) tmp[y] = '#';\n\
    \      print(tmp);\n    }\n    SHOW(S);\n    SHOW(raw_index);\n    SHOW(width);\n\
    \    SHOW(height);\n    SHOW(right);\n    SHOW(down);\n    print();\n  }\n};\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/string/basic_substring_structure.hpp\n\
    \n#include \"ds/hashmap.hpp\"\n#include \"seq/cartesian_tree.hpp\"\n#include \"\
    string/rolling_hash.hpp\"\n#include \"string/suffix_array.hpp\"\n\n// https://arxiv.org/pdf/2312.11873\n\
    // https://uoj.ac/problem/697\nstruct Basic_Substring_Structure {\n  using SA_t\
    \ = Suffix_Array<false>;\n  int N;\n  string S, T;  // T = rev(S)\n  Rolling_Hash\
    \ RH;\n  vc<decltype(RH)::mint> SH;\n  SA_t S_SA, T_SA;\n  HashMap<int> hash_to_col;\n\
    \n  /*\n  block \u3092 diagonal \u306B\u914D\u7F6E\u3057\u305F\u9577\u65B9\u5F62\
    \u3092\u4F5C\u308B\u611F\u3058\u306B\u3059\u308B.\n  X, Y: i \u756A\u76EE\u306E\
    \ block \u304C [X[i],X[i+1]) x [Y[i],Y[i+1]) \u306B\u306A\u308B.\n  X_to_block,\
    \ Y_to_block: \u884C\u756A\u53F7\u3084\u5217\u756A\u53F7\u306B\u5BFE\u5FDC\u3059\
    \u308B block.\n  width, height: \u884C\u306E\u5E45, \u5217\u306E\u9AD8\u3055.\
    \ [X[i],X[i]+width[i]) \u306A\u3069.\n  right: \u884C\u304D\u5148\u306E\u884C\n\
    \  down: \u884C\u304D\u5148\u306E\u5217\n  */\n\n  // topological \u9006\u9806\
    \ (\u6700\u5F8C\u306B S[0,N) \u304C\u6765\u308B)\n  vc<pair<int, int>> raw_index;\
    \  // \u5404 block \u306E\u4EE3\u8868\u5143\u306B\u5BFE\u5FDC\u3059\u308B [i,j]\n\
    \  vc<int> occurrence;\n  vc<int> X, Y;\n  vc<int> X_to_block, Y_to_block;\n \
    \ vc<int> width, height;\n  vc<int> right, down;\n\n  int n_block() { return len(raw_index);\
    \ }\n  pair<int, int> shape() { return {X.back(), Y.back()}; }\n\n  Basic_Substring_Structure(string\
    \ &S) { build(S); }\n\n  void build(string &S_) {\n    S = S_, T = {S_.rbegin(),\
    \ S_.rend()};\n    SH = RH.build(S);\n    S_SA = SA_t(S), T_SA = SA_t(T);\n  \
    \  S_SA.seg.build(S_SA.LCP), S_SA.build_seg = true;\n    T_SA.seg.build(T_SA.LCP),\
    \ T_SA.build_seg = true;\n    N = len(S);\n    if (N == 1) {\n      raw_index\
    \ = {{0, 0}}, X = {0, 1}, Y = {0, 1}, X_to_block = {0},\n      Y_to_block = {0},\
    \ occurrence = {1};\n      width = {1}, height = {1}, right = {-1}, down = {-1};\n\
    \      return;\n    }\n    X_to_block.reserve(2 * N - 1), Y_to_block.reserve(2\
    \ * N - 1);\n    width.reserve(2 * N - 1), height.reserve(2 * N - 1);\n    right.reserve(2\
    \ * N - 1), down.reserve(2 * N - 1);\n    X = {0}, Y = {0};\n\n    CartesianTree<int,\
    \ true> CS(S_SA.LCP);\n    CartesianTree<int, true> CT(T_SA.LCP);\n    hash_to_col.build(N\
    \ - 1);\n    HashMap<int> hash_to_row(N - 1);\n\n    auto is_node = [&](CartesianTree<int,\
    \ true> &CT, int i) -> bool {\n      return (CT.A[i] > 0 && (CT.par[i] == -1 ||\
    \ CT.A[CT.par[i]] != CT.A[i]));\n    };\n\n    // \u5217\u306E\u5148\u982D\u306B\
    \u76F8\u5F53\u3059\u308B\u30CF\u30C3\u30B7\u30E5\u3092\u96C6\u3081\u3066\u304A\
    \u304F\n    HashMap<int> tmp(N - 1);\n    FOR(i, N - 1) {\n      if (!is_node(CS,\
    \ i)) continue;\n      int s = S_SA.SA[i], n = S_SA.LCP[i];\n      tmp[RH.query(SH,\
    \ s, s + n).val] = i;\n    }\n\n    // occur \u304C\u5C0F\u3055\u3044\u884C\u304B\
    \u3089\u4F5C\u3063\u3066\u3044\u304F\n    vc<int> ptr(N + 1);\n    FOR(i, N -\
    \ 1) {\n      if (is_node(CT, i)) ptr[CT.range[i].se - CT.range[i].fi + 1]++;\n\
    \    }\n    ptr = cumsum<int>(ptr);\n    vc<int> I(ptr.back(), -1);\n    FOR(i,\
    \ N - 1) {\n      if (!is_node(CT, i)) continue;\n      int occ = CT.range[i].se\
    \ - CT.range[i].fi + 1;\n      I[ptr[occ]++] = i;\n    }\n\n    auto new_block\
    \ = [&](int h, int w, int i, int j, int occ) -> int {\n      int bid = len(raw_index);\n\
    \      raw_index.eb(i, j);\n      occurrence.eb(occ);\n      X.eb(X.back() + h),\
    \ Y.eb(Y.back() + w);\n      FOR(h) X_to_block.eb(bid), width.eb(-1), right.eb(-1);\n\
    \      FOR(w) Y_to_block.eb(bid), height.eb(-1), down.eb(-1);\n      return bid;\n\
    \    };\n\n    auto get_w = [&](int i) -> int {\n      return CT.A[i] - (CT.par[i]\
    \ == -1 ? 0 : CT.A[CT.par[i]]);\n    };\n    auto get_h = [&](int i) -> int {\n\
    \      return CS.A[i] - (CS.par[i] == -1 ? 0 : CS.A[CS.par[i]]);\n    };\n\n \
    \   reverse(all(I));\n    for (int a0 : I) {\n      int j = N - T_SA.SA[a0], n\
    \ = T_SA.LCP[a0];\n      int occ = CT.range[a0].se - CT.range[a0].fi + 1;\n  \
    \    u64 key = RH.query(SH, j - n, j).val;\n      int b0 = tmp.get(key, -1);\n\
    \      if (b0 == -1) continue;\n      // occur>=2 \u306B\u5BFE\u5FDC\u3059\u308B\
    \ block \u767A\u898B\n      int h = get_h(b0), w = get_w(a0);\n      int bid =\
    \ new_block(h, w, j - n, j, occ);\n      FOR(x, X[bid], X[bid + 1]) {\n      \
    \  hash_to_row[RH.query(SH, j - n, j - (x - X[bid])).val] = x;\n      }\n    \
    \  FOR(y, Y[bid], Y[bid + 1]) {\n        hash_to_col[RH.query(SH, j - n + (y -\
    \ Y[bid]), j).val] = y;\n      }\n    }\n    FOR(i, N - 1) {\n      if (!is_node(CT,\
    \ i)) continue;\n      int r = N - T_SA.SA[i], n = T_SA.LCP[i];\n      u64 key\
    \ = RH.query(SH, r - n, r).val;\n      int x = hash_to_row[key];\n      width[x]\
    \ = get_w(i);\n      right[x] = hash_to_row.get(RH.query(SH, r - n + width[x],\
    \ r).val, -1);\n    }\n    FOR(i, N - 1) {\n      if (!is_node(CS, i)) continue;\n\
    \      int l = S_SA.SA[i], n = S_SA.LCP[i];\n      u64 key = RH.query(SH, l, l\
    \ + n).val;\n      int y = hash_to_col[key];\n      height[y] = get_h(i);\n  \
    \    down[y] = hash_to_col.get(RH.query(SH, l, l + n - height[y]).val, -1);\n\
    \    }\n\n    // occur==1\n    auto get_w2 = [&](int i) -> int {  // [0,i)\n \
    \     int k = T_SA.ISA[N - i];\n      int n = i, m = 0;\n      if (k > 0) chmax(m,\
    \ T_SA.LCP[k - 1]);\n      if (k < N - 1) chmax(m, T_SA.LCP[k]);\n      return\
    \ n - m;\n    };\n    auto get_h2 = [&](int i) -> int {  // [i,N)\n      int k\
    \ = S_SA.ISA[i];\n      int n = N - i, m = 0;\n      if (k > 0) chmax(m, S_SA.LCP[k\
    \ - 1]);\n      if (k < N - 1) chmax(m, S_SA.LCP[k]);\n      return n - m;\n \
    \   };\n    int h = get_h2(0), w = get_w2(N);\n    int bid = new_block(h, w, 0,\
    \ N, 1);\n    FOR(x, X[bid], X[bid + 1]) {\n      int r = N - (x - X[bid]);\n\
    \      width[x] = get_w2(r);\n      right[x] = hash_to_row.get(RH.query(SH, width[x],\
    \ r).val, -1);\n    }\n    FOR(y, Y[bid], Y[bid + 1]) {\n      int l = y - Y[bid];\n\
    \      height[y] = get_h2(l);\n      down[y] = hash_to_col.get(RH.query(SH, l,\
    \ N - height[y]).val, -1);\n    }\n  }\n\n  // S[i,j) \u306B\u5BFE\u5FDC\u3059\
    \u308B (x,y).\n  pair<int, int> get_position(int i, int j) {\n    // occur \u3092\
    \u4FDD\u3063\u3066\u9577\u304F\u3059\u308B\n    auto &seg = S_SA.seg;\n    int\
    \ n = j - i, k = S_SA.ISA[i];\n    int m = N - i;\n    auto check = [&](int e)\
    \ -> bool {\n      if (e >= n) chmin(m, e);\n      return e >= n;\n    };\n  \
    \  seg.min_left(check, k), seg.max_right(check, k);\n    int y = hash_to_col.get(RH.query(SH,\
    \ i, i + m).val, -1);\n    if (y == -1) {\n      assert(i + m == N);\n      int\
    \ x = X[n_block() - 1] + (N - j), y = Y[n_block() - 1] + i;\n      return {x,\
    \ y};\n    }\n    int bid = Y_to_block[y];\n    auto [l, r] = raw_index[bid];\n\
    \    int x = (X[bid] + Y[bid]) + ((r - l) - (j - i)) - y;\n    return {x, y};\n\
    \  }\n\n  // block -> x1,x2,y1,y2\n  tuple<int, int, int, int> get_rectangle(int\
    \ k) {\n    return {X[k], X[k + 1], Y[k], Y[k + 1]};\n  }\n\n  void debug() {\n\
    \    auto [H, W] = shape();\n    FOR(x, H) {\n      string tmp(W, '.');\n    \
    \  int k = X_to_block[x];\n      FOR(y, Y[k], Y[k] + width[x]) tmp[y] = '#';\n\
    \      print(tmp);\n    }\n    SHOW(S);\n    SHOW(raw_index);\n    SHOW(width);\n\
    \    SHOW(height);\n    SHOW(right);\n    SHOW(down);\n    print();\n  }\n};\n"
  dependsOn:
  - ds/hashmap.hpp
  - seq/cartesian_tree.hpp
  - string/rolling_hash.hpp
  - random/base.hpp
  - mod/modint61.hpp
  - string/suffix_array.hpp
  - ds/index_compression.hpp
  - alg/monoid/min.hpp
  - ds/sparse_table/sparse_table.hpp
  - ds/static_range_product.hpp
  - ds/sparse_table/disjoint_sparse_table.hpp
  - ds/segtree/range_min.hpp
  isVerificationFile: false
  path: string/basic_substring_structure.hpp
  requiredBy: []
  timestamp: '2026-12-15 21:09:18+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: string/basic_substring_structure.hpp
layout: document
redirect_from:
- /library/string/basic_substring_structure.hpp
- /library/string/basic_substring_structure.hpp.html
title: string/basic_substring_structure.hpp
---
