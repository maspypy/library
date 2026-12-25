// Source: https://github.com/maspypy/library/blob/main/ds/splaytree/splaytree.hpp
#include "ds/node_pool.hpp"

// Node 型を別に定義して使う
template <typename Node>
struct SplayTree {
  Node_Pool<Node> pool;
  using np = Node *;
  using X = typename Node::value_type;
  using A = typename Node::operator_type;

  vc<np> buf;

  void free_subtree(np c) {
    if (!c) return;
    buf.clear();
    buf.eb(c);
    while (len(buf)) {
      auto c = POP(buf);
      if (c->l) buf.eb(c->l);
      if (c->r) buf.eb(c->r);
      c->p = c->l = c->r = nullptr;
      pool.destroy(c);
    }
  }

  void reset() { pool.reset(); }

  np new_root() { return nullptr; }

  np new_node(const X &x) {
    np n = pool.create();
    Node::new_node(n, x);
    return n;
  }

  np new_node(const vc<X> &dat) {
    auto dfs = [&](auto &dfs, int l, int r) -> np {
      if (l == r) return nullptr;
      if (r == l + 1) return new_node(dat[l]);
      int m = (l + r) / 2;
      np l_root = dfs(dfs, l, m);
      np r_root = dfs(dfs, m + 1, r);
      np root = new_node(dat[m]);
      root->l = l_root, root->r = r_root;
      if (l_root) l_root->p = root;
      if (r_root) r_root->p = root;
      root->update();
      return root;
    };
    return dfs(dfs, 0, len(dat));
  }

  u32 get_size(np root) { return (root ? root->size : 0); }

  np merge(np l_root, np r_root) {
    if (!l_root) return r_root;
    if (!r_root) return l_root;
    assert((!l_root->p) && (!r_root->p));
    splay_kth(r_root, 0);  // splay したので push 済
    r_root->l = l_root;
    l_root->p = r_root;
    r_root->update();
    return r_root;
  }
  np merge3(np a, np b, np c) { return merge(merge(a, b), c); }
  np merge4(np a, np b, np c, np d) { return merge(merge(merge(a, b), c), d); }

  pair<np, np> split(np root, u32 k) {
    assert(!root || !root->p);
    if (k == 0) return {nullptr, root};
    if (k == (root->size)) return {root, nullptr};
    splay_kth(root, k - 1);
    np right = root->r;
    root->r = nullptr, right->p = nullptr;
    root->update();
    return {root, right};
  }
  tuple<np, np, np> split3(np root, u32 l, u32 r) {
    np nm, nr;
    tie(root, nr) = split(root, r);
    tie(root, nm) = split(root, l);
    return {root, nm, nr};
  }
  tuple<np, np, np, np> split4(np root, u32 i, u32 j, u32 k) {
    np d;
    tie(root, d) = split(root, k);
    auto [a, b, c] = split3(root, i, j);
    return {a, b, c, d};
  }

  tuple<np, np, np> split_L_root_R(np root) {
    assert(root && !root->p);
    root->push();
    np l = root->l, r = root->r;
    if (l) l->p = nullptr;
    if (r) r->p = nullptr;
    root->l = root->r = nullptr;
    root->update();
    return {l, root, r};
  }

  // 部分木が区間 [l,r) に対応するようなノードを作って返す
  // そのノードが root になるわけではないので、
  // このノードを参照した後にすぐに splay して根に持ち上げること
  void goto_between(np &root, u32 l, u32 r) {
    if (l == 0 && r == root->size) return;
    if (l == 0) {
      splay_kth(root, r);
      root = root->l;
      return;
    }
    if (r == root->size) {
      splay_kth(root, l - 1);
      root = root->r;
      return;
    }
    splay_kth(root, r);
    np rp = root;
    root = rp->l;
    root->p = nullptr;
    splay_kth(root, l - 1);
    root->p = rp;
    rp->l = root;
    rp->update();
    root = root->r;
  }

  vc<X> get_all(const np &root) {
    vc<X> res;
    if (root) res.reserve(root->size);
    buf.clear();

    np c = root;
    while (c || len(buf)) {
      while (c) {
        c->push();
        buf.eb(c);
        c = c->l;
      }
      c = POP(buf);
      res.eb(c->get());
      c = c->r;
    }
    return res;
  }

