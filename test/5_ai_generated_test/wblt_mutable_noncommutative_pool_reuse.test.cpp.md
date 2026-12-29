---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/node_pool.hpp
    title: ds/node_pool.hpp
  - icon: ':heavy_check_mark:'
    path: ds/weight_balanced_leafy_tree/wblt.hpp
    title: ds/weight_balanced_leafy_tree/wblt.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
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
    , line 312, in update\n    raise BundleErrorAt(path, i + 1, \"#pragma once found\
    \ in a non-first line\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ ds/weight_balanced_leafy_tree/wblt.hpp: line 2: #pragma once found in a non-first\
    \ line\n"
  code: "#include \"my_template.hpp\"\n#include \"ds/weight_balanced_leafy_tree/wblt.hpp\"\
    \n\n// \u975E\u53EF\u63DB\u306A\u30A2\u30D5\u30A3\u30F3\u5199\u50CF (a,b) \u3068\
    \u6B63\u306E\u91CD\u307F\u306E\u76F4\u7A4D\u30E2\u30CE\u30A4\u30C9\u3002\n// \u5404\
    \u8981\u7D20\u3092\u914D\u5217\u3078\u6301\u3061\u3001\u7A4D\u306F 0 \u3068 1\
    \ \u3092\u9806\u756A\u306B\u5199\u50CF\u3057\u3066\u72EC\u7ACB\u306B\u8A08\u7B97\
    \u3059\u308B\u3002\n// \u975E\u6C38\u7D9A\u6728\u3067\u306F\u7834\u58CA\u3055\u308C\
    \u305F\u6839\u3092\u518D\u5229\u7528\u3057\u306A\u3044\u3002\u751F\u5B58\u90E8\
    \u5206\u6728\u306F\u5E38\u306B\u4E92\u3044\u306B\u7D20\u3002\nconstexpr ll MOD=1009;\n\
    using X=array<ll,3>;\nstruct Mono {\n  using value_type=X;\n  static X id(){return\
    \ {1,0,0};}\n  static X op(X l,X r){return {r[0]*l[0]%MOD,(r[0]*l[1]+r[1])%MOD,l[2]+r[2]};}\n\
    };\nusing Tree=WBLT_Monoid<Mono,false>;\nusing np=Tree::np;\nll ops=0, queries=0,\
    \ nodes=0, reuse=0;\nX brute(const vc<X>& a,int l,int r){\n  ll x=0,y=1,w=0;\n\
    \  for(int i=l;i<r;++i){\n    x=(a[i][0]*x+a[i][1])%MOD;\n    y=(a[i][0]*y+a[i][1])%MOD;\n\
    \    w+=a[i][2];\n  }\n  return {(y-x+MOD)%MOD,x,w};\n}\nint inspect(np t,set<np>&\
    \ seen){\n  if(!t)return 0;\n  assert(seen.insert(t).second);\n  ++nodes;\n  if(!t->l){assert(!t->r\
    \ && t->size==1);return 1;}\n  assert(t->r);\n  int a=inspect(t->l,seen),b=inspect(t->r,seen);\n\
    \  assert(u32(a+b)==t->size && a<=3*b && b<=3*a);\n  return a+b;\n}\nvoid verify(Tree&\
    \ tr,np t,const vc<X>& a,mt19937& rng,bool deep){\n  int n=len(a);\n  assert(Tree::sz(t)==a.size());\n\
    \  int old=tr.pool.used();\n  assert(tr.get_all(t)==a);\n  assert(tr.prod(t)==brute(a,0,n));\n\
    \  for(int z=0;z<6;++z){\n    int l=rng()%(n+1),r=rng()%(n+1);if(l>r)swap(l,r);\n\
    \    assert(tr.prod(t,l,r)==brute(a,l,r));\n    if(n)assert(tr.get(t,l%n)==a[l%n]);\n\
    \    ++queries;\n  }\n  assert(tr.pool.used()==old);\n  if(deep){\n    set<np>\
    \ seen;\n    assert(inspect(t,seen)==n);\n    assert(len(seen)==(n?2*n-1:0));\n\
    \  }\n}\nint main(){\n  Tree tr;\n  mt19937 rng(181);\n  auto value=[&]()->X{return\
    \ {ll(rng()%MOD),ll(rng()%MOD),1+ll(rng()%5)};};\n  for(int tt=0;tt<100;++tt){\n\
    \    int n=tt==99?3000:1+rng()%90;\n    vc<X> a(n);\n    for(auto& x:a)x=value();\n\
    \    tr.reset();\n    np t=tr.new_node(a);\n    verify(tr,t,a,rng,true);\n   \
    \ int steps=tt==99?500:650;\n    int peak=n;\n    for(int q=0;q<steps;++q){\n\
    \      ++ops;\n      n=len(a);\n      int l=rng()%(n+1), r=rng()%(n+1); if(l>r)swap(l,r);\n\
    \      int typ=rng()%8;\n      if(typ==0){\n        t=tr.reverse(t,l,r);\n   \
    \     reverse(a.begin()+l,a.begin()+r);\n      }else if(typ==1 && n){\n      \
    \  int k=rng()%n;X x=value();\n        t=tr.set(t,k,x);a[k]=x;\n      }else if(typ==2\
    \ && n){\n        int k=rng()%n;X x=value();\n        t=tr.multiply(t,k,x);\n\
    \        vc<X> tmp={a[k],x};a[k]=brute(tmp,0,2);\n      }else if(typ==3){\n  \
    \      auto [x,y,z]=tr.split3(t,l,r);\n        set<np> seen;\n        assert(inspect(x,seen)==l\
    \ && inspect(y,seen)==r-l && inspect(z,seen)==n-r);\n        t=tr.merge3(y,x,z);\n\
    \        rotate(a.begin(),a.begin()+l,a.begin()+r);\n      }else if(typ==4 &&\
    \ n<128){\n        X x=value();\n        auto [p,s]=tr.split(t,l);t=tr.merge3(p,tr.new_node(x),s);\n\
    \        a.insert(a.begin()+l,x);\n      }else if(typ==5 && n){\n        int k=rng()%n;\n\
    \        auto [p,mid,s]=tr.split3(t,k,k+1);\n        tr.free_subtree(mid);\n \
    \       t=tr.merge(p,s);a.erase(a.begin()+k);\n      }else if(typ==6){\n     \
    \   // \u6B63\u306E\u91CD\u307F\u306B\u3088\u308B\u5358\u8ABF\u306A\u8FF0\u8A9E\
    \u3002\u8449\u6570\u3068\u91CD\u307F\u306F\u7570\u306A\u308B\u3002\n        ll\
    \ lim=rng()%(brute(a,0,n)[2]+2);\n        int k=0;ll w=0;\n        while(k<n &&\
    \ w+a[k][2]<=lim)w+=a[k++][2];\n        auto [p,s]=tr.split_max_right_prod(t,[&](X\
    \ x){return x[2]<=lim;});\n        assert(Tree::sz(p)==u32(k));\n        assert(tr.prod(p)==brute(a,0,k)\
    \ && tr.prod(s)==brute(a,k,n));\n        t=tr.merge(p,s);\n      }else{\n    \
    \    // 2\u5206\u5272\u5F8C\u306E\u6240\u6709\u6A29\u30FB\u9806\u5E8F\u3092\u78BA\
    \u8A8D\u3057\u3066\u304B\u3089\u9023\u7D50\u3059\u308B\u3002\n        auto [p,s]=tr.split(t,l);\n\
    \        assert(tr.prod(p)==brute(a,0,l) && tr.prod(s)==brute(a,l,n));\n     \
    \   t=tr.merge(s,p);rotate(a.begin(),a.begin()+l,a.end());\n      }\n      verify(tr,t,a,rng,q%11==0);\n\
    \      chmax(peak,int(len(a)));\n      // \u751F\u5B58\u6728\u306F\u4E92\u3044\
    \u306B\u7D20\u3067\u3001cut \u306F\u5185\u90E8\u30CE\u30FC\u30C9\u3092\u89E3\u653E\
    \u3059\u308B\u3002\n      // \u7834\u58CA\u7684\u64CD\u4F5C\u3067\u3082\u904E\u53BB\
    \u6700\u5927\u8449\u6570\u306B\u5BFE\u5FDC\u3059\u308B slot \u304B\u3089\u5897\
    \u3048\u7D9A\u3051\u306A\u3044\u3002\n      assert(tr.pool.used()<=4*peak+32);\n\
    \      // \u5171\u6709\u306E\u306A\u3044\u6728\u3092\u89E3\u653E\u3057\u3001\u540C\
    \u3058\u8981\u7D20\u6570\u306E\u518D\u69CB\u7BC9\u306B\u65B0\u898Fslot\u304C\u4E0D\
    \u8981\u304B\u78BA\u8A8D\u3002\n      if(q%31==0){\n        tr.free_subtree(t);\n\
    \        int old=tr.pool.used();\n        t=tr.new_node(a);\n        assert(tr.pool.used()==old);\n\
    \        ++reuse;\n        verify(tr,t,a,rng,true);\n      }\n    }\n    tr.free_subtree(t);\n\
    \  }\n  cerr<<\"operations=\"<<ops<<\" range queries=\"<<queries<<\" nodes=\"\
    <<nodes\n      <<\" free/rebuild=\"<<reuse<<endl;\n  return 0;\n}\n"
  dependsOn:
  - my_template.hpp
  - ds/weight_balanced_leafy_tree/wblt.hpp
  - ds/node_pool.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/wblt_mutable_noncommutative_pool_reuse.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/wblt_mutable_noncommutative_pool_reuse.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/wblt_mutable_noncommutative_pool_reuse.test.cpp
- /verify/test/5_ai_generated_test/wblt_mutable_noncommutative_pool_reuse.test.cpp.html
title: test/5_ai_generated_test/wblt_mutable_noncommutative_pool_reuse.test.cpp
---
