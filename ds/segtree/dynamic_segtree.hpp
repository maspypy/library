// Source: https://github.com/maspypy/library/blob/main/ds/segtree/dynamic_segtree.hpp

#include "ds/node_pool.hpp"

// sparse もあるので状況によってはそっちで
template <typename Monoid, bool PERSISTENT>
struct Dynamic_SegTree {
  using MX = Monoid;
  using X = typename MX::value_type;
  using F = function<X(ll, ll)>;
  F default_prod;

  struct Node {
    Node *l, *r;
    X x;
  };

  const ll L0, R0;
  Node_Pool<Node> pool;
  using np = Node *;

  Dynamic_SegTree(
      ll L0, ll R0, F default_prod = [](ll l, ll r) -> X { return MX::id(); })
      : default_prod(default_prod), L0(L0), R0(R0) {}

  np new_root() { return new_node(L0, R0); }

  np new_node(const X x) {
    np n = pool.create();
    n->l = nullptr, n->r = nullptr, n->x = x;
    return n;
  }

  np new_node(ll l, ll r) { return new_node(default_prod(l, r)); }
  np new_node() { return new_node(L0, R0); }

  np new_node(const vc<X> &dat) {
    assert(L0 == 0 && R0 == len(dat));
    return new_node([&](int i) -> X { return dat[i]; });
  }

  template <typename F>
  np new_node(const F &f) {
    assert(L0 == 0);
    auto dfs = [&](auto &dfs, ll l, ll r) -> np {
      if (l == r) return nullptr;
      if (r == l + 1) return new_node(f(l));
      ll m = (l + r) / 2;
      np l_root = dfs(dfs, l, m), r_root = dfs(dfs, m, r);
      X x = MX::op(l_root->x, r_root->x);
      np root = new_node(x);
      root->l = l_root, root->r = r_root;
      return root;
    };
    return dfs(dfs, 0, R0);
  }

  X prod(np root, ll l, ll r) {
    assert(L0 <= l && l <= r && r <= R0);
    if (!root || l == r) return MX::id();
    X x = MX::id();
    prod_rec(root, L0, R0, l, r, x);
    return x;
  }

  np set(np root, ll i, const X &x) {
    assert(root && L0 <= i && i < R0);
    root = (root ? copy_node(root) : new_node());
    set_rec(root, L0, R0, i, x);
    return root;
  }

  np multiply(np root, ll i, const X &x) {
    assert(root && L0 <= i && i < R0);
    root = (root ? copy_node(root) : new_node());
    multiply_rec(root, L0, R0, i, x);
    return root;
  }

  template <typename F>
  ll max_right(np root, F check, ll L) {
    assert(root && L0 <= L && L <= R0 && check(MX::id()));
    X x = MX::id();
    return max_right_rec(root, check, L0, R0, L, x);
  }

  template <typename F>
  ll min_left(np root, F check, ll R) {
    assert(L0 <= R && R <= R0 && check(MX::id()));
    X x = MX::id();
    return min_left_rec(root, check, L0, R0, R, x);
  }

  // (idx, val)
  template <typename F>
  void enumerate(np root, F f) {
    if (!root) return;
    bool end = false;
    auto dfs = [&](auto &dfs, np c, ll l, ll r) -> void {
      if (!c) return;
      if (r - l == 1) {
        f(l, c->x, end);
        return;
      }
      ll m = (l + r) / 2;
      dfs(dfs, c->l, l, m);
      if (end) return;
      dfs(dfs, c->r, m, r);
      if (end) return;
    };
    dfs(dfs, root, L0, R0);
  }

  void reset() { pool.reset(); }

 private:
  np copy_node(np c) {
    if (!c || !PERSISTENT) return c;
    np n = pool.create();
    n->l = c->l, n->r = c->r, n->x = c->x;
    return n;
  }

  void set_rec(np c, ll l, ll r, ll i, const X &x) {
    assert(c);
    // もう c は新しくしてある
    if (r == l + 1) {
      c->x = x;
      return;
    }
    ll m = (l + r) / 2;
    if (l <= i && i < m) {
      c->l = (c->l ? copy_node(c->l) : new_node(l, m));
      set_rec(c->l, l, m, i, x);
    }
    if (m <= i && i < r) {
      c->r = (c->r ? copy_node(c->r) : new_node(m, r));
      set_rec(c->r, m, r, i, x);
    }
    X xl = (c->l ? c->l->x : default_prod(l, m));
    X xr = (c->r ? c->r->x : default_prod(m, r));
    c->x = MX::op(xl, xr);
    return;
  }

  void multiply_rec(np c, ll l, ll r, ll i, const X &x) {
    assert(c);
    // もう c は新しくしてある
    if (r == l + 1) {
      c->x = MX::op(c->x, x);
      return;
    }
    ll m = (l + r) / 2;
    if (l <= i && i < m) {
      c->l = (c->l ? copy_node(c->l) : new_node(l, m));
      multiply_rec(c->l, l, m, i, x);
    }
    if (m <= i && i < r) {
      c->r = (c->r ? copy_node(c->r) : new_node(m, r));
      multiply_rec(c->r, m, r, i, x);
    }
    X xl = (c->l ? c->l->x : default_prod(l, m));
    X xr = (c->r ? c->r->x : default_prod(m, r));
    c->x = MX::op(xl, xr);
    return;
  }

  void prod_rec(np c, ll l, ll r, ll ql, ll qr, X &x) {
    chmax(ql, l);
    chmin(qr, r);
    if (ql >= qr) return;
    if (!c) {
      x = MX::op(x, default_prod(ql, qr));
      return;
    }
    if (l == ql && r == qr) {
      x = MX::op(x, c->x);
      return;
    }
    ll m = (l + r) / 2;
    prod_rec(c->l, l, m, ql, qr, x);
    prod_rec(c->r, m, r, ql, qr, x);
  }

  // これ new node 作ってるのはさぼり
  template <typename F>
  ll max_right_rec(np c, const F &check, ll l, ll r, ll ql, X &x) {
    if (r <= ql) return R0;
    if (ql <= l && check(MX::op(x, c->x))) {
      x = MX::op(x, c->x);
      return R0;
    }
    if (r == l + 1) return l;
    ll m = (l + r) / 2;
    if (!c->l) c->l = new_node(l, m);
    ll k = max_right_rec(c->l, check, l, m, ql, x);
    if (k != R0) return k;
    if (!c->r) c->r = new_node(m, r);
    return max_right_rec(c->r, check, m, r, ql, x);
  }

  // これ new node 作ってるのはさぼり
  template <typename F>
  ll min_left_rec(np c, const F &check, ll l, ll r, ll qr, X &x) {
    if (qr <= l) return L0;
    if (r <= qr && check(MX::op(c->x, x))) {
      x = MX::op(c->x, x);
      return L0;
    }
    if (r == l + 1) return r;
    ll m = (l + r) / 2;
    if (!c->r) c->r = new_node(m, r);
    ll k = min_left_rec(c->r, check, m, r, qr, x);
    if (k != L0) return k;
    if (!c->l) c->l = new_node(l, m);
    return min_left_rec(c->l, check, l, m, qr, x);
  }
};