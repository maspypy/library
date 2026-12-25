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
    path: other/io.hpp
    title: other/io.hpp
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
    , line 401, in update\n    self.update(self._resolve(pathlib.Path(included), included_from=path))\n\
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "// maspy-ai-test: expand\n#include \"my_template.hpp\"\n#include \"other/io.hpp\"\
    \n#include \"poly/fps_inv.hpp\"\n\n// scripts/expander.py \u3067\u5C55\u958B\u3057\
    \u3066\u304B\u3089\u30B3\u30F3\u30D1\u30A4\u30EB\u3059\u308B\uFF08\u7573\u307F\
    \u8FBC\u307F\u306E\u4F9D\u5B58\u306B\u91CD\u8907include\u304C\u3042\u308B\uFF09\
    \u3002\n// \u72EC\u7ACB\u30AA\u30E9\u30AF\u30EB: \u8FD4\u3055\u308C\u305F\u9006\
    \u5143 g \u306B\u5BFE\u3057 F*g = 1 mod x^N \u3092\u611A\u76F4\u306A\u6574\u6570\
    \u7573\u307F\u8FBC\u307F\u3067\u691C\u67FB\u3002\n// \u6253\u5207\u308A\u9577\u3068\
    \u975E\u96F6\u9805\u6570\u3092\u5225\u306B\u52D5\u304B\u3057\u3001NTT\u5BFE\u5FDC\
    \u6CD5\u30FB\u4EFB\u610F\u6CD5\u306E\u30C7\u30A3\u30B9\u30D1\u30C3\u30C1\u5883\
    \u754C\u3001\n// 2\u51AA\u524D\u5F8C\u306E\u9577\u3055\u3001\u7A7A\u5165\u529B\
    \u3001\u5B9A\u6570\u9805\u304C1\u3067\u306A\u3044\u5834\u5408\u3092\u691C\u67FB\
    \u3059\u308B\u3002\ntemplate <int P>\nint check_mod(int threshold, mt19937& rng)\
    \ {\n  using Mint = modint<P>;\n  int checks = 0;\n  auto run = [&](int n, int\
    \ nz) {\n    vc<Mint> f(n);\n    if (n > 0) {\n      int c = 3;\n      f[0] =\
    \ c;\n      vc<int> pos(n - 1);\n      iota(pos.begin(), pos.end(), 1);\n    \
    \  shuffle(pos.begin(), pos.end(), rng);\n      for (int i = 0; i + 1 < nz; ++i)\n\
    \        f[pos[i]] = 1 + rng() % (P - 1);\n    }\n    auto verify = [&](const\
    \ vc<Mint>& g, const char* mode) {\n      auto fail = [&](int k) {\n        cerr\
    \ << \"fps_inv: mod=\" << P << \" n=\" << n << \" nz=\" << nz\n             <<\
    \ \" mode=\" << mode << \" coefficient=\" << k << '\\n';\n        abort();\n \
    \     };\n      if (int(g.size()) != n) fail(-1);\n      for (int k = 0; k < n;\
    \ ++k) {\n        u64 v = 0;\n        for (int i = 0; i <= k; ++i)\n         \
    \ v = (v + u64(f[i].val) * g[k-i].val) % P;\n        if (v != u64(k == 0)) fail(k);\n\
    \      }\n      ++checks;\n    };\n    verify(fps_inv(f), \"dispatch\");\n   \
    \ verify(fps_inv_sparse(f), \"sparse\");\n    verify(fps_inv_dense(f), \"dense\"\
    );\n  };\n  run(0,0);\n  for (int n : {1,2,3,31,32,33,127,128,129,255,256,257,511,512,513,1023,1024,1025})\
    \ {\n    run(n,1);\n    run(n,n);\n  }\n  for (int n : {1023,1024,1025})\n   \
    \ for (int nz : {threshold - 1, threshold, threshold + 1})\n      run(n,nz);\n\
    \  return checks;\n}\nint main() {\n  mt19937 rng(0xF9517u);\n  const int a =\
    \ check_mod<998244353>(160,rng);\n  const int b = check_mod<1000000007>(820,rng);\n\
    \  const int c = check_mod<8>(820,rng);\n  cerr << \"fps_inv: \" << a+b+c << \"\
    \ calls PASS\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - other/io.hpp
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
  isVerificationFile: true
  path: test/5_ai_generated_test/fps_inv_dispatch_boundaries.test.cpp
  requiredBy: []
  timestamp: '2026-12-25 19:46:44+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/fps_inv_dispatch_boundaries.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/fps_inv_dispatch_boundaries.test.cpp
- /verify/test/5_ai_generated_test/fps_inv_dispatch_boundaries.test.cpp.html
title: test/5_ai_generated_test/fps_inv_dispatch_boundaries.test.cpp
---
