---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: mod/crt3.hpp
    title: mod/crt3.hpp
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
    path: other/io.hpp
    title: other/io.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_convolution.hpp
    title: poly/online/online_convolution.hpp
  - icon: ':heavy_check_mark:'
    path: poly/online/online_convolution_garner.hpp
    title: poly/online/online_convolution_garner.hpp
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
    \  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#include \"my_template.hpp\"\n#include \"other/io.hpp\"\n#include \"poly/online/online_convolution_garner.hpp\"\
    \n\n// \u5B9F\u969B\u306E modint \u3092\u4F7F\u3044\u3001\u975E NTT \u7D20\u6570\
    \u3068\u5408\u6210\u6570\u3067\u9010\u6B21\u4FC2\u6570\u3092\u691C\u67FB\u3059\
    \u308B\u3002\n// \u671F\u5F85\u5024\u306F\u5143\u914D\u5217\u3092\u76F4\u63A5\u8D70\
    \u67FB\u3057\u3001CRT \u3084\u30D6\u30ED\u30C3\u30AF\u5206\u3051\u306F\u4F7F\u308F\
    \u305A u128 \u3067\u8A08\u7B97\u3059\u308B\u3002\ntemplate <int MOD>\nint check(const\
    \ vector<u64>& f, const vector<u64>& g, bool dense, int width = 0) {\n  using\
    \ mint = modint<MOD>;\n  Online_Convolution_Garner<mint> oc;\n  for (int i = 0;\
    \ i < int(f.size()); ++i) {\n    u128 exact = 0;\n    for (int j = 0; j <= i;\
    \ ++j) exact += u128(f[j]) * g[i - j];\n    u64 expected = exact % MOD;\n    if\
    \ (dense) {\n      // \u6700\u521D\u306E\u4FC2\u6570\u304B\u30892\u7D20\u6570\u306E\
    \u7A4D\u3092\u8D85\u3048\u3001i=18 \u3067 u64 \u306B\u53CE\u307E\u3089\u306A\u3044\
    \u3002\n      assert(expected == u64(i + 1));\n      if (i == 0) assert(exact\
    \ > u128(167772161) * 469762049);\n      if (i == 18) assert(exact > numeric_limits<u64>::max());\n\
    \    } else {\n      u64 impulse = i == width - 3 ? 77 : i == width - 2 ? 91 :\
    \ i == width - 1 ? 119 : 0;\n      assert(expected == impulse);\n    }\n    u64\
    \ got = oc.query(i, mint(f[i]), mint(g[i])).val;\n    if (got != expected) {\n\
    \      cerr << \"mod=\" << MOD << \" width=\" << width << \" i=\" << i\n     \
    \      << \" got=\" << got << \" expected=\" << expected << '\\n';\n      assert(false);\n\
    \    }\n  }\n  return f.size();\n}\ntemplate <int MOD>\nint run() {\n  vector<u64>\
    \ full(513, MOD - 1);\n  int count = check<MOD>(full, full, true);\n  for (int\
    \ w = 4; w <= 512; w *= 2) {\n    vector<u64> f(w + 1), g(w + 1);\n    f[w / 2\
    \ - 1] = 7;\n    g[w / 2 - 2] = 11;\n    g[w / 2 - 1] = 13;\n    g[w / 2] = 17;\n\
    \    // \u30D6\u30ED\u30C3\u30AF\u518D\u69CB\u7BC9\u306E\u524D\u30FB\u5F53\u65E5\
    \u30FB\u5F8C\u306B\u305D\u308C\u305E\u308C\u5225\u306E\u5024\u304C\u51FA\u308B\
    \u3002\n    count += check<MOD>(f, g, false, w);\n  }\n  return count;\n}\nint\
    \ main() {\n  const int count = run<1000000007>() + run<1000000006>();\n  cout\
    \ << \"PASS: \" << count << \" coefficients\\n\";\n}\n"
  dependsOn:
  - my_template.hpp
  - other/io.hpp
  - poly/online/online_convolution_garner.hpp
  - mod/crt3.hpp
  - poly/online/online_convolution.hpp
  - poly/ntt.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/online_convolution_garner_moduli.test.cpp
  requiredBy: []
  timestamp: '2026-12-25 19:46:44+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/online_convolution_garner_moduli.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/online_convolution_garner_moduli.test.cpp
- /verify/test/5_ai_generated_test/online_convolution_garner_moduli.test.cpp.html
title: test/5_ai_generated_test/online_convolution_garner_moduli.test.cpp
---