  X get(np &root, u32 k) {
    assert(root == nullptr || !root->p);
    splay_kth(root, k);
    return root->get();
  }

  void set(np &root, u32 k, const X &x) {
    assert(root != nullptr && !root->p);
    splay_kth(root, k);
    root->set(x);
  }

  void multiply(np &root, u32 k, const X &x) {
    assert(root != nullptr && !root->p);
    splay_kth(root, k);
    root->multiply(x);
  }

  X prod(np &root, u32 l, u32 r) {
    assert(root == nullptr || !root->p);
    using Mono = typename Node::Monoid_X;
    if (l == r) return Mono::id();
    assert(0 <= l && l < r && r <= root->size);
    goto_between(root, l, r);
    X res = root->prod;
    splay(root, true);
    return res;
  }

  X prod(np &root) {
    assert(root == nullptr || !root->p);
    using Mono = typename Node::Monoid_X;
    return (root ? root->prod : Mono::id());
  }

  void apply(np &root, u32 l, u32 r, const A &a) {
    if (l == r) return;
    assert(0 <= l && l < r && r <= root->size);
    goto_between(root, l, r);
    root->apply(a);
    splay(root, true);
  }
  void apply(np &root, const A &a) {
    if (!root) return;
    root->apply(a);
  }

  void reverse(np &root, u32 l, u32 r) {
    assert(root == nullptr || !root->p);
    if (l == r) return;
    assert(0 <= l && l < r && r <= root->size);
    goto_between(root, l, r);
    root->reverse();
    splay(root, true);
  }
  void reverse(np root) {
    if (!root) return;
    root->reverse();
  }

  void rotate(Node *n) {
    // n を根に近づける。push, update は rotate の外で行う。
    Node *pp, *p, *c;
    p = n->p;
    pp = p->p;
    if (p->l == n) {
      c = n->r;
      n->r = p;
      p->l = c;
    } else {
      c = n->l;
      n->l = p;
      p->r = c;
    }
    if (pp && pp->l == p) pp->l = n;
    if (pp && pp->r == p) pp->r = n;
    n->p = pp;
    p->p = n;
    if (c) c->p = p;
  }

  void push_from_root(np c) {
    buf.clear();
    while (c->p) buf.eb(c), c = c->p;
    c->push();
    FOR_R(i, len(buf)) buf[i]->push();
    return;
  }

  void splay(Node *me, bool push_from_root_done) {
    // これを呼ぶ時点で、me の祖先（me を除く）は既に push 済であることを仮定
    // 特に、splay 終了時点で me は upd / push 済である
    if (!push_from_root_done) push_from_root(me);
    me->push();
    while (me->p) {
      np p = me->p;
      np pp = p->p;
      if (!pp) {
        rotate(me);
        p->update();
        break;
      }
      bool same = (p->l == me && pp->l == p) || (p->r == me && pp->r == p);
      if (same) rotate(p), rotate(me);
      if (!same) rotate(me), rotate(me);
      pp->update(), p->update();
    }
    // me の update は最後だけでよい
    me->update();
  }

  void splay_kth(np &root, u32 k) {
    assert(0 <= k && k < (root->size));
    while (1) {
      root->push();
      u32 s1 = (root->l ? root->l->size : 0);
      u32 s2 = (root->size) - (root->r ? root->r->size : 0);
      if (k < s1) root = root->l;
      elif (k < s2) { break; }
      else {
        k -= s2;
        root = root->r;
      }
    }
    splay(root, true);
  }

  // find_max_right 系の直後に使う。
  // root は最後に探索した点、c は最後の ok（なければ nullptr）。
  pair<np, np> split_after_search(np root, np c) {
    if (!root) return {nullptr, nullptr};
    if (root == c) {
      // root は最後の ok
      np r = root->r;
      if (r) {
        r->p = nullptr;
        root->r = nullptr;
        root->update();
      }
      return {root, r};
    } else {
      // root は最初の ng
      np l = root->l;
      if (l) {
        l->p = nullptr;
        root->l = nullptr;
        root->update();
      }
      return {l, root};
    }
  }

