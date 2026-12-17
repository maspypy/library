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
    path: nt/digit_sum.hpp
    title: nt/digit_sum.hpp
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
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/big_integer/addition_of_bigintegers.test.cpp
    title: test/2_library_checker/big_integer/addition_of_bigintegers.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/big_integer/multiplication_of_bigintegers.test.cpp
    title: test/2_library_checker/big_integer/multiplication_of_bigintegers.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/sample/aplusb128.test.cpp
    title: test/2_library_checker/sample/aplusb128.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2440.test.cpp
    title: test/3_yukicoder/2440.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2508.test.cpp
    title: test/3_yukicoder/2508.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2525.test.cpp
    title: test/3_yukicoder/2525.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2580.test.cpp
    title: test/3_yukicoder/2580.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2595.test.cpp
    title: test/3_yukicoder/2595.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/303.test.cpp
    title: test/3_yukicoder/303.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/4_aoj/NTL_2_A.test.cpp
    title: test/4_aoj/NTL_2_A.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/4_aoj/NTL_2_B.test.cpp
    title: test/4_aoj/NTL_2_B.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/4_aoj/NTL_2_C.test.cpp
    title: test/4_aoj/NTL_2_C.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://codeforces.com/contest/504/problem/D
    - https://codeforces.com/contest/759/problem/E
    - https://codeforces.com/contest/986/problem/D
    - https://codeforces.com/problemset/problem/582/D
    - https://github.com/maspypy/library/blob/main/bigint/base.hpp
    - https://judge.yosupo.jp/submission/311757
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
  code: "// Source: https://github.com/maspypy/library/blob/main/bigint/base.hpp\n\
    #include \"poly/convolution.hpp\"\n#include \"nt/digit_sum.hpp\"\n\n// 15\u6841\
    \u306E4\u7D20\u6570\u7573\u307F\u8FBC\u307F\u306B\u3057\u305F\u3051\u3069\u9AD8\
    \u901F\u306B\u306A\u3089\u306A\u304B\u3063\u305F.\n// https://judge.yosupo.jp/submission/311757\n\
    struct BigInteger {\n  static constexpr int LOG = 9;\n  static constexpr int MOD\
    \ = TEN[LOG];\n  using bint = BigInteger;\n  int sgn;\n  vc<int> dat;\n\n  BigInteger()\
    \ : sgn(0) {}\n  BigInteger(i128 val) {\n    if (val == 0) {\n      sgn = 0;\n\
    \      return;\n    }\n    sgn = 1;\n    if (val != 0) {\n      if (val < 0) sgn\
    \ = -1, val = -val;\n      while (val > 0) {\n        dat.eb(val % MOD), val /=\
    \ MOD;\n      }\n    }\n  }\n  BigInteger(string s) {\n    assert(!s.empty());\n\
    \    sgn = 1;\n    if (s[0] == '-') {\n      sgn = -1;\n      s.erase(s.begin());\n\
    \      assert(!s.empty());\n    }\n    {\n      reverse(all(s));\n      while\
    \ (len(s) >= 2 && s.back() == '0') s.pop_back();\n      reverse(all(s));\n   \
    \ }\n    if (s[0] == '0') {\n      sgn = 0;\n      return;\n    }\n    reverse(all(s));\n\
    \    int n = len(s);\n    int m = ceil(n, LOG);\n    dat.assign(m, 0);\n    FOR(i,\
    \ n) { dat[i / LOG] += TEN[i % LOG] * (s[i] - '0'); }\n  }\n  bint &operator=(const\
    \ bint &p) {\n    sgn = p.sgn, dat = p.dat;\n    return *this;\n  }\n  bool operator<(const\
    \ bint &p) const {\n    if (sgn != p.sgn) {\n      return sgn < p.sgn;\n    }\n\
    \    if (sgn == 0) return false;\n    if (len(dat) != len(p.dat)) {\n      if\
    \ (sgn == 1) return len(dat) < len(p.dat);\n      if (sgn == -1) return len(dat)\
    \ > len(p.dat);\n    }\n    FOR_R(i, len(dat)) {\n      if (dat[i] == p.dat[i])\
    \ continue;\n      if (sgn == 1) return dat[i] < p.dat[i];\n      if (sgn == -1)\
    \ return dat[i] > p.dat[i];\n    }\n    return false;\n  }\n  bool operator>(const\
    \ bint &p) const { return p < *this; }\n  bool operator<=(const bint &p) const\
    \ { return !(*this > p); }\n  bool operator>=(const bint &p) const { return !(*this\
    \ < p); }\n  bint &operator+=(const bint p) {\n    if (sgn == 0) {\n      return\
    \ *this = p;\n    }\n    if (p.sgn == 0) return *this;\n    if (sgn != p.sgn)\
    \ {\n      *this -= (-p);\n      return *this;\n    }\n    int n = max(len(dat),\
    \ len(p.dat));\n    dat.resize(n + 1);\n    FOR(i, n) {\n      if (i < len(p.dat))\
    \ dat[i] += p.dat[i];\n      if (dat[i] >= MOD) dat[i] -= MOD, dat[i + 1] += 1;\n\
    \    }\n    while (len(dat) && dat.back() == 0) dat.pop_back();\n    if (dat.empty())\
    \ sgn = 0;\n    return *this;\n  }\n  bint &operator-=(const bint p) {\n    if\
    \ (p.sgn == 0) return *this;\n    if (sgn == 0) return *this = (-p);\n    if (sgn\
    \ != p.sgn) {\n      *this += (-p);\n      return *this;\n    }\n    if ((sgn\
    \ == 1 && *this < p) || (sgn == -1 && *this > p)) {\n      *this = p - *this;\n\
    \      sgn = -sgn;\n      return *this;\n    }\n    FOR(i, len(p.dat)) { dat[i]\
    \ -= p.dat[i]; }\n    FOR(i, len(dat) - 1) {\n      if (dat[i] < 0) dat[i] +=\
    \ MOD, dat[i + 1] -= 1;\n    }\n    while (len(dat) && dat.back() == 0) {\n  \
    \    dat.pop_back();\n    }\n    if (dat.empty()) sgn = 0;\n    return *this;\n\
    \  }\n  bint &operator*=(const bint &p) {\n    sgn *= p.sgn;\n    if (sgn == 0)\
    \ {\n      dat.clear();\n    } else {\n      dat = convolve(dat, p.dat);\n   \
    \ }\n    return *this;\n  }\n  // bint &operator/=(const bint &p) { return *this;\
    \ }\n  bint operator-() const {\n    bint p = *this;\n    p.sgn *= -1;\n    return\
    \ p;\n  }\n  bint operator+(const bint &p) const { return bint(*this) += p; }\n\
    \  bint operator-(const bint &p) const { return bint(*this) -= p; }\n  bint operator*(const\
    \ bint &p) const { return bint(*this) *= p; }\n  // bint operator/(const modint\
    \ &p) const { return modint(*this) /= p; }\n  bool operator==(const bint &p) const\
    \ {\n    return (sgn == p.sgn && dat == p.dat);\n  }\n  bool operator!=(const\
    \ bint &p) const { return !((*this) == p); }\n\n  vc<int> convolve(const vc<int>\
    \ &a, const vc<int> &b) {\n    int n = len(a), m = len(b);\n    if (!n || !m)\
    \ return {};\n    if (min(n, m) <= 500) {\n      vc<int> c(n + m - 1);\n     \
    \ u128 x = 0;\n      FOR(k, n + m - 1) {\n        int s = max<int>(0, k + 1 -\
    \ m), t = min<int>(k, n - 1);\n        FOR(i, s, t + 1) { x += u64(a[i]) * b[k\
    \ - i]; }\n        c[k] = x % MOD, x = x / MOD;\n      }\n      while (x > 0)\
    \ {\n        c.eb(x % MOD), x = x / MOD;\n      }\n      return c;\n    }\n  \
    \  static constexpr int p0 = 167772161;\n    static constexpr int p1 = 469762049;\n\
    \    static constexpr int p2 = 754974721;\n    using mint0 = modint<p0>;\n   \
    \ using mint1 = modint<p1>;\n    using mint2 = modint<p2>;\n    vc<mint0> a0(all(a)),\
    \ b0(all(b));\n    vc<mint1> a1(all(a)), b1(all(b));\n    vc<mint2> a2(all(a)),\
    \ b2(all(b));\n    auto c0 = convolution_ntt<mint0>(a0, b0);\n    auto c1 = convolution_ntt<mint1>(a1,\
    \ b1);\n    auto c2 = convolution_ntt<mint2>(a2, b2);\n    vc<int> c(len(c0));\n\
    \    u128 x = 0;\n    FOR(i, n + m - 1) {\n      x += CRT3<u128, p0, p1, p2>(c0[i].val,\
    \ c1[i].val, c2[i].val);\n      c[i] = x % MOD, x = x / MOD;\n    }\n    while\
    \ (x) {\n      c.eb(x % MOD), x = x / MOD;\n    }\n    return c;\n  }\n\n  string\
    \ to_string() {\n    if (dat.empty()) return \"0\";\n    string s;\n    for (int\
    \ x : dat) {\n      FOR(LOG) {\n        s += '0' + (x % 10);\n        x = x /\
    \ 10;\n      }\n    }\n    while (s.back() == '0') s.pop_back();\n    if (sgn\
    \ == -1) s += '-';\n    reverse(all(s));\n    return s;\n  }\n\n  // https://codeforces.com/contest/504/problem/D\n\
    \  string to_binary_string() {\n    assert(sgn >= 0);\n    vc<u32> A(all(dat));\n\
    \    string ANS;\n    while (1) {\n      while (len(A) && A.back() == u32(0))\
    \ POP(A);\n      if (A.empty()) break;\n      u64 rem = 0;\n      FOR_R(i, len(A))\
    \ {\n        rem = rem * MOD + A[i];\n        A[i] = rem >> 32;\n        rem &=\
    \ u32(-1);\n      }\n      FOR(i, 32) { ANS += '0' + (rem >> i & 1); }\n    }\n\
    \    while (len(ANS) && ANS.back() == '0') ANS.pop_back();\n    reverse(all(ANS));\n\
    \    if (ANS.empty()) ANS += '0';\n    return ANS;\n  }\n\n  // https://codeforces.com/contest/759/problem/E\n\
    \  pair<bint, int> divmod(int p) {\n    vc<int> after;\n    ll rm = 0;\n    FOR_R(i,\
    \ len(dat)) {\n      rm = rm * MOD + dat[i];\n      after.eb(rm / p);\n      rm\
    \ = rm % p;\n    }\n    reverse(all(after));\n    while (len(after) && after.back()\
    \ == 0) POP(after);\n    bint q;\n    q.sgn = sgn;\n    q.dat = after;\n    rm\
    \ *= sgn;\n    if (rm < 0) {\n      rm += p;\n      q -= 1;\n    }\n    return\
    \ {q, rm};\n  }\n\n  int bmod(int p) {\n    ll rm = 0;\n    FOR_R(i, len(dat))\
    \ { rm = (rm * MOD + dat[i]) % p; }\n    rm *= sgn;\n    if (rm < 0) {\n     \
    \ rm += p;\n    }\n    return rm;\n  }\n\n  // https://codeforces.com/problemset/problem/582/D\n\
    \  vc<int> base_p_representation(int p) {\n    vc<u32> A(all(dat));\n    vc<int>\
    \ res;\n    while (1) {\n      while (len(A) && A.back() == u32(0)) POP(A);\n\
    \      if (A.empty()) break;\n      u64 rm = 0;\n      FOR_R(i, len(A)) {\n  \
    \      rm = rm * MOD + A[i];\n        A[i] = rm / p;\n        rm %= p;\n     \
    \ }\n      res.eb(rm);\n    }\n    reverse(all(res));\n    return res;\n  }\n\n\
    \  // overflow \u7121\u8996\u3057\u3066\u8A08\u7B97\n  ll to_ll() {\n    ll x\
    \ = 0;\n    FOR_R(i, len(dat)) x = MOD * x + dat[i];\n    return sgn * x;\n  }\n\
    \n  // https://codeforces.com/contest/986/problem/D\n  bint pow(ll n) {\n    assert(n\
    \ >= 0);\n    auto dfs = [&](auto &dfs, ll n) -> bint {\n      if (n == 1) return\
    \ (*this);\n      bint x = dfs(dfs, n / 2);\n      x *= x;\n      if (n & 1) x\
    \ *= (*this);\n      return x;\n    };\n    if (n == 0) return bint(1);\n    return\
    \ dfs(dfs, n);\n  }\n\n  // https://codeforces.com/contest/986/problem/D\n  double\
    \ log10() {\n    assert(!dat.empty() && sgn == 1);\n    if (len(dat) <= 3) {\n\
    \      double x = 0;\n      FOR_R(i, len(dat)) x = MOD * x + dat[i];\n      return\
    \ std::log10(x);\n    }\n    double x = 0;\n    FOR(i, 4) x = MOD * x + dat[len(dat)\
    \ - 1 - i];\n    x = std::log10(x);\n    x += double(LOG) * (len(dat) - 4);\n\
    \    return x;\n  }\n\n  int digit_sum() {\n    int ans = 0;\n    for (auto &x\
    \ : dat) ans += ::digit_sum(x);  // global \u306B\u3042\u308B digit_sum\n    return\
    \ ans;\n  }\n};\n"
  dependsOn:
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - nt/digit_sum.hpp
  isVerificationFile: false
  path: bigint/base.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/4_aoj/NTL_2_C.test.cpp
  - test/4_aoj/NTL_2_B.test.cpp
  - test/4_aoj/NTL_2_A.test.cpp
  - test/1_mytest/bigint.test.cpp
  - test/3_yukicoder/2440.test.cpp
  - test/3_yukicoder/2595.test.cpp
  - test/3_yukicoder/2508.test.cpp
  - test/3_yukicoder/2525.test.cpp
  - test/3_yukicoder/2580.test.cpp
  - test/3_yukicoder/303.test.cpp
  - test/2_library_checker/sample/aplusb128.test.cpp
  - test/2_library_checker/big_integer/addition_of_bigintegers.test.cpp
  - test/2_library_checker/big_integer/multiplication_of_bigintegers.test.cpp
documentation_of: bigint/base.hpp
layout: document
redirect_from:
- /library/bigint/base.hpp
- /library/bigint/base.hpp.html
title: bigint/base.hpp
---
