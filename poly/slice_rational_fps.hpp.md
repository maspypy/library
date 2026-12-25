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
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/poly_divmod.hpp
    title: poly/poly_divmod.hpp
  - icon: ':heavy_check_mark:'
    path: poly/transposed_ntt.hpp
    title: poly/transposed_ntt.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/slice_rational_fps.test.cpp
    title: test/1_mytest/slice_rational_fps.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/slice_rational.test.cpp
    title: test/2_library_checker/polynomial/slice_rational.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/slice_rational_fps.hpp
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/slice_rational_fps.hpp\n\
    #include \"poly/convolution.hpp\"\n#include \"poly/middle_product.hpp\"\n#include\
    \ \"poly/transposed_ntt.hpp\"\n#include \"poly/fps_div.hpp\"\n#include \"poly/poly_divmod.hpp\"\
    \n\ntemplate <typename mint>\nvc<mint> slice_rational_fps_ntt(vector<mint> P,\
    \ vector<mint> Q, ll L, ll R) {\n  while (len(Q) && Q.back() == mint(0)) POP(Q);\n\
    \  assert(Q[0] == mint(1));\n  if (len(Q) == 1) {\n    vc<mint> ANS(R - L);\n\
    \    FOR(i, L, R) if (i < len(P)) ANS[i - L] = P[i];\n    return ANS;\n  }\n \
    \ vc<mint> Q0 = Q;\n\n  int n = 1;\n  while (n < len(Q)) n += n;\n  Q.resize(2\
    \ * n), ntt(Q, 0);\n\n  vc<mint> W(n);\n  {\n    vc<int> btr(n);\n    int log\
    \ = topbit(n);\n    FOR(i, n) { btr[i] = (btr[i >> 1] >> 1) + ((i & 1) << (log\
    \ - 1)); }\n    int t = mint::ntt_info().fi;\n    mint r = mint::ntt_info().se;\n\
    \    mint dw = r.inverse().pow((1 << t) / (2 * n));\n    mint w = 1;\n    for\
    \ (auto& i: btr) { W[i] = w, w *= dw; }\n  }\n\n  mint z = W[n / 2].inverse();\n\
    \  auto doubling = [&](vc<mint> f, bool t) -> vc<mint> {\n    mint r = 1;\n  \
    \  if (!t) {\n      vc<mint> g(2 * n);\n      copy(all(f), g.begin());\n     \
    \ ntt(f, 1);\n      FOR(i, 1, n) r *= z, f[i] *= r;\n      ntt(f, 0);\n      copy(all(f),\
    \ g.begin() + n);\n      return g;\n    } else {\n      vc<mint> g = {f.begin(),\
    \ f.begin() + n};\n      f = {f.begin() + n, f.begin() + 2 * n};\n      transposed_ntt(f,\
    \ 0);\n      FOR(i, 1, n) r *= z, f[i] *= r;\n      transposed_ntt(f, 1);\n  \
    \    FOR(i, n) g[i] += f[i];\n      return g;\n    }\n  };\n\n  auto dfs = [&](auto&\
    \ dfs, vc<mint> Q, ll N) -> vc<mint> {\n    vc<mint> nxt_Q(2 * n);\n    FOR(i,\
    \ n) nxt_Q[i] = Q[2 * i] * Q[2 * i + 1];\n    nxt_Q.resize(n);\n    vc<mint> p;\n\
    \    if (N / 2 >= n) {\n      nxt_Q = doubling(nxt_Q, 0);\n      p = dfs(dfs,\
    \ nxt_Q, N / 2);\n      p = doubling(p, 1);\n    } else {\n      ntt(nxt_Q, 1);\n\
    \      nxt_Q = fps_inv<mint>(nxt_Q);\n      p.resize(n);\n      FOR(i, N / 2 +\
    \ 1) p[i] += nxt_Q[N / 2 - i];\n      transposed_ntt(p, 1);\n    }\n    assert(len(p)\
    \ == n);\n    p.resize(2 * n);\n    if (N % 2 == 0) {\n      FOR_R(i, n) {\n \
    \       p[2 * i + 1] = Q[2 * i + 0] * inv<mint>(2) * p[i];\n        p[2 * i +\
    \ 0] = Q[2 * i + 1] * inv<mint>(2) * p[i];\n      }\n    } else {\n      FOR_R(i,\
    \ n) {\n        p[2 * i + 1] = -Q[2 * i + 0] * inv<mint>(2) * W[i] * p[i];\n \
    \       p[2 * i + 0] = Q[2 * i + 1] * inv<mint>(2) * W[i] * p[i];\n      }\n \
    \   }\n    assert(len(p) == 2 * n);\n    return p;\n  };\n\n  vc<mint> p = dfs(dfs,\
    \ Q, L + n - 1);\n  transposed_ntt(p, 0);\n  p.resize(n);\n  reverse(all(p));\n\
    \  swap(Q, Q0);\n  p.resize(len(Q) - 1);\n  // 1/Q \u306E L \u4EE5\u964D\u304C\
    \ p \u3067\u306F\u3058\u307E\u308B\n  auto [f, g] = poly_divmod(P, Q);\n  p =\
    \ convolution<mint>(p, Q);\n  p.resize(len(Q) - 1);\n  p = convolution<mint>(p,\
    \ g);\n  p = poly_divmod(p, Q).se;\n  p.resize(R - L);\n  Q.resize(R - L);\n \
    \ p = fps_div<mint>(p, Q);\n  FOR(i, L, len(f)) if (i < R) p[i - L] += f[i];\n\
    \  return p;\n}\n\ntemplate <typename mint>\nvc<mint> slice_rational_fps_convolution(vc<mint>\
    \ P, vc<mint> Q, ll L, ll R) {\n  assert(L >= 0 && Q[0] == mint(1) && len(P) <\
    \ len(Q));\n  const int d = len(Q) - 1;\n  if (d == 0) { return vc<mint>(); }\n\
    \  P.resize(len(Q) - 1);\n\n  auto dfs = [&](auto& dfs, ll N, vc<mint> Q) -> vc<mint>\
    \ {\n    // 1/Q \u306E [N-d+1, N]\n    if (N == 0) {\n      vc<mint> f(d);\n \
    \     f[d - 1] = 1;\n      return f;\n    }\n    vc<mint> R = Q;\n    FOR(i, d\
    \ + 1) if (i & 1) R[i] = -R[i];\n    vc<mint> V = convolution(Q, R);\n    FOR(i,\
    \ d + 1) V[i] = V[2 * i];\n    V.resize(d + 1);\n    vc<mint> W = dfs(dfs, N /\
    \ 2, V);\n    vc<mint> S(d + d);\n    if (N % 2 == 0) FOR(i, d) S[2 * i + 1] =\
    \ W[i];\n    if (N % 2 == 1) FOR(i, d) S[2 * i] = W[i];\n    reverse(all(R));\n\
    \    return middle_product(S, R);\n  };\n  vc<mint> A = dfs(dfs, L, Q);\n  vc<mint>\
    \ f = convolution(A, Q);\n  f = {f.begin() + d, f.end() - 1};\n  f = fps_div(f,\
    \ Q);\n  for (auto&& x: f) x = -x;\n  A.insert(A.end(), all(f));\n  reverse(all(P));\n\
    \  f = middle_product(A, P);\n  f = convolution<mint>(f, Q);\n  f.resize(d);\n\
    \  f.resize(R - L);\n  f = fps_div<mint>(f, Q);\n  return f;\n}\n\ntemplate <typename\
    \ mint>\nvc<mint> slice_rational_fps(vc<mint>& P, vc<mint>& Q, ll L, ll R) {\n\
    \  assert(L <= R);\n  if (L == R) return {};\n  if (R < 0) { return vc<mint>(R\
    \ - L, 0); }\n  if (L < 0) {\n    vc<mint> f = slice_rational_fps<mint>(P, Q,\
    \ 0, R);\n    vc<mint> res(R - L);\n    FOR(i, 0, R) res[i - L] = f[i];\n    return\
    \ res;\n  }\n  if constexpr (mint::can_ntt()) {\n    return slice_rational_fps_ntt(P,\
    \ Q, L, R);\n  } else {\n    return slice_rational_fps_convolution(P, Q, L, R);\n\
    \  }\n}"
  dependsOn:
  - poly/convolution.hpp
  - mod/modint.hpp
  - mod/modint_common.hpp
  - mod/mod_inv.hpp
  - mod/crt3.hpp
  - poly/convolution_naive.hpp
  - poly/convolution_karatsuba.hpp
  - poly/ntt.hpp
  - poly/middle_product.hpp
  - poly/transposed_ntt.hpp
  - poly/fps_div.hpp
  - poly/count_terms.hpp
  - poly/fps_inv.hpp
  - poly/poly_divmod.hpp
  isVerificationFile: false
  path: poly/slice_rational_fps.hpp
  requiredBy: []
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/slice_rational_fps.test.cpp
  - test/2_library_checker/polynomial/slice_rational.test.cpp
documentation_of: poly/slice_rational_fps.hpp
layout: document
redirect_from:
- /library/poly/slice_rational_fps.hpp
- /library/poly/slice_rational_fps.hpp.html
title: poly/slice_rational_fps.hpp
---
