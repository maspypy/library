---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: linalg/adjugate_matrix.hpp
    title: linalg/adjugate_matrix.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/basis.hpp
    title: linalg/basis.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/characteristic_poly.hpp
    title: linalg/characteristic_poly.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/frobenius.hpp
    title: linalg/frobenius.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/matrix_inv.hpp
    title: linalg/matrix_inv.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/matrix_mul.hpp
    title: linalg/matrix_mul.hpp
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
    path: poly/convolution_all.hpp
    title: poly/convolution_all.hpp
  - icon: ':heavy_check_mark:'
    path: poly/convolution_karatsuba.hpp
    title: poly/convolution_karatsuba.hpp
  - icon: ':heavy_check_mark:'
    path: poly/convolution_naive.hpp
    title: poly/convolution_naive.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt_doubling.hpp
    title: poly/ntt_doubling.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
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
  code: "#include \"my_template.hpp\"\n#include \"linalg/adjugate_matrix.hpp\"\n\n\
    // TST-0204: \u968F\u4F34\u884C\u5217\u3092\u4F59\u56E0\u5B50\u306E\u5B9A\u7FA9\
    \u305D\u306E\u3082\u306E\u304B\u3089\u691C\u8A3C\u3059\u308B\u3002\n// LC\u306E\
    \u65E2\u5B58\u30C6\u30B9\u30C8\u306F998244353\u306E\u307F\u3002\u6A19\u65702,3,17\u3084\
    \u975ENTT\u7D20\u6570\u3082\u691C\u67FB\u3002\n// det(A)=0\u306E\u3068\u304D A*adj(A)=0\
    \ \u3060\u3051\u3067\u306F\u8AA4\u3063\u305F\u96F6\u884C\u5217\u3092\u6392\u9664\
    \u3067\u304D\u306A\u3044\u3002\n// rank=N-1\u306E\u5834\u5408\u3068rank<=N-2\u306E\
    \u5834\u5408\u3092\u533A\u5225\u3057\u3001\u4F59\u56E0\u5B50\u3092\u5168\u6210\
    \u5206\u7167\u5408\u3002\n// \u884C\u5217\u5F0F\u306F\u9806\u5217\u306E\u7B26\u53F7\
    \u4ED8\u304D\u7A4D\u306E\u548C\u3002\u30E9\u30A4\u30D6\u30E9\u30EA\u306E\u884C\
    \u5217\u30FB\u591A\u9805\u5F0F\u51E6\u7406\u306F\n// \u30AA\u30E9\u30AF\u30EB\u306B\
    \u4F7F\u308F\u306A\u3044\u3002\u4E71\u629E\u3059\u308B\u5165\u529B\u306F\u56FA\
    \u5B9Aseed\u3001\u5185\u90E8\u4E71\u629E\u306F\u539F\u672C\u306E\u307E\u307E\u3002\
    \nll checks=0, cells=0, singular_nonzero=0, singular_zero=0, invertible=0;\ntemplate<class\
    \ M>\nM det_ref(const vector<vector<M>>& a) {\n  int n=a.size();\n  vector<int>\
    \ p(n);\n  iota(p.begin(),p.end(),0);\n  M ans=0;\n  do {\n    M term=1; int inv=0;\n\
    \    for(int i=0;i<n;++i) {\n      term*=a[i][p[i]];\n      for(int j=0;j<i;++j)\
    \ inv+=(p[j]>p[i]);\n    }\n    ans+=(inv%2?-term:term);\n  } while(next_permutation(p.begin(),p.end()));\n\
    \  return ans;\n}\n\ntemplate<class M>\nvoid check(const vector<vector<M>>& a)\
    \ {\n  int n=a.size();\n  vector<vector<M>> want(n,vector<M>(n));\n  bool nz=false;\n\
    \  for(int i=0;i<n;++i) for(int j=0;j<n;++j) {\n    // adj[i][j]\u306F\u884Cj\u30FB\
    \u5217i\u3092\u53D6\u308A\u9664\u3044\u305F\u4F59\u56E0\u5B50\u3002\n    vector<vector<M>>\
    \ b;\n    for(int r=0;r<n;++r) if(r!=j) {\n      b.emplace_back();\n      for(int\
    \ c=0;c<n;++c) if(c!=i) b.back().push_back(a[r][c]);\n    }\n    want[i][j]=det_ref(b);\n\
    \    if((i+j)%2) want[i][j]=-want[i][j];\n    nz|=(want[i][j]!=M(0));\n  }\n \
    \ ++checks;cells+=n*n;\n  if(det_ref(a)!=M(0)) ++invertible;\n  else if(nz) ++singular_nonzero;\n\
    \  else ++singular_zero;\n  auto got=adjugate_matrix(a);\n  if(got!=want) {\n\
    \    cerr<<\"mod=\"<<M::get_mod()<<\" n=\"<<n<<\" check=\"<<checks<<endl;\n  \
    \  for(auto& row:a) {\n      for(auto x:row) cerr<<x.val<<\" \";\n      cerr<<endl;\n\
    \    }\n    for(int i=0;i<n;++i) for(int j=0;j<n;++j)\n      if(got[i][j]!=want[i][j])\n\
    \        cerr<<i<<\",\"<<j<<\" got=\"<<got[i][j].val<<\" expected=\"<<want[i][j].val<<endl;\n\
    \    assert(false);\n  }\n}\n\ntemplate<class M>\nvoid exhaustive(int n) {\n \
    \ int p=M::get_mod(), count=1;\n  for(int i=0;i<n*n;++i) count*=p;\n  for(int\
    \ mask=0;mask<count;++mask) {\n    int x=mask;\n    vector<vector<M>> a(n,vector<M>(n));\n\
    \    for(auto& row:a) for(auto& v:row) {v=x%p;x/=p;}\n    check(a);\n  }\n}\n\n\
    // \u521D\u7B49\u884C\u30FB\u5217\u64CD\u4F5C\u3067\u6240\u4E0E\u306E\u968E\u6570\
    \u3092\u4FDD\u5B58\u3057\u306A\u304C\u3089\u975E\u5BFE\u79F0\u884C\u5217\u3092\
    \u751F\u6210\u3002\n// \u5225\u9014\u3001\u76F8\u4F3C\u5909\u63DB\u3067\u91CD\u8907\
    \u56FA\u6709\u5024\u30FBJordan\u30D6\u30ED\u30C3\u30AF\u69CB\u9020\u3092\u4FDD\
    \u5B58\u3059\u308B\u3002\ntemplate<class M>\nvoid structured(mt19937& rng) {\n\
    \  for(int n=1;n<=7;++n) {\n    for(int rank=0;rank<=n;++rank) for(int t=0;t<24;++t)\
    \ {\n      vector<vector<M>> a(n,vector<M>(n));\n      for(int i=0;i<rank;++i)\
    \ a[i][i]=1+(rng()%(M::get_mod()-1));\n      for(int z=0;z<6*n && n>1;++z) {\n\
    \        int i=rng()%n,j=rng()%n;\n        if(i==j) continue;\n        M k=rng()%M::get_mod();\n\
    \        if(z%2) for(int c=0;c<n;++c) a[i][c]+=k*a[j][c];\n        else for(int\
    \ r=0;r<n;++r) a[r][i]+=k*a[r][j];\n      }\n      check(a);\n    }\n    for(int\
    \ t=0;t<30;++t) {\n      vector<vector<M>> a(n,vector<M>(n));\n      for(int i=0;i<n;++i)\
    \ a[i][i]=t%3==0?0:t%3==1?1:rng()%M::get_mod();\n      for(int i=0;i+1<n;++i)\
    \ if(t%5!=0 && rng()%3) a[i][i+1]=1;\n      for(int z=0;z<6*n && n>1;++z) {\n\
    \        int i=rng()%n,j=rng()%n;\n        if(i==j) continue;\n        M k=rng()%M::get_mod();\n\
    \        // E*A*E^{-1}\u3002E=I+k*e_ij\u3002\n        for(int c=0;c<n;++c) a[i][c]+=k*a[j][c];\n\
    \        for(int r=0;r<n;++r) a[r][j]-=k*a[r][i];\n      }\n      check(a);\n\
    \    }\n  }\n}\nint main() {\n  using m2=modint<2>;using m3=modint<3>;using m17=modint<17>;\n\
    \  using m1e9=modint<1000000007>;\n  check(vector<vector<m2>>{{0}}); // adj([0])=[1]\n\
    \  check(vector<vector<m3>>{{0,1},{0,0}}); // \u96F6\u3067\u306A\u3044\u975E\u5BFE\
    \u79F0\u968F\u4F34\u884C\u5217\n  for(int n=1;n<=3;++n) exhaustive<m2>(n);\n \
    \ for(int n=1;n<=2;++n) exhaustive<m3>(n);\n  mt19937 rng(2042026);\n  structured<m2>(rng);structured<m3>(rng);structured<m17>(rng);\n\
    \  structured<m1e9>(rng);structured<modint998>(rng);\n  cerr<<\"checks=\"<<checks<<\"\
    \ cells=\"<<cells<<\" invertible=\"<<invertible\n      <<\" singular_nonzero=\"\
    <<singular_nonzero<<\" singular_zero=\"<<singular_zero<<endl;\n  assert(singular_nonzero>0\
    \ && singular_zero>0 && invertible>0);\n}\n"
  dependsOn:
  - my_template.hpp
  - linalg/adjugate_matrix.hpp
  - linalg/frobenius.hpp
  - random/base.hpp
  - linalg/matrix_inv.hpp
  - linalg/matrix_mul.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - linalg/basis.hpp
  - poly/convolution_all.hpp
  - poly/ntt_doubling.hpp
  - linalg/characteristic_poly.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/adjugate_matrix_singular_small_characteristic.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/adjugate_matrix_singular_small_characteristic.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/adjugate_matrix_singular_small_characteristic.test.cpp
- /verify/test/5_ai_generated_test/adjugate_matrix_singular_small_characteristic.test.cpp.html
title: test/5_ai_generated_test/adjugate_matrix_singular_small_characteristic.test.cpp
---
