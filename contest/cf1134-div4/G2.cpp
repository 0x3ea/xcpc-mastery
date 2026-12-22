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
    i64 n, k;
    std::cin >> n >> k;
    std::vector<i64> a(n);
    for (auto &i : a)
    {
        std::cin >> i;
    }
    i64 l = 0, r = std::abs(a[n - 1] - a[0]);
    for (int i = 1; i < n; i++)
    {
        r = std::max(r, std::abs(a[i] - a[i - 1]));
    }

    auto mx_it = std::max_element(a.begin(), a.end());
    std::rotate(a.begin(), mx_it, a.end());

    auto ok = [&](i64 x) -> bool
    {
        i64 cost = 0;
        std::vector<i64> b = a;
        for (int i = 1; i < n; i++)
            b[i] = std::max(a[i], b[i - 1] - x);
        i64 cur = b[0];
        for (int i = n - 1; i > 0; i--)
        {
            cur = std::max(b[i], cur - x);
            cost += cur - a[i];
            if (cost > k)
            {
                return false;
            }
        }

        return true;
    };

    while (l < r)
    {
        i64 mid = l + r >> 1;
        if (ok(mid))
            r = mid;
        else
            l = mid + 1;
    }
    std::cout << l << "\n";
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