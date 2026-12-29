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
    path: my_template.hpp
    title: my_template.hpp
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
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/aplusb
    links:
    - https://judge.yosupo.jp/problem/aplusb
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
    \  [Previous line repeated 1 more time]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include \"my_template.hpp\"\
    \n#include \"mod/modint.hpp\"\n#include \"poly/fps_div.hpp\"\n\n// \u65E2\u77E5\
    \u306E\u5546 Q \u304B\u3089\u3001\u6574\u6570\u4FC2\u6570\u306E\u4E8C\u91CD\u30EB\
    \u30FC\u30D7\u3067 F = GQ mod x^n \u3092\u69CB\u6210\u3059\u308B\u3002\n// G[0]\
    \ != 1\u3001G \u306E\u672B\u5C3E\u304C n \u3088\u308A\u9577\u3044\u5834\u5408\u3001\
    \u758E\u5BC6\u5207\u66FF\u306E\u524D\u5F8C\u3092\u691C\u67FB\u3059\u308B\u3002\
    \ntemplate <int MOD>\nlong long check_fps_div() {\n  using mint = modint<MOD>;\n\
    \  long long checked = 0;\n  uint64_t state = 64123;\n  auto nonzero = [&]() ->\
    \ int {\n    state = state * 6364136223846793005ULL + 1442695040888963407ULL;\n\
    \    return 1 + (state >> 32) % (MOD - 1);\n  };\n  for (int n : {0, 1, 17, 63,\
    \ 64, 65, 199, 200, 201, 255, 256, 257,\n                819, 820, 821, 822, 1023,\
    \ 1024, 1025}) {\n    for (int terms : {1, 2, 159, 160, 161, 199, 200, 201, 820,\
    \ 821}) {\n      for (int mode = 0; mode < 2; ++mode) {\n        // \u4E00\u65B9\
    \u306F\u5BC6\u306A\u63A5\u982D\u8F9E\u3001\u4ED6\u65B9\u306F\u7A74\u3068 n \u4EE5\
    \u964D\u306E\u4FC2\u6570\u3092\u542B\u3080\u3002\n        vector<int> g(2 * terms\
    \ + 33);\n        g[0] = MOD - 2;\n        for (int j = 1; j < terms; ++j) g[(mode\
    \ + 1) * j] = nonzero();\n        vector<int> q(n);\n        for (auto& x : q)\
    \ x = nonzero();\n        if (n >= 2 && mode == 1) q.back() = 0;\n        vc<mint>\
    \ f(n), den(g.begin(), g.end());\n        for (int k = 0; k < n; ++k) {\n    \
    \      __int128_t sum = 0;\n          for (int j = 0; j <= k && j < (int)g.size();\
    \ ++j)\n            sum += (long long)g[j] * q[k - j];\n          f[k] = (long\
    \ long)(sum % MOD);\n        }\n        const auto actual = fps_div(f, den);\n\
    \        const auto forced = fps_div<mint, true>(f, den);\n        assert((int)actual.size()\
    \ == n && (int)forced.size() == n);\n        for (int k = 0; k < n; ++k) {\n \
    \         if (actual[k] != mint(q[k]) || forced[k] != mint(q[k])) {\n        \
    \    cerr << \"mod=\" << MOD << \" n=\" << n << \" terms=\" << terms\n       \
    \          << \" mode=\" << mode << \" degree=\" << k << '\\n';\n            abort();\n\
    \          }\n          checked += 2;\n        }\n      }\n    }\n  }\n  return\
    \ checked;\n}\n\nsigned main() {\n  const long long checks = check_fps_div<998244353>()\n\
    \                         + check_fps_div<1224736769>()\n                    \
    \     + check_fps_div<1000000007>();\n  cerr << checks << \" coefficient checks\\\
    n\";\n  int a, b;\n  if (cin >> a >> b) cout << a + b << '\\n';\n}\n"
  dependsOn:
  - my_template.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - poly/fps_div.hpp
  - poly/count_terms.hpp
  - poly/fps_inv.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/fps_div_nonunit_constant_and_truncation.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/fps_div_nonunit_constant_and_truncation.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/fps_div_nonunit_constant_and_truncation.test.cpp
- /verify/test/5_ai_generated_test/fps_div_nonunit_constant_and_truncation.test.cpp.html
title: test/5_ai_generated_test/fps_div_nonunit_constant_and_truncation.test.cpp
---
