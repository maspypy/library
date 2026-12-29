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
    path: poly/fps_inv.hpp
    title: poly/fps_inv.hpp
  - icon: ':heavy_check_mark:'
    path: poly/ntt.hpp
    title: poly/ntt.hpp
  - icon: ':heavy_check_mark:'
    path: poly/poly_divmod.hpp
    title: poly/poly_divmod.hpp
  _extendedRequiredBy:
  - icon: ':heavy_check_mark:'
    path: graph/count/BEST.hpp
    title: graph/count/BEST.hpp
  - icon: ':heavy_check_mark:'
    path: graph/count/count_spanning_tree.hpp
    title: graph/count/count_spanning_tree.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/blackbox/det.hpp
    title: linalg/blackbox/det.hpp
  - icon: ':heavy_check_mark:'
    path: linalg/blackbox/min_poly.hpp
    title: linalg/blackbox/min_poly.hpp
  - icon: ':heavy_check_mark:'
    path: poly/find_roots_of_polynomial.hpp
    title: poly/find_roots_of_polynomial.hpp
  - icon: ':heavy_check_mark:'
    path: seq/find_linear_rec.hpp
    title: seq/find_linear_rec.hpp
  - icon: ':heavy_check_mark:'
    path: seq/interpolate_linear_rec.hpp
    title: seq/interpolate_linear_rec.hpp
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/min_poly.test.cpp
    title: test/1_mytest/min_poly.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/poly_root_finding.test.cpp
    title: test/1_mytest/poly_root_finding.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/graph/count_spanning_tree_directed_dense.test.cpp
    title: test/2_library_checker/graph/count_spanning_tree_directed_dense.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/graph/count_spanning_tree_directed_sparse.test.cpp
    title: test/2_library_checker/graph/count_spanning_tree_directed_sparse.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/graph/count_spanning_tree_undirected_dense.test.cpp
    title: test/2_library_checker/graph/count_spanning_tree_undirected_dense.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/graph/count_spanning_tree_undirected_sparse.test.cpp
    title: test/2_library_checker/graph/count_spanning_tree_undirected_sparse.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/graph/counting_eulerian_dense.test.cpp
    title: test/2_library_checker/graph/counting_eulerian_dense.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/graph/counting_eulerian_sparse.test.cpp
    title: test/2_library_checker/graph/counting_eulerian_sparse.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/linear_algebra/sparse_matrix_det.test.cpp
    title: test/2_library_checker/linear_algebra/sparse_matrix_det.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/other/find_linear_recurrence.test.cpp
    title: test/2_library_checker/other/find_linear_recurrence.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/2_library_checker/polynomial/inv_of_polynomials.test.cpp
    title: test/2_library_checker/polynomial/inv_of_polynomials.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1500.test.cpp
    title: test/3_yukicoder/1500.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1516.test.cpp
    title: test/3_yukicoder/1516.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1547.test.cpp
    title: test/3_yukicoder/1547.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1561.test.cpp
    title: test/3_yukicoder/1561.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1755.test.cpp
    title: test/3_yukicoder/1755.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/1844.test.cpp
    title: test/3_yukicoder/1844.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2305.test.cpp
    title: test/3_yukicoder/2305.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/2877.test.cpp
    title: test/3_yukicoder/2877.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/310.test.cpp
    title: test/3_yukicoder/310.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/541.test.cpp
    title: test/3_yukicoder/541.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/578.test.cpp
    title: test/3_yukicoder/578.test.cpp
  - icon: ':heavy_check_mark:'
    path: test/3_yukicoder/579.test.cpp
    title: test/3_yukicoder/579.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/poly/poly_gcd.hpp
    - https://people.eecs.berkeley.edu/~fateman/282/readings/yap-2.pdf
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
  code: "// Source: https://github.com/maspypy/library/blob/main/poly/poly_gcd.hpp\n\
    #include \"poly/poly_divmod.hpp\"\n\n// https://people.eecs.berkeley.edu/~fateman/282/readings/yap-2.pdf\n\
    namespace half_gcd {\ntemplate <typename T>\nusing arr = array<vc<T>, 2>;\n\n\
    template <typename T>\nusing mat = array<vc<T>, 4>;\n\ntemplate <typename T>\n\
    void shrink(vc<T>& a) {\n  while (len(a) && a.back() == 0) a.pop_back();\n}\n\n\
    template <typename T>\nvc<T> operator+(const vc<T>& a, const vc<T>& b) {\n  vc<T>\
    \ c(max(len(a), len(b)));\n  FOR(i, len(a)) c[i] += a[i];\n  FOR(i, len(b)) c[i]\
    \ += b[i];\n  shrink(c);\n  return c;\n}\n\ntemplate <typename T>\nvc<T> operator-(const\
    \ vc<T>& a, const vc<T>& b) {\n  vc<T> c(max(len(a), len(b)));\n  FOR(i, len(a))\
    \ c[i] += a[i];\n  FOR(i, len(b)) c[i] -= b[i];\n  shrink(c);\n  return c;\n}\n\
    \ntemplate <typename T>\nvc<T> operator*(const vc<T>& a, const vc<T>& b) {\n \
    \ return convolution(a, b);\n}\n\ntemplate <typename T>\nmat<T> operator*(const\
    \ mat<T>& A, const mat<T>& B) {\n  return {A[0] * B[0] + A[1] * B[2], A[0] * B[1]\
    \ + A[1] * B[3],\n          A[2] * B[0] + A[3] * B[2], A[2] * B[1] + A[3] * B[3]};\n\
    }\n\ntemplate <typename T>\nmat<T> step(const vc<T> q) {\n  mat<T> Q;\n  Q[1]\
    \ = {1}, Q[2] = {1};\n  Q[3] = Q[3] - q;\n  return Q;\n}\n\ntemplate <typename\
    \ T>\narr<T> operator*(const mat<T>& A, const arr<T>& b) {\n  return {A[0] * b[0]\
    \ + A[1] * b[1], A[2] * b[0] + A[3] * b[1]};\n}\n\ntemplate <typename T>\nmat<T>\
    \ hgcd(arr<T> a) {\n  assert(len(a[0]) > len(a[1]) && len(a[1]) > 0);\n  int m\
    \ = len(a[0]) / 2;\n  if (len(a[1]) <= m) {\n    mat<T> M;\n    M[0] = {1}, M[3]\
    \ = {1};\n    return M;\n  }\n  auto R = hgcd(arr<T>({vc<T>(a[0].begin() + m,\
    \ a[0].end()),\n                        vc<T>(a[1].begin() + m, a[1].end())}));\n\
    \  a = R * a;\n  if (len(a[1]) <= m) return R;\n  mat<T> Q = step(poly_divmod(a[0],\
    \ a[1]).fi);\n  R = Q * R, a = Q * a;\n  if (len(a[1]) <= m) return R;\n  int\
    \ k = 2 * m + 1 - len(a[0]);\n  auto H = hgcd(arr<T>({vc<T>(a[0].begin() + k,\
    \ a[0].end()),\n                        vc<T>(a[1].begin() + k, a[1].end())}));\n\
    \  return H * R;\n}\n\ntemplate <typename T>\nmat<T> cgcd(arr<T> a) {\n  assert(a[0].size()\
    \ > a[1].size() && !a[1].empty());\n  auto m0 = hgcd(a);\n  a = m0 * a;\n  if\
    \ (a[1].empty()) return m0;\n  mat<T> Q = step(poly_divmod(a[0], a[1]).fi);\n\
    \  m0 = Q * m0, a = Q * a;\n  if (a[1].empty()) return m0;\n  return cgcd(a) *\
    \ m0;\n}\n\n// gcd == f * fi + g * gi \u3068\u306A\u308B (gcd, fi, gi)\ntemplate\
    \ <typename T>\ntuple<vc<T>, vc<T>, vc<T>> poly_ext_gcd(const vc<T>& f, const\
    \ vc<T>& g) {\n  mat<T> Q = step(poly_divmod(f, g).fi);\n  auto m = Q;\n  auto\
    \ ap = Q * arr<T>{f, g};\n  if (!ap[1].empty()) m = cgcd(ap) * m;\n  return {f\
    \ * m[0] + g * m[1], m[0], m[1]};\n}\n\ntemplate <typename T>\nvc<T> poly_gcd(vc<T>\
    \ f, vc<T> g) {\n  while (len(f) && f.back() == T(0)) POP(f);\n  while (len(g)\
    \ && g.back() == T(0)) POP(g);\n  if (f.empty()) return g;\n  if (g.empty()) return\
    \ f;\n  auto F = get<0>(poly_ext_gcd(f, g));\n  T c = T(1) / F.back();\n  for\
    \ (auto& f : F) f *= c;\n  return F;\n}\n}  // namespace half_gcd\nusing half_gcd::poly_ext_gcd;\n\
    using half_gcd::poly_gcd;\n"
  dependsOn:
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
  isVerificationFile: false
  path: poly/poly_gcd.hpp
  requiredBy:
  - poly/find_roots_of_polynomial.hpp
  - linalg/blackbox/det.hpp
  - linalg/blackbox/min_poly.hpp
  - graph/count/count_spanning_tree.hpp
  - graph/count/BEST.hpp
  - seq/find_linear_rec.hpp
  - seq/interpolate_linear_rec.hpp
  timestamp: '2026-12-17 22:26:31+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/3_yukicoder/1561.test.cpp
  - test/3_yukicoder/1516.test.cpp
  - test/3_yukicoder/1500.test.cpp
  - test/3_yukicoder/578.test.cpp
  - test/3_yukicoder/1547.test.cpp
  - test/3_yukicoder/579.test.cpp
  - test/3_yukicoder/310.test.cpp
  - test/3_yukicoder/2877.test.cpp
  - test/3_yukicoder/541.test.cpp
  - test/3_yukicoder/1844.test.cpp
  - test/3_yukicoder/2305.test.cpp
  - test/3_yukicoder/1755.test.cpp
  - test/1_mytest/poly_root_finding.test.cpp
  - test/1_mytest/min_poly.test.cpp
  - test/2_library_checker/other/find_linear_recurrence.test.cpp
  - test/2_library_checker/linear_algebra/sparse_matrix_det.test.cpp
  - test/2_library_checker/polynomial/inv_of_polynomials.test.cpp
  - test/2_library_checker/graph/counting_eulerian_dense.test.cpp
  - test/2_library_checker/graph/count_spanning_tree_undirected_dense.test.cpp
  - test/2_library_checker/graph/count_spanning_tree_directed_dense.test.cpp
  - test/2_library_checker/graph/count_spanning_tree_directed_sparse.test.cpp
  - test/2_library_checker/graph/count_spanning_tree_undirected_sparse.test.cpp
  - test/2_library_checker/graph/counting_eulerian_sparse.test.cpp
documentation_of: poly/poly_gcd.hpp
layout: document
redirect_from:
- /library/poly/poly_gcd.hpp
- /library/poly/poly_gcd.hpp.html
title: poly/poly_gcd.hpp
---
