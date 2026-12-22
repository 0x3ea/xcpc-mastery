#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
#include <vector>
void solve() {
  std::vector<int> a(3);
  for (int i = 0; i < 3; i++)
    std::cin >> a[i];
  std::sort(a.begin(), a.end());
  std::cout << (a[0] + 1 == a[1] && a[1] + 1 == a[2] ? "YES" : "NO") << "\n";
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