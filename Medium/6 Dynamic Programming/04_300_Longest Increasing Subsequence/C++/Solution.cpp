#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int solution(const std::vector<int>& nums) {
    std::vector<int> tails;
    for (int value : nums) {
        auto position = std::lower_bound(tails.begin(), tails.end(), value);
        if (position == tails.end()) {
            tails.push_back(value);
        } else {
            *position = value;
        }
    }
    return static_cast<int>(tails.size());
}

int main() {
    int n;
    if (!(std::cin >> n)) {
        return 0;
    }
    std::vector<int> nums(n);
    for (int& value : nums) {
        std::cin >> value;
    }
    std::cout << solution(nums) << '\n';
}

/*
Input:
5
4 1 3 2 5
Output:
3

Input:
4
2 2 2 2
Output:
1

Input:
5
-4 -2 -3 0 8
Output:
4
*/
