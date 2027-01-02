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
    path: poly/count_terms.hpp
    title: poly/count_terms.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/poly_divmod.hpp
    title: poly/poly_divmod.hpp
  - icon: ':heavy_check_mark:'
    path: poly/poly_mod_pow.hpp
    title: poly/poly_mod_pow.hpp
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
    \  [Previous line repeated 2 more times]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#include \"my_template.hpp\"\n#include \"poly/poly_mod_pow.hpp\"\n\n// \u6B63\
    \u6B21\u6570\u306E\u30E2\u30CB\u30C3\u30AF\u306A g \u306B\u5BFE\u3059\u308B f^e\
    \ mod g \u3092\u691C\u67FB\u3059\u308B\u3002\n// \u30AA\u30E9\u30AF\u30EB\u306F\
    \u6574\u6570\u4FC2\u6570\u3067\u4E57\u7B97\u30921\u56DE\u305A\u3064\u884C\u3044\
    \u3001\u6700\u9AD8\u6B21\u304B\u3089 g \u3092\u5F15\u304F\u7B46\u7B97\u3067\u9084\
    \u5143\u3059\u308B\u3002\n// \u30BC\u30ED\u591A\u9805\u5F0F\u306E\u8868\u73FE\u5DEE\
    \u306F\u672B\u5C3E\u30BC\u30ED\u3092\u843D\u3068\u3057\u3066\u7121\u8996\u3059\
    \u308B\u3002\nusing P = vector<int>;\nusing Mint = modint998;\nconstexpr int MOD\
    \ = 998244353;\nlong long checks = 0, wrong = 0;\narray<int, 7> wrong_by_exp{};\n\
    \nvoid trim(P& a) {\n  while (!a.empty() && a.back() == 0) a.pop_back();\n}\n\n\
    P next_power(const P& a, const P& f, const P& g) {\n  if (a.empty() || f.empty())\
    \ return {};\n  P b(a.size() + f.size() - 1);\n  for (int i = 0; i < int(a.size());\
    \ ++i)\n    for (int j = 0; j < int(f.size()); ++j)\n      b[i + j] = (b[i + j]\
    \ + ll(a[i]) * f[j]) % MOD;\n  for (int i = int(b.size()) - 1; i >= int(g.size())\
    \ - 1; --i) {\n    int q = b[i], shift = i + 1 - int(g.size());\n    for (int\
    \ j = 0; j < int(g.size()); ++j)\n      b[shift + j] = (b[shift + j] + ll(MOD\
    \ - q) * g[j]) % MOD;\n  }\n  trim(b);\n  return b;\n}\n\nvoid check_power(const\
    \ P& f, const P& g) {\n  const vc<Mint> fm(f.begin(), f.end());\n  vc<Mint> gm(g.begin(),\
    \ g.end());\n  P want{1};\n  for (int e = 0; e <= 6; ++e) {\n    P got;\n    for\
    \ (auto x : poly_mod_pow(fm, e, gm)) got.push_back(x.val);\n    trim(got);\n \
    \   ++checks;\n    if (got != want) {\n      ++wrong_by_exp[e];\n      if (wrong++\
    \ < 3) {\n        cerr << \"exponent=\" << e << \" f:\";\n        for (int x :\
    \ f) cerr << ' ' << x;\n        cerr << \" g:\";\n        for (int x : g) cerr\
    \ << ' ' << x;\n        cerr << \" expected:\";\n        for (int x : want) cerr\
    \ << ' ' << x;\n        cerr << \" got:\";\n        for (int x : got) cerr <<\
    \ ' ' << x;\n        cerr << '\\n';\n      }\n    }\n    want = next_power(want,\
    \ f, g);\n  }\n}\n\nint main() {\n  check_power({0, 1}, {0, 1});\n  const vector<P>\
    \ moduli{{0, 1}, {2, 1}, {1, 0, 1}, {MOD - 1, 1, 0, 1}};\n  const array<int, 5>\
    \ values{0, 1, 2, MOD - 1, MOD - 2};\n  for (int a : values) for (int b : values)\
    \ for (int c : values) {\n    P f{a, b, c};\n    trim(f);\n    if (f.empty())\
    \ continue;\n    for (const P& g : moduli) check_power(f, g);\n  }\n  cerr <<\
    \ checks << \" checks, \" << wrong << \" mismatches; by exponent:\";\n  for (int\
    \ x : wrong_by_exp) cerr << ' ' << x;\n  cerr << '\\n';\n  return wrong != 0;\n\
    }\n"
  dependsOn:
  - my_template.hpp
  - poly/poly_mod_pow.hpp
  - poly/poly_divmod.hpp
  - poly/fps_inv.hpp
  - poly/count_terms.hpp
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/poly_mod_pow_unreduced_base_exponent_one.test.cpp
  requiredBy: []
  timestamp: '2027-01-02 13:15:12+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/poly_mod_pow_unreduced_base_exponent_one.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/poly_mod_pow_unreduced_base_exponent_one.test.cpp
- /verify/test/5_ai_generated_test/poly_mod_pow_unreduced_base_exponent_one.test.cpp.html
title: test/5_ai_generated_test/poly_mod_pow_unreduced_base_exponent_one.test.cpp
---
