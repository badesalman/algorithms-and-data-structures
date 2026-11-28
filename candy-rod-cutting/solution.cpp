#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
    int z;
    std::cin >> z;
    while (z > 0)
    {
        int n;
        std::cin >> n;
        std::vector<long long> price(n + 1, 0);

        for (int i = 1; i <= n; i++)
        {
            int pi;
            std::cin >> pi;
            price[i] = pi;
        }
        std::vector<long long> dp(n + 1, 0);
        dp[0] = 0;

        for (int len = 1; len <= n; len++)
        {
            dp[len] = price[len];

            for (int cut = 1; cut <= len / 2; cut++)
            {
                dp[len] = std::max(dp[len], dp[cut] + dp[len - cut]);
            }
        }

        std::cout << dp[n] << "\n";

        z--;
    }

    return 0;
}