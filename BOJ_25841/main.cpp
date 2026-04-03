#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

ll count_digit(ll x, ll d) {
  ll ans = 0;
  while (0 < x) {
    const auto& r = x % 10;
    if (r == d) ++ans;
    x /= 10;
  }

  return ans;
}

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll a, b, d;
  cin >> a >> b >> d;

  ll ans = 0;
  for (auto x = a; x <= b; ++x) {
    ans += count_digit(x, d);
  }

  cout << ans;

  return 0;
}
