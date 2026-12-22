#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
#include <string>
#include <utility>
#include <vector>
using i64 = long long;
void solve() {
  int n, k;
  i64 total = 0, add = 0;
  std::cin >> n >> k;
  std::vector<i64> a(n + 1), b(n + 1, 0);
  for (int i = 1; i <= n; i++)
    std::cin >> a[i];
  for (int i = n; i >= 1; i--) {
    add += b[i];
    a[i] += add;
    total += a[i];
    b[i - 1] += a[i];
    b[std::max(0, i - k - 1)] -= a[i];
  }
  std::cout << (total & 1 ? "Alice" : "Bob") << '\n';
}
int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(0);
  std::cout.tie(0);
  int _ = 1;
  std::cin >> _;
  for (; _; _--)
    solve();
  return 0;
}