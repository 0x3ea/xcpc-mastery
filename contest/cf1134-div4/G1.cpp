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
    auto ok = [&](i64 x) -> bool
    {
        i64 opt = k;
        std::vector<i64> b = a;
        std::set<std::pair<i64, int>> s;
        for (int i = 0; i < n; i++)
            s.insert({b[i], i});
        while (s.size())
        {
            auto [h, pos] = *s.begin();
            s.erase({h, pos});
            int pre = (pos - 1 + n) % n;
            int suf = (pos + 1) % n;
            if (b[pos] - b[pre] > x)
            {
                opt -= b[pos] - x - b[pre];
                s.erase({b[pre], pre});
                b[pre] = b[pos] - x;
                s.insert({b[pre], pre});
            }
            if (b[pos] - b[suf] > x)
            {
                opt -= b[pos] - x - b[suf];
                s.erase({b[suf], suf});
                b[suf] = b[pos] - x;
                s.insert({b[suf], suf});
            }
        }
        return opt >= 0;
    };
    // std::cout << l << " " << r << "\n";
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