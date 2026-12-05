#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

bool solution(const std::vector<int>& nums) {
    int farthest = 0;
    for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
        if (i > farthest) {
            return false;
        }
        farthest = std::max(farthest, i + nums[i]);
    }
    return true;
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
    std::cout << std::boolalpha << solution(nums) << '\n';
}

/*
Input:
4
2 0 1 0
Output:
true

Input:
3
1 0 2
Output:
false

Input:
1
0
Output:
true
*/
