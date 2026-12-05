#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int solution(int m, int n) {
    const int rows = std::max(m, n);
    const int cols = std::min(m, n);
    std::vector<int> dp(cols, 1);
    for (int row = 1; row < rows; ++row) {
        for (int col = 1; col < cols; ++col) {
            dp[col] += dp[col - 1];
        }
    }
    return dp.back();
}

int main() {
    int m, n;
    if (!(std::cin >> m >> n)) {
        return 0;
    }
    std::cout << solution(m, n) << '\n';
}

/*
Input:
3 3
Output:
6

Input:
1 6
Output:
1

Input:
2 4
Output:
4
*/
