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
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/simd_ntt.hpp
    title: poly/simd_ntt.hpp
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
  code: "#include \"my_template.hpp\"\n#ifndef TEST_SCALAR_NTT\n#define SIMD_NTT\n\
    #endif\n#include \"poly/convolution.hpp\"\n\n// SIMD\u3092\u660E\u793A\u7684\u306B\
    \u6709\u52B9\u306B\u3057\u3066\u3001\u7573\u307F\u8FBC\u307F\u306E\u5168\u4FC2\
    \u6570\u3092\u7D20\u6734\u306A\u4E8C\u91CD\u30EB\u30FC\u30D7\u3068\u7167\u5408\
    \u3059\u308B\u3002\n// \u30D1\u30C7\u30A3\u30F3\u30B0\u5883\u754C\u3001\u540C\u4E00\
    \u5165\u529B\u306E\u81EA\u4E57\u3001\u5270\u4F59\u306E\u4E0A\u9650\u4ED8\u8FD1\
    \u30012^30\u3088\u308A\u5927\u304D\u3044NTT\u6CD5\u3001\n// \u975ENTT\u6CD5\u306E\
    Garner\u7D4C\u7531\u3092\u542B\u3080\u3002\u9006\u5909\u63DB\u5F80\u5FA9\u3060\
    \u3051\u306B\u983C\u3089\u306A\u3044\u3002\n// -DTEST_SCALAR_NTT \u304C\u3042\u308B\
    \u5834\u5408\u306F\u540C\u3058\u30B1\u30FC\u30B9\u3092\u901A\u5E38\u7248\u3067\
    \u5B9F\u884C\u3059\u308B\u3002\ntemplate<int P>\nint check_mod() {\n  using M=modint<P>;\n\
    \  mt19937 rng(616);\n  int checked=0;\n  for (auto [n,m] : vector<pair<int,int>>{\n\
    \      {50,52},{51,77},{64,64},{64,65},{65,65},{65,66},\n      {128,129},{129,129},{129,130},{200,203},{201,201},\n\
    \      {255,258},{256,257},{257,257},{257,258},{513,19},{3,511}}) {\n    for(int\
    \ pat=0;pat<4;++pat) {\n      auto sample=[&](int i)->u64 {\n        if(pat==0)\
    \ return (P-1)-i%11;\n        if(pat==1) return (i%5==1)? u64(P-1) : 0;\n    \
    \    if(pat==2) return (i&1)? P/2 : P-1;\n        return rng()%P;\n      };\n\
    \      vector<u64> a(n),b(m);\n      for(int i=0;i<n;++i) a[i]=sample(i);\n  \
    \    for(int i=0;i<m;++i) b[i]=sample(i+7);\n      if(n==m && (pat&1)) b=a;\n\
    \      vector<u64> want(n+m-1);\n      for(int i=0;i<n;++i) for(int j=0;j<m;++j)\
    \ {\n        want[i+j]=(want[i+j]+a[i]*b[j])%P;\n      }\n      vector<M> x(a.begin(),a.end()),\
    \ y(b.begin(),b.end());\n      auto test=[&](const vector<M>& got,const char*\
    \ what) {\n        assert(got.size()==want.size());\n        for(int i=0;i<n+m-1;++i){\n\
    \          if(got[i].val!=want[i]){\n            cerr<<what<<\" mod=\"<<P<<\"\
    \ n=\"<<n<<\" m=\"<<m<<\" pattern=\"<<pat\n                <<\" coeff=\"<<i<<\"\
    \ got=\"<<got[i].val<<\" want=\"<<want[i]<<'\\n';\n            exit(1);\n    \
    \      }\n          ++checked;\n        }\n      };\n      test(convolution(x,y),\"\
    convolution\");\n      if constexpr (M::can_ntt()) test(convolution_ntt(x,y),\"\
    convolution_ntt\");\n    }\n  }\n  return checked;\n}\nint main() {\n  const int\
    \ n=check_mod<998244353>()+check_mod<2013265921>()+\n              check_mod<1000000007>();\n\
    \  cerr<<n<<\" coefficients matched\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/simd_ntt.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/simd_ntt_convolution_boundary_coefficients.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/simd_ntt_convolution_boundary_coefficients.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/simd_ntt_convolution_boundary_coefficients.test.cpp
- /verify/test/5_ai_generated_test/simd_ntt_convolution_boundary_coefficients.test.cpp.html
title: test/5_ai_generated_test/simd_ntt_convolution_boundary_coefficients.test.cpp
---
