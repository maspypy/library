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
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_convolution.hpp
    title: poly/online/online_convolution.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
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
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#include \"my_template.hpp\"\n#include \"poly/online/online_convolution.hpp\"\
    \n\n// \u65E2\u5B58\u306E 998244353 \u3068 Garner \u5185\u90E8\u306E3\u7D20\u6570\
    \u3068\u306F\u5225\u306E NTT \u5BFE\u5FDC\u6CD5\u3067\n// \u9010\u6B21\u4FC2\u6570\
    \u3092\u691C\u8A3C\u3059\u308B\u3002\u5BC6\u5165\u529B\u30FB\u96E2\u308C\u305F\
    \u975E\u96F6\u9805\u30FB\u5148\u982D\u3060\u3051\u975E\u96F6\u3092\u7167\u5408\
    \u3002\n// \u72EC\u7ACB oracle: \u5909\u63DB\u3092\u4F7F\u308F\u305A\u3001\u5404\
    \u4FC2\u6570\u3092\u6574\u6570\u306E\u7A4D\u548C\u3067\u76F4\u63A5\u6C42\u3081\
    \u308B\u3002\n// 3\u30A4\u30F3\u30B9\u30BF\u30F3\u30B9\u3092\u4EA4\u4E92\u306B\
    \u9032\u3081\u30012\u51AA\u4ED8\u8FD1\u3067\u9577\u3055\u306E\u7570\u306A\u308B\
    \u5217\u3092\u6B62\u3081\u308B\u3002\ntemplate <int mod>\nvoid check(int length)\
    \ {\n  using Mint = modint<mod>;\n  Online_Convolution<Mint> oc[3];\n  array<vector<unsigned\
    \ int>, 3> f, g;\n  mt19937 rng(316414);\n  const array<int, 3> sizes{length,\
    \ length - 1, length + 1};\n  for (int j = 0; j < length + 1; ++j) {\n    for\
    \ (int t = 0; t < 3; ++t) {\n      if (j >= sizes[t]) continue;\n      unsigned\
    \ int a = rng() % mod, b = rng() % mod;\n      if (t == 0 && j % 3 == 0) a = mod\
    \ - 1;\n      if (t == 0 && j % 5 == 0) b = mod - 2;\n      if (t == 1) {\n  \
    \      if ((j & (j + 1)) != 0) a = 0;\n        if (j < 3 || ((j - 3) & (j - 2))\
    \ != 0) b = 0;\n      }\n      if (t == 2 && j > 0) b = 0;\n      f[t].push_back(a);\n\
    \      g[t].push_back(b);\n      u128 exact = 0;\n      for (int i = 0; i <= j;\
    \ ++i) exact += u128(f[t][i]) * g[t][j - i];\n      unsigned int expected = exact\
    \ % mod;\n      unsigned int got = oc[t].query(j, Mint(a), Mint(b)).val;\n   \
    \   if (got != expected) {\n        cerr << \"mod=\" << mod << \" length=\" <<\
    \ length << \" stream=\" << t\n             << \" coefficient=\" << j << \" expected=\"\
    \ << expected\n             << \" got=\" << got << '\\n';\n        abort();\n\
    \      }\n    }\n  }\n}\nint main() {\n  for (int n : {2, 4, 8, 32, 128, 512,\
    \ 1024}) {\n    check<120586241>(n);\n    check<1012924417>(n);\n    check<2013265921>(n);\n\
    \  }\n}\n"
  dependsOn:
  - my_template.hpp
  - poly/online/online_convolution.hpp
  - poly/ntt.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/online_convolution_ntt_alternate_primes.test.cpp
  requiredBy: []
  timestamp: '2026-12-25 19:46:44+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/online_convolution_ntt_alternate_primes.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/online_convolution_ntt_alternate_primes.test.cpp
- /verify/test/5_ai_generated_test/online_convolution_ntt_alternate_primes.test.cpp.html
title: test/5_ai_generated_test/online_convolution_ntt_alternate_primes.test.cpp
---
