#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int solution(const std::vector<int>& coins, int amount) {
    const int unreachable = amount + 1;
    std::vector<int> dp(amount + 1, unreachable);
    dp[0] = 0;
    for (int total = 1; total <= amount; ++total) {
        for (int coin : coins) {
            if (coin <= total) {
                dp[total] = std::min(dp[total], dp[total - coin] + 1);
            }
        }
    }
    return dp[amount] == unreachable ? -1 : dp[amount];
}

int main() {
    int n, amount;
    if (!(std::cin >> n >> amount)) {
        return 0;
    }
    std::vector<int> coins(n);
    for (int& coin : coins) {
        std::cin >> coin;
    }
    std::cout << solution(coins, amount) << '\n';
}

/*
Input:
3 6
1 3 4
Output:
2

Input:
2 7
4 6
Output:
-1

Input:
2 0
2 5
Output:
0
*/
