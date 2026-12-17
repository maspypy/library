---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: mod/modint.hpp
    title: mod/modint.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint_common.hpp
    title: mod/modint_common.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_convolution.hpp
    title: poly/online/online_convolution.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: graph/count/count_unlabeled_tree.hpp
    title: graph/count/count_unlabeled_tree.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_unlabeled_tree.test.cpp
    title: test/1_mytest/count_unlabeled_tree.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/online_exp.test.cpp
    title: test/1_mytest/online_exp.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/online/online_exp.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/online/online_exp.hpp\n\
    #include \"poly/online/online_convolution.hpp\"\n\n// query(i)\uFF1Af[i] \u3092\
    \u4E0E\u3048\u3066 exp(f)[i] \u3092\u5F97\u308B\u3002\ntemplate <typename mint>\n\
    struct Online_Exp {\n  vc<mint> F;\n  Online_Convolution<mint> X;\n\n  mint query(int\
    \ i, mint f_i) {\n    assert(i == len(F));\n    if (i == 0) {\n      assert(f_i\
    \ == mint(0));\n      F.eb(mint(1));\n      return mint(1);\n    }\n    mint x\
    \ = inv<mint>(i) * X.query(i - 1, F[i - 1], f_i * mint(i));\n    F.eb(x);\n  \
    \  return x;\n  }\n};"
  dependsOn:
  - poly/online/online_convolution.hpp
  - poly/ntt.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  isVerificationFile: false
  path: poly/online/online_exp.hpp
  requiredBy:
  - graph/count/count_unlabeled_tree.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/online_exp.test.cpp
  - test/1_mytest/count_unlabeled_tree.test.cpp
documentation_of: poly/online/online_exp.hpp
layout: document
redirect_from:
- /library/poly/online/online_exp.hpp
- /library/poly/online/online_exp.hpp.html
title: poly/online/online_exp.hpp
---
