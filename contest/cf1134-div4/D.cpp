#include <algorithm>
#include <bits/stdc++.h>
#include <iostream>
#include <string>
#include <utility>
#include <vector>
void solve() {
  int n;
  std::string s;
  std::cin >> n >> s;
  std::vector<std::pair<int, int>> seg;
  for (int i = 0; i < s.size() / 2; i++) {
    if (s[i] != s[s.size() - i - 1]) {
      seg.push_back({std::min(s[i] - 'a', s[s.size() - i - 1] - 'a'),
                     std::max(s[i] - 'a', s[s.size() - i - 1] - 'a')});
    }
  }
  if (seg.empty()) {
    std::cout << "0\n";
    return;
  }
  sort(seg.begin(), seg.end());
  int ans = 0;
  int l = seg[0].first, r = seg[0].second;
  for (int i = 1; i < seg.size(); i++) {
    if (r < seg[i].first) {
      ans += r - l;
      l = seg[i].first, r = seg[i].second;
    } else {
      l = std::min(l, seg[i].first);
      r = std::max(r, seg[i].second);
    }
  }
  ans += r - l;
  std::cout << ans << '\n';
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