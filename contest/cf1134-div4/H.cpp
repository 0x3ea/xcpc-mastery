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
    std::vector<std::vector<int>> e(n + 1);
    std::vector<int> sz(n + 1, 1);
    for (int i = 1; i < n; i++)
    {
        int u, v;
        std::cin >> u >> v;
        e[u].push_back(v), e[v].push_back(u);
    }
    auto dfs = [&](auto &&dfs, int u, int fa) -> void
    {
        for (auto &to : e[u])
            if (to != fa)
            {
                dfs(dfs, to, u);
                sz[u] += sz[to];
            }
    };
    dfs(dfs, 1, 0);

    int ans = 0;

    if (e[1].size() == 1)
    {
        auto cal = [&](auto &&cal, int u, int fa) -> void
        {
            std::vector<int> son;
            for (auto &to : e[u])
                if (to != fa)
                {
                    son.push_back(to);
                }

            sort(son.begin(), son.end(), [&](int u, int v)
                 { return sz[u] > sz[v]; });

            if (son.size() >= 2)
            {
                ans = std::max(ans, sz[son[1]]);
                cal(cal, son[0], u);
            }
            else
            {
                if (son.size())
                {
                    cal(cal, son[0], u);
                }
            }
        };
        cal(cal, 1, 0);
    }
    else
    {

        auto cal = [&](auto &cal, int u, int fa) -> void
        {
            std::vector<int> son;
            for (auto &to : e[u])
                if (to != fa)
                    son.push_back(to);

            sort(son.begin(), son.end(), [&](int u, int v)
                 { return sz[u] > sz[v]; });

            if (u == 1)
            {
                cal(cal, son[0], u);
                cal(cal, son[1], u);
                for (int i = 2; i < son.size(); i++)
                {
                    ans = std::max(ans, sz[son[i]]);
                }
            }
            else
            {
                if (son.size())
                {
                    cal(cal, son[0], u);
                    for (int i = 1; i < son.size(); i++)
                    {
                        ans = std::max(ans, sz[son[i]]);
                    }
                }
            }
        };
        cal(cal, 1, 0);
    }

    // for (int i = 1; i <= n; i++)
    // {
    //     std::cout << sz[i] << " ";
    // }

    std::cout << n - ans << "\n";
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