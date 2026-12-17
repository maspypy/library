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
    path: mod/power_table.hpp
    title: mod/power_table.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: nt/prime_table.hpp
    title: nt/prime_table.hpp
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
  - icon: ':heavy_check_mark:'
    path: poly/prefix_sum_of_polynomial.hpp
    title: poly/prefix_sum_of_polynomial.hpp
  - icon: ':heavy_check_mark:'
    path: seq/famous/bernoulli.hpp
    title: seq/famous/bernoulli.hpp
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
  code: "// maspy-ai-test: expand\n#include \"my_template.hpp\"\n#include \"poly/prefix_sum_of_polynomial.hpp\"\
    \n\n// \u7AEF\u70B9\u3092\u542B\u3080\uFF0F\u542B\u307E\u306A\u3044\u96E2\u6563\
    \u7D2F\u7A4D\u548C\u3092\u4E21\u65B9\u30C1\u30A7\u30C3\u30AF\u3002Bernoulli \u6570\
    \u3084\u88DC\u9593\u306F\u4F7F\u308F\u305A\u3001\n// Horner \u6CD5\u306B\u3088\
    \u308B f(k) \u306E\u76F4\u63A5\u8A55\u4FA1\u3092\u8DB3\u3057\u4E0A\u3052\u308B\
    \u3002\u5165\u529B\u9577 m \u306B\u5BFE\u3057\u3066\u51FA\u529B\u6B21\u6570\u306F\
    \n// \u9AD8\u3005 m \u306A\u306E\u3067\u3001\u76F8\u7570\u306A\u308B m+1 \u70B9\
    \u306E\u7167\u5408\u3067\u4FC2\u6570\u3082\u4E00\u610F\u306B\u5B9A\u307E\u308B\
    \u3002\n// \u9577\u3055\u3092\u5897\u6E1B\u3055\u305B\u30012\u6CD5\u306E\u547C\
    \u3073\u51FA\u3057\u3092\u4EA4\u4E92\u306B\u884C\u3044 Bernoulli \u30AD\u30E3\u30C3\
    \u30B7\u30E5\u3082\u901A\u3059\u3002\nnamespace {\nll points=0, trials=0;\ntemplate<class\
    \ M>\nM eval(const vector<M>& a, M t) {\n  M acc=0;\n  for (auto it=a.rbegin();it!=a.rend();++it)\
    \ acc=acc*t+*it;\n  return acc;\n}\ntemplate<class M>\nvoid test(const vector<M>&\
    \ a,int shape) {\n  int m=a.size();\n  bool first=(trials%2==0);\n  auto g=prefix_sum_of_polynomial(a,first);\n\
    \  auto h=prefix_sum_of_polynomial(a,!first);\n  if(first) swap(g,h); // g \u306F\
    \ [0,x), h \u306F [0,x]\n  auto expect=[&](bool ok,const char* what,int x,M got,M\
    \ want) {\n    if(ok) return;\n    cerr<<\"prefix sum polynomial \"<<what<<\"\
    \ trial=\"<<trials<<\" length=\"<<m\n        <<\" shape=\"<<shape<<\" x=\"<<x<<\"\
    \ got=\"<<got.val<<\" want=\"<<want.val\n        <<\" modulus=\"<<M::get_mod()<<'\\\
    n';\n    abort();\n  };\n  expect(g.size()<=size_t(m+1)&&h.size()<=size_t(m+1),\n\
    \         \"degree bound\",0,M(max(g.size(),h.size())),M(m+1));\n  M running=0;\n\
    \  for(int x=0;x<=m+5;++x) {\n    M t=x, f=eval(a,t), excl=eval(g,t), incl=eval(h,t);\n\
    \    expect(excl==running,\"exclusive\",x,excl,running);\n    running+=f;\n  \
    \  expect(incl==running,\"inclusive\",x,incl,running);\n    points+=2;\n  }\n\
    \  running=0;\n  for(int x=-1;x>=-7;--x) {\n    M t=x, f=eval(a,t), excl=eval(g,t),\
    \ incl=eval(h,t);\n    expect(incl==running,\"inclusive at negative residue\"\
    ,x,incl,running);\n    running-=f;\n    expect(excl==running,\"exclusive at negative\
    \ residue\",x,excl,running);\n    points+=2;\n  }\n  ++trials;\n}\ntemplate<class\
    \ M>\nvoid batch(int m,mt19937& rng) {\n  for(int t=0;t<5;++t) {\n    vector<M>\
    \ a(m,0);\n    if(m>0) {\n      if(t==1) a[0]=M(-17);\n      if(t==2) a.back()=M(97);\n\
    \      if(t==3) for(auto& v:a) v=M(rng());\n      if(t==4) for(int i=0;i<m;i+=7)\
    \ a[i]=M(ll(rng())-2147483648LL);\n    }\n    test(a,t);\n  }\n}\n}  // namespace\n\
    \nint main() {\n  mt19937 rng(0xbed301);\n  for(int m:{0,1,2,3,8,7,31,32,33,2,64,65,16,127,128,129,5,255,256,\n\
    \             257,17,399,400,401,511,512,513,1,0,9}) {\n    batch<modint998>(m,rng);\n\
    \    batch<modint107>(m,rng);\n  }\n  cout<<\"polynomial prefix sum: \"<<trials<<\"\
    \ inputs, \"<<points\n      <<\" evaluations passed\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - poly/prefix_sum_of_polynomial.hpp
  - seq/famous/bernoulli.hpp
  - poly/fps_div.hpp
  - poly/count_terms.hpp
  - poly/fps_inv.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - mod/power_table.hpp
  - nt/prime_table.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/polynomial_prefix_sum_endpoints_cache.test.cpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/polynomial_prefix_sum_endpoints_cache.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/polynomial_prefix_sum_endpoints_cache.test.cpp
- /verify/test/5_ai_generated_test/polynomial_prefix_sum_endpoints_cache.test.cpp.html
title: test/5_ai_generated_test/polynomial_prefix_sum_endpoints_cache.test.cpp
---
