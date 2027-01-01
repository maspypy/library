---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/node_pool.hpp
    title: ds/node_pool.hpp
  - icon: ':warning:'
    path: ds/weight_balanced_tree/wbt_base.hpp
    title: ds/weight_balanced_tree/wbt_base.hpp
  - icon: ':warning:'
    path: ds/weight_balanced_tree/wbt_monoid.hpp
    title: ds/weight_balanced_tree/wbt_monoid.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':warning:'
  attributes:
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
    \ ds/weight_balanced_tree/wbt_monoid.hpp: line 2: #pragma once found in a non-first\
    \ line\n"
  code: "#include \"my_template.hpp\"\n#include \"ds/weight_balanced_tree/wbt_monoid.hpp\"\
    \n\n// WBT_Monoid \u306E split_max_right \u306F\u6B63\u3057\u3044\u5883\u754C\u3067\
    \u5206\u5272\u3059\u308B\u3060\u3051\u3067\u306A\u304F\u3001\n// \u5206\u5272\u5F8C\
    \u3082 weight=size+1, DELTA=3 \u306E\u5E73\u8861\u6761\u4EF6\u3092\u4FDD\u3064\
    \u5FC5\u8981\u304C\u3042\u308B\u3002\n// \u975E\u53EF\u63DB\u306A\u5217\u30CF\u30C3\
    \u30B7\u30E5\u3068\u975E\u8CA0\u548C\u3092\u7D44\u307F\u5408\u308F\u305B\u3001\
    \u5883\u754C\u306F\u914D\u5217\u306E\u76F4\u63A5\u8D70\u67FB\u3001\n// \u5217\u30FB\
    \u7A4D\u306F\u5404\u533A\u9593\u306E\u76F4\u63A5\u8A08\u7B97\u3001\u5E73\u8861\
    \u6027\u306F\u5B9F\u969B\u306E\u5B50\u306E\u30B5\u30A4\u30BA\u304B\u3089\u691C\
    \u8A3C\u3059\u308B\u3002\n// u64 \u30CF\u30C3\u30B7\u30E5\u306E\u6F14\u7B97\u306F\
    \u610F\u56F3\u7684\u306B 2^64 \u3092\u6CD5\u3068\u3059\u308B\u3002\nstruct Seq\
    \ {\n  u64 sum, hash, pow;\n  bool operator==(const Seq& o) const {\n    return\
    \ sum == o.sum && hash == o.hash && pow == o.pow;\n  }\n};\nstruct SeqMonoid {\n\
    \  using value_type = Seq;\n  static constexpr u64 B = 1000003;\n  static Seq\
    \ id() { return {0, 0, 1}; }\n  static Seq op(Seq a, Seq b) {\n    return {a.sum\
    \ + b.sum, a.hash * b.pow + b.hash, a.pow * b.pow};\n  }\n  static Seq elem(int\
    \ x) { return {u64(x), u64(x + 1), B}; }\n};\n\nlong long splits = 0, nodes =\
    \ 0;\ntemplate <class NP>\nu64 verify_balance(NP t) {\n  if (!t) return 0;\n \
    \ u64 l = verify_balance(t->l), r = verify_balance(t->r);\n  ++nodes;\n  assert(t->size\
    \ == l + r + 1);\n  if (3 * (l + 1) < r + 1 || 3 * (r + 1) < l + 1) {\n    cerr\
    \ << \"WBT unbalanced: left=\" << l << \" right=\" << r\n         << \" split=\"\
    \ << splits << endl;\n    assert(false);\n  }\n  return l + r + 1;\n}\n\ntemplate\
    \ <class W, class NP>\nvoid verify(W& w, NP t, const vc<int>& a) {\n  assert(verify_balance(t)\
    \ == a.size());\n  auto vals = w.get_all(t);\n  assert(vals.size() == a.size());\n\
    \  Seq expected{0, 0, 1};\n  for (int i = 0; i < int(a.size()); ++i) {\n    assert(vals[i]\
    \ == SeqMonoid::elem(a[i]));\n    expected.sum += a[i];\n    expected.hash = expected.hash\
    \ * SeqMonoid::B + a[i] + 1;\n    expected.pow *= SeqMonoid::B;\n  }\n  assert(w.prod(t)\
    \ == expected);\n}\n\ntemplate <bool P, class UINT>\nvoid run_case(const vc<int>&\
    \ a, u64 cap, bool rev, bool use_alias) {\n  WBT_Monoid<SeqMonoid, P, UINT> w;\n\
    \  vc<Seq> vals;\n  for (int x : a) vals.push_back(SeqMonoid::elem(x));\n  auto\
    \ root = w.new_node(vals);\n  vc<int> b = a;\n  if (rev && !b.empty()) {\n   \
    \ root = w.reverse(root, 0, b.size());\n    reverse(b.begin(), b.end());\n  }\n\
    \  verify(w, root, b);\n  int k = 0;\n  u64 s = 0;\n  while (k < int(b.size())\
    \ && s + b[k] <= cap) s += b[k++];\n  auto pred = [&](Seq x) { return x.sum <=\
    \ cap; };\n  auto [l, r] = use_alias ? w.split_max_right_prod(root, pred)\n  \
    \                        : w.split_max_right(root, pred);\n  ++splits;\n  vc<int>\
    \ left(b.begin(), b.begin() + k), right(b.begin() + k, b.end());\n  verify(w,\
    \ l, left);\n  verify(w, r, right);\n  if constexpr (P) verify(w, root, b);\n\
    \  auto joined = w.merge(l, r);\n  verify(w, joined, b);\n  if constexpr (P) {\n\
    \    verify(w, l, left);\n    verify(w, r, right);\n    verify(w, root, b);\n\
    \  }\n}\n\nint main() {\n  // 7\u8981\u7D20\u30923+4\u306B\u5206\u3051\u308B\u3068\
    \u3001\u5358\u306A\u308B\u5B50\u306E\u53D6\u308A\u5916\u3057\u3067\u306F\u53F3\
    \u6728\u306B\n  // \u5DE60\u3001\u53F33\u306E\u6839\u304C\u751F\u3058\u3001weight\u6BD4\
    \u304C1:4\u306B\u306A\u308B\u3002\n  run_case<false, u32>(vc<int>(7, 1), 3, false,\
    \ false);\n  for (int n = 0; n <= 65; ++n) {\n    vc<int> a(n, 1);\n    for (int\
    \ k = 0; k <= n; ++k) {\n      run_case<false, u32>(a, k, false, k % 2);\n   \
    \   run_case<true, u64>(a, k, true, k % 2);\n    }\n  }\n  mt19937 rng(153597);\n\
    \  for (int tc = 0; tc < 1200; ++tc) {\n    int n = rng() % 180;\n    vc<int>\
    \ a(n);\n    u64 sum = 0;\n    for (int& x : a) {\n      x = rng() % 8;\n    \
    \  sum += x;\n    }\n    u64 cap = rng() % (sum + 2);\n    run_case<false, u32>(a,\
    \ cap, tc % 2, tc % 3);\n    run_case<true, u64>(a, cap, tc % 3, tc % 2);\n  }\n\
    \  cerr << splits << \" splits, \" << nodes << \" node checks\" << endl;\n  return\
    \ 0;\n}\n"
  dependsOn:
  - my_template.hpp
  - ds/weight_balanced_tree/wbt_monoid.hpp
  - ds/node_pool.hpp
  - ds/weight_balanced_tree/wbt_base.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/wbt_monoid_split_max_right_balance.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/wbt_monoid_split_max_right_balance.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/wbt_monoid_split_max_right_balance.cpp
- /library/test/6_pending_ai_test/wbt_monoid_split_max_right_balance.cpp.html
title: test/6_pending_ai_test/wbt_monoid_split_max_right_balance.cpp
---
