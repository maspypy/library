---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: alg/acted_monoid/sum_add.hpp
    title: alg/acted_monoid/sum_add.hpp
  - icon: ':heavy_check_mark:'
    path: alg/monoid/add.hpp
    title: alg/monoid/add.hpp
  - icon: ':heavy_check_mark:'
    path: ds/node_pool.hpp
    title: ds/node_pool.hpp
  - icon: ':warning:'
    path: ds/weight_balanced_tree/wbt_acted_monoid.hpp
    title: ds/weight_balanced_tree/wbt_acted_monoid.hpp
  - icon: ':warning:'
    path: ds/weight_balanced_tree/wbt_base.hpp
    title: ds/weight_balanced_tree/wbt_base.hpp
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
    \ ds/weight_balanced_tree/wbt_acted_monoid.hpp: line 2: #pragma once found in\
    \ a non-first line\n"
  code: "#include \"my_template.hpp\"\n#include \"alg/acted_monoid/sum_add.hpp\"\n\
    #include \"ds/weight_balanced_tree/wbt_acted_monoid.hpp\"\n\nll prefix(u64 n)\
    \ {\n  // Infinite sequence (1,2,3,1,2,3,...), independent of tree internals.\n\
    \  return 6 * (n / 3) + (n % 3 == 0 ? 0 : n % 3 == 1 ? 1 : 3);\n}\n\ntemplate\
    \ <class U>\nvoid check(int doublings, U pivot) {\n  using AM = ActedMonoid_Sum_Add<ll>;\n\
    \  WBT_ActedMonoid<AM,true,U> tr;\n  auto t = tr.new_node(vc<ll>{1,2,3});\n  static_assert(is_same_v<decltype(t->size),\
    \ U>);\n  U n = 3;\n  vc<decltype(t)> roots{t};\n  for (int i = 0; i < doublings;\
    \ ++i) {\n    // In persistent mode the same immutable version can be concatenated\n\
    \    // twice, so large logical lengths do not require materialization.\n    t\
    \ = tr.merge(t,t);\n    n *= 2;\n    assert(t->size == n);\n    assert(tr.prod(t)\
    \ == prefix(n));\n    roots.eb(t);\n  }\n  assert(pivot >= 3 && pivot+8 < n);\n\
    \n  auto original = t;\n  auto l = pivot-3, r = pivot+5;\n  auto shifted = tr.apply(original,\
    \ 7LL);\n  auto updated = tr.apply(shifted,l,r,11LL);\n  assert(tr.prod(original)\
    \ == prefix(n));\n  assert(tr.prod(shifted) == prefix(n)+7LL*ll(n));\n  assert(tr.prod(updated)\
    \ == prefix(n)+7LL*ll(n)+11LL*ll(r-l));\n\n  auto expected = [&](U i) -> ll {\n\
    \    return 1 + i%3 + 7 + (l<=i && i<r ? 11 : 0);\n  };\n  auto reversed = tr.reverse(updated,l,r);\n\
    \  auto changed = tr.set(reversed,pivot,1234567LL);\n  auto expected_rev = [&](U\
    \ i) -> ll {\n    return expected(l<=i && i<r ? l+r-1-i : i);\n  };\n  for(U i=pivot-5;i<=pivot+7;++i)\
    \ {\n    assert(tr.get(original,i) == ll(i%3+1));\n    assert(tr.get(shifted,i)\
    \ == ll(i%3+8));\n    assert(tr.get(updated,i) == expected(i));\n    assert(tr.get(reversed,i)\
    \ == expected_rev(i));\n    assert(tr.get(changed,i) == (i==pivot ? 1234567LL\
    \ : expected_rev(i)));\n  }\n  ll local_sum = 0;\n  for(U i=pivot-5;i<pivot+8;++i)\n\
    \    local_sum += i==pivot ? 1234567LL : expected_rev(i);\n  assert(tr.prod(changed,pivot-5,pivot+8)\
    \ == local_sum);\n\n  auto [a,b] = tr.split(changed,pivot);\n  assert(a->size\
    \ == pivot && b->size == n-pivot);\n  ll left = prefix(pivot)+7LL*ll(pivot);\n\
    \  for(U i=l;i<pivot;++i) left += expected_rev(i) - ll(1+i%3+7);\n  ll total =\
    \ prefix(n)+7LL*ll(n)+11LL*ll(r-l)+1234567LL-expected_rev(pivot);\n  assert(tr.prod(a)==left\
    \ && tr.prod(b)==total-left);\n  auto joined=tr.merge(a,b);\n  assert(joined->size==n\
    \ && tr.prod(joined)==total);\n  assert(tr.get(joined,pivot)==1234567LL);\n  for(int\
    \ i=0;i<=doublings;++i) {\n    U len=U(3)<<i;\n    assert(roots[i]->size==len);\n\
    \    assert(tr.prod(roots[i])==prefix(len));\n    assert(tr.get(roots[i],len-1)==3);\n\
    \  }\n}\n\nint main() {\n  check<u32>(7, 128);\n  check<u64>(32, u64(1)<<32);\n\
    \  check<u64>(34, (u64(1)<<33)+17);\n}\n"
  dependsOn:
  - my_template.hpp
  - alg/acted_monoid/sum_add.hpp
  - alg/monoid/add.hpp
  - ds/weight_balanced_tree/wbt_acted_monoid.hpp
  - ds/node_pool.hpp
  - ds/weight_balanced_tree/wbt_base.hpp
  isVerificationFile: false
  path: test/6_pending_ai_test/wbt_acted_monoid_persistent_wide_size.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:58:13+09:00'
  verificationStatus: LIBRARY_NO_TESTS
  verifiedWith: []
documentation_of: test/6_pending_ai_test/wbt_acted_monoid_persistent_wide_size.cpp
layout: document
redirect_from:
- /library/test/6_pending_ai_test/wbt_acted_monoid_persistent_wide_size.cpp
- /library/test/6_pending_ai_test/wbt_acted_monoid_persistent_wide_size.cpp.html
title: test/6_pending_ai_test/wbt_acted_monoid_persistent_wide_size.cpp
---
