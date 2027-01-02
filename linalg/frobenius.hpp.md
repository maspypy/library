---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: linalg/basis.hpp
    title: linalg/basis.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/matrix_inv.hpp
    title: linalg/matrix_inv.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/matrix_mul.hpp
    title: linalg/matrix_mul.hpp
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
    path: poly/convolution.hpp
    title: poly/convolution.hpp
  - icon: ':heavy_check_mark:'
    path: poly/convolution_all.hpp
    title: poly/convolution_all.hpp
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
    path: poly/ntt_doubling.hpp
    title: poly/ntt_doubling.hpp
  - icon: ':heavy_check_mark:'
    path: random/base.hpp
    title: random/base.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: linalg/adjugate_matrix.hpp
    title: linalg/adjugate_matrix.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/linear_algebra/adjugate_matrix.test.cpp
    title: test/2_library_checker/linear_algebra/adjugate_matrix.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/linear_algebra/pow_of_matrix_frobenius.test.cpp
    title: test/2_library_checker/linear_algebra/pow_of_matrix_frobenius.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/5_ai_generated_test/adjugate_matrix_singular_small_characteristic.test.cpp
    title: test/5_ai_generated_test/adjugate_matrix_singular_small_characteristic.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://codeforces.com/blog/entry/124815
    - https://github.com/maspypy/library/blob/main/linalg/frobenius.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/linalg/frobenius.hpp\n\
    #include \"random/base.hpp\"\n#include \"linalg/matrix_inv.hpp\"\n#include \"\
    linalg/matrix_mul.hpp\"\n#include \"poly/convolution.hpp\"\n#include \"linalg/basis.hpp\"\
    \n#include \"poly/convolution_all.hpp\"\n\n// https://codeforces.com/blog/entry/124815\n\
    // P^{-1}AP = diag(companion(f0),companion(f1),...)\n// without checking: ...|f2|f1|f0.\n\
    // time complexity O(N^3). failure prob O(N/mod).\ntemplate <typename mint>\n\
    struct Frobenius_Form {\n  int n; // b : num of blocks\n  const vvc<mint> A;\n\
    \  vvc<mint> P, IP;\n  vvc<mint> V;\n  vvc<mint> F; // [-a0,-a1,...,-a[k-1]] \u306E\
    \u5F62\u3067\u7BA1\u7406 (x^k \u3068\u5408\u540C\u306A\u3082\u306E)\n\n  Frobenius_Form(vvc<mint>&\
    \ A) : n(len(A)), A(A) {\n    while (!trial()) {}\n  }\n\n  // N^3 + N^2log(exp)\n\
    \  vvc<mint> pow(ll exp) {\n    vv(mint, X, n, n);\n    int s = 0;\n    FOR(k,\
    \ len(F)) {\n      int d = len(F[k]);\n      vc<mint> f = powmod(F[k], exp);\n\
    \      FOR(j, d) {\n        FOR(i, len(f)) { X[s + i][s + j] = f[i]; }\n     \
    \   if (j == d - 1) break;\n        f.insert(f.begin(), 0);\n        divmod_inplace(f,\
    \ F[k]);\n      }\n      s += d;\n    }\n    X = matrix_mul(P, X);\n    X = matrix_mul(X,\
    \ IP);\n    return X;\n  }\n\n  // p(A)\n  vvc<mint> poly_eval(vc<mint>& p) {\n\
    \    vv(mint, X, n, n);\n    int s = 0;\n    FOR(k, len(F)) {\n      int d = len(F[k]);\n\
    \      vc<mint> f = p;\n      divmod_inplace(f, F[k]);\n      FOR(j, d) {\n  \
    \      FOR(i, len(f)) { X[s + i][s + j] = f[i]; }\n        if (j == d - 1) break;\n\
    \        f.insert(f.begin(), 0);\n        divmod_inplace(f, F[k]);\n      }\n\
    \      s += d;\n    }\n    X = matrix_mul(P, X);\n    X = matrix_mul(X, IP);\n\
    \    return X;\n  }\n\n  vc<mint> characteristic_poly() {\n    vvc<mint> polys;\n\
    \    for (auto& f: F) {\n      vc<mint> g = f;\n      for (auto& x: g) x = -x;\n\
    \      g.eb(1);\n      polys.eb(g);\n    }\n    vc<mint> f = convolution_all(polys);\n\
    \    return f;\n  }\n\n  // x^n mod (x^d-g(x))\n  vc<mint> powmod(vc<mint>& g,\
    \ ll n) {\n    if (n < len(g)) {\n      vc<mint> f(n + 1);\n      f[n] = 1;\n\
    \      return f;\n    }\n    vc<mint> f = powmod(g, n / 2);\n    f = convolution_naive(f,\
    \ f);\n    if (n & 1) f.insert(f.begin(), 0);\n    divmod_inplace(f, g);\n   \
    \ return f;\n  }\n\nprivate:\n  bool trial() {\n    V.clear(), F.clear();\n  \
    \  Basis<mint> S(n);\n    while (1) {\n      if (S.rank == n) break;\n      int\
    \ r = S.rank;\n      vc<mint> v = random_vector();\n      V.eb(v);\n      while\
    \ (1) {\n        auto [solved, cf] = S.solve_or_add(v);\n        if (!solved)\
    \ {\n          v = apply(v);\n          continue;\n        }\n        vc<mint>\
    \ f = {cf.begin() + r, cf.end()};\n        F.eb(f);\n        if (len(V) == 1)\
    \ break;\n        v = V.back();\n        int s = 0;\n        FOR(k, len(V) - 1)\
    \ {\n          int d = len(F[k]);\n          vc<mint> R = {cf.begin() + s, cf.begin()\
    \ + s + d};\n          vc<mint> q = divmod_inplace(R, f);\n          if (!R.empty())\
    \ {\n            return false; // failure\n          }\n          FOR(i, len(q))\
    \ { FOR(j, n) v[j] -= q[i] * S.basis[s + i][j]; }\n          s += d;\n       \
    \ }\n        S.rollback(r);\n        V.back() = v;\n        FOR(i, len(f)) {\n\
    \          S.solve_or_add(v);\n          if (i + 1 < len(f)) v = apply(v);\n \
    \       }\n        break;\n      }\n    }\n    P.assign(n, vc<mint>(n));\n   \
    \ FOR(i, n) FOR(j, n) P[i][j] = S.basis[j][i];\n    IP = matrix_inv<mint>(P).se;\n\
    \    return true;\n  }\n\n  vc<mint> random_vector() {\n    vc<mint> v(n);\n \
    \   FOR(i, n) v[i] = RNG(0, mint::get_mod());\n    return v;\n  }\n\n  vc<mint>\
    \ apply(vc<mint> v) {\n    vc<mint> w(n);\n    FOR(i, n) FOR(j, n) w[i] += A[i][j]\
    \ * v[j];\n    return w;\n  }\n\n  // f mod= (x^d-g(x)) (inplace), return : q\n\
    \  vc<mint> divmod_inplace(vc<mint>& f, vc<mint>& g) {\n    while (len(f) && f.back()\
    \ == mint(0)) POP(f);\n    int d = len(g);\n    vc<mint> q;\n    FOR_R(i, d, len(f))\
    \ {\n      q.eb(f[i]);\n      FOR(j, len(g)) f[i - d + j] += f[i] * g[j];\n  \
    \    f[i] = 0;\n    }\n    while (len(f) && f.back() == mint(0)) POP(f);\n   \
    \ reverse(all(q));\n    return q;\n  }\n};"
  dependsOn:
  - random/base.hpp
  - linalg/matrix_inv.hpp
  - linalg/matrix_mul.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - poly/convolution.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - linalg/basis.hpp
  - poly/convolution_all.hpp
  - poly/ntt_doubling.hpp
  isVerificationFile: false
  path: linalg/frobenius.hpp
  requiredBy:
  - linalg/adjugate_matrix.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/5_ai_generated_test/adjugate_matrix_singular_small_characteristic.test.cpp
  - test/2_library_checker/linear_algebra/pow_of_matrix_frobenius.test.cpp
  - test/2_library_checker/linear_algebra/adjugate_matrix.test.cpp
documentation_of: linalg/frobenius.hpp
layout: document
redirect_from:
- /library/linalg/frobenius.hpp
- /library/linalg/frobenius.hpp.html
title: linalg/frobenius.hpp
---
