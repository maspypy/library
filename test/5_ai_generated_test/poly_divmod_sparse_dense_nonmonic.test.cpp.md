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
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/poly_divmod.hpp
    title: poly/poly_divmod.hpp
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
    \  [Previous line repeated 1 more time]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#include \"my_template.hpp\"\n#include \"poly/poly_divmod.hpp\"\n\n// \u5546\
    \u30FB\u4F59\u308A\u306E\u4E00\u610F\u6027\u3092\u591A\u9805\u5F0F\u306E\u7B46\
    \u7B97\u3067\u691C\u8A3C\u3059\u308B\u3002\n// \u9006\u6570\u5F62\u5F0F\u7684\u3079\
    \u304D\u7D1A\u6570\u30FB\u53CD\u8EE2\u30FB\u9AD8\u901F\u7573\u307F\u8FBC\u307F\
    \u3092 oracle \u306B\u306F\u4F7F\u308F\u306A\u3044\u3002\n// \u9664\u6570\u306F\
    \u5148\u982D\uFF08\u6700\u9AD8\u6B21\uFF09\u4FC2\u6570\u304C\u975E\u96F6\u3002\
    \u88AB\u9664\u6570\u3082\u7A7A\u307E\u305F\u306F\u6700\u9AD8\u6B21\u975E\u96F6\
    \u3002\n// \u65E2\u5B58 LC \u306F mod 998244353\u3002\u3053\u3053\u3067\u306F\u975E\
    NTT\u6CD5\u3082\u5BFE\u8C61\u3068\u3057\u3001\n// \u758E\u306A\u975E\u30E2\u30CB\
    \u30C3\u30AF\u9664\u6570\u3001\u5B9A\u6570\u9664\u6570\u3001\u5358\u9805\u5F0F\
    \u3001\u5B8C\u5168\u306B\u5272\u308A\u5207\u308C\u308B\u5834\u5408\u3001\n// \u9006\
    \u6570\u8A08\u7B97\u306E\u758E\u5BC6\u5207\u66FF\u4ED8\u8FD1\u304A\u3088\u3073\
    \u5546\u306E\u9577\u3055\u306E2\u51AA\u5883\u754C\u3092\u691C\u67FB\u3059\u308B\
    \u3002\nlong long cases=0, coefficients=0;\ntemplate<class M> void trim(vc<M>&\
    \ f) {\n  while (!f.empty() && f.back()==M(0)) f.pop_back();\n}\ntemplate<class\
    \ M>\npair<vc<M>,vc<M>> naive(vc<M> f,const vc<M>& g) {\n  if (len(f)<len(g))\
    \ return {{},f};\n  int k=len(f)-len(g)+1;\n  vc<M> q(k);\n  M inv=M(1)/g.back();\n\
    \  for (int i=k-1;i>=0;--i) {\n    q[i]=f[i+len(g)-1]*inv;\n    FOR(j,len(g))\
    \ f[i+j]-=q[i]*g[j];\n  }\n  trim(f);\n  return {q,f};\n}\ntemplate<class M>\n\
    void check(vc<M> f,vc<M> g) {\n  trim(f); trim(g);\n  assert(!g.empty());\n  auto\
    \ [eq,er]=naive(f,g);\n  auto [q,r]=poly_divmod(f,g);\n  ++cases; coefficients+=len(eq)+len(er);\n\
    \  if (q!=eq || r!=er) {\n    cerr<<\"case=\"<<cases<<\" mod=\"<<M::get_mod()<<\"\
    \ n=\"<<len(f)\n        <<\" m=\"<<len(g)<<\" q/r mismatch\\n\";\n    assert(false);\n\
    \  }\n  assert(len(r)<len(g));\n}\ntemplate<class M>\nvc<M> product(const vc<M>&\
    \ a,const vc<M>& b) {\n  if(a.empty()||b.empty())return {};\n  vc<M> c(len(a)+len(b)-1);\n\
    \  FOR(i,len(a)) FOR(j,len(b)) c[i+j]+=a[i]*b[j];\n  return c;\n}\ntemplate<class\
    \ M> void test() {\n  check<M>({}, {M(2)});\n  check<M>({M(4)}, {M(7),M(3)});\n\
    \  check<M>({M(5)}, {M(2)});\n  // \u5C0F\u3055\u3044\u591A\u9805\u5F0F\u3092\u4FC2\
    \u65700,1,2\u3067\u5168\u5217\u6319\u3057\u3001\u9664\u6570\u306F\u975E\u96F6\u306B\
    \u9650\u5B9A\u3002\n  vc<vc<M>> polys;\n  FOR(w,81) {\n    int x=w;\n    vc<M>\
    \ a(4);\n    FOR(i,4) a[i]=x%3,x/=3;\n    trim(a); polys.eb(a);\n  }\n  for(auto&\
    \ f:polys)for(auto& g:polys)if(!g.empty())check(f,g);\n  mt19937 rng(1682026);\n\
    \  auto nonzero=[&](){return M(1+rng()%(M::get_mod()-1));};\n  auto rnd=[&](int\
    \ n){vc<M> a(n);for(auto& x:a)x=M(rng()%M::get_mod());if(n)a.back()=nonzero();return\
    \ a;};\n  // g\u306E\u6700\u9AD8\u6B21\u4FC2\u6570\u306F\u975E\u96F6\u3002\u6700\
    \u4F4E\u6B21\u5074\u306B\u9577\u3044\u96F6\u533A\u9593\u3082\u4F5C\u308B\u3002\
    \n  auto divisor=[&](int m,int terms){\n    vc<M> g(m);\n    g.back()=nonzero();\n\
    \    vc<int> pos(m-1);iota(all(pos),0);shuffle(all(pos),rng);\n    FOR(i,terms-1)g[pos[i]]=nonzero();\n\
    \    return g;\n  };\n  for(int m:{1,2,3,17,63,64,65,159,160,161,257,820,821,822,1025}){\n\
    \    for(int k:{1,2,15,16,17,63,64,65,159,160,161,255,256,257,819,820,821,822,1023,1024,1025}){\n\
    \      // \u975E\u30E2\u30CB\u30C3\u30AF\u306A\u758E\u591A\u9805\u5F0F\u3001\u304A\
    \u3088\u3073\u5BC6\u306A\u5834\u5408\u3002\n      for(int t:{1,min(m,3),m}){\n\
    \        auto g=divisor(m,t), q=rnd(k);\n        auto f=product(q,g);\n      \
    \  // \u5B8C\u5168\u9664\u7B97\u3068\u3001\u6B21\u6570<m-1\u306E\u4F59\u308A\u3064\
    \u304D\u3002\n        if((m+k+t)%2 && m>1) {\n          auto r=rnd(m-1);\n   \
    \       FOR(i,len(r))f[i]+=r[i];\n        }\n        check(f,g);\n      }\n  \
    \  }\n  }\n  FOR(t,600) {\n    int n=rng()%350,m=1+rng()%180;\n    auto f=rnd(n),g=divisor(m,1+rng()%m);\n\
    \    check(f,g);\n  }\n}\nint main(){\n  test<modint998>();\n  test<modint107>();\n\
    \  test<modint<17>>();\n  cerr<<\"cases=\"<<cases<<\" coefficients=\"<<coefficients<<\"\
    \\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - poly/poly_divmod.hpp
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
  path: test/5_ai_generated_test/poly_divmod_sparse_dense_nonmonic.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/poly_divmod_sparse_dense_nonmonic.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/poly_divmod_sparse_dense_nonmonic.test.cpp
- /verify/test/5_ai_generated_test/poly_divmod_sparse_dense_nonmonic.test.cpp.html
title: test/5_ai_generated_test/poly_divmod_sparse_dense_nonmonic.test.cpp
---
