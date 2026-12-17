---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: mod/crt3.hpp
    title: mod/crt3.hpp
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
    path: poly/middle_product.hpp
    title: poly/middle_product.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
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
  code: "#include \"my_template.hpp\"\n#include \"poly/middle_product.hpp\"\n\n//\
    \ c[i] = \u03A3_j a[i+j] b[j] \u3092\u3001\u6574\u6570\u306E128 bit\u7A4D\u548C\
    \u304B\u3089\u6CD5\u3092\u53D6\u3063\u3066\u7167\u5408\u3002\n// NTT\u4E0D\u53EF\
    \u306E\u6CD5\uFF08\u7D20\u6570\u3068\u5408\u6210\u6570\uFF09\u3067\u611A\u76F4\
    /Garner\u306E\u5883\u754C\u3092\u901A\u3059\u3002\n// \u5165\u529B\u672B\u5C3E\
    \u307E\u3067\u5BC6\u306A\u4F8B\u3068\u3001\u4E21\u7AEF\u3060\u3051\u975E\u96F6\
    \u306E\u4F8B\u3067\u5207\u308A\u51FA\u3057\u4F4D\u7F6E\u3082\u78BA\u8A8D\u3059\
    \u308B\u3002\ntemplate <class Mint>\nvoid check(int m, int out, bool sparse) {\n\
    \  const int n = m + out - 1;\n  const int p = Mint::get_mod();\n  vector<Mint>\
    \ a(n), b(m);\n  for (int i = 0; i < n; ++i) {\n    if (!sparse || i == 0 || i\
    \ == n - 1) a[i] = p - 1 - (17 * i % 101);\n  }\n  for (int j = 0; j < m; ++j)\
    \ {\n    if (!sparse || j == 0 || j == m - 1) b[j] = p - 1 - (29 * j % 79);\n\
    \  }\n\n  const auto aa = a, bb = b;\n  const auto c = middle_product(a, b);\n\
    \  assert(int(c.size()) == out);\n  for (int i = 0; i < out; ++i) {\n    __uint128_t\
    \ z = 0;\n    for (int j = 0; j < m; ++j) z += __uint128_t(aa[i + j].val) * bb[j].val;\n\
    \    const uint64_t want = uint64_t(z % p);\n    if (c[i].val != want) {\n   \
    \   cerr << \"mod=\" << p << \" n=\" << n << \" m=\" << m << \" sparse=\" << sparse\n\
    \           << \" i=\" << i << \" got=\" << c[i].val << \" want=\" << want <<\
    \ \"\\n\";\n      abort();\n    }\n  }\n}\n\ntemplate <class Mint>\nvoid test()\
    \ {\n  for (int m : {59, 60, 61, 62, 65, 67, 68, 69}) {\n    for (int out : {59,\
    \ 60, 61, 62, 65}) {\n      check<Mint>(m, out, false);\n      check<Mint>(m,\
    \ out, true);\n    }\n  }\n  // b \u304C\u7A7A\u3067\u3082\u51FA\u529B\u306F\u7A7A\
    \u3067\u306F\u306A\u304F\u3001|a|+1 \u9805\u3059\u3079\u3066 0\u3002\n  for (int\
    \ out : {1, 2, 65, 129}) check<Mint>(0, out, false);\n  check<Mint>(64, 1, false);\n\
    \  check<Mint>(1, 64, false);\n}\n\nint main() {\n  test<modint<1000000007>>();\n\
    \  test<modint<1000000006>>();\n  test<modint998>();\n}\n"
  dependsOn:
  - my_template.hpp
  - poly/middle_product.hpp
  - poly/ntt.hpp
  - mod/crt3.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/middle_product_garner_boundaries.test.cpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/middle_product_garner_boundaries.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/middle_product_garner_boundaries.test.cpp
- /verify/test/5_ai_generated_test/middle_product_garner_boundaries.test.cpp.html
title: test/5_ai_generated_test/middle_product_garner_boundaries.test.cpp
---
