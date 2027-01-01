---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/monoid/mul.hpp
    title: alg/monoid/mul.hpp
  - icon: ':heavy_check_mark:'
    path: ds/sliding_window_aggregation.hpp
    title: ds/sliding_window_aggregation.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/matrix_mul.hpp
    title: linalg/matrix_mul.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/solve_linear.hpp
    title: linalg/solve_linear.hpp
  - icon: ':heavy_check_mark:'
    path: mod/all_inverse.hpp
    title: mod/all_inverse.hpp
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
    path: poly/from_log_differentiation.hpp
    title: poly/from_log_differentiation.hpp
  - icon: ':heavy_check_mark:'
    path: poly/lagrange_interpolate_iota.hpp
    title: poly/lagrange_interpolate_iota.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/prefix_product_of_poly.hpp
    title: poly/prefix_product_of_poly.hpp
  - icon: ':heavy_check_mark:'
    path: seq/p_recursive.hpp
    title: seq/p_recursive.hpp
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
    \  [Previous line repeated 3 more times]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#include \"my_template.hpp\"\n#include \"poly/from_log_differentiation.hpp\"\
    \n\n// F'/F=A/B, F(0)=1\u3002\u307E\u305A A/B \u3092\u7D20\u6734\u306B\u8A08\u7B97\
    \u3057\u3001\u5225\u306B F'=F(A/B) \u3092\u89E3\u304F\u3002\n// A \u306E\u6700\
    \u9AD8\u6B21\u9805\u306E\u6B20\u843D\u3068\u3001B \u306E\u65B9\u304C\u9577\u3044\
    \u3068\u304D\u306E A \u306E\u7BC4\u56F2\u5916\u53C2\u7167\u3092\u56DE\u5E30\u691C\
    \u8A3C\u3059\u308B\u3002\n// \u56FA\u5B9A seed \u306E\u5C0F\u591A\u9805\u5F0F\u306B\
    \u52A0\u3048\u3001\u5927\u304D\u306A K \u306F (1+cx)^(-d) \u306E\u4E8C\u9805\u4FC2\
    \u6570\u3067\u7167\u5408\u3059\u308B\u3002\nusing M = modint998;\nint samples=0;\n\
    void verify(vc<M> a, vc<M> b, int n) {\n  vc<M> q(n), f(n+1);\n  f[0]=1;\n  for(int\
    \ j=0;j<n;++j){\n    if(j<int(a.size())) q[j]=a[j];\n    for(int i=1;i<int(b.size())\
    \ && i<=j;++i) q[j]-=b[i]*q[j-i];\n    M z=0;\n    for(int i=0;i<=j;++i) z+=q[i]*f[j-i];\n\
    \    f[j+1]=z/M(j+1);\n  }\n  assert(from_log_differentiation(n,a,b)==f);\n  for(int\
    \ k=0;k<=n;++k) {\n    auto x=a, y=b;\n    auto got=from_log_differentiation_kth(k,x,y);\n\
    \    if(got!=f[k]){\n      cerr<<\"sample \"<<samples<<\", degrees \"<<a.size()<<'\
    \ '<<b.size()<<\", k=\"<<k<<\" got \"<<got.val<<\" want \"<<f[k].val<<'\\n';\n\
    \      abort();\n    }\n  }\n  ++samples;\n}\nint main(){\n  verify({0,1},{1},32);\n\
    \  verify({1},{1,1,1},32);\n  verify({},{1},8);\n  verify({},{1,0,1},12);\n  mt19937\
    \ rng(212305);\n  for(int na=0;na<=5;++na) for(int nb=1;nb<=6;++nb) for(int rep=0;rep<6;++rep){\n\
    \    vc<M> a(na),b(nb);\n    for(auto& x:a) x=int(rng()%9)-4;\n    for(auto& x:b)\
    \ x=int(rng()%9)-4;\n    b[0]=1;\n    verify(a,b,22);\n  }\n  for(int k:{1000,10000,1000000,10000000})\
    \ for(int c:{2,7}) for(int d:{1,3,8}){\n    vc<M> a={-d*c}, b={1,c};\n    M ans=M(-c).pow(k);\n\
    \    for(int j=1;j<d;++j) ans=ans*M(k+j)/M(j);\n    assert(from_log_differentiation_kth(k,a,b)==ans);\n\
    \  }\n}\n"
  dependsOn:
  - my_template.hpp
  - poly/from_log_differentiation.hpp
  - seq/p_recursive.hpp
  - poly/prefix_product_of_poly.hpp
  - linalg/matrix_mul.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - poly/lagrange_interpolate_iota.hpp
  - alg/monoid/mul.hpp
  - ds/sliding_window_aggregation.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - linalg/solve_linear.hpp
  - mod/all_inverse.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
- /verify/test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp.html
title: test/5_ai_generated_test/from_log_differentiation_unequal_degrees.test.cpp
---
