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
    path: poly/online/online_convolution.hpp
    title: poly/online/online_convolution.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_exp.hpp
    title: poly/online/online_exp.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_unlabeled_tree.test.cpp
    title: test/1_mytest/count_unlabeled_tree.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/graph/count/count_unlabeled_tree.hpp
    - https://oeis.org/A000055
    - https://oeis.org/A000081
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
  code: "// Source: https://github.com/maspypy/library/blob/main/graph/count/count_unlabeled_tree.hpp\n\
    #include \"poly/online/online_exp.hpp\"\n#include \"mod/modint.hpp\"\n#include\
    \ \"poly/convolution.hpp\"\n\n// https://oeis.org/A000055\n// https://oeis.org/A000081\n\
    template <typename mint>\nvc<mint> count_unlabeled_tree(int N, bool rooted) {\n\
    \  // f: rooted tree\n  // f(x) = x prod (1+x^n+x^{2n}+...)^f_n\n  // g(x) = f(x)/x\n\
    \  // log g(x) = sum f[n]log(1+x^n+x^{2n}+...)\n  // f[n] given -> [x^n]g(x) given\
    \ -> f[n+1] given\n  vc<mint> f(N + 1);\n  vc<mint> log_g(N);\n  Online_Exp<mint>\
    \ X;\n  FOR(n, 1, N + 1) {\n    f[n] = X.query(n - 1, log_g[n - 1]);\n    // -log(1-x)=x+xx/2+...\n\
    \    FOR(k, 1, (N - 1) / n + 1) { log_g[n * k] += f[n] * inv<mint>(k); }\n  }\n\
    \  if (rooted) return f;\n  // \u3053\u306E\u6642\u70B9\u3067 f \u306F unlabeled\
    \ rooted tree (OEIS A000081)\n  // unlabeled tree \u306E\u6BCD\u95A2\u6570\u306F\
    \ f(x) - 1/2(f(x)^2-f(x^2))\n  vc<mint> ff = convolution<mint>(f, f);\n  vc<mint>\
    \ ANS = f;\n  FOR(i, N + 1) ANS[i] -= inv<mint>(2) * ff[i];\n  FOR(i, N + 1) {\n\
    \    if (2 * i <= N) ANS[2 * i] += inv<mint>(2) * f[i];\n  }\n  return ANS;\n\
    }\n"
  dependsOn:
  - poly/online/online_exp.hpp
  - poly/online/online_convolution.hpp
  - poly/ntt.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  isVerificationFile: false
  path: graph/count/count_unlabeled_tree.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/count_unlabeled_tree.test.cpp
documentation_of: graph/count/count_unlabeled_tree.hpp
layout: document
redirect_from:
- /library/graph/count/count_unlabeled_tree.hpp
- /library/graph/count/count_unlabeled_tree.hpp.html
title: graph/count/count_unlabeled_tree.hpp
---
