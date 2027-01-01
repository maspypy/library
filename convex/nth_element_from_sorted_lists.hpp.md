---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: ds/double_ended_queue.hpp
    title: ds/double_ended_queue.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/1_mytest/nth_element_from_sorted_lists.test.cpp
    title: test/1_mytest/nth_element_from_sorted_lists.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links:
    - https://github.com/maspypy/library/blob/main/convex/nth_element_from_sorted_lists.hpp
  bundledCode: "#line 1 \"convex/nth_element_from_sorted_lists.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/convex/nth_element_from_sorted_lists.hpp\n\
    \n#line 1 \"ds/double_ended_queue.hpp\"\n// Source: https://github.com/maspypy/library/blob/main/ds/double_ended_queue.hpp\n\
    // T \u306F operator< \u3092\u6301\u3064\ntemplate <typename T>\nstruct Double_Ended_Queue\
    \ {\n  // interval heap\n  // \u5B50\u3088\u308A\u3082\u89AA\u306E\u65B9\u304C\
    \u5927\u304D\u306A\u533A\u9593\u3092\u4F5C\u308B\u3088\u3046\u306B\u3059\u308B\
    \n  // \u5947\u6570\u8981\u7D20\u306E\u3068\u304D\u306F [a,a] \u3068\u3044\u3046\
    \u533A\u9593\u304C\u3042\u308B\u3068\u601D\u3046\n  // \u3059\u308B\u3068\u6839\
    \u306E\u533A\u9593\u304C min,max \u3092\u4E0E\u3048\u308B\n  vector<T> dat;\n\n\
    \  Double_Ended_Queue() {}\n  Double_Ended_Queue(vc<T>& A) { build(A); }\n\n \
    \ int size() { return dat.size(); }\n  bool empty() { return dat.empty(); }\n\
    \  T min() {\n    assert(!empty());\n    return dat[0];\n  }\n  T max() {\n  \
    \  assert(!empty());\n    return len(dat) == 1 ? dat[0] : dat[1];\n  }\n\n  void\
    \ build(vc<T>& A) {\n    dat = A;\n    int n = len(dat);\n    FOR_R(i, n) { down(i);\
    \ }\n  }\n\n  void push(T x) { dat.eb(x), up(); }\n\n  T pop_min() {\n    assert(!dat.empty());\n\
    \    swap(dat[0], dat.back());\n    T res = POP(dat);\n    down(0);\n    return\
    \ res;\n  }\n\n  T pop_max() {\n    assert(!dat.empty());\n    if (len(dat) <=\
    \ 2) {\n      return POP(dat);\n    }\n    swap(dat[1], dat.back());\n    T res\
    \ = POP(dat);\n    down(1);\n    return res;\n  }\n\n  void debug() {\n    print(\"\
    debug dat=\", dat);\n    FOR(i, len(dat) - 1) if (i % 2 == 0) assert(!(dat[i +\
    \ 1] < dat[i]));\n    FOR(i, 1, ceil<int>(len(dat), 2)) {\n      int p = (i -\
    \ 1) / 2;\n      T a = dat[2 * p + 0], b = dat[2 * p + 1];\n      T c = dat[2\
    \ * i + 0];\n      T d = (2 * i + 1 >= len(dat) ? dat.back() : dat[2 * i + 1]);\n\
    \      assert(a <= c && c <= d && d <= b);\n    }\n    print(\"heap condition\
    \ ok\");\n  }\n\n private:\n  inline int parent(int i) { return (i - 4 + (i &\
    \ 3)) / 2; }\n\n  void down(int i) {\n    int n = len(dat);\n    if (i % 2 ==\
    \ 0) {\n      while (1) {\n        if (i + 1 < n && dat[i + 1] < dat[i]) swap(dat[i],\
    \ dat[i + 1]);\n        int j = i, l = 2 * i + 2, r = 2 * i + 4;\n        if (l\
    \ < n && dat[l] < dat[j]) j = l;\n        if (r < n && dat[r] < dat[j]) j = r;\n\
    \        if (i == j) break;\n        swap(dat[i], dat[j]), i = j;\n      }\n \
    \   } else {\n      while (1) {\n        if (dat[i] < dat[i - 1]) swap(dat[i -\
    \ 1], dat[i]);\n        int j = i, l = 2 * i + 1, r = 2 * i + 3;\n        if (r\
    \ >= n) --r;\n        if (l >= n) --l;\n        if (l < n && dat[j] < dat[l])\
    \ j = l;\n        if (r < n && dat[j] < dat[r]) j = r;\n        if (i == j) break;\n\
    \        swap(dat[i], dat[j]), i = j;\n        if (i % 2 == 0) break;\n      }\n\
    \    }\n  }\n\n  void up() {\n    int i = len(dat) - 1;\n    if (2 <= i && i %\
    \ 2 == 0) {\n      int p = parent(i) ^ 1;\n      if (dat[p] < dat[i]) {\n    \
    \    swap(dat[i], dat[p]), i = p;\n      }\n    }\n    if (i % 2 == 1 && dat[i]\
    \ < dat[i - 1]) {\n      swap(dat[i - 1], dat[i]), --i;\n    }\n    if (i % 2\
    \ == 0) {\n      while (i >= 2) {\n        int p = parent(i);\n        if (!(dat[i]\
    \ < dat[p])) break;\n        swap(dat[p], dat[i]), i = p;\n      }\n      return;\n\
    \    }\n    while (i >= 3) {\n      int p = parent(i);\n      if (!(dat[p] < dat[i]))\
    \ break;\n      swap(dat[p], dat[i]), i = p;\n    }\n  }\n};\n#line 4 \"convex/nth_element_from_sorted_lists.hpp\"\
    \n\n// \u5404\u884C\u306E\u9577\u3055 S[i], \u5024 f(i,j). \u5168\u4F53\u306E\u5148\
    \u982D K \u500B\u306B\u542B\u307E\u308C\u308B\u5404\u884C\u306E\u500B\u6570\u3092\
    \u8FD4\u3059.\n// MINIMIZE=true: \u6607\u9806, false: \u964D\u9806. \u540C\u5024\
    \u306F\u884C\u756A\u53F7\u9806.\n// N \u884C, H=min(K,sum(S)-K). N \u306F\u975E\
    \u7A7A\u884C\u6570.\n// oracle call:\n//   H=0: 0\n//   1<=H<=N: N+H-1 \u4EE5\u4E0B\
    \n//   H>N: N*log2(H/N)+4*N-1 \u4EE5\u4E0B\n// time: O(N log(2+H/N) log(N+1))\n\
    template <typename T, bool MINIMIZE, typename F>\nvi nth_element_from_sorted_lists(vi\
    \ S, ll K, F f, int k = 0) {\n  assert(0 <= k && k < 63);\n  int N = len(S);\n\
    \  i128 sm = 0;\n  for (auto& x : S) {\n    assert(x >= 0);\n    sm += (x >>=\
    \ k);\n  }\n  assert(0 <= K && K <= sm);\n  if (!K) return vi(N, 0);\n  if (K\
    \ == sm) return S;\n  bool rev = sm - K < K;\n  if (rev) K = sm - K;\n  struct\
    \ P {\n    T x;\n    int i;\n    bool rev;\n    bool operator<(const P& b) const\
    \ {\n      if (x == b.x) return rev ? i > b.i : i < b.i;\n      return MINIMIZE\
    \ != rev ? x < b.x : x > b.x;\n    }\n  };\n  auto get = [&](int i, ll j) -> T\
    \ {\n    if (rev) j = S[i] - 1 - j;\n    return f(i, ((j + 1) << k) - 1);\n  };\n\
    \  vi lim(N), L(N), R(N), mid(N);\n  ll n = 0;\n  i128 total = 0;\n  FOR(i, N)\
    \ {\n    lim[i] = min(S[i], K);\n    n += lim[i] > 0;\n    total += lim[i];\n\
    \  }\n  auto finish = [&]() -> vi {\n    if (rev) FOR(i, N) L[i] = S[i] - L[i];\n\
    \    return L;\n  };\n  if (n == 1) {\n    FOR(i, N) if (lim[i]) L[i] = K;\n \
    \   return finish();\n  }\n\n  // \u5404\u884C\u3092\u9577\u3055 B \u306E\u30D6\
    \u30ED\u30C3\u30AF\u306B\u5206\u3051, \u672B\u5C3E\u306E\u5024\u306E\u9806\u306B\
    \u30D6\u30ED\u30C3\u30AF\u3092\u53D6\u308B.\n  // \u53D6\u3063\u305F\u30D6\u30ED\
    \u30C3\u30AF\u306E\u9577\u3055\u306E\u5408\u8A08\u304C K \u4EE5\u4E0A\u306B\u306A\
    \u308C\u3070, \u6B21\u306E\u30D6\u30ED\u30C3\u30AF\u3088\u308A\n  // \u5F8C\u308D\
    \u306E\u8981\u7D20\u306F\u4E0D\u8981. \u9AD8\u3005 2n \u30D6\u30ED\u30C3\u30AF\
    \u3092\u53D6\u308B\u306E\u3067\u554F\u3044\u5408\u308F\u305B O(n).\n  ll B = (K\
    \ - 1) / n + 1;\n  vvc<T> cache(N);\n  Double_Ended_Queue<P> que;\n  que.dat.reserve(n);\n\
    \  R = lim;\n  if (B == 1 || total > i128(K) + i128(n) * B) {\n    vi cnt(N);\n\
    \    auto push = [&](int i) {\n      ll j = cnt[i] + min(B, lim[i] - cnt[i]) -\
    \ 1;\n      T x = get(i, j);\n      cache[i].eb(x);\n      que.push({x, i, rev});\n\
    \    };\n    FOR(i, N) if (lim[i]) push(i);\n    i128 s = 0;\n    while (s < K)\
    \ {\n      int i = que.pop_min().i;\n      ll b = min(B, lim[i] - cnt[i]);\n \
    \     cnt[i] += b, s += b;\n      if (s >= K) {\n        FOR(j, N) R[j] = cnt[j]\
    \ + min(B - 1, lim[j] - cnt[j]);\n        R[i] = cnt[i];\n        break;\n   \
    \   }\n      if (cnt[i] < lim[i]) push(i);\n    }\n    if (B == 1) {\n      L\
    \ = cnt;\n      return finish();\n    }\n    que.dat.clear();\n  }\n\n  // \u30D6\
    \u30ED\u30C3\u30AF\u672B\u5C3E\u306E\u554F\u3044\u5408\u308F\u305B\u7D50\u679C\
    \u3092\u518D\u5229\u7528\u3059\u308B.\n  auto query = [&](int i, ll j) -> T {\n\
    \    if ((j % B == B - 1 || j == lim[i] - 1) && j / B < len(cache[i]))\n     \
    \ return cache[i][j / B];\n    return get(i, j);\n  };\n\n  // \u5404\u6B8B\u5B58\
    \u533A\u9593\u306E\u4E2D\u592E\u3092\u7BA1\u7406. rank \u306E\u4E0A\u4E0B\u754C\
    \u304B\u3089\u4E00\u884C\u3092\u534A\u6E1B\u3059\u308B.\n  i128 sum = 0;\n  auto\
    \ push = [&](int i) {\n    mid[i] = L[i] + (R[i] - L[i]) / 2;\n    sum += mid[i]\
    \ - L[i] + 1;\n    que.push({query(i, mid[i]), i, rev});\n  };\n  FOR(i, N) if\
    \ (L[i] < R[i]) push(i);\n  while (K) {\n    assert(!que.empty());\n    if (que.size()\
    \ == 1) {\n      L[que.min().i] += K;\n      break;\n    }\n    bool take = K\
    \ >= sum;\n    int i = (take ? que.pop_min() : que.pop_max()).i;\n    ll m = mid[i]\
    \ - L[i] + 1;\n    sum -= m;\n    if (take)\n      L[i] = mid[i] + 1, K -= m;\n\
    \    else\n      R[i] = mid[i];\n    if (K && L[i] < R[i]) push(i);\n  }\n  return\
    \ finish();\n}\n"
  code: "// Source: https://github.com/maspypy/library/blob/main/convex/nth_element_from_sorted_lists.hpp\n\
    \n#include \"ds/double_ended_queue.hpp\"\n\n// \u5404\u884C\u306E\u9577\u3055\
    \ S[i], \u5024 f(i,j). \u5168\u4F53\u306E\u5148\u982D K \u500B\u306B\u542B\u307E\
    \u308C\u308B\u5404\u884C\u306E\u500B\u6570\u3092\u8FD4\u3059.\n// MINIMIZE=true:\
    \ \u6607\u9806, false: \u964D\u9806. \u540C\u5024\u306F\u884C\u756A\u53F7\u9806\
    .\n// N \u884C, H=min(K,sum(S)-K). N \u306F\u975E\u7A7A\u884C\u6570.\n// oracle\
    \ call:\n//   H=0: 0\n//   1<=H<=N: N+H-1 \u4EE5\u4E0B\n//   H>N: N*log2(H/N)+4*N-1\
    \ \u4EE5\u4E0B\n// time: O(N log(2+H/N) log(N+1))\ntemplate <typename T, bool\
    \ MINIMIZE, typename F>\nvi nth_element_from_sorted_lists(vi S, ll K, F f, int\
    \ k = 0) {\n  assert(0 <= k && k < 63);\n  int N = len(S);\n  i128 sm = 0;\n \
    \ for (auto& x : S) {\n    assert(x >= 0);\n    sm += (x >>= k);\n  }\n  assert(0\
    \ <= K && K <= sm);\n  if (!K) return vi(N, 0);\n  if (K == sm) return S;\n  bool\
    \ rev = sm - K < K;\n  if (rev) K = sm - K;\n  struct P {\n    T x;\n    int i;\n\
    \    bool rev;\n    bool operator<(const P& b) const {\n      if (x == b.x) return\
    \ rev ? i > b.i : i < b.i;\n      return MINIMIZE != rev ? x < b.x : x > b.x;\n\
    \    }\n  };\n  auto get = [&](int i, ll j) -> T {\n    if (rev) j = S[i] - 1\
    \ - j;\n    return f(i, ((j + 1) << k) - 1);\n  };\n  vi lim(N), L(N), R(N), mid(N);\n\
    \  ll n = 0;\n  i128 total = 0;\n  FOR(i, N) {\n    lim[i] = min(S[i], K);\n \
    \   n += lim[i] > 0;\n    total += lim[i];\n  }\n  auto finish = [&]() -> vi {\n\
    \    if (rev) FOR(i, N) L[i] = S[i] - L[i];\n    return L;\n  };\n  if (n == 1)\
    \ {\n    FOR(i, N) if (lim[i]) L[i] = K;\n    return finish();\n  }\n\n  // \u5404\
    \u884C\u3092\u9577\u3055 B \u306E\u30D6\u30ED\u30C3\u30AF\u306B\u5206\u3051, \u672B\
    \u5C3E\u306E\u5024\u306E\u9806\u306B\u30D6\u30ED\u30C3\u30AF\u3092\u53D6\u308B\
    .\n  // \u53D6\u3063\u305F\u30D6\u30ED\u30C3\u30AF\u306E\u9577\u3055\u306E\u5408\
    \u8A08\u304C K \u4EE5\u4E0A\u306B\u306A\u308C\u3070, \u6B21\u306E\u30D6\u30ED\u30C3\
    \u30AF\u3088\u308A\n  // \u5F8C\u308D\u306E\u8981\u7D20\u306F\u4E0D\u8981. \u9AD8\
    \u3005 2n \u30D6\u30ED\u30C3\u30AF\u3092\u53D6\u308B\u306E\u3067\u554F\u3044\u5408\
    \u308F\u305B O(n).\n  ll B = (K - 1) / n + 1;\n  vvc<T> cache(N);\n  Double_Ended_Queue<P>\
    \ que;\n  que.dat.reserve(n);\n  R = lim;\n  if (B == 1 || total > i128(K) + i128(n)\
    \ * B) {\n    vi cnt(N);\n    auto push = [&](int i) {\n      ll j = cnt[i] +\
    \ min(B, lim[i] - cnt[i]) - 1;\n      T x = get(i, j);\n      cache[i].eb(x);\n\
    \      que.push({x, i, rev});\n    };\n    FOR(i, N) if (lim[i]) push(i);\n  \
    \  i128 s = 0;\n    while (s < K) {\n      int i = que.pop_min().i;\n      ll\
    \ b = min(B, lim[i] - cnt[i]);\n      cnt[i] += b, s += b;\n      if (s >= K)\
    \ {\n        FOR(j, N) R[j] = cnt[j] + min(B - 1, lim[j] - cnt[j]);\n        R[i]\
    \ = cnt[i];\n        break;\n      }\n      if (cnt[i] < lim[i]) push(i);\n  \
    \  }\n    if (B == 1) {\n      L = cnt;\n      return finish();\n    }\n    que.dat.clear();\n\
    \  }\n\n  // \u30D6\u30ED\u30C3\u30AF\u672B\u5C3E\u306E\u554F\u3044\u5408\u308F\
    \u305B\u7D50\u679C\u3092\u518D\u5229\u7528\u3059\u308B.\n  auto query = [&](int\
    \ i, ll j) -> T {\n    if ((j % B == B - 1 || j == lim[i] - 1) && j / B < len(cache[i]))\n\
    \      return cache[i][j / B];\n    return get(i, j);\n  };\n\n  // \u5404\u6B8B\
    \u5B58\u533A\u9593\u306E\u4E2D\u592E\u3092\u7BA1\u7406. rank \u306E\u4E0A\u4E0B\
    \u754C\u304B\u3089\u4E00\u884C\u3092\u534A\u6E1B\u3059\u308B.\n  i128 sum = 0;\n\
    \  auto push = [&](int i) {\n    mid[i] = L[i] + (R[i] - L[i]) / 2;\n    sum +=\
    \ mid[i] - L[i] + 1;\n    que.push({query(i, mid[i]), i, rev});\n  };\n  FOR(i,\
    \ N) if (L[i] < R[i]) push(i);\n  while (K) {\n    assert(!que.empty());\n   \
    \ if (que.size() == 1) {\n      L[que.min().i] += K;\n      break;\n    }\n  \
    \  bool take = K >= sum;\n    int i = (take ? que.pop_min() : que.pop_max()).i;\n\
    \    ll m = mid[i] - L[i] + 1;\n    sum -= m;\n    if (take)\n      L[i] = mid[i]\
    \ + 1, K -= m;\n    else\n      R[i] = mid[i];\n    if (K && L[i] < R[i]) push(i);\n\
    \  }\n  return finish();\n}\n"
  dependsOn:
  - ds/double_ended_queue.hpp
  isVerificationFile: false
  path: convex/nth_element_from_sorted_lists.hpp
  requiredBy: []
  timestamp: '2027-01-01 10:24:50+09:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/1_mytest/nth_element_from_sorted_lists.test.cpp
documentation_of: convex/nth_element_from_sorted_lists.hpp
layout: document
redirect_from:
- /library/convex/nth_element_from_sorted_lists.hpp
- /library/convex/nth_element_from_sorted_lists.hpp.html
title: convex/nth_element_from_sorted_lists.hpp
---
