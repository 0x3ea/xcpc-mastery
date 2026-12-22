#include <algorithm>
#include <array>
#include <bits/stdc++.h>
#include <cstdlib>
#include <iostream>
#include <string>
#include <utility>
#include <vector>
using i64 = long long;
void solve()
{
  int n;
  std::cin >> n;
  std::vector<int> b(n + 1), ans(n + 1, 0);
  for (int i = 1; i <= n; i++)
  {
    std::cin >> b[i];
  }
  for (int i = 1; i <= n; i++)
  {
    int pos = b[i] + n - i + 1;
    if (pos < 1 || pos > n)
    {
      std::cout << "-1\n";
      return;
    }
    if (ans[pos])
    {
      std::cout << "-1\n";
      return;
    }
    ans[pos] = i;
  }

  for (int i = 1; i <= n; i++)
    std::cout << ans[i] << " ";
  std::cout << "\n";
}
int main()
{
  std::ios::sync_with_stdio(false);
  std::cin.tie(0);
  std::cout.tie(0);
  int _ = 1;
  std::cin >> _;
  for (; _; _--)
    solve();
  return 0;
}