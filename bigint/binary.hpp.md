---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: mod/crt3.hpp
    title: mod/crt3.hpp
  - icon: ':heavy_check_mark:'
    path: mod/mod_inv.hpp
    title: mod/mod_inv.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint.hpp
    title: mod/modint.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint_common.hpp
    title: mod/modint_common.hpp
  - icon: ':heavy_check_mark:'
    path: poly/convolution.hpp
    title: poly/convolution.hpp
  - icon: ':heavy_check_mark:'
    path: poly/convolution_karatsuba.hpp
    title: poly/convolution_karatsuba.hpp
  - icon: ':heavy_check_mark:'
    path: poly/convolution_naive.hpp
    title: poly/convolution_naive.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/bigint.test.cpp
    title: test/1_mytest/bigint.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://codeforces.com/contest/477/problem/D
    - https://github.com/maspypy/library/blob/main/bigint/binary.hpp
  bundledCode: "Traceback (most recent call last):\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/documentation/build.py\"\
    , line 71, in _render_source_code_stat\n    bundled_code = language.bundle(stat.path,\
    \ basedir=basedir, options={'include_paths': [basedir]}).decode()\n          \
    \         ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus.py\"\
    , line 187, in bundle\n    bundler.update(path)\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 401, in update\n    self.update(self._resolve(pathlib.Path(included), included_from=path))\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 401, in update\n    self.update(self._resolve(pathlib.Path(included), included_from=path))\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/bigint/binary.hpp\n\
    #include \"poly/convolution.hpp\"\n\nstruct BigInteger_Binary {\n  static constexpr\
    \ int LOG = 30;\n  static constexpr int MOD = 1 << LOG;\n  using bint = BigInteger_Binary;\n\
    \  int sgn;\n  vc<int> dat;\n\n  BigInteger_Binary() : sgn(0) {}\n  BigInteger_Binary(i128\
    \ val) {\n    if (val == 0) {\n      sgn = 0;\n      return;\n    }\n    sgn =\
    \ 1;\n    if (val < 0) sgn = -1, val = -val;\n    while (val > 0) {\n      dat.eb(val\
    \ % MOD);\n      val /= MOD;\n    }\n  }\n  BigInteger_Binary(string s) {\n  \
    \  assert(!s.empty());\n    sgn = 1;\n    if (s[0] == '-') {\n      sgn = -1;\n\
    \      s.erase(s.begin());\n      assert(!s.empty());\n    }\n    int p = 0;\n\
    \    while (p < len(s) && s[p] == '0') ++p;\n    s = s.substr(p);\n    if (s.empty())\
    \ {\n      sgn = 0;\n      return;\n    }\n    reverse(all(s));\n    int n = len(s);\n\
    \    int m = ceil(n, LOG);\n    dat.assign(m, 0);\n    FOR(i, n) { dat[i / LOG]\
    \ += ((s[i] - '0') << (i % LOG)); }\n  }\n  bint &operator=(const bint &p) {\n\
    \    sgn = p.sgn;\n    dat = p.dat;\n    return *this;\n  }\n  bool operator<(const\
    \ bint &p) const {\n    if (sgn != p.sgn) return sgn < p.sgn;\n    if (sgn ==\
    \ 0) return false;\n    if (len(dat) != len(p.dat)) {\n      if (sgn == 1) return\
    \ len(dat) < len(p.dat);\n      if (sgn == -1) return len(dat) > len(p.dat);\n\
    \    }\n    FOR_R(i, len(dat)) {\n      if (dat[i] == p.dat[i]) continue;\n  \
    \    if (sgn == 1) return dat[i] < p.dat[i];\n      if (sgn == -1) return dat[i]\
    \ > p.dat[i];\n    }\n    return false;\n  }\n  bool operator>(const bint &p)\
    \ const { return p < *this; }\n  bool operator<=(const bint &p) const { return\
    \ !(*this > p); }\n  bool operator>=(const bint &p) const { return !(*this < p);\
    \ }\n  bint &operator+=(const bint p) {\n    if (sgn == 0) {\n      return *this\
    \ = p;\n    }\n    if (p.sgn == 0) {\n      return *this;\n    }\n    if (sgn\
    \ != p.sgn) {\n      *this -= (-p);\n      return *this;\n    }\n    int n = max(len(dat),\
    \ len(p.dat));\n    dat.resize(n + 1);\n    FOR(i, n) {\n      if (i < len(p.dat))\
    \ dat[i] += p.dat[i];\n      if (dat[i] >= MOD) dat[i] -= MOD, dat[i + 1] += 1;\n\
    \    }\n    while (len(dat) && dat.back() == 0) dat.pop_back();\n    return *this;\n\
    \  }\n  bint &operator-=(const bint p) {\n    if (sgn == 0) return *this = (-p);\n\
    \    if (p.sgn == 0) return *this;\n    if (sgn != p.sgn) {\n      *this += (-p);\n\
    \      return *this;\n    }\n    if ((sgn == 1 && *this < p) || (sgn == -1 &&\
    \ *this > p)) {\n      *this = p - *this;\n      sgn = -sgn;\n      return *this;\n\
    \    }\n    FOR(i, len(p.dat)) { dat[i] -= p.dat[i]; }\n    FOR(i, len(dat) -\
    \ 1) {\n      if (dat[i] < 0) dat[i] += MOD, dat[i + 1] -= 1;\n    }\n    while\
    \ (len(dat) && dat.back() == 0) {\n      dat.pop_back();\n    }\n    if (dat.empty())\
    \ sgn = 0;\n    return *this;\n  }\n  bint &operator*=(const bint &p) {\n    sgn\
    \ *= p.sgn;\n    dat = convolve(dat, p.dat);\n    return *this;\n  }\n  // bint\
    \ &operator/=(const bint &p) { return *this; }\n  bint operator-() const {\n \
    \   bint p = *this;\n    p.sgn *= -1;\n    return p;\n  }\n  bint operator+(const\
    \ bint &p) const { return bint(*this) += p; }\n  bint operator-(const bint &p)\
    \ const { return bint(*this) -= p; }\n  bint operator*(const bint &p) const {\
    \ return bint(*this) *= p; }\n  // bint operator/(const modint &p) const { return\
    \ modint(*this) /= p; }\n  bool operator==(const bint &p) const {\n    return\
    \ (sgn == p.sgn && dat == p.dat);\n  }\n  bool operator!=(const bint &p) const\
    \ {\n    return (sgn != p.sgn || dat != p.dat);\n  }\n\n  vc<int> convolve(const\
    \ vc<int> &a, const vc<int> &b) {\n    int n = len(a), m = len(b);\n    if (!n\
    \ || !m) return {};\n    if (min(n, m) <= 500) {\n      vc<int> c(n + m - 1);\n\
    \      u128 x = 0;\n      FOR(k, n + m - 1) {\n        int s = max<int>(0, k +\
    \ 1 - m), t = min<int>(k, n - 1);\n        FOR(i, s, t + 1) { x += u64(a[i]) *\
    \ b[k - i]; }\n        c[k] = x % MOD, x = x / MOD;\n      }\n      while (x >\
    \ 0) {\n        c.eb(x % MOD), x = x / MOD;\n      }\n      return c;\n    }\n\
    \    static constexpr int p0 = 167772161;\n    static constexpr int p1 = 469762049;\n\
    \    static constexpr int p2 = 754974721;\n    using mint0 = modint<p0>;\n   \
    \ using mint1 = modint<p1>;\n    using mint2 = modint<p2>;\n    vc<mint0> a0(all(a)),\
    \ b0(all(b));\n    vc<mint1> a1(all(a)), b1(all(b));\n    vc<mint2> a2(all(a)),\
    \ b2(all(b));\n    auto c0 = convolution_ntt<mint0>(a0, b0);\n    auto c1 = convolution_ntt<mint1>(a1,\
    \ b1);\n    auto c2 = convolution_ntt<mint2>(a2, b2);\n    vc<int> c(len(c0));\n\
    \    u128 x = 0;\n    FOR(i, n + m - 1) {\n      x += CRT3<u128, p0, p1, p2>(c0[i].val,\
    \ c1[i].val, c2[i].val);\n      c[i] = x % MOD, x = x / MOD;\n    }\n    while\
    \ (x) {\n      c.eb(x % MOD), x = x / MOD;\n    }\n    return c;\n  }\n\n  string\
    \ to_string() {\n    if (dat.empty()) return \"0\";\n    string s;\n    for (int\
    \ x : dat) {\n      FOR(LOG) {\n        s += '0' + (x & 1);\n        x /= 2;\n\
    \      }\n    }\n    while (s.back() == '0') s.pop_back();\n    reverse(all(s));\n\
    \    if (sgn == -1) s = \"-\" + s;\n    return s;\n  }\n\n  string to_decimal_string()\
    \ {\n    string ANS;\n    vc<u64> A;\n    auto carry = [&]() -> void {\n     \
    \ A.eb(0), A.eb(0);\n      FOR(i, len(A) - 1) {\n        A[i + 1] += A[i] / TEN[9];\n\
    \        A[i] = A[i] % TEN[9];\n      }\n      while (len(A) && A.back() == 0)\
    \ A.pop_back();\n    };\n    auto mul = [&]() -> void {\n      FOR(i, len(A))\
    \ { A[i] *= MOD; }\n      carry();\n    };\n    FOR_R(i, len(dat)) {\n      mul();\n\
    \      if (A.empty()) A.eb(0);\n      A[0] += dat[i];\n      carry();\n    }\n\
    \    FOR_R(i, len(A)) {\n      string S = ::to_string(A[i]);\n      while (len(S)\
    \ < 9) S = \"0\" + S;\n      ANS += S;\n    }\n    while (len(ANS) && ANS[0] ==\
    \ '0') ANS.erase(ANS.begin());\n    if (ANS.empty()) ANS = \"0\";\n    if (sgn\
    \ == -1) ANS = \"-\" + ANS;\n    return ANS;\n  }\n\n  // https://codeforces.com/contest/477/problem/D\n\
    \  pair<bint, int> divmod(int p) {\n    assert(dat.empty() || sgn == 1);\n   \
    \ vc<int> after;\n    ll rm = 0;\n    FOR_R(i, len(dat)) {\n      rm = rm * MOD\
    \ + dat[i];\n      after.eb(rm / p);\n      rm = rm % p;\n    }\n    reverse(all(after));\n\
    \    while (len(after) && after.back() == 0) POP(after);\n    bint q;\n    q.sgn\
    \ = 1;\n    q.dat = after;\n    return {q, rm};\n  }\n\n  vc<int> base_p_representation(int\
    \ p) {\n    vc<u32> A(all(dat));\n    vc<int> res;\n    while (1) {\n      while\
    \ (len(A) && A.back() == u32(0)) POP(A);\n      if (A.empty()) break;\n      u64\
    \ rm = 0;\n      FOR_R(i, len(A)) {\n        rm = rm * MOD + A[i];\n        A[i]\
    \ = rm / p;\n        rm %= p;\n      }\n      res.eb(rm);\n    }\n    reverse(all(res));\n\
    \    return res;\n  }\n\n  void add_power_of_2(int k) {\n    int q = k / LOG,\
    \ r = k % LOG;\n    if (sgn == 0) sgn = 1;\n    if (q >= len(dat)) dat.resize(q\
    \ + 1);\n    if (sgn == 1) {\n      dat[q] += 1 << r;\n      while (dat[q] >=\
    \ MOD) {\n        dat[q] -= MOD;\n        if (q + 1 >= len(dat)) dat.resize(q\
    \ + 2);\n        dat[q + 1] += 1;\n        q += 1;\n      }\n    } else {\n  \
    \    dat[q] += 1 << r;\n      while (dat[q] >= MOD) {\n        dat[q] -= MOD;\n\
    \        if (q + 1 >= len(dat)) dat.resize(q + 2);\n        dat[q + 1] += 1;\n\
    \        q += 1;\n      }\n    }\n  }\n\n  void subtract_power_of_2(int k) { assert(0);\
    \ }\n\n  int topbit() {\n    if (dat.empty()) return -1;\n    int k = len(dat)\
    \ - 1;\n    return LOG * k + ::topbit(dat[k]);\n  }\n  int lowbit() {\n    FOR(i,\
    \ len(dat)) {\n      if (dat[i] == 0) continue;\n      return LOG * i + ::lowbit(dat[i]);\n\
    \    }\n    return -1;\n  }\n\n  // if k>0:2^kx\n  // if k<0:floor(x/(2^{-k}))\n\
    \  void shift(int k) {\n    assert(sgn >= 0);\n    if (sgn == 0 || k == 0) return;\n\
    \n    if (k > 0) {\n      int q = k / LOG;\n      int r = k % LOG;\n\n      if\
    \ (q > 0) {\n        dat.insert(dat.begin(), q, 0);\n      }\n\n      if (r >\
    \ 0) {\n        int carry = 0;\n        FOR(i, len(dat)) {\n          ll x = (ll(dat[i])\
    \ << r) + carry;\n          dat[i] = x & (MOD - 1);\n          carry = x >> LOG;\n\
    \        }\n        if (carry) dat.eb(carry);\n      }\n    } else {\n      k\
    \ = -k;\n      int q = k / LOG;\n      int r = k % LOG;\n\n      if (q >= len(dat))\
    \ {\n        dat.clear();\n        sgn = 0;\n        return;\n      }\n\n    \
    \  if (q > 0) {\n        dat.erase(dat.begin(), dat.begin() + q);\n      }\n\n\
    \      if (r > 0) {\n        int carry = 0;\n        FOR_R(i, len(dat)) {\n  \
    \        int new_carry = dat[i] & ((1 << r) - 1);\n          dat[i] = (dat[i]\
    \ >> r) | (carry << (LOG - r));\n          carry = new_carry;\n        }\n   \
    \   }\n\n      while (len(dat) && dat.back() == 0) dat.pop_back();\n      if (dat.empty())\
    \ sgn = 0;\n    }\n  }\n};\n\n#ifdef FASTIO\nvoid wt(BigInteger_Binary x) { fastio::wt(x.to_string());\
    \ }\n#endif"
  dependsOn:
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: bigint/binary.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/bigint.test.cpp
documentation_of: bigint/binary.hpp
layout: document
redirect_from:
- /library/bigint/binary.hpp
- /library/bigint/binary.hpp.html
title: bigint/binary.hpp
---
