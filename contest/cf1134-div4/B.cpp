#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
#include <string>
#include <vector>
void solve() {
  int n, init = 1, ans = 0;
  std::string s;
  std::cin >> n >> s;
  for (auto &i : s) {
    if (i == 'R') {
      ans += (init == 0);
      init = 1;
    } else {
      ans += (init == 1);
      init = 0;
    }
    init = 1 - init;
  }
  std::cout << ans << "\n";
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