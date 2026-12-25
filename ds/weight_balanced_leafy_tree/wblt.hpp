// Source: https://github.com/maspypy/library/blob/main/ds/weight_balanced_leafy_tree/wblt.hpp
#pragma once
#include "ds/node_pool.hpp"

// 2026.12.24 AI generated
//
// Weight-Balanced Leafy Tree (WBLT)
// 要素を葉にのみ持つ重み平衡二分木。重みは部分木の葉数。
// merge は O(1 + |log N - log M|)。同程度の長さの列の連結は O(1)。
// 特に永続化して連結を繰り返す場合、WBT より時間・空間効率がよい。
// 一方、長さ N の列の構築には 2N-1 個のノードが必要。
//
// 長さは UINT に収まること。ActedMonoid::act のサイズ引数にも注意。
// PERSISTENT=false では入力木を破壊する。merge する木は互いに素とする。
// free_subtree は部分木の共有がない場合のみ使用可能。
//
namespace wblt_detail {
struct None {
  using value_type = unsigned char;
  static value_type id() { return 0; }
};
template <class S, class U>
struct BasicNode {
  BasicNode *l, *r;
  U size;
  S s, last;
  bool rev;
};
template <class X, class U>
struct MonoNode {
  MonoNode *l, *r;
  X prod, rev_prod;
  U size;
  bool rev;
};
template <class X, class A, class U>
struct ActNode {
  ActNode *l, *r;
  X prod, rev_prod;
  A lazy;
  U size;
  bool rev;
};

template <class N, class T, class M, class Op, class AM, bool P>
struct Tree {
  using Node = N;
  using np = Node*;
  using X = T;
  using MX = M;
  using MA = Op;
  using A = typename MA::value_type;
  using UINT = decltype(Node::size);
  using Base = Tree;
  static constexpr bool MON = !std::is_same_v<M, None>;
  static constexpr bool ACT = !std::is_same_v<AM, None>;
  static constexpr UINT DELTA = 3, RATIO = 2;
  static_assert(std::is_unsigned_v<UINT> && sizeof(UINT) >= 4);
  Node_Pool<Node> pool;

  void reset() { pool.reset(); }
  np new_root() { return nullptr; }
  static UINT sz(np t) { return t ? t->size : 0; }
  np clone(np t) { return P && t ? pool.clone(t) : t; }

  np new_node(const X& x) {
    np t = pool.create();
    t->l = t->r = nullptr;
    t->size = 1;
    t->rev = false;
    if constexpr (MON)
      t->prod = t->rev_prod = x;
    else
      t->s = t->last = x;
    if constexpr (ACT) t->lazy = MA::id();
    return t;
  }
  np new_node(const vc<X>& a) {
    assert(a.size() <= std::numeric_limits<UINT>::max());
    auto dfs = [&](auto& self, UINT l, UINT r) -> np {
      if (l == r) return nullptr;
      if (r - l == 1) return new_node(X(a[l]));
      UINT m = l + (r - l) / 2;
      np x = self(self, l, m);
      np y = self(self, m, r);
      return link(x, y);
    };
    return dfs(dfs, 0, UINT(a.size()));
  }

  // Low-level operations mutate an already owned node.
  void pull(np t) {
    if (!t->l) return;
    np a = t->l, b = t->r;
    assert(b && a->size <= std::numeric_limits<UINT>::max() - b->size);
    t->size = a->size + b->size;
    if constexpr (MON) {
      t->prod = MX::op(a->prod, b->prod);
      t->rev_prod = MX::op(b->rev_prod, a->rev_prod);
    } else {
      t->s = a->s, t->last = b->last;
    }
  }
  void all_apply(np t, const A& a) {
    static_assert(ACT);
    t->prod = AM::act(t->prod, a, t->size);
    t->rev_prod = AM::act(t->rev_prod, a, t->size);
    if (t->l) t->lazy = MA::op(t->lazy, a);
  }
  void push(np t) {
    if (!t->l || !pending(t)) return;
    for (np* p : {&t->l, &t->r}) {
      *p = clone(*p);
      if (t->rev) flip(*p);
      if constexpr (ACT)
        if (t->lazy != MA::id()) all_apply(*p, t->lazy);
    }
    t->rev = false;
    if constexpr (ACT) t->lazy = MA::id();
  }

