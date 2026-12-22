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
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: graph/count/count_unlabeled_tree.hpp
    title: graph/count/count_unlabeled_tree.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_convolution_garner.hpp
    title: poly/online/online_convolution_garner.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_division.hpp
    title: poly/online/online_division.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_exp.hpp
    title: poly/online/online_exp.hpp
  - icon: ':warning:'
    path: poly/online/online_exp_garner.hpp
    title: poly/online/online_exp_garner.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_inv.hpp
    title: poly/online/online_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_log.hpp
    title: poly/online/online_log.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_pow.hpp
    title: poly/online/online_pow.hpp
  - icon: ':heavy_check_mark:'
    path: seq/famous/simple_permutations.hpp
    title: seq/famous/simple_permutations.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/count_unlabeled_tree.test.cpp
    title: test/1_mytest/count_unlabeled_tree.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/online_division.test.cpp
    title: test/1_mytest/online_division.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/online_exp.test.cpp
    title: test/1_mytest/online_exp.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/online_inv.test.cpp
    title: test/1_mytest/online_inv.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/online_log.test.cpp
    title: test/1_mytest/online_log.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/online_pow.test.cpp
    title: test/1_mytest/online_pow.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/simple_perm.test.cpp
    title: test/1_mytest/simple_perm.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/convolution/online_convolution.test.cpp
    title: test/2_library_checker/convolution/online_convolution.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/online_convolution_garner_moduli.test.cpp
    title: test/5_ai_generated_test/online_convolution_garner_moduli.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/online_convolution_ntt_alternate_primes.test.cpp
    title: test/5_ai_generated_test/online_convolution_ntt_alternate_primes.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/online/online_convolution.hpp
  bundledCode: "Traceback (most recent call last):\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/documentation/build.py\"\
    , line 71, in _render_source_code_stat\n    bundled_code = language.bundle(stat.path,\
    \ basedir=basedir, options={'include_paths': [basedir]}).decode()\n          \
    \         ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus.py\"\
    , line 187, in bundle\n    bundler.update(path)\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 401, in update\n    self.update(self._resolve(pathlib.Path(included), included_from=path))\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/online/online_convolution.hpp\n\
    #include \"poly/ntt.hpp\"\n#include \"mod/modint.hpp\"\n\n/*\nquery(i)\uFF1Aa[i],\
    \ b[i] \u3092\u4E0E\u3048\u3066 ab[i] \u3092\u5F97\u308B\u3002\n2^{17}\uFF1A127ms\n\
    2^{18}\uFF1A277ms\n2^{19}\uFF1A570ms\n2^{20}\uFF1A1220ms\n*/\ntemplate <class\
    \ mint>\nstruct Online_Convolution {\n  vc<mint> f, g, h, b0, b1;\n  vvc<mint>\
    \ fm, gm;\n  int p;\n\n  Online_Convolution() : p(0) { assert(mint::can_ntt());\
    \ }\n\n  mint query(int i, mint f_i, mint g_i) {\n    assert(i == p);\n    f.eb(f_i),\
    \ g.eb(g_i);\n    int z = __builtin_ctz(p + 2), w = 1 << z, s;\n    if (p + 2\
    \ == w) {\n      b0 = f, b0.resize(2 * w);\n      ntt(b0, false);\n      fm.eb(b0.begin(),\
    \ b0.begin() + w);\n      b1 = g, b1.resize(2 * w);\n      ntt(b1, false);\n \
    \     gm.eb(b1.begin(), b1.begin() + w);\n      FOR(i, 2 * w) b0[i] *= b1[i];\n\
    \      s = w - 2;\n      h.resize(2 * s + 2);\n    } else {\n      b0.assign(f.end()\
    \ - w, f.end()), b0.resize(2 * w);\n      ntt(b0, false);\n      FOR(i, 2 * w)\
    \ b0[i] *= gm[z][i];\n      b1.assign(g.end() - w, g.end()), b1.resize(2 * w);\n\
    \      ntt(b1, false);\n      FOR(i, 2 * w) b0[i] += b1[i] * fm[z][i];\n     \
    \ s = w - 1;\n    }\n    ntt(b0, true);\n    FOR(i, s + 1) h[p + i] += b0[s +\
    \ i];\n    return h[p++];\n  }\n};\n"
  dependsOn:
  - poly/ntt.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  isVerificationFile: false
  path: poly/online/online_convolution.hpp
  requiredBy:
  - poly/online/online_pow.hpp
  - poly/online/online_log.hpp
  - poly/online/online_exp.hpp
  - poly/online/online_exp_garner.hpp
  - poly/online/online_inv.hpp
  - poly/online/online_division.hpp
  - poly/online/online_convolution_garner.hpp
  - graph/count/count_unlabeled_tree.hpp
  - seq/famous/simple_permutations.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/simple_perm.test.cpp
  - test/1_mytest/online_pow.test.cpp
  - test/1_mytest/online_log.test.cpp
  - test/1_mytest/online_division.test.cpp
  - test/1_mytest/online_exp.test.cpp
  - test/1_mytest/count_unlabeled_tree.test.cpp
  - test/1_mytest/online_inv.test.cpp
  - test/5_ai_generated_test/online_convolution_ntt_alternate_primes.test.cpp
  - test/5_ai_generated_test/online_convolution_garner_moduli.test.cpp
  - test/2_library_checker/convolution/online_convolution.test.cpp
documentation_of: poly/online/online_convolution.hpp
layout: document
redirect_from:
- /library/poly/online/online_convolution.hpp
- /library/poly/online/online_convolution.hpp.html
title: poly/online/online_convolution.hpp
---
