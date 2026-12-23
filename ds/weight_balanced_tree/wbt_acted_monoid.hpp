// Source: https://github.com/maspypy/library/blob/main/ds/weight_balanced_tree/wbt_acted_monoid.hpp
#pragma once
#include "ds/node_pool.hpp"
#include "ds/weight_balanced_tree/wbt_base.hpp"
template <class X, class A, typename UINT = u32>
struct WBT_Acted_Node {
  WBT_Acted_Node *l, *r;
  X x, prod, rev_prod;
  A lazy;
  UINT size;
  bool rev;
};
template <class ActedMonoid, bool PERSISTENT, typename UINT = u32>
struct WBT_ActedMonoid
    : WBT_Sequence_Base<WBT_ActedMonoid<ActedMonoid, PERSISTENT, UINT>,
          WBT_Acted_Node<typename ActedMonoid::Monoid_X::value_type,
              typename ActedMonoid::Monoid_A::value_type, UINT>,
          PERSISTENT> {
  using MX = typename ActedMonoid::Monoid_X;
  using MA = typename ActedMonoid::Monoid_A;
  using X = typename MX::value_type;
  using A = typename MA::value_type;
  using Node = WBT_Acted_Node<X, A>;
  using np = Node *;
  Node_Pool<Node> pool;
  void reset() { pool.reset(); }
  np new_root() { return nullptr; }
  np new_node(const X &x) {
    np t = pool.create();
    t->l = t->r = nullptr;
    t->x = t->prod = t->rev_prod = x;
    t->lazy = MA::id();
    t->size = 1;
    t->rev = 0;
    return t;
  }
  np new_node(const vc<X> &a) {
    auto f = [&](auto &&f, UINT l, UINT r) -> np {
      if (l == r) return nullptr;
      UINT m = (l + r) >> 1;
      np t = new_node(a[m]);
      t->l = f(f, l, m), t->r = f(f, m + 1, r);
      pull(t);
      return t;
    };
    return f(f, 0, a.size());
  }
  np clone(np t) { return (!t || !PERSISTENT) ? t : pool.clone(t); }
  void pull(np t) {
    t->size = 1;
    t->prod = t->rev_prod = t->x;
    if (t->l) {
      t->size += t->l->size;
      t->prod = MX::op(t->l->prod, t->prod);
      t->rev_prod = MX::op(t->rev_prod, t->l->rev_prod);
    }
    if (t->r) {
      t->size += t->r->size;
      t->prod = MX::op(t->prod, t->r->prod);
      t->rev_prod = MX::op(t->r->rev_prod, t->rev_prod);
    }
  }
  void all_apply(np t, const A &a) {
    t->x = ActedMonoid::act(t->x, a, 1);
    t->prod = ActedMonoid::act(t->prod, a, t->size);
    t->rev_prod = ActedMonoid::act(t->rev_prod, a, t->size);
    t->lazy = MA::op(t->lazy, a);
  }
  void push(np t) {
    if (t->lazy != MA::id())
      for (np *q : {&t->l, &t->r})
        if (*q) {
          *q = clone(*q);
          all_apply(*q, t->lazy);
        }
    t->lazy = MA::id();
    if (t->rev)
      for (np *q : {&t->l, &t->r})
        if (*q) {
          *q = clone(*q);
          (*q)->rev ^= 1;
          swap((*q)->l, (*q)->r);
          swap((*q)->prod, (*q)->rev_prod);
        }
    t->rev = 0;
  }
  np reverse(np t, UINT l, UINT r) {
    assert(l <= r && r <= t->size);
    if (r - l <= 1) return t;
    auto [a, b, c] = this->split3(t, l, r);
    b = clone(b);
    b->rev ^= 1;
    swap(b->l, b->r);
    swap(b->prod, b->rev_prod);
    return this->merge3(a, b, c);
  }
  np apply(np t, const A &a) {
    if (!t) return t;
    t = clone(t);
    all_apply(t, a);
    return t;
  }
  np apply(np t, UINT l, UINT r, const A &a) {
    auto [x, y, z] = this->split3(t, l, r);
    y = apply(y, a);
    return this->merge3(x, y, z);
  }
  np set(np t, UINT k, const X &x) {
    auto [a, b, c] = this->split3(t, k, k + 1);
    b = clone(b);
    push(b);
    b->x = x;
    pull(b);
    return this->merge3(a, b, c);
  }
  np multiply(np t, UINT k, const X &x) {
    return set(t, k, MX::op(get(t, k), x));
  }
  X prod(np t) { return t ? t->prod : MX::id(); }
  X prod(np t, UINT l, UINT r) {
    assert(l <= r && r <= t->size);
    return prod_rec(t, l, r, 0, MA::id());
  }
  X get(np t, UINT k) {
    bool z = 0;
    A a = MA::id();
    while (1) {
      np l = z ? t->r : t->l, r = z ? t->l : t->r;
      UINT s = l ? l->size : 0;
      if (k == s) return ActedMonoid::act(t->x, a, 1);
      a = MA::op(t->lazy, a);
      z ^= t->rev;
      if (k < s)
        t = l;
      else
        k -= s + 1, t = r;
    }
  }
  vc<X> get_all(np t) {
    vc<X> a;
    auto f = [&](auto &&f, np q, bool z, A b) -> void {
      if (!q) return;
      f(f, z ? q->r : q->l, z ^ q->rev, MA::op(q->lazy, b));
      a.eb(ActedMonoid::act(q->x, b, 1));
      f(f, z ? q->l : q->r, z ^ q->rev, MA::op(q->lazy, b));
    };
    f(f, t, 0, MA::id());
    return a;
  }
  template <class F>
  pair<np, np> split_max_right(np t, const F &check) {
    assert(check(MX::id()));
    X x = MX::id();
    return split_max_right_rec(t, check, x);
  }

  template <class F>
  pair<np, np> split_max_right_prod(np t, const F &f) {
    return split_max_right(t, f);
  }
  void free_subtree(np t) {
    if (!t) return;
    free_subtree(t->l);
    free_subtree(t->r);
    pool.destroy(t);
  }

 private:
  X prod_rec(np t, UINT l, UINT r, bool z, A a) {
    if (l == 0 && r == t->size)
      return ActedMonoid::act(z ? t->rev_prod : t->prod, a, t->size);
    np q = z ? t->r : t->l, w = z ? t->l : t->r;
    UINT s = q ? q->size : 0;
    A b = MA::op(t->lazy, a);
    X x = MX::id();
    if (l < s) x = MX::op(x, prod_rec(q, l, min(r, s), z ^ t->rev, b));
    if (l <= s && s < r) x = MX::op(x, ActedMonoid::act(t->x, a, 1));
    if (s + 1 < r)
      x = MX::op(
          x, prod_rec(w, max(l, s + 1) - s - 1, r - s - 1, z ^ t->rev, b));
    return x;
  }

  template <class F>
  pair<np, np> split_max_right_rec(np t, const F &check, X &x) {
    if (!t) return {nullptr, nullptr};
    X y = MX::op(x, t->prod);
    if (check(y)) {
      x = y;
      return {t, nullptr};
    }
    t = clone(t);  // Must precede push() when PERSISTENT=true.
    push(t);
    np l = t->l, r = t->r;
    if (l) {
      y = MX::op(x, l->prod);
      if (!check(y)) {
        auto [a, b] = split_max_right_rec(l, check, x);
        t->l = b;
        pull(t);
        return {a, t};
      }
      x = y;
    }
    y = MX::op(x, t->x);
    if (!check(y)) {
      t->l = nullptr;
      pull(t);
      return {l, t};
    }
    x = y;
    auto [a, b] = split_max_right_rec(r, check, x);
    t->r = a;
    pull(t);
    return {t, b};
  }
};
