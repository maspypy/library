---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/hashmap.hpp
    title: ds/hashmap.hpp
  - icon: ':heavy_check_mark:'
    path: graph/base.hpp
    title: graph/base.hpp
  - icon: ':heavy_check_mark:'
    path: graph/tree.hpp
    title: graph/tree.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: string/generalized_suffix_automaton.hpp
    title: string/generalized_suffix_automaton.hpp
  - icon: ':heavy_check_mark:'
    path: string/trie.hpp
    title: string/trie.hpp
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
    \ string/generalized_suffix_automaton.hpp: line 2: #pragma once found in a non-first\
    \ line\n"
  code: "#include \"my_template.hpp\"\n#include \"string/generalized_suffix_automaton.hpp\"\
    \n\nusing SAM=Generalized_Suffix_Automaton<3>;\nusing Ends=vc<pair<int,int>>;\n\
    ll builds=0,words=0,classes=0,transitions=0,queries=0;\nvoid check(SAM& sam,const\
    \ vc<string>& ss,mt19937& rng){\n  ++builds;\n  // \u5168\u90E8\u5206\u6587\u5B57\
    \u5217\u3092\u72EC\u7ACB\u306B\u5217\u6319\u3057\u3001(\u6587\u5B57\u5217ID, \u7D42\
    \u7AEF\u4F4D\u7F6E) \u306E\u96C6\u5408\u3067\u540C\u5024\u985E\u3092\u4F5C\u308B\
    \u3002\n  map<string,Ends> ends;\n  for(int i=0;i<len(ss);++i) for(int r=1;r<=len(ss[i]);++r)\n\
    \    for(int l=0;l<r;++l) ends[ss[i].substr(l,r-l)].eb(i,r);\n  map<string,int>\
    \ state;\n  state[\"\"]=0;\n  map<Ends,int> equiv;\n  const int n=sam.n_node;\n\
    \  assert(n==len(sam.nodes));\n  assert(n>=1 && sam[0].max_len==0 && sam[0].link==-1);\n\
    \  vc<set<int>> lengths(n);\n  vc<string> longest(n);\n  lengths[0].insert(0);\n\
    \  for(auto& [s,e]:ends){\n    int v=0;\n    for(char c:s){\n      int to=sam[v].nxt[c-'a'];\n\
    \      assert(v<to && to<n);\n      v=to;\n    }\n    ++words;\n    state[s]=v;\n\
    \    auto [it,inserted]=equiv.emplace(e,v);\n    assert(it->second==v);\n    lengths[v].insert(len(s));\n\
    \    if(len(longest[v])<len(s)) longest[v]=s;\n  }\n  // endpos \u304C\u7570\u306A\
    \u308B\u4E8C\u3064\u306E\u540C\u5024\u985E\u306F\u540C\u3058\u72B6\u614B\u306B\
    \u306A\u3089\u306A\u3044\u3002\n  assert(len(equiv)==n-1);\n  set<int> used;\n\
    \  for(auto& [e,v]:equiv) assert(used.insert(v).second);\n  for(int v=0;v<n;++v){\n\
    \    ++classes;\n    assert(!lengths[v].empty());\n    auto [l,r]=sam.len_range(v);\n\
    \    assert(*lengths[v].begin()==l && *lengths[v].rbegin()+1==r && len(lengths[v])==r-l);\n\
    \    assert(sam[v].max_len==r-1);\n    if(v){\n      string s=longest[v];\n  \
    \    int j=1;\n      while(state.at(s.substr(j))==v) ++j;\n      assert(sam[v].link==state.at(s.substr(j)));\n\
    \      assert(sam[v].link<v);\n    }\n  }\n  // \u4EE3\u8868\u306E\u6700\u9577\
    \u6587\u5B57\u5217\u3060\u3051\u3067\u306F\u306A\u304F\u3001\u540C\u3058\u72B6\
    \u614B\u306B\u5C5E\u3059\u308B\u5168\u3066\u306E\u6587\u5B57\u5217\u306E\u9077\
    \u79FB\u3092\u7167\u5408\u3002\n  for(auto& [s,v]:state) for(int c=0;c<3;++c){\n\
    \    string t=s+char('a'+c);\n    auto it=state.find(t);\n    int ex=(it==state.end()?-1:it->second);\n\
    \    assert(sam[v].nxt[c]==ex);\n    ++transitions;\n  }\n  // suffix-link tree\
    \ \u306E\u89AA\u3082\u76F4\u63A5\u5217\u6319\u3067\u5F97\u305F\u540C\u5024\u985E\
    \u306E\u30EA\u30F3\u30AF\u3068\u4E00\u81F4\u3059\u308B\u3002\n  auto [G,T]=sam.build_tree();\n\
    \  assert(G.N==n && G.M==n-1);\n  for(int v=1;v<n;++v) assert(T.parent[v]==sam[v].link);\n\
    \  // next \u306F state \u3060\u3051\u3067\u306A\u304F\u9577\u3055\u3082\u6301\
    \u3064\u3002\u5165\u529B\u7FA4\u306B\u306A\u3044\u5C65\u6B74\u3092\u542B\u3081\
    \u3001\n  // \u8AAD\u3093\u3060\u6587\u5B57\u5217\u306E suffix \u3092\u9577\u3044\
    \u9806\u306B\u76F4\u63A5\u8ABF\u3079\u308B\u3002\n  auto stream=[&](string text){\n\
    \    pair<int,int> p={0,0};\n    string cur;\n    for(char c:text){\n      cur+=c;\n\
    \      p=sam.next(p,c-'a');\n      int j=0;\n      while(!state.count(cur.substr(j)))\
    \ ++j;\n      string s=cur.substr(j);\n      assert(p==make_pair(state.at(s),int(len(s))));\n\
    \      ++queries;\n    }\n  };\n  for(auto s:ss) stream(s+\"cc\"+s);\n  for(int\
    \ i=0;i<12;++i){\n    string s;\n    for(int j=0;j<20;++j)s+=char('a'+rng()%3);\n\
    \    stream(s);\n  }\n}\nint main(){\n  mt19937 rng(180);\n  SAM sam;\n  auto\
    \ run=[&](vc<string> ss){\n    sam.build(ss,'a');\n    check(sam,ss,rng);\n  \
    \  Trie<3> trie;\n    reverse(all(ss));\n    for(auto& s:ss) trie.add(s,'a');\n\
    \    sam.build(trie);\n    check(sam,ss,rng);\n  };\n  vc<string> small={\"a\"\
    ,\"b\",\"aa\",\"ab\",\"ba\",\"bb\"};\n  // \u7A7A\u96C6\u5408\u30FB\u7A7A\u6587\
    \u5B57\u5217\u30FB\u63A5\u982D\u8F9E\u306E\u5171\u6709\u3068\u7570\u306A\u308B\
    \u6587\u5B57\u5217\u9593\u306E\u5883\u754C\u3002\n  for(int mask=0;mask<(1<<len(small));++mask){\n\
    \    vc<string> ss;\n    if(mask%3==0)ss.eb(\"\");\n    for(int i=0;i<len(small);++i)\
    \ if(mask>>i&1)ss.eb(small[i]);\n    run(ss);\n  }\n  vc<string> universe={\"\"\
    };\n  for(int n=1;n<=3;++n) for(int m=0;m<(1<<n);++m){\n    string s;\n    for(int\
    \ j=0;j<n;++j)s+=char('a'+(m>>j&1));\n    universe.eb(s);\n  }\n  for(auto a:universe)\
    \ for(auto b:universe) for(auto c:universe)run({a,b,c});\n  for(int t=0;t<800;++t){\n\
    \    vc<string> ss;\n    for(int i=1+rng()%8;i--;){\n      string s;\n      for(int\
    \ j=rng()%15;j--;)s+=char('a'+rng()%3);\n      ss.eb(s);\n      if(rng()%4==0)ss.eb(s);\n\
    \    }\n    run(ss);\n  }\n  cerr<<\"builds=\"<<builds<<\" substrings=\"<<words<<\"\
    \ states=\"<<classes\n      <<\" transitions=\"<<transitions<<\" next=\"<<queries<<endl;\n\
    \  return 0;\n}\n"
  dependsOn:
  - my_template.hpp
  - string/generalized_suffix_automaton.hpp
  - graph/tree.hpp
  - graph/base.hpp
  - ds/hashmap.hpp
  - string/trie.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/generalized_suffix_automaton_endpos_next.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/generalized_suffix_automaton_endpos_next.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/generalized_suffix_automaton_endpos_next.test.cpp
- /verify/test/5_ai_generated_test/generalized_suffix_automaton_endpos_next.test.cpp.html
title: test/5_ai_generated_test/generalized_suffix_automaton_endpos_next.test.cpp
---
