---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: mod/barrett.hpp
    title: mod/barrett.hpp
  - icon: ':heavy_check_mark:'
    path: mod/crt3.hpp
    title: mod/crt3.hpp
  - icon: ':heavy_check_mark:'
    path: mod/mod_inv.hpp
    title: mod/mod_inv.hpp
  - icon: ':heavy_check_mark:'
    path: mod/mod_pow.hpp
    title: mod/mod_pow.hpp
  - icon: ':heavy_check_mark:'
    path: mod/mod_sqrt.hpp
    title: mod/mod_sqrt.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint.hpp
    title: mod/modint.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint_common.hpp
    title: mod/modint_common.hpp
  - icon: ':heavy_check_mark:'
    path: mod/montgomery_modint.hpp
    title: mod/montgomery_modint.hpp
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
    path: poly/differentiate.hpp
    title: poly/differentiate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_exp.hpp
    title: poly/fps_exp.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_log.hpp
    title: poly/fps_log.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_pow.hpp
    title: poly/fps_pow.hpp
  - icon: ':heavy_check_mark:'
    path: poly/integrate.hpp
    title: poly/integrate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: graph/count/count_labeled_bipartite.hpp
    title: graph/count/count_labeled_bipartite.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_bipartite.test.cpp
    title: test/1_mytest/count_bipartite.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/sqrt_of_fps.test.cpp
    title: test/2_library_checker/polynomial/sqrt_of_fps.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/sqrt_of_fps_sparse.test.cpp
    title: test/2_library_checker/polynomial/sqrt_of_fps_sparse.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/fps_sqrt.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/fps_sqrt.hpp\n\
    #include \"poly/fps_inv.hpp\"\n#include \"poly/fps_pow.hpp\"\n#include \"poly/count_terms.hpp\"\
    \n#include \"mod/mod_sqrt.hpp\"\n\ntemplate <typename mint>\nvc<mint> fps_sqrt_dense(vc<mint>&\
    \ f) {\n  assert(f[0] == mint(1));\n  int n = len(f);\n  vc<mint> R = {1};\n \
    \ while (len(R) < n) {\n    int m = min(2 * int(len(R)), n);\n    R.resize(m);\n\
    \    vc<mint> tmp = {f.begin(), f.begin() + m};\n    tmp = convolution(tmp, fps_inv(R));\n\
    \    tmp.resize(m);\n    FOR(i, m) R[i] += tmp[i];\n    mint c = mint(1) / mint(2);\n\
    \    FOR(i, len(R)) R[i] *= c;\n  }\n  R.resize(n);\n  return R;\n}\n\ntemplate\
    \ <typename mint>\nvc<mint> fps_sqrt_sparse(vc<mint>& f) {\n  return fps_pow_1_sparse(f,\
    \ inv<mint>(2));\n}\n\ntemplate <typename mint>\nvc<mint> fps_sqrt(vc<mint>& f)\
    \ {\n  if (count_terms(f) <= 200) return fps_sqrt_sparse(f);\n  return fps_sqrt_dense(f);\n\
    }\n\ntemplate <typename mint>\nvc<mint> fps_sqrt_any(vc<mint>& f) {\n  int n =\
    \ len(f);\n  int d = n;\n  FOR_R(i, n) if (f[i] != 0) d = i;\n  if (d == n) return\
    \ f;\n  if (d & 1) return {};\n  mint y = f[d];\n  mint x = mod_sqrt(y.val, mint::get_mod());\n\
    \  if (x * x != y) return {};\n  mint c = mint(1) / y;\n  vc<mint> g(n - d);\n\
    \  FOR(i, n - d) g[i] = f[d + i] * c;\n  g = fps_sqrt(g);\n  FOR(i, len(g)) g[i]\
    \ *= x;\n  g.resize(n);\n  FOR_R(i, n) {\n    if (i >= d / 2)\n      g[i] = g[i\
    \ - d / 2];\n    else\n      g[i] = 0;\n  }\n  return g;\n}\n"
  dependsOn:
  - poly/fps_inv.hpp
  - poly/count_terms.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/fps_pow.hpp
  - poly/fps_exp.hpp
  - poly/integrate.hpp
  - poly/differentiate.hpp
  - poly/fps_log.hpp
  - mod/mod_sqrt.hpp
  - random/base.hpp
  - mod/mod_pow.hpp
  - mod/montgomery_modint.hpp
  - mod/barrett.hpp
  isVerificationFile: false
  path: poly/fps_sqrt.hpp
  requiredBy:
  - graph/count/count_labeled_bipartite.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/count_bipartite.test.cpp
  - test/2_library_checker/polynomial/sqrt_of_fps_sparse.test.cpp
  - test/2_library_checker/polynomial/sqrt_of_fps.test.cpp
documentation_of: poly/fps_sqrt.hpp
layout: document
redirect_from:
- /library/poly/fps_sqrt.hpp
- /library/poly/fps_sqrt.hpp.html
title: poly/fps_sqrt.hpp
---
