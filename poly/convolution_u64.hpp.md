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
    path: test/2_library_checker/convolution/convolution_mod_2_64.test.cpp
    title: test/2_library_checker/convolution/convolution_mod_2_64.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/convolution_u64.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/convolution_u64.hpp\n\
    #include \"poly/convolution.hpp\"\n#include \"mod/crt3.hpp\"\n\ntemplate <typename\
    \ T = u64>\nvector<T> convolution_u64(const vector<u64>& a, const vector<u64>&\
    \ b) {\n  static_assert(is_same_v<T, u64> || is_same_v<T, u128>);\n  int n = len(a),\
    \ m = len(b);\n  if (!n || !m) return {};\n  if (min(n, m) <= 12500) {\n    if\
    \ constexpr (is_same_v<T, u64>) {\n      return convolution_karatsuba(a, b);\n\
    \    } else {\n      return convolution_karatsuba(vc<T>(all(a)), vc<T>(all(b)));\n\
    \    }\n  }\n  constexpr int p0 = 880803841;\n  constexpr int p1 = 943718401;\n\
    \  constexpr int p2 = 998244353;\n  constexpr int p3 = 1004535809;\n  constexpr\
    \ int p4 = 1012924417;\n  using M0 = modint<p0>;\n  using M1 = modint<p1>;\n \
    \ using M2 = modint<p2>;\n  using M3 = modint<p3>;\n  using M4 = modint<p4>;\n\
    \  vc<M0> a0(n), b0(m);\n  vc<M1> a1(n), b1(m);\n  vc<M2> a2(n), b2(m);\n  vc<M3>\
    \ a3(n), b3(m);\n  vc<M4> a4(n), b4(m);\n  FOR(i, n) {\n    a0[i] = a[i], a1[i]\
    \ = a[i], a2[i] = a[i], a3[i] = a[i], a4[i] = a[i];\n  }\n  FOR(i, m) {\n    b0[i]\
    \ = b[i], b1[i] = b[i], b2[i] = b[i], b3[i] = b[i], b4[i] = b[i];\n  }\n  a0 =\
    \ convolution_ntt<M0>(a0, b0);\n  a1 = convolution_ntt<M1>(a1, b1);\n  a2 = convolution_ntt<M2>(a2,\
    \ b2);\n  a3 = convolution_ntt<M3>(a3, b3);\n  a4 = convolution_ntt<M4>(a4, b4);\n\
    \  vc<T> c(n + m - 1);\n  FOR(i, n + m - 1)\n  c[i] = CRT5<T, p0, p1, p2, p3,\
    \ p4>(\n      a0[i].val, a1[i].val, a2[i].val, a3[i].val, a4[i].val);\n  return\
    \ c;\n}\n"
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
  path: poly/convolution_u64.hpp
  requiredBy: []
  timestamp: '2027-01-02 12:50:00+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/2_library_checker/convolution/convolution_mod_2_64.test.cpp
documentation_of: poly/convolution_u64.hpp
layout: document
redirect_from:
- /library/poly/convolution_u64.hpp
- /library/poly/convolution_u64.hpp.html
title: poly/convolution_u64.hpp
---