 private:
  static bool pending(np t) {
    if constexpr (ACT) return t->rev || t->lazy != MA::id();
    return t->rev;
  }
  static void flip(np t) {
    if (!t->l) return;
    swap(t->l, t->r);
    t->rev ^= 1;
    if constexpr (MON)
      swap(t->prod, t->rev_prod);
    else
      swap(t->s, t->last);
  }
  np link(np a, np b) {
    assert(a && b);
    np t = pool.create();
    t->l = a, t->r = b, t->rev = false;
    if constexpr (ACT) t->lazy = MA::id();
    pull(t);
    return t;
  }
  // Consume an internal node. Copy tags onto children only when needed.
  pair<np, np> cut(np t) {
    assert(t && t->l && t->r);
    if constexpr (P) {
      if (!pending(t)) return {t->l, t->r};
      Node tmp = *t;
      push(&tmp);
      return {tmp.l, tmp.r};
    } else {
      push(t);
      np a = t->l, b = t->r;
      pool.destroy(t);
      return {a, b};
    }
  }

  // a > 3*b and a < 2*b, without overflowing even at UINT_MAX.
  static bool heavy(UINT a, UINT b) { return (a - 1) / 3 >= b; }
  static bool single(UINT a, UINT b) { return (a >> 1) < b; }
  np balance(np a, np b) {
    if (heavy(a->size, b->size)) {
      auto [x, y] = cut(a);
      if (single(y->size, x->size)) return link(x, link(y, b));
      auto [u, v] = cut(y);
      return link(link(x, u), link(v, b));
    }
    if (heavy(b->size, a->size)) {
      auto [x, y] = cut(b);
      if (single(x->size, y->size)) return link(link(a, x), y);
      auto [u, v] = cut(x);
      return link(link(a, u), link(v, y));
    }
    return link(a, b);
  }

 public:
  // O(1 + |log(size(a)) - log(size(b))|) for nonempty inputs.
  np merge(np a, np b) {
    if (!a || !b) return a ? a : b;
    if (heavy(a->size, b->size)) {
      auto [x, y] = cut(a);
      return balance(x, merge(y, b));
    }
    if (heavy(b->size, a->size)) {
      auto [x, y] = cut(b);
      return balance(merge(a, x), y);
    }
    return link(a, b);
  }
  np merge3(np a, np b, np c) { return merge(merge(a, b), c); }
  np merge4(np a, np b, np c, np d) { return merge(merge3(a, b, c), d); }

  pair<np, np> split(np t, UINT k) {
    assert(k <= sz(t));
    if (!k) return {nullptr, t};
    if (k == t->size) return {t, nullptr};
    auto [a, b] = cut(t);
    UINT m = a->size;
    if (k == m) return {a, b};
    if (k < m) {
      auto [x, y] = split(a, k);
      return {x, merge(y, b)};
    }
    auto [x, y] = split(b, k - m);
    return {merge(a, x), y};
  }
  tuple<np, np, np> split3(np t, UINT l, UINT r) {
    assert(l <= r && r <= sz(t));
    auto [a, bc] = split(t, l);
    auto [b, c] = split(bc, r - l);
    return {a, b, c};
  }
  tuple<np, np, np, np> split4(np t, UINT i, UINT j, UINT k) {
    assert(i <= j && j <= k && k <= sz(t));
    auto [a, b, cd] = split3(t, i, j);
    auto [c, d] = split(cd, k - j);
    return {a, b, c, d};
  }
  np reverse(np t, UINT l, UINT r) {
    assert(l <= r && r <= sz(t));
    if (r - l <= 1) return t;
    auto [a, b, c] = split3(t, l, r);
    b = clone(b);
    flip(b);
    return merge3(a, b, c);
  }
  np apply(np t, const A& a) {
    static_assert(ACT);
    if (!t) return t;
    t = clone(t);
    all_apply(t, a);
    return t;
  }
  np apply(np t, UINT l, UINT r, const A& a) {
    assert(l <= r && r <= sz(t));
    if (l == r) return t;
    auto [x, y, z] = split3(t, l, r);
    return merge3(x, apply(y, a), z);
  }
  np set(np t, UINT k, const X& x) {
    assert(k < sz(t));
    t = clone(t);
    if (!t->l) {
      if constexpr (MON)
        t->prod = t->rev_prod = x;
      else
        t->s = t->last = x;
      return t;
    }
    push(t);
    UINT m = t->l->size;
    if (k < m)
      t->l = set(t->l, k, x);
    else
      t->r = set(t->r, k - m, x);
    pull(t);
    return t;
  }
  np multiply(np t, UINT k, const X& x) {
    return set(t, k, MX::op(get(t, k), x));
  }

