---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/online_square.test.cpp
    title: test/1_mytest/online_square.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2801.test.cpp
    title: test/3_yukicoder/2801.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/online/online_square.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/online/online_square.hpp\n\
    #include \"poly/ntt.hpp\"\n\n/*\nquery(i)\uFF1Aa[i]] \u3092\u4E0E\u3048\u3066\
    \ (a^2)[i] \u3092\u5F97\u308B\u3002\n2^{17}\uFF1A52ms\n2^{18}\uFF1A107ms\n2^{19}\uFF1A\
    237ms\n2^{20}\uFF1A499ms\n*/\ntemplate <class mint>\nstruct Online_Square {\n\
    \  vc<mint> f, h, b0, b1;\n  vvc<mint> fm;\n  int p;\n\n  Online_Square() : p(0)\
    \ { assert(mint::can_ntt()); }\n\n  mint query(int i, mint f_i) {\n    assert(i\
    \ == p);\n    f.eb(f_i);\n    int z = __builtin_ctz(p + 2), w = 1 << z, s;\n \
    \   if (p + 2 == w) {\n      b0 = f, b0.resize(2 * w);\n      ntt(b0, false);\n\
    \      fm.eb(b0.begin(), b0.begin() + w);\n      FOR(i, 2 * w) b0[i] *= b0[i];\n\
    \      s = w - 2;\n      h.resize(2 * s + 2);\n    } else {\n      b0.assign(f.end()\
    \ - w, f.end()), b0.resize(2 * w);\n      ntt(b0, false);\n      FOR(i, 2 * w)\
    \ b0[i] *= mint(2) * fm[z][i];\n      s = w - 1;\n    }\n    ntt(b0, true);\n\
    \    FOR(i, s + 1) h[p + i] += b0[s + i];\n    return h[p++];\n  }\n};\n"
  dependsOn:
  - poly/ntt.hpp
  isVerificationFile: false
  path: poly/online/online_square.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/2801.test.cpp
  - test/1_mytest/online_square.test.cpp
documentation_of: poly/online/online_square.hpp
layout: document
redirect_from:
- /library/poly/online/online_square.hpp
- /library/poly/online/online_square.hpp.html
title: poly/online/online_square.hpp
---
