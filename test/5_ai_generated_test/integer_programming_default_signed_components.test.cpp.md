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
    \n\n// \u81EA\u52D5\u9078\u629E\u306E solve() \u304C\u3001\u72EC\u7ACB\u6210\u5206\
    \u30FB\u8CA0\u306E\u53F3\u8FBA\u30FB\u7B26\u53F7\u4ED8\u304D\u306E\u76EE\u7684\
    \u4FC2\u6570\u3092\n// \u540C\u6642\u306B\u542B\u3080\u554F\u984C\u3067\u3001\u5143\
    \u306E\u5909\u6570\u306E\u6700\u9069\u89E3\u3092\u8FD4\u3059\u3053\u3068\u3092\
    \u691C\u8A3C\u3059\u308B\u3002\n// \u524D\u51E6\u7406\u5F8C\u306E\u5236\u7D04\u306F\
    \u4F7F\u308F\u305A\u3001\u5143\u306E\u6574\u6570\u533A\u9593\u306E\u5168\u5272\
    \u5F53\u3066\u3092\u5217\u6319\u3059\u308B\u3002\nint main() {\n  using cp_ip::Options;\n\
    \  using cp_ip::Status;\n  const vector<ll> lo = {-3,0,2,4,-4,8,-1,3}, hi = {-1,2,3,5,-3,9,2,3};\n\
    \  const vector<ll> c = {3,5,7,-11,13,-17,19,-23};\n  auto score = [&](const vector<ll>&\
    \ x) {\n    i128 val = 0;\n    for (int i=0;i<8;++i) val += i128(c[i])*x[i];\n\
    \    return val;\n  };\n  auto legal = [&](const vector<ll>& x, ll rhs) {\n  \
    \  if (x.size()!=8) return false;\n    for (int i=0;i<8;++i) if (x[i]<lo[i] ||\
    \ x[i]>hi[i]) return false;\n    return 6*x[0]+6*x[1]<=rhs && x[2]-x[3]+x[4]-x[5]<=-15;\n\
    \  };\n  int assignments=0;\n  for (ll rhs=-20;rhs<=8;++rhs) {\n    std::optional<i128>\
    \ best;\n    vector<ll> x=lo;\n    auto enumerate = [&](auto&& self, int i) ->\
    \ void {\n      if (i==8) {\n        ++assignments;\n        if (legal(x,rhs)\
    \ && (!best || score(x)>*best)) best=score(x);\n        return;\n      }\n   \
    \   for (x[i]=lo[i];x[i]<=hi[i];++x[i]) self(self,i+1);\n    };\n    enumerate(enumerate,0);\n\
    \    cp_ip::Integer_Program ip(8);\n    for (int i=0;i<8;++i) ip.set_bound(i,lo[i],hi[i]);\n\
    \    ip.add_leq({{0,6},{1,6}},rhs);\n    ip.add_leq({{2,1},{3,-1},{4,1},{5,-1}},-15);\n\
    \    ip.maximize(c);\n    Options generic;\n    generic.presolve=generic.graph_search=false;\n\
    \    for (bool use_default : {true,false}) {\n      const auto r=use_default ?\
    \ ip.solve() : ip.solve(generic);\n      bool ok=best ? r.status==Status::OPTIMAL\
    \ && r.has_solution &&\n                    r.value==*best && legal(r.assignment,rhs)\
    \ &&\n                    score(r.assignment)==*best\n                   : r.status==Status::INFEASIBLE\
    \ && !r.has_solution;\n      if (!ok) {\n        cerr<<\"rhs=\"<<rhs<<\" default=\"\
    <<use_default<<\" status=\"<<int(r.status)\n            <<\" value=\"<<ll(r.value)<<\"\
    \ expected=\"<<(best?to_string(ll(*best)):\"infeasible\")<<'\\n';\n        return\
    \ 1;\n      }\n      if (rhs==-7 && use_default) {\n        // \u5206\u5C90\u7D71\
    \u8A08\u306F\u5B9F\u884C\u7D4C\u8DEF\u306E\u78BA\u8A8D\u7528\u3002\u5C06\u6765\
    \u306E\u6226\u7565\u5909\u66F4\u306F\u8A31\u5BB9\u3059\u308B\u3002\n        cerr<<\"\
    components=\"<<r.stats.presolve_components<<\" gcd=\"<<r.stats.presolve_gcd\n\
    \            <<\" graph_nodes=\"<<r.stats.graph_nodes<<'\\n';\n      }\n    }\n\
    \  }\n  cerr<<assignments<<\" assignments, 58 solves\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - linalg/integer_programming.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/integer_programming_default_signed_components.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/integer_programming_default_signed_components.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/integer_programming_default_signed_components.test.cpp
- /verify/test/5_ai_generated_test/integer_programming_default_signed_components.test.cpp.html
title: test/5_ai_generated_test/integer_programming_default_signed_components.test.cpp
---
