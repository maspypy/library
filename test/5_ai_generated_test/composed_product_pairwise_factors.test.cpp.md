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
    path: poly/composed_product.hpp
    title: poly/composed_product.hpp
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
    path: poly/differentiate.hpp
    title: poly/differentiate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_div.hpp
    title: poly/fps_div.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_exp.hpp
    title: poly/fps_exp.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/integrate.hpp
    title: poly/integrate.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/sum_of_power_of_roots.hpp
    title: poly/sum_of_power_of_roots.hpp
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
    \  [Previous line repeated 3 more times]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "// maspy-ai-test: expand\n#include \"my_template.hpp\"\n#include \"poly/composed_product.hpp\"\
    \n\n// f=\u220F(1-a_i x), g=\u220F(1-b_j x) \u3092\u4E0E\u3048\u3066\u5168\u7D44\
    \ (i,j) \u306E\u4E00\u6B21\u56E0\u5B50\u3092\n// \u76F4\u63A5\u639B\u3051\u308B\
    \u3002\u3079\u304D\u548C\u30FB\u7573\u307F\u8FBC\u307F\u30FBFPS exp \u306B\u4F9D\
    \u5B58\u3057\u306A\u3044\u3002\n// \u73FE\u884C RED: (1-2x),(1-3x) \u3067\u3082\
    \ x \u306E\u4FC2\u6570\u304C -6 \u3067\u306A\u304F -5\u3002\n// \u4FEE\u6B63\u524D\
    \u306E\u901A\u5E38 CI \u306B\u306F\u5165\u308C\u306A\u3044\u3002\u30BC\u30ED\u3092\
    \u542B\u3080\u56E0\u5B50\u5217\u3082\u9577\u3055\u3092\u7DAD\u6301\u3059\u308B\
    \u3002\ntemplate<class M>\nvector<M> from_roots(const vector<M>& roots) {\n  vector<M>\
    \ prod{M(1)};\n  for (M r : roots) {\n    prod.push_back(M(0));\n    for (int\
    \ k = int(prod.size()) - 1; k > 0; --k) prod[k] -= r * prod[k-1];\n  }\n  return\
    \ prod;\n}\nint tests = 0, bad = 0;\ntemplate<class M>\nvoid check(const vector<M>&\
    \ a, const vector<M>& b) {\n  vector<M> pairs;\n  for (M x : a) for (M y : b)\
    \ pairs.push_back(x*y);\n  auto want = from_roots(pairs);\n  auto got = composed_product(from_roots(a),\
    \ from_roots(b));\n  if (got != want) {\n    if (bad++ == 0) {\n      cerr <<\
    \ \"n=\" << a.size() << \" m=\" << b.size() << \" expected:\";\n      for (M x\
    \ : want) cerr << ' ' << x.val;\n      cerr << \" got:\";\n      for (M x : got)\
    \ cerr << ' ' << x.val;\n      cerr << '\\n';\n    }\n  }\n  ++tests;\n}\ntemplate<class\
    \ M>\nvoid suite() {\n  check<M>({M(2)}, {M(3)});\n  check<M>({M(0)}, {M(3)});\n\
    \  check<M>({}, {M(3)});\n  vector<vector<M>> p;\n  vector<M> seq;\n  auto gen\
    \ = [&](auto&& self) -> void {\n    p.push_back(seq);\n    if (seq.size() == 3)\
    \ return;\n    for (int i : {-1, 0, 2}) {\n      seq.push_back(M(i));\n      self(self);\n\
    \      seq.pop_back();\n    }\n  };\n  gen(gen);\n  for (auto& a : p) for (auto&\
    \ b : p) check(a,b);\n  mt19937 rng(20261202);\n  for (int t = 0; t < 40; ++t)\
    \ {\n    vector<M> a(1+rng()%10), b(1+rng()%10);\n    for (M& x : a) x = M(rng()%19);\n\
    \    for (M& x : b) x = M(rng()%19);\n    check(a,b);\n  }\n}\nint main() {\n\
    \  suite<modint998>();\n  suite<modint107>();\n  cout << tests << \" products,\
    \ \" << bad << \" mismatches\\n\";\n  return bad != 0;\n}\n"
  dependsOn:
  - my_template.hpp
  - poly/composed_product.hpp
  - poly/sum_of_power_of_roots.hpp
  - poly/fps_div.hpp
  - poly/count_terms.hpp
  - poly/fps_inv.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/fps_exp.hpp
  - poly/integrate.hpp
  - poly/differentiate.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/composed_product_pairwise_factors.test.cpp
  requiredBy: []
  timestamp: '2026-12-25 19:46:44+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/composed_product_pairwise_factors.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/composed_product_pairwise_factors.test.cpp
- /verify/test/5_ai_generated_test/composed_product_pairwise_factors.test.cpp.html
title: test/5_ai_generated_test/composed_product_pairwise_factors.test.cpp
---
