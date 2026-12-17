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
  - icon: ':heavy_check_mark:'
    path: setfunc/bitwise_transform.hpp
    title: setfunc/bitwise_transform.hpp
  - icon: ':heavy_check_mark:'
    path: setfunc/ranked_zeta.hpp
    title: setfunc/ranked_zeta.hpp
  - icon: ':heavy_check_mark:'
    path: setfunc/subset_convolution.hpp
    title: setfunc/subset_convolution.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: graph/chromatic.hpp
    title: graph/chromatic.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/graph/chromatic_number.test.cpp
    title: test/2_library_checker/graph/chromatic_number.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/graph/chromatic_polynomial.test.cpp
    title: test/2_library_checker/graph/chromatic_polynomial.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/set_power_series/power_projection_of_sps.test.cpp
    title: test/2_library_checker/set_power_series/power_projection_of_sps.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/set_power_series/powproj_sps.test.cpp
    title: test/2_library_checker/set_power_series/powproj_sps.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/setfunc/power_projection_of_sps.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/setfunc/power_projection_of_sps.hpp\n\
    #include \"setfunc/subset_convolution.hpp\"\n#include \"poly/convolution.hpp\"\
    \n\n// for fixed sps s, consider linear map F:a->b = subset-conv(a,s)\n// given\
    \ x, calculate transpose(F)(x)\ntemplate <typename mint, int LIM>\nvc<mint> transposed_subset_convolution(vc<mint>\
    \ s, vc<mint> x) {\n  /*\n  sum_{j}x_jb_j = sum_{i subset j}x_ja_is_{j-i} = sum_{i}y_ia_i.\n\
    \  y_i = sum_{j supset i}x_js_{j-i}\n  (rev y)_i = sum_{j subset i}(rev x)_js_{i-j}\n\
    \  y = rev(conv(rev x), s)\n  */\n  reverse(all(x));\n  x = subset_convolution<mint,\
    \ LIM>(x, s);\n  reverse(all(x));\n  return x;\n}\n\n// assume s[0]==0\n// calculate\
    \ sum_i wt_i(s^k/k!)_i for k=0,1,...,N\ntemplate <typename mint, int LIM>\nvc<mint>\
    \ power_projection_of_sps_egf(vc<mint> wt, vc<mint>& s) {\n  const int N = topbit(len(s));\n\
    \  assert(len(s) == (1 << N) && len(wt) == (1 << N) && s[0] == mint(0));\n  vc<mint>\
    \ y(N + 1);\n  y[0] = wt[0];\n  auto& dp = wt;\n  FOR(i, N) {\n    vc<mint> newdp(1\
    \ << (N - 1 - i));\n    FOR(j, N - i) {\n      vc<mint> a = {s.begin() + (1 <<\
    \ j), s.begin() + (2 << j)};\n      vc<mint> b = {dp.begin() + (1 << j), dp.begin()\
    \ + (2 << j)};\n      b = transposed_subset_convolution<mint, LIM>(a, b);\n  \
    \    FOR(k, len(b)) newdp[k] += b[k];\n    }\n    swap(dp, newdp);\n    y[1 +\
    \ i] = dp[0];\n  }\n  return y;\n}\n\n// calculate sum_i x_i(s^k)_i for k=0,1,...,M-1\n\
    template <typename mint, int LIM>\nvc<mint> power_projection_of_sps(vc<mint> wt,\
    \ vc<mint> s, int M) {\n  const int N = topbit(len(s));\n  assert(len(s) == (1\
    \ << N) && len(wt) == (1 << N));\n  mint c = s[0];\n  s[0] -= c;\n  vc<mint> x\
    \ = power_projection_of_sps_egf<mint, LIM>(wt, s);\n  vc<mint> g(M);\n  mint pow\
    \ = 1;\n  FOR(i, M) { g[i] = pow * fact_inv<mint>(i), pow *= c; }\n  x = convolution<mint>(x,\
    \ g);\n  x.resize(M);\n  FOR(i, M) x[i] *= fact<mint>(i);\n  return x;\n}\n"
  dependsOn:
  - setfunc/subset_convolution.hpp
  - setfunc/ranked_zeta.hpp
  - setfunc/bitwise_transform.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: setfunc/power_projection_of_sps.hpp
  requiredBy:
  - graph/chromatic.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/2_library_checker/graph/chromatic_number.test.cpp
  - test/2_library_checker/graph/chromatic_polynomial.test.cpp
  - test/2_library_checker/set_power_series/power_projection_of_sps.test.cpp
  - test/2_library_checker/set_power_series/powproj_sps.test.cpp
documentation_of: setfunc/power_projection_of_sps.hpp
layout: document
redirect_from:
- /library/setfunc/power_projection_of_sps.hpp
- /library/setfunc/power_projection_of_sps.hpp.html
title: setfunc/power_projection_of_sps.hpp
---
