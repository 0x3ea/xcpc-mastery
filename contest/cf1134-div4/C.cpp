#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
#include <string>
#include <vector>
void solve() {
  int n, ans = 0;
  std::map<int, int> mp;
  std::cin >> n;
  for (int i = 0; i < n; i++) {
    int x;
    std::cin >> x;
    mp[x]++;
  }
  std::vector<int> a, b;
  for (auto &[x, y] : mp) {
    ans += std::min(2, y);
    a.push_back(x);
    for (int i = 1; i < y; i++) {
      b.push_back(x);
    }
  }
  std::cout << ans << "\n";
  for (auto &i : a)
    std::cout << i << " ";
  std::reverse(b.begin(), b.end());

  for (auto &i : b)
    std::cout << i << " ";
  std::cout << "\n";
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