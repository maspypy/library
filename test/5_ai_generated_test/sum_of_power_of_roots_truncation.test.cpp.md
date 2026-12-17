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
    path: poly/fps_div.hpp
    title: poly/fps_div.hpp
  - icon: ':heavy_check_mark:'
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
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
    \  [Previous line repeated 2 more times]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "// maspy-ai-test: expand\n#include \"my_template.hpp\"\n#include \"poly/sum_of_power_of_roots.hpp\"\
    \n\n// f=prod(1-a*x) \u306F\u30010 \u306E a \u3082\u6570\u3048\u308B\u305F\u3081\
    \u9805\u6570 n+1 \u3092\u4FDD\u6301\u3057\u3066\u69CB\u7BC9\u3002\n// \u30AA\u30E9\
    \u30AF\u30EB\u306F\u5404 a \u306E\u3079\u304D\u4E57\u306E\u76F4\u63A5\u548C\uFF08\
    0^0=1\uFF09\u3002FPS \u9664\u7B97\u3084\u5FAE\u5206\u306F\u4F7F\u308F\u306A\u3044\
    \u3002\n// LIM \u304C\u6B21\u6570\u3088\u308A\u5C0F\u3055\u3044/\u7B49\u3057\u3044\
    /\u5927\u304D\u3044\u5834\u5408\u3001\u30BC\u30ED\u6839\u30FB\u91CD\u6839\u3068\
    \u3001\u975E\u96F6\u4FC2\u6570\n// 199/200/201 \u500B\u3067 fps_div \u306E\u758E\
    \u30FB\u5BC6\u306E\u5207\u66FF\u3092\u8DE8\u3050\u5834\u5408\u3092\u691C\u67FB\
    \u3059\u308B\u3002\ntemplate <class Mint>\nvoid run(mt19937& rng, int& calls,\
    \ int& values) {\n  auto check = [&](const vector<Mint>& roots, int case_id, bool\
    \ dense_boundary) {\n    const int n = int(roots.size());\n    vector<Mint> f(n\
    \ + 1);\n    f[0] = 1;\n    int d = 0;\n    for (Mint a : roots) {\n      ++d;\n\
    \      for (int j = d; j >= 1; --j) f[j] -= a * f[j-1];\n    }\n    if (dense_boundary)\
    \ assert(count_if(f.begin(), f.end(), [](Mint x){ return x != Mint(0); }) == n\
    \ + 1);\n    vector<int> limits = {0, 1, max(0, n-1), n, n+1, 2*n+3};\n    sort(limits.begin(),\
    \ limits.end());\n    limits.erase(unique(limits.begin(), limits.end()), limits.end());\n\
    \    vector<Mint> want(limits.back() + 1);\n    for (Mint a : roots) {\n     \
    \ Mint p = 1;\n      for (auto& x : want) {\n        x += p;\n        p *= a;\n\
    \      }\n    }\n    for (int lim : limits) {\n      const auto before = f;\n\
    \      auto got = sum_of_power_of_roots(f, lim);\n      if (int(got.size()) !=\
    \ lim+1 || before != f) {\n        cerr << \"unexpected size or modified input:\
    \ case=\" << case_id << \" LIM=\" << lim << '\\n';\n        abort();\n      }\n\
    \      for (int k = 0; k <= lim; ++k) if (got[k] != want[k]) {\n        cerr <<\
    \ \"case=\" << case_id << \" n=\" << n << \" LIM=\" << lim << \" k=\" << k <<\
    \ '\\n';\n        abort();\n      }\n      ++calls;\n      values += lim+1;\n\
    \    }\n  };\n  int id = 0;\n  for (int n = 0; n <= 6; ++n) {\n    int count =\
    \ 1;\n    for (int j = 0; j < n; ++j) count *= 3;\n    for (int mask = 0; mask\
    \ < count; ++mask) {\n      vector<Mint> roots(n);\n      int x = mask;\n    \
    \  for (auto& a : roots) { a = Mint(x%3-1); x /= 3; }\n      check(roots, id++,\
    \ false);\n    }\n  }\n  for (int n : {17, 63, 64, 65, 198, 199, 200, 255, 256,\
    \ 257}) {\n    check(vector<Mint>(n, Mint(1)), id++, true);\n    check(vector<Mint>(n,\
    \ Mint(0)), id++, false);\n    for (int t = 0; t < 4; ++t) {\n      vector<Mint>\
    \ a(n);\n      for (int i = 0; i < n; ++i) a[i] = i%5 == 0 ? Mint(0) : Mint(rng());\n\
    \      check(a, id++, false);\n    }\n  }\n}\n\nint main() {\n  mt19937 rng(20261202);\n\
    \  int calls = 0, values = 0;\n  run<modint998>(rng, calls, values);\n  run<modint107>(rng,\
    \ calls, values);\n  cout << calls << \" calls, \" << values << \" power sums\\\
    n\";\n}\n"
  dependsOn:
  - my_template.hpp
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
  isVerificationFile: true
  path: test/5_ai_generated_test/sum_of_power_of_roots_truncation.test.cpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/sum_of_power_of_roots_truncation.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/sum_of_power_of_roots_truncation.test.cpp
- /verify/test/5_ai_generated_test/sum_of_power_of_roots_truncation.test.cpp.html
title: test/5_ai_generated_test/sum_of_power_of_roots_truncation.test.cpp
---