 private:
  // Queries never push or allocate. z and a are inherited from ancestors.
  static X read_value(np t, bool z, const A& a) {
    if constexpr (!MON)
      return t->s;
    else {
      const X& x = z ? t->rev_prod : t->prod;
      if constexpr (ACT)
        return AM::act(x, a, t->size);
      else
        return x;
    }
  }
  static A down(np t, const A& a) {
    if constexpr (ACT)
      return MA::op(t->lazy, a);
    else
      return a;
  }
  X prod_rec(np t, UINT l, UINT r, bool z, A a) {
    if (l == 0 && r == t->size) return read_value(t, z, a);
    np x = z ? t->r : t->l, y = z ? t->l : t->r;
    UINT m = x->size;
    a = down(t, a);
    z ^= t->rev;
    if (r <= m) return prod_rec(x, l, r, z, a);
    if (l >= m) return prod_rec(y, l - m, r - m, z, a);
    return MX::op(prod_rec(x, l, m, z, a), prod_rec(y, 0, r - m, z, a));
  }

 public:
  X get(np t, UINT k) {
    assert(k < sz(t));
    bool z = false;
    A a = MA::id();
    while (t->l) {
      np x = z ? t->r : t->l, y = z ? t->l : t->r;
      a = down(t, a);
      z ^= t->rev;
      if (k < x->size)
        t = x;
      else
        k -= x->size, t = y;
    }
    return read_value(t, z, a);
  }
  vc<X> get_all(np t) {
    vc<X> out;
    auto dfs = [&](auto& self, np c, bool z, A a) -> void {
      if (!c) return;
      if (!c->l) {
        out.eb(read_value(c, z, a));
        return;
      }
      a = down(c, a);
      self(self, z ? c->r : c->l, z ^ c->rev, a);
      self(self, z ? c->l : c->r, z ^ c->rev, a);
    };
    dfs(dfs, t, false, MA::id());
    return out;
  }
  X prod(np t) { return t ? t->prod : MX::id(); }
  X prod(np t, UINT l, UINT r) {
    assert(l <= r && r <= sz(t));
    return l == r ? MX::id() : prod_rec(t, l, r, false, MA::id());
  }

  // Basic: check(value) must be true on a prefix.
  // Monoid / ActedMonoid: check(prefix product), check(id()) == true.
  template <class F>
  pair<np, np> split_max_right(np t, const F& check) {
    if (!t) return {nullptr, nullptr};
    np c = t;
    UINT k = 0;
    bool z = false;
    A a = MA::id();
    if constexpr (MON) {
      X acc = MX::id();
      assert(check(acc));
      if (check(t->prod)) return {t, nullptr};
      while (c->l) {
        np x = z ? c->r : c->l, y = z ? c->l : c->r;
        a = down(c, a);
        z ^= c->rev;
        X tmp = MX::op(acc, read_value(x, z, a));
        if (check(tmp))
          acc = tmp, k += x->size, c = y;
        else
          c = x;
      }
    } else {
      while (c->l) {
        np x = z ? c->r : c->l, y = z ? c->l : c->r;
        z ^= c->rev;
        if (check(z ? x->s : x->last))
          k += x->size, c = y;
        else
          c = x;
      }
      if (check(c->s)) ++k;
    }
    return split(t, k);
  }
  template <class F>
  pair<np, np> split_max_right_prod(np t, const F& check) {
    static_assert(MON);
    return split_max_right(t, check);
  }
  void free_subtree(np t) {
    if (!t) return;
    free_subtree(t->l);
    free_subtree(t->r);
    pool.destroy(t);
  }
};
}  // namespace wblt_detail

template <class S, class UINT = u32>
using WBLT_Basic_Node = wblt_detail::BasicNode<S, UINT>;
template <class X, class UINT = u32>
using WBLT_Monoid_Node = wblt_detail::MonoNode<X, UINT>;
template <class X, class A, class UINT = u32>
using WBLT_Acted_Node = wblt_detail::ActNode<X, A, UINT>;

template <class S, bool PERSISTENT, class UINT = u32>
using WBLT_Basic = wblt_detail::Tree<WBLT_Basic_Node<S, UINT>, S,
    wblt_detail::None, wblt_detail::None, wblt_detail::None, PERSISTENT>;

template <class Monoid, bool PERSISTENT, class UINT = u32>
using WBLT_Monoid =
    wblt_detail::Tree<WBLT_Monoid_Node<typename Monoid::value_type, UINT>,
        typename Monoid::value_type, Monoid, wblt_detail::None,
        wblt_detail::None, PERSISTENT>;

template <class AM, bool PERSISTENT, class UINT = u32>
using WBLT_ActedMonoid =
    wblt_detail::Tree<WBLT_Acted_Node<typename AM::Monoid_X::value_type,
                          typename AM::Monoid_A::value_type, UINT>,
        typename AM::Monoid_X::value_type, typename AM::Monoid_X,
        typename AM::Monoid_A, AM, PERSISTENT>;