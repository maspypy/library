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
    path: mod/power_table.hpp
    title: mod/power_table.hpp
  - icon: ':heavy_check_mark:'
    path: nt/prime_table.hpp
    title: nt/prime_table.hpp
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
    path: poly/poly_taylor_shift.hpp
    title: poly/poly_taylor_shift.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':warning:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/graph/annulus_walk_generating_function.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/graph/annulus_walk_generating_function.hpp\n\
    #include \"poly/poly_taylor_shift.hpp\"\n\n// return: P,Q such that (# of walk\
    \ s->t of step K)=[x^K]P(x)/Q(x)\n// stay==0: O(N)time\n// stay!=0: O(NlogN)time\n\
    template <typename mint>\npair<vc<mint>, vc<mint>> annulus_walk_generating_function(\n\
    \    int N, int s, int t, mint stay) {\n  int k = bmod<int>(t - s, N);\n  auto\
    \ get_D = [&](int m) -> vc<mint> {\n    if (m < 0) return vc<mint>{mint(0)};\n\
    \    vc<mint> f(m + 1);\n    for (int j = 0; 2 * j <= m; ++j) {\n      f[2 * j]\
    \ = (j & 1 ? -mint(1) : mint(1)) * C<mint>(m - j, j);\n    }\n    return f;\n\
    \  };\n\n  vc<mint> P(N), Q(N + 1);\n\n  auto add = [&](vc<mint>& f, const vc<mint>&\
    \ g, int shift, mint coef) {\n    FOR(i, len(g)) {\n      if (i + shift >= len(f))\
    \ break;\n      f[i + shift] += coef * g[i];\n    }\n  };\n\n  add(P, get_D(N\
    \ - k - 1), k, 1);\n  add(P, get_D(k - 1), N - k, 1);\n  add(Q, get_D(N), 0, 1);\n\
    \  add(Q, get_D(N - 2), 2, -1);\n  Q[N] -= 2;\n  auto conv = [&](vc<mint>& f)\
    \ -> void {\n    reverse(all(f));\n    f = poly_taylor_shift<mint>(f, -stay);\n\
    \    reverse(all(f));\n  };\n  if (stay != 0) {\n    conv(P), conv(Q);\n  }\n\
    \  return {P, Q};\n}\n"
  dependsOn:
  - poly/poly_taylor_shift.hpp
  - mod/power_table.hpp
  - nt/prime_table.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: false
  path: graph/annulus_walk_generating_function.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: graph/annulus_walk_generating_function.hpp
layout: document
redirect_from:
- /library/graph/annulus_walk_generating_function.hpp
- /library/graph/annulus_walk_generating_function.hpp.html
title: graph/annulus_walk_generating_function.hpp
---
