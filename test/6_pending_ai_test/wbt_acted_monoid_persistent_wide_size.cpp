#include "my_template.hpp"
#include "alg/acted_monoid/sum_add.hpp"
#include "ds/weight_balanced_tree/wbt_acted_monoid.hpp"

ll prefix(u64 n) {
  // Infinite sequence (1,2,3,1,2,3,...), independent of tree internals.
  return 6 * (n / 3) + (n % 3 == 0 ? 0 : n % 3 == 1 ? 1 : 3);
}

template <class U>
void check(int doublings, U pivot) {
  using AM = ActedMonoid_Sum_Add<ll>;
  WBT_ActedMonoid<AM,true,U> tr;
  auto t = tr.new_node(vc<ll>{1,2,3});
  static_assert(is_same_v<decltype(t->size), U>);
  U n = 3;
  vc<decltype(t)> roots{t};
  for (int i = 0; i < doublings; ++i) {
    // In persistent mode the same immutable version can be concatenated
    // twice, so large logical lengths do not require materialization.
    t = tr.merge(t,t);
    n *= 2;
    assert(t->size == n);
    assert(tr.prod(t) == prefix(n));
    roots.eb(t);
  }
  assert(pivot >= 3 && pivot+8 < n);

  auto original = t;
  auto l = pivot-3, r = pivot+5;
  auto shifted = tr.apply(original, 7LL);
  auto updated = tr.apply(shifted,l,r,11LL);
  assert(tr.prod(original) == prefix(n));
  assert(tr.prod(shifted) == prefix(n)+7LL*ll(n));
  assert(tr.prod(updated) == prefix(n)+7LL*ll(n)+11LL*ll(r-l));

  auto expected = [&](U i) -> ll {
    return 1 + i%3 + 7 + (l<=i && i<r ? 11 : 0);
  };
  auto reversed = tr.reverse(updated,l,r);
  auto changed = tr.set(reversed,pivot,1234567LL);
  auto expected_rev = [&](U i) -> ll {
    return expected(l<=i && i<r ? l+r-1-i : i);
  };
  for(U i=pivot-5;i<=pivot+7;++i) {
    assert(tr.get(original,i) == ll(i%3+1));
    assert(tr.get(shifted,i) == ll(i%3+8));
    assert(tr.get(updated,i) == expected(i));
    assert(tr.get(reversed,i) == expected_rev(i));
    assert(tr.get(changed,i) == (i==pivot ? 1234567LL : expected_rev(i)));
  }
  ll local_sum = 0;
  for(U i=pivot-5;i<pivot+8;++i)
    local_sum += i==pivot ? 1234567LL : expected_rev(i);
  assert(tr.prod(changed,pivot-5,pivot+8) == local_sum);

  auto [a,b] = tr.split(changed,pivot);
  assert(a->size == pivot && b->size == n-pivot);
  ll left = prefix(pivot)+7LL*ll(pivot);
  for(U i=l;i<pivot;++i) left += expected_rev(i) - ll(1+i%3+7);
  ll total = prefix(n)+7LL*ll(n)+11LL*ll(r-l)+1234567LL-expected_rev(pivot);
  assert(tr.prod(a)==left && tr.prod(b)==total-left);
  auto joined=tr.merge(a,b);
  assert(joined->size==n && tr.prod(joined)==total);
  assert(tr.get(joined,pivot)==1234567LL);
  for(int i=0;i<=doublings;++i) {
    U len=U(3)<<i;
    assert(roots[i]->size==len);
    assert(tr.prod(roots[i])==prefix(len));
    assert(tr.get(roots[i],len-1)==3);
  }
}

int main() {
  check<u32>(7, 128);
  check<u64>(32, u64(1)<<32);
  check<u64>(34, (u64(1)<<33)+17);
}
