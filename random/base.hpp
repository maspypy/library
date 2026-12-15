// Source: https://github.com/maspypy/library/blob/main/random/base.hpp

// SplitMix64, (20261215, AI-generated)
u64 RNG_64() {
  static u64 x = chrono::steady_clock::now().time_since_epoch().count();
  u64 z = (x += 0x9e3779b97f4a7c15ULL);
  z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
  z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
  return z ^ (z >> 31);
}

u64 RNG(u64 lim) {
  assert(lim > 0);
  return RNG_64() % lim;
}

ll RNG(ll l, ll r) {
  assert(l < r);
  return l + RNG_64() % (r - l);
}