  // check(x), 左側のノード全体が check を満たすように切る
  template <typename F>
  pair<np, np> split_max_right(np root, F check) {
    np c = find_max_right(root, check);
    return split_after_search(root, c);
  }

  // check(x, cnt), cnt はそのノードまでを含めた要素数
  template <typename F>
  pair<np, np> split_max_right_cnt(np root, F check) {
    np c = find_max_right_cnt(root, check);
    return split_after_search(root, c);
  }

  // 左側のノード全体の prod が check を満たすように切る
  template <typename F>
  pair<np, np> split_max_right_prod(np root, F check) {
    np c = find_max_right_prod(root, check);
    return split_after_search(root, c);
  }

  // 以下の find_max_right 系：
  // 最後の ok を返す（存在しなければ nullptr）。
  // 最後に探索した点（最後の ok または最初の ng）を splay し、
  // root を更新する。返り値が root とは限らない。
  template <typename F>
  np find_max_right(np &root, const F &check) {
    if (!root) return nullptr;
    assert(!root->p);
    np c = root, last_ok = nullptr;
    while (c) {
      root = c;
      c->push();
      if (check(c->x)) {
        last_ok = c;
        c = c->r;
      } else {
        c = c->l;
      }
    }
    splay(root, true);
    return last_ok;
  }

  template <typename F>
  np find_max_right_cnt(np &root, const F &check) {
    if (!root) return nullptr;
    assert(!root->p);
    np c = root, last_ok = nullptr;
    ll n = 0;
    while (c) {
      root = c;
      c->push();
      ll k = c->size - (c->r ? c->r->size : 0);
      if (check(c->x, n + k)) {
        last_ok = c;
        n += k;
        c = c->r;
      } else {
        c = c->l;
      }
    }
    splay(root, true);
    return last_ok;
  }

  // 各ノード自身のモノイド要素が x であることを仮定
  template <typename F>
  np find_max_right_prod(np &root, const F &check) {
    if (!root) return nullptr;
    assert(!root->p);
    using Mono = typename Node::Monoid_X;
    X prod = Mono::id();
    np c = root, last_ok = nullptr;
    while (c) {
      root = c;
      c->push();
      np tmp = c->r;
      c->r = nullptr;
      c->update();
      X lprod = Mono::op(prod, c->prod);
      c->r = tmp;
      c->update();
      if (check(lprod)) {
        prod = lprod;
        last_ok = c;
        c = c->r;
      } else {
        c = c->l;
      }
    }
    splay(root, true);
    return last_ok;
  }

  // a, b は comp に関してソート済み。重複を許す。
  // 償却 O(k log N), k は meld 後の同一入力木由来の連続ブロック数。
  // [0,V) の整数キーだけで比較するとき、
  // split, shift, meld の Q 回の反復は O((N+Q) log(V+1) log N).
  template <typename F>
  np meld(np a, np b, F comp) {
    if (!a) return b;
    if (!b) return a;
    assert(!a->p && !b->p);

    splay_kth(a, 0);
    splay_kth(b, 0);
    if (comp(b->x, a->x)) swap(a, b);

    np res = nullptr;
    while (1) {
      // a, b は最小要素が根、a->x <= b->x
      np c = a->r;
      np l = nullptr, r = nullptr;
      if (c) {
        c->p = nullptr;
        while (1) {
          c->push();
          if (comp(b->x, c->x)) {
            if (c->l) {
              c = c->l;
              continue;
            }
            // c は最初の ng
            if (c->p) splay(c, true);
            r = c;
            l = c->l;
            if (l) {
              l->p = nullptr;
              c->l = nullptr;
              c->update();
            }
            break;
          } else {
            if (c->r) {
              c = c->r;
              continue;
            }
            // c は最後の ok
            if (c->p) splay(c, true);
            l = c;
            r = c->r;
            if (r) {
              r->p = nullptr;
              c->r = nullptr;
              c->update();
              splay_kth(r, 0);
            }
            break;
          }
        }
      }
      a->l = res, a->r = l;
      if (res) res->p = a;
      if (l) l->p = a;
      a->update();
      res = a;

      if (!r) {
        b->l = res;
        res->p = b;
        b->update();
        return b;
      }
      a = b, b = r;
    }
  }
};