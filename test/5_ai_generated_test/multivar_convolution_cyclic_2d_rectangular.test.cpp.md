---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: mod/all_inverse.hpp
    title: mod/all_inverse.hpp
  - icon: ':heavy_check_mark:'
    path: mod/barrett.hpp
    title: mod/barrett.hpp
  - icon: ':heavy_check_mark:'
    path: mod/crt3.hpp
    title: mod/crt3.hpp
  - icon: ':heavy_check_mark:'
    path: mod/dynamic_modint.hpp
    title: mod/dynamic_modint.hpp
  - icon: ':heavy_check_mark:'
    path: mod/mod_inv.hpp
    title: mod/mod_inv.hpp
  - icon: ':heavy_check_mark:'
    path: mod/mod_pow.hpp
    title: mod/mod_pow.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint.hpp
    title: mod/modint.hpp
  - icon: ':heavy_check_mark:'
    path: mod/modint_common.hpp
    title: mod/modint_common.hpp
  - icon: ':heavy_check_mark:'
    path: mod/montgomery_modint.hpp
    title: mod/montgomery_modint.hpp
  - icon: ':heavy_check_mark:'
    path: mod/primitive_root.hpp
    title: mod/primitive_root.hpp
  - icon: ':heavy_check_mark:'
    path: my_template.hpp
    title: my_template.hpp
  - icon: ':heavy_check_mark:'
    path: nt/factor.hpp
    title: nt/factor.hpp
  - icon: ':heavy_check_mark:'
    path: nt/is_prime.hpp
    title: nt/is_prime.hpp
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
    path: poly/middle_product.hpp
    title: poly/middle_product.hpp
  - icon: ':heavy_check_mark:'
    path: poly/multipoint.hpp
    title: poly/multipoint.hpp
  - icon: ':heavy_check_mark:'
    path: poly/multivar_convolution_cyclic.hpp
    title: poly/multivar_convolution_cyclic.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt_doubling.hpp
    title: poly/ntt_doubling.hpp
  - icon: ':heavy_check_mark:'
    path: poly/transposed_ntt.hpp
    title: poly/transposed_ntt.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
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
    \  [Previous line repeated 1 more time]\n  File \"/opt/hostedtoolcache/Python/3.12.16/x64/lib/python3.12/site-packages/onlinejudge_verify/languages/cplusplus_bundle.py\"\
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#include \"my_template.hpp\"\n#include \"poly/multivar_convolution_cyclic.hpp\"\
    \n#include \"mod/dynamic_modint.hpp\"\n\n// TST-0193: 2D wrapper, with independent\
    \ direct torus convolution.\n// Only positive rectangular dimensions dividing\
    \ p-1 are used.\n// Test rectangular and singleton axes, impulses across both\
    \ seams,\n// dense/sparse coefficients, and lengths reaching the fast evaluation\
    \ path.\nusing Mint = Dynamic_Modint<193>;\nusing Grid = vector<vector<int>>;\n\
    using MG = vector<vector<Mint>>;\nstatic mt19937 rng(193902);\nstatic long long\
    \ cases = 0, coeffs = 0, products = 0;\n\nvoid check(const Grid& a, const Grid&\
    \ b) {\n  int h = a.size(), w = a[0].size(), p = Mint::get_mod();\n  Grid want(h,\
    \ vector<int>(w));\n  for (int i = 0; i < h; ++i)\n    for (int j = 0; j < w;\
    \ ++j)\n      for (int k = 0; k < h; ++k)\n        for (int l = 0; l < w; ++l)\
    \ {\n          int& v = want[(i + k) % h][(j + l) % w];\n          v = (v + 1LL\
    \ * a[i][j] * b[k][l]) % p;\n          ++products;\n        }\n  MG f(h, vector<Mint>(w)),\
    \ g = f;\n  for (int i = 0; i < h; ++i)\n    for (int j = 0; j < w; ++j) {\n \
    \     f[i][j] = a[i][j];\n      g[i][j] = b[i][j];\n    }\n  auto got = multivar_convolution_cyclic_2d(f,\
    \ g);\n  assert(int(got.size()) == h);\n  for (int i = 0; i < h; ++i) {\n    assert(int(got[i].size())\
    \ == w);\n    for (int j = 0; j < w; ++j) {\n      ++coeffs;\n      if (got[i][j].val\
    \ != unsigned(want[i][j])) {\n        cerr << \"case=\" << cases << \" p=\" <<\
    \ p << \" h=\" << h << \" w=\" << w\n             << \" i=\" << i << \" j=\" <<\
    \ j << \" got=\" << got[i][j].val\n             << \" expected=\" << want[i][j]\
    \ << endl;\n        assert(false);\n      }\n    }\n  }\n  ++cases;\n}\n\nvoid\
    \ test_shape(int h, int w, bool impulses, int repeats) {\n  int p = Mint::get_mod();\n\
    \  Grid a(h, vector<int>(w)), b = a;\n  if (impulses) {\n    for (int i = 0; i\
    \ < h; ++i)\n      for (int j = 0; j < w; ++j) {\n        a[i][j] = p - 1;\n \
    \       for (int k = 0; k < h; ++k)\n          for (int l = 0; l < w; ++l) {\n\
    \            b[k][l] = p - 1;\n            check(a, b);\n            b[k][l] =\
    \ 0;\n          }\n        a[i][j] = 0;\n      }\n  }\n  // A non-symmetric seam\
    \ fixture independent of dense RNG.\n  a[h-1][w-1] = p-1;\n  b[0][0] = 1;\n  b[h-1][w-1]\
    \ = p-1;\n  check(a, b);\n  check(b, a);\n  for (int t = 0; t < repeats; ++t)\
    \ {\n    for (int i = 0; i < h; ++i)\n      for (int j = 0; j < w; ++j) {\n  \
    \      a[i][j] = (t % 4 == 0 && rng()%5 != 0) ? 0 : rng()%p;\n        b[i][j]\
    \ = (t % 4 == 1 && rng()%5 != 0) ? 0 : rng()%p;\n        if (t % 4 == 2) a[i][j]\
    \ = p-1;\n        if (t % 4 == 3) b[i][j] = 0;\n      }\n    check(a, b);\n  }\n\
    }\n\nint main() {\n  for (int p : {2, 7, 13, 31, 97, 241, 257, 367, 709, 7681,\
    \ 998244353, 1000000007}) {\n    Mint::set_mod(p);\n    for (int h = 1; h <= 8;\
    \ ++h) if ((p-1)%h == 0)\n      for (int w = 1; w <= 8; ++w) if ((p-1)%w == 0)\n\
    \        test_shape(h, w, h*w <= 16, 12);\n    // Both orientations ensure the\
    \ second transform axis also crosses\n    // the cutoff of multipoint_eval_on_geom_seq\
    \ (60 coefficients).\n    for (int n : {59, 60, 61, 64, 80, 96, 120, 128}) if\
    \ ((p-1)%n == 0)\n      for (int m : {1, 2, 3, 4, 5}) if ((p-1)%m == 0) {\n  \
    \      test_shape(n, m, false, 5);\n        test_shape(m, n, false, 5);\n    \
    \  }\n  }\n  // Both axes cross the cutoff simultaneously, with different lengths.\n\
    \  Mint::set_mod(7681);\n  test_shape(60, 64, false, 2);\n  test_shape(64, 60,\
    \ false, 2);\n  cerr << \"cases=\" << cases << \" coefficients=\" << coeffs\n\
    \       << \" oracle_products=\" << products << endl;\n}\n"
  dependsOn:
  - my_template.hpp
  - poly/multivar_convolution_cyclic.hpp
  - poly/multipoint.hpp
  - poly/middle_product.hpp
  - poly/ntt.hpp
  - mod/crt3.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/all_inverse.hpp
  - poly/fps_div.hpp
  - poly/count_terms.hpp
  - poly/fps_inv.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt_doubling.hpp
  - poly/transposed_ntt.hpp
  - mod/primitive_root.hpp
  - nt/factor.hpp
  - random/base.hpp
  - nt/is_prime.hpp
  - mod/montgomery_modint.hpp
  - mod/mod_pow.hpp
  - mod/barrett.hpp
  - mod/dynamic_modint.hpp
  isVerificationFile: true
  path: test/5_ai_generated_test/multivar_convolution_cyclic_2d_rectangular.test.cpp
  requiredBy: []
  timestamp: '2026-12-29 15:51:28+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/5_ai_generated_test/multivar_convolution_cyclic_2d_rectangular.test.cpp
layout: document
redirect_from:
- /verify/test/5_ai_generated_test/multivar_convolution_cyclic_2d_rectangular.test.cpp
- /verify/test/5_ai_generated_test/multivar_convolution_cyclic_2d_rectangular.test.cpp.html
title: test/5_ai_generated_test/multivar_convolution_cyclic_2d_rectangular.test.cpp
---
