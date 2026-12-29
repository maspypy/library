---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: linalg/integer_programming.hpp
    title: linalg/integer_programming.hpp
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
    \ linalg/integer_programming.hpp: line 2: #pragma once found in a non-first line\n"
  code: "#include \"my_template.hpp\"\n#include \"linalg/integer_programming.hpp\"\
    \n\n// \u5E83\u3044\u7B26\u53F7\u4ED8\u304D\u5883\u754C\u3067\u3001\u6574\u6570\
    \u306E\u76EE\u7684\u5024\u3068\u5B9F\u884C\u53EF\u80FD\u6027\u3092\u691C\u67FB\
    \u3059\u308B\u3002\n// x_i \u306F\u5E73\u884C\u79FB\u52D5\u3092\u5F15\u3044\u305F\
    \u5024\u3068\u3059\u308B\u3002\u4E09\u672C\u306E x_i+x_j<=q \u3092\u52A0\u3048\
    \u308B\u3068\n// sum(x)<=floor(3q/2)\u3002q=-1,0,1 \u306E\u9054\u6210\u70B9\u306F\
    \u305D\u308C\u305E\u308C\n// (-1,-1,0), (0,0,0), (1,0,0)\u3002\u7B49\u5F0F\u7248\
    \u306F\u5947\u6570 q \u3067\u306F\u5B9F\u884C\u4E0D\u80FD\u3002\n// \u5927\u304D\
    \u3044\u5883\u754C\u3092\u5168\u5217\u6319\u305B\u305A\u3001\u3053\u306E\u4E0A\
    \u754C\u30FB\u9054\u6210\u70B9\u3068 i128 \u306E\u76F4\u63A5\u4EE3\u5165\u3092\
    \u4F7F\u3046\u3002\nusing I = cp_ip::i64;\nusing W = __int128_t;\n\nvoid check(I\
    \ b, array<I,3> shift, I q, bool eq, bool generic) {\n  cp_ip::Integer_Program\
    \ ip(3);\n  for (int i=0;i<3;++i) ip.set_bound(i,shift[i]-b,shift[i]+b);\n  for\
    \ (int i=0;i<3;++i) {\n    int j=(i+1)%3;\n    I rhs=q+shift[i]+shift[j];\n  \
    \  if(eq) ip.add_eq({{i,1},{j,1}},rhs);\n    else ip.add_leq({{i,1},{j,1}},rhs);\n\
    \  }\n  ip.maximize({1,1,1});\n  cp_ip::Options o;\n  if(generic) { o.graph_search=false;\
    \ o.presolve=false; }\n  o.node_limit=8192;\n  auto r=ip.solve(o);\n  if(eq &&\
    \ q!=0) {\n    assert(r.status==cp_ip::Status::INFEASIBLE && !r.has_solution);\n\
    \    return;\n  }\n  if (r.status!=cp_ip::Status::OPTIMAL || !r.has_solution)\
    \ {\n    cerr<<\"status=\"<<int(r.status)<<\" b=\"<<b<<\" shift=\"<<shift[0]<<\"\
    ,\"<<shift[1]<<\",\"<<shift[2]<<\" q=\"<<q<<\" eq=\"<<eq<<\" generic=\"<<generic<<\"\
    \ lp=\"<<r.stats.lp_calls<<\" nodes=\"<<r.stats.nodes<<endl;\n    abort();\n \
    \ }\n  assert(r.assignment.size()==3);\n  W sum=0;\n  for(int i=0;i<3;++i) {\n\
    \    W x=W(r.assignment[i])-shift[i], y=W(r.assignment[(i+1)%3])-shift[(i+1)%3];\n\
    \    assert(-W(b)<=x && x<=b);\n    assert(eq ? x+y==q : x+y<=q);\n    sum+=r.assignment[i];\n\
    \  }\n  W best=W(shift[0])+shift[1]+shift[2]+(q<0?-2:q);\n  assert(sum==best);\n\
    \  assert(W(r.value)==best);\n}\nint main() {\n  for(I b : {I(4), (I(1)<<32)-1,\
    \ I(1)<<32, (I(1)<<32)+1, I(1)<<47, I(1)<<52}) {\n    for(auto s : {array<I,3>{0,0,0},\
    \ array<I,3>{3,-5,1},\n                  array<I,3>{b/2,-b/3,b/4}}) {\n      for(I\
    \ q=-1;q<=1;++q) for(bool eq : {false,true}) for(bool generic : {false,true})\
    \ {\n        check(b,s,q,eq,generic);\n      }\n    }\n  }\n  return 0;\n}\n\n"
  dependsOn:
  - my_template.hpp
  - linalg/integer_programming.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/integer_programming_wide_signed_bounds.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/integer_programming_wide_signed_bounds.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/integer_programming_wide_signed_bounds.test.cpp
- /verify/test/5_ai_generated_test/integer_programming_wide_signed_bounds.test.cpp.html
title: test/5_ai_generated_test/integer_programming_wide_signed_bounds.test.cpp
---
