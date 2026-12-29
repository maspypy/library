---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: linalg/transpose.hpp
    title: linalg/transpose.hpp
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
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':warning:'
    path: poly/coef_of_rational_fps_2d.hpp
    title: poly/coef_of_rational_fps_2d.hpp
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
    path: poly/count_terms.hpp
    title: poly/count_terms.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_div.hpp
    title: poly/fps_div.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links: []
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
    , line 401, in update\n    self.update(self._resolve(pathlib.Path(included), included_from=path))\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#include \"my_template.hpp\"\n#include \"mod/modint.hpp\"\n#include \"poly/coef_of_rational_fps_2d.hpp\"\
    \n\n// Q(0,0) != 0 \u306E\u4E00\u822C\u306E\u4E8C\u5909\u6570\u6709\u7406FPS\u306B\
    \u3064\u3044\u3066\u3001[y^N]P/Q \u306E\n// x^0,...,x^M \u306E\u4FC2\u6570\u3092\
    \u691C\u8A3C\u3059\u308B\u3002P[x][y], Q[x][y] \u306E\u9806\u3002\n// \u611A\u76F4\
    \u306F Q*F=P \u306E\u5404\u4FC2\u6570\u304B\u3089 F \u3092\u4E8C\u6B21\u5143\u306E\
    \u6F38\u5316\u5F0F\u3067\u76F4\u63A5\u6C42\u3081\u308B\u3002\n// Bostan-Mori\u30FB\
    NTT\u30FB\u4E00\u6B21\u5143FPS\u9664\u7B97\u306B\u306F\u4F9D\u5B58\u3057\u306A\
    \u3044\u3002\n// \u5927\u304D\u306A N \u306F (1+x)^N \u306E\u4E8C\u9805\u4FC2\u6570\
    \u3068\u3044\u3046\u9589\u5F62\u5F0F\u3067\u5225\u9014\u691C\u8A3C\u3002\nusing\
    \ mint = modint998;\nusing Mat = vc<vc<mint>>;\nlong long cases = 0, coeffs =\
    \ 0;\n\nvoid check(const Mat& p, const Mat& q, int n, int m) {\n  assert(q[0][0]\
    \ != mint(0));\n  Mat f(m + 1, vc<mint>(n + 1));\n  mint iv = q[0][0].inverse();\n\
    \  for (int i = 0; i <= m; ++i) {\n    for (int j = 0; j <= n; ++j) {\n      mint\
    \ s = i < len(p) && j < len(p[i]) ? p[i][j] : mint(0);\n      for (int a = 0;\
    \ a <= i && a < len(q); ++a)\n        for (int b = 0; b <= j && b < len(q[a]);\
    \ ++b)\n          if (a || b) s -= q[a][b] * f[i-a][j-b];\n      f[i][j] = s *\
    \ iv;\n    }\n  }\n  auto actual = coef_of_rational_fps_2d(p, q, n, m);\n  assert(len(actual)\
    \ == m + 1);\n  ++cases;\n  for (int i = 0; i <= m; ++i) {\n    ++coeffs;\n  \
    \  if (actual[i] != f[i][n]) {\n      cerr << \"case=\" << cases << \" N=\" <<\
    \ n << \" M=\" << m\n           << \" x-degree=\" << i << endl;\n      assert(false);\n\
    \    }\n  }\n}\n\nvoid large(int n, int m, int shift) {\n  // P=x^shift, Q=3(1-y-xy)\
    \ -> (1+x)^N / 3 * x^shift.\n  Mat p(shift+1, vc<mint>(1));\n  p[shift][0] = 1;\n\
    \  Mat q = {{3, -3}, {0, -3}};\n  auto actual = coef_of_rational_fps_2d(p,q,n,m);\n\
    \  assert(len(actual) == m+1);\n  mint c = mint(3).inverse();\n  ++cases;\n  for\
    \ (int i = 0; i <= m; ++i) {\n    ++coeffs;\n    assert(actual[i] == (i < shift\
    \ ? mint(0) : c));\n    if (i >= shift) c *= mint(ll(n) - (i-shift)) / mint(i-shift+1);\n\
    \  }\n}\n\nint main() {\n  for (int n : {0,1,2,3,7,8,15,16,31,32,63,64}) {\n \
    \   for (int m : {0,1,2,7,16}) {\n      check({{2,3,4},{5,6,7}}, {{3,2},{1,5},{7,0}},\
    \ n, m);\n      check({{1}}, {{5,0,3},{2,1,0}},n,m);\n      check({{0}}, {{2,3},{4,5}},\
    \ n,m);\n      check({{1,2,3},{4,5,6}}, {{7}}, n,m);\n    }\n  }\n  mt19937 rng(328431);\n\
    \  auto gen = [&](int h,int w) {\n    Mat p(h,vc<mint>(w));\n    for (auto& row:p)\
    \ for (auto& v:row)\n      v = rng()%3 ? mint(int(rng()%21)-10) : mint(0);\n \
    \   return p;\n  };\n  for(int tc=0;tc<1000;++tc) {\n    Mat p=gen(1+rng()%7,1+rng()%8);\n\
    \    Mat q=gen(1+rng()%6,1+rng()%7);\n    if(q[0][0]==mint(0)) q[0][0]=1+rng()%10;\n\
    \    check(p,q,rng()%36,rng()%21);\n  }\n  for (int n : {1000,65535,65536,65537,998244352,998244353,\n\
    \                998244354,1000000000,2147483646,INT_MAX}) {\n    for (int shift\
    \ : {0,1,4}) large(n,32,shift);\n  }\n  cerr << cases << \" cases, \" << coeffs\
    \ << \" coefficients\" << endl;\n  return 0;\n}\n"
  dependsOn:
  - my_template.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - poly/coef_of_rational_fps_2d.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/fps_div.hpp
  - poly/count_terms.hpp
  - poly/fps_inv.hpp
  - linalg/transpose.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/coef_of_rational_fps_2d_general_denominator.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/coef_of_rational_fps_2d_general_denominator.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/coef_of_rational_fps_2d_general_denominator.cpp
- /library/test/6_pending_ai_test/coef_of_rational_fps_2d_general_denominator.cpp.html
title: test/6_pending_ai_test/coef_of_rational_fps_2d_general_denominator.cpp
---
