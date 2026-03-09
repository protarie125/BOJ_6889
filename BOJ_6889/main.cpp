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
using vs = vector<string>;

ll n, m;
vs A, B;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> n >> m;
  A = vs(n);
  for (auto&& x : A) cin >> x;
  B = vs(m);
  for (auto&& x : B) cin >> x;

  for (const auto& a : A) {
    for (const auto& b : B) {
      cout << a << " as " << b << '\n';
    }
  }

  return 0;
}
