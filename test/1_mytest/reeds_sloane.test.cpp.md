---
data:
  _extendedDependsOn:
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
    path: other/io.hpp
    title: other/io.hpp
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
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  - icon: ':heavy_check_mark:'
    path: seq/reeds_sloane.hpp
    title: seq/reeds_sloane.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/aplusb
    links:
    - https://judge.yosupo.jp/problem/aplusb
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
    , line 400, in update\n    raise BundleErrorAt(path, i + 1, \"unable to process\
    \ #include in #if / #ifdef / #ifndef other than include guards\")\nonlinejudge_verify.languages.cplusplus_bundle.BundleErrorAt:\
    \ poly/ntt.hpp: line 4: unable to process #include in #if / #ifdef / #ifndef other\
    \ than include guards\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/aplusb\"\n#include \"my_template.hpp\"\
    \n#include \"other/io.hpp\"\n\n#include \"mod/modint.hpp\"\n#include \"random/base.hpp\"\
    \n#include \"poly/convolution.hpp\"\n#include \"mod/dynamic_modint.hpp\"\n#include\
    \ \"seq/reeds_sloane.hpp\"\n\ntemplate <typename mint>\nvc<mint> from_PQ(int N,\
    \ vc<mint> P, vc<mint> Q) {\n  P.resize(N), Q.resize(N);\n  vc<mint> S(N);\n \
    \ FOR(i, N) {\n    S[i] += P[i];\n    FOR(j, 1, len(Q)) {\n      int k = i - j;\n\
    \      if (0 <= k) S[i] -= S[k] * Q[j];\n    }\n  }\n  return S;\n}\n\ntemplate\
    \ <int mod>\nvoid test(int T) {\n  using mint = modint<mod>;\n  auto pfs = factor(mod);\n\
    \n  FOR(T) {\n    int N = RNG(1, 20);\n    int L = RNG(0, N + 1);\n    vc<mint>\
    \ QQ(L + 1);\n    vc<mint> PP(L);\n    QQ[0] = 1;\n    FOR(i, L) PP[i] = RNG(0,\
    \ mod), QQ[1 + i] = RNG(0, mod);\n    auto S = from_PQ(N, PP, QQ);\n    auto [P,\
    \ Q] = reeds_sloane<mint>(S, pfs);\n    assert(len(P) <= L);\n    assert(len(Q)\
    \ - 1 <= L);\n    assert(Q[0] == 1);\n    assert(S == from_PQ(N, P, Q));\n  }\n\
    }\n\nvoid solve() {\n  int a, b;\n  cin >> a >> b;\n  cout << a + b << \"\\n\"\
    ;\n}\n\nsigned main() {\n  int T = 1 << 13;\n  test<1>(T);\n  test<2>(T);\n  test<3>(T);\n\
    \  test<4>(T);\n  test<5>(T);\n  test<6>(T);\n  test<7>(T);\n  test<8>(T);\n \
    \ test<9>(T);\n  test<10>(T);\n  test<12>(T);\n  test<16>(T);\n  test<32>(T);\n\
    \  test<64>(T);\n  test<60>(T);\n  test<100>(T);\n  test<210>(T);\n  solve();\n\
    \  return 0;\n}"
  dependsOn:
  - my_template.hpp
  - other/io.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - random/base.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - mod/dynamic_modint.hpp
  - mod/primitive_root.hpp
  - nt/factor.hpp
  - nt/is_prime.hpp
  - mod/montgomery_modint.hpp
  - mod/mod_pow.hpp
  - mod/barrett.hpp
  - seq/reeds_sloane.hpp
  isVerificationFile: true
  path: test/1_mytest/reeds_sloane.test.cpp
  requiredBy: []
  timestamp: '2026-12-25 19:46:44+09:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/1_mytest/reeds_sloane.test.cpp
layout: document
redirect_from:
- /verify/test/1_mytest/reeds_sloane.test.cpp
- /verify/test/1_mytest/reeds_sloane.test.cpp.html
title: test/1_mytest/reeds_sloane.test.cpp
---
