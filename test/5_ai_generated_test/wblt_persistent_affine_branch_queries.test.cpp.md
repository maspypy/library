---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/acted_monoid/sum_affine.hpp
    title: alg/acted_monoid/sum_affine.hpp
  - icon: ':heavy_check_mark:'
    path: alg/monoid/add.hpp
    title: alg/monoid/add.hpp
  - icon: ':heavy_check_mark:'
    path: alg/monoid/affine.hpp
    title: alg/monoid/affine.hpp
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
    \n#include \"alg/acted_monoid/sum_affine.hpp\"\n\n// \u65B0\u3057\u3044 WBLT\uFF08\
    WBT\u3068\u306F\u5225\u5B9F\u88C5\uFF09\u3067\u3001\u6C38\u7D9A\u5316\u3055\u308C\
    \u305F\u9045\u5EF6\u30BF\u30B0\u30FB\u53CD\u8EE2\u30FB\n// split/merge \u5F8C\u306E\
    \u8AAD\u307F\u53D6\u308A\u304C\u3001\u5206\u5C90\u524D\u306E root \u3092\u5909\
    \u3048\u306A\u3044\u3053\u3068\u3092\u78BA\u8A8D\u3002\n// oracle: \u5E73\u5766\
    \u306A\u914D\u5217\u3067 affine \u5909\u63DB\u3068\u533A\u9593\u53CD\u8EE2\u3092\
    \u76F4\u63A5\u9069\u7528\u3059\u308B\u3002\n// affine \u306E\u5408\u6210\u306F\
    \u975E\u53EF\u63DB\u3002\u52A0\u7B97\u306E\u5F8C\u306E\u4EE3\u5165\u3068\u4EE3\
    \u5165\u306E\u5F8C\u306E\u52A0\u7B97\u3092\u533A\u5225\u3002\n// get/prod/get_all\
    \ \u306F pool \u3092\u6D88\u8CBB\u3057\u306A\u3044\u3068\u3044\u3046\u5B9F\u88C5\
    \u5951\u7D04\u3082\u691C\u67FB\u3059\u308B\u3002\nusing AM = ActedMonoid_Sum_Affine<ll>;\n\
    using Tree = WBLT_ActedMonoid<AM,true,u64>;\nusing np = Tree::np;\nlong long versions=0,checks=0,nodes=0;\n\
    u64 structure(np t){\n  if(!t)return 0;\n  ++nodes;\n  if(!t->l){\n    assert(!t->r\
    \ && t->size==1);\n    return 1;\n  }\n  assert(t->r);\n  auto a=structure(t->l),b=structure(t->r);\n\
    \  assert(a&&b && t->size==a+b);\n  assert(a<=3*b && b<=3*a);\n  return a+b;\n\
    }\nvoid verify(Tree& tr,np t,const vc<ll>& a,mt19937& rng){\n  ++checks;\n  assert(structure(t)==a.size());\n\
    \  int used=tr.pool.used();\n  assert(tr.get_all(t)==a);\n  assert(tr.prod(t)==accumulate(all(a),0LL));\n\
    \  int n=len(a);\n  FOR(i,n) assert(tr.get(t,i)==a[i]);\n  FOR(rep,8){\n    int\
    \ l=rng()%(n+1),r=rng()%(n+1);\n    if(l>r)swap(l,r);\n    assert(tr.prod(t,l,r)==accumulate(a.begin()+l,a.begin()+r,0LL));\n\
    \  }\n  assert(tr.pool.used()==used);\n}\nint main(){\n  mt19937 rng(1702026);\n\
    \  Tree tr;\n  FOR(round,70) {\n    tr.reset();\n    vc<pair<np,vc<ll>>> roots;\n\
    \    int n=round%17+1;\n    vc<ll> a(n);\n    FOR(i,n)a[i]=i%7;\n    auto t=tr.new_node(a);\n\
    \    roots.eb(t,a);\n    // \u7570\u306A\u308B\u9AD8\u3055\u306E\u9045\u5EF6\u30BF\
    \u30B0\u3001\u5171\u6709\u3055\u308C\u305F\u5B50\u3001\u53CD\u8EE2\u3092\u5148\
    \u306B\u4F5C\u308B\u3002\n    auto t1=tr.apply(t,{1,3});\n    auto b=a;for(auto&\
    \ x:b)x+=3;\n    auto t2=tr.merge(t1,t1);\n    auto c=b;c.insert(c.end(),all(b));\n\
    \    roots.eb(t1,b); roots.eb(t2,c);\n    auto t3=tr.apply(t2,1,len(c)-1,{0,4});\n\
    \    auto d=c;FOR(i,1,len(d)-1)d[i]=4;\n    t3=tr.reverse(t3,0,len(d));\n    reverse(all(d));\n\
    \    t3=tr.apply(t3,{1,2});\n    for(auto& x:d)x+=2;\n    roots.eb(t3,d);\n  \
    \  for(auto& [rt,v]:roots)verify(tr,rt,v,rng);\n\n    FOR(step,280){\n      int\
    \ id=(step%3==0?len(roots)-1:rng()%len(roots));\n      auto [p,v]=roots[id];\n\
    \      int n=len(v),l=rng()%(n+1),r=rng()%(n+1);\n      if(l>r)swap(l,r);\n  \
    \    int op=rng()%8;\n      if(op<=1){\n        ll mul=rng()%3,add=rng()%5;\n\
    \        if(!v.empty() && *max_element(all(v))>100'000)mul=0;\n        if(op==0)l=0,r=n;\n\
    \        p=(op==0?tr.apply(p,{mul,add}):tr.apply(p,l,r,{mul,add}));\n        FOR(i,l,r)v[i]=mul*v[i]+add;\n\
    \      }else if(op==2){\n        p=tr.reverse(p,l,r);reverse(v.begin()+l,v.begin()+r);\n\
    \      }else if(op==3 && n){\n        int k=rng()%n;ll value=rng()%17;\n     \
    \   p=tr.set(p,k,value);v[k]=value;\n      }else if(op==4){\n        auto [x,y]=tr.split(p,l);\n\
    \        verify(tr,x,vc<ll>(v.begin(),v.begin()+l),rng);\n        verify(tr,y,vc<ll>(v.begin()+l,v.end()),rng);\n\
    \        p=tr.merge(y,x);rotate(v.begin(),v.begin()+l,v.end());\n      }else if(op==5){\n\
    \        auto sum=accumulate(all(v),0LL);\n        ll lim=rng()%(sum+1),s=0;\n\
    \        int k=0;\n        while(k<n && s+v[k]<=lim)s+=v[k++];\n        auto [x,y]=tr.split_max_right_prod(p,[&](ll\
    \ q){return q<=lim;});\n        verify(tr,x,vc<ll>(v.begin(),v.begin()+k),rng);\n\
    \        verify(tr,y,vc<ll>(v.begin()+k,v.end()),rng);\n        p=tr.merge(x,y);\n\
    \      }else if(op==6){\n        auto [q,w]=roots[rng()%len(roots)];\n       \
    \ if(len(w)+n<=256){\n          p=tr.merge(p,q);v.insert(v.end(),all(w));\n  \
    \      }\n      }else{\n        auto [x,y,z]=tr.split3(p,l,r);\n        verify(tr,y,vc<ll>(v.begin()+l,v.begin()+r),rng);\n\
    \        p=tr.merge3(x,z,y);\n        rotate(v.begin()+l,v.begin()+r,v.end());\n\
    \      }\n      roots.eb(p,v);++versions;\n      verify(tr,p,v,rng);\n      verify(tr,roots[id].fi,roots[id].se,rng);\n\
    \      auto& old=roots[rng()%len(roots)];\n      verify(tr,old.fi,old.se,rng);\n\
    \    }\n    for(auto& [p,v]:roots)verify(tr,p,v,rng);\n  }\n  cerr<<\"versions=\"\
    <<versions<<\" checks=\"<<checks<<\" nodes=\"<<nodes<<\"\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - ds/weight_balanced_leafy_tree/wblt.hpp
  - ds/node_pool.hpp
  - alg/acted_monoid/sum_affine.hpp
  - alg/monoid/add.hpp
  - alg/monoid/affine.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/wblt_persistent_affine_branch_queries.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/wblt_persistent_affine_branch_queries.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/wblt_persistent_affine_branch_queries.test.cpp
- /verify/test/5_ai_generated_test/wblt_persistent_affine_branch_queries.test.cpp.html
title: test/5_ai_generated_test/wblt_persistent_affine_branch_queries.test.cpp
---
