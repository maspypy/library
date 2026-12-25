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
    path: poly/differentiate.hpp
    title: poly/differentiate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_exp.hpp
    title: poly/fps_exp.hpp
  - icon: ':heavy_check_mark:'
    path: poly/integrate.hpp
    title: poly/integrate.hpp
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
  code: "// maspy-ai-test: expand\n// TST-0040: exp(k log(1+ax)) \u3092\u4E00\u822C\
    \u5316\u4E8C\u9805\u4FC2\u6570\u3068\u6BD4\u8F03\u3059\u308B\u3002\n// \u7D20\u6570\
    \u6CD5\u3067 n \u672A\u6E80\u304C\u53EF\u9006\u306A\u9577\u3055\u3060\u3051\u3092\
    \u4F7F\u3044\u3001\u5B9A\u6570\u9805\u306F0\u3002\n// 0/1\u8981\u7D20\u30012\u51AA\
    \u306E\u524D\u5F8C\u3001\u758E\u5BC6\u5207\u66FF\u306E\u975E\u96F6\u9805\u6570\
    320/321\u30FB3000/3001\u3001\n// NTT\u53EF\u30FB\u4E0D\u53EF\u306E\u6CD5\u306B\
    \u3064\u3044\u3066\u3001\u5207\u308A\u6368\u3066\u9577\u3068\u5168\u4FC2\u6570\
    \u3092\u691C\u8A3C\u3059\u308B\u3002\n#include \"my_template.hpp\"\n#include \"\
    other/io.hpp\"\n#include \"poly/fps_exp.hpp\"\n\ntemplate<class M>\nvoid run()\
    \ {\n  int tot = 0, calls = 0;\n  auto eq = [&](const vc<M>& expected, const vc<M>&\
    \ actual, int k, const char* tag) {\n    ++calls;\n    if (expected.size() !=\
    \ actual.size()) {\n      std::cerr << tag << \": length \" << actual.size() <<\
    \ \" != \" << expected.size() << '\\n';\n      std::abort();\n    }\n    for (size_t\
    \ i = 0; i < actual.size(); ++i) {\n      ++tot;\n      if (actual[i] != expected[i])\
    \ {\n        std::cerr << tag << \": mod=\" << M::get_mod() << \" n=\" << actual.size()\n\
    \                  << \" k=\" << k << \" i=\" << i << '\\n';\n        std::abort();\n\
    \      }\n    }\n  };\n  for (auto n : {0,1,2,3,7,8,9,31,32,33,63,64,65,127,128,129})\
    \ {\n    for (int k : {0,1,2,7,-1,-3,-11}) {\n      vc<M> f(n), a(n);\n      if(n)\
    \ a[0]=1;\n      M p=1;\n      for(int i=1;i<n;++i) {\n        p*=M(7);\n    \
    \    f[i]=p*M(k)/M(i);\n        if(i%2==0) f[i]=-f[i];\n        a[i]=a[i-1]*M(k-i+1)*M(7)/M(i);\n\
    \      }\n      eq(a,fps_exp(f),k,\"dispatch\");\n      eq(a,fps_exp_dense(f),k,\"\
    dense\");\n      eq(a,fps_exp_sparse(f),k,\"sparse\");\n    }\n  }\n  const int\
    \ threshold = M::can_ntt() ? 320 : 3000;\n  for (int n : {threshold,threshold+1,threshold+2})\
    \ {\n    for (int k : {1,-3}) {\n      vc<M> f(n), a(n);\n      a[0]=1;\n    \
    \  M p=1;\n      for(int i=1;i<n;++i) {\n        p*=M(-11);\n        f[i]=p*M(k)/M(i);\n\
    \        if(i%2==0) f[i]=-f[i];\n        a[i]=a[i-1]*M(k-i+1)*M(-11)/M(i);\n \
    \     }\n      eq(a,fps_exp(f),k,\"threshold\");\n    }\n  }\n  // \u5358\u9805\
    \u5F0F exp(cx^d) \u3067\u306F\u6B21\u6570dj\u306E\u4FC2\u6570\u306E\u307F c^j/j!\u3002\
    \n  for(int d:{1,2,15,64,129}) {\n    vc<M> f(137),a(137);\n    f[d]=17;\n   \
    \ a[0]=1;\n    for(int i=d;i<137;i+=d)a[i]=a[i-d]*M(17)/M(i/d);\n    eq(a,fps_exp(f),d,\"\
    monomial\");\n    eq(a,fps_exp_dense(f),d,\"monomial dense\");\n  }\n  std::cout\
    \ << M::get_mod() << \": \" << calls << \" calls, \" << tot << \" coefficients\\\
    n\";\n}\nint main(){run<modint998>();run<modint107>();}\n"
  dependsOn:
  - my_template.hpp
  - other/io.hpp
  - poly/fps_exp.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/integrate.hpp
  - poly/differentiate.hpp
  - poly/count_terms.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/fps_exp_binomial_thresholds.test.cpp
  requiredBy: []
  timestamp: '2026-12-25 19:46:44+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/fps_exp_binomial_thresholds.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/fps_exp_binomial_thresholds.test.cpp
- /verify/test/5_ai_generated_test/fps_exp_binomial_thresholds.test.cpp.html
title: test/5_ai_generated_test/fps_exp_binomial_thresholds.test.cpp
---
