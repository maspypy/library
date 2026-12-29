// Source: https://github.com/maspypy/library/blob/main/convex/lattice_point_find.hpp
#include "convex/line_min_function.hpp"

// ax+by<=c という半平面たち
// 格子点をひとつ返す。存在しない場合や有界でない場合は {false, {0, 0}}
// 答の座標は ll に収まるとする
// O(NlogN + NlogA), A は係数の絶対値の最大値
pair<bool, pi> lattice_point_find(vc<tuple<ll, ll, ll>> LINE) {
  ll L = -infty<ll>, R = infty<ll>;
  vc<tuple<ll, ll, ll>> LINE1, LINE2;
  for (auto& [a, b, c] : LINE) {
    if (b == 0) {
      assert(a != 0);
      if (a > 0) {
        chmin(R, floor<ll>(c, a) + 1);
      }
      elif (a < 0) { chmax(L, ceil<ll>(-c, -a)); }
    } else {
      if (b > 0) {
        LINE2.eb(-a, c, b);
      }
      if (b < 0) {
        LINE1.eb(a, -c, -b);
      }
    }
  }
  if (L >= R) return {false, {0, 0}};
  if (LINE1.empty() || LINE2.empty()) return {false, {0, 0}};

  auto LOWER = line_max_function_rational(LINE1, L, R);
  auto UPPER = line_min_function_rational(LINE2, L, R);

  // L<=x<=R, (ax+b)/c <= y <= (dx+e)/f
  // 区間全体で下界 <= 上界
  // Euclid の互除法により O(log A)
  auto dfs = [&](auto& dfs, i128 L, i128 R, i128 a, i128 b, i128 c, i128 d,
                 i128 e, i128 f) -> pair<bool, pair<i128, i128>> {
    if (L > R) return {false, {0, 0}};
    i128 y = ceil<i128>(a * L + b, c);
    if (f * y <= d * L + e) return {true, {L, y}};
    i128 z = ceil<i128>(a * R + b, c);
    if (f * z <= d * R + e) return {true, {R, z}};

    // y <- y-qx
    i128 q = floor<i128>(a, c);
    a -= q * c, d -= q * f;
    if (a == 0 || d <= 0 || d >= f) return {false, {0, 0}};

    // 両端に格子点がないので x の範囲制約を除去できる
    // x,y を交換
    i128 l = y - q * L, r = z - q * R - 1;
    auto [ok, p] = dfs(dfs, l, r, f, -e, d, c, -b, a);
    if (!ok) return {false, {0, 0}};
    auto [Y, X] = p;
    return {true, {X, Y + q * X}};
  };

  pair<bool, pi> ANS = {false, {0, 0}};
  bool bad = 0;
  auto wk = [&](ll L, ll R, ll a1, ll b1, ll c1, ll a2, ll b2, ll c2) -> void {
    if (ANS.fi) return;
    // 交点 t/s
    i128 s = i128(a2) * c1 - i128(a1) * c2;
    i128 t = i128(b1) * c2 - i128(b2) * c1;
    i128 l = L, r = i128(R) - 1;
    if (s == 0 && t > 0) return;
    if (s > 0) {
      chmax(l, ceil<i128>(t, s));
    }
    if (s < 0) {
      chmin(r, floor<i128>(-t, -s));
    }
    if (l > r) return;
    if (l == -infty<ll> || r == infty<ll> - 1) {
      bad = 1;
      return;
    }
    ANS = dfs(dfs, l, r, a1, b1, c1, a2, b2, c2);
  };

  merge_58(LOWER, UPPER, wk);
  if (bad) return {false, {0, 0}};
  return ANS;
}