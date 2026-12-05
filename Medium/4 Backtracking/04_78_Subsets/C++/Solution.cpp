#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

std::vector<std::vector<int>> solution(const std::vector<int>& nums) {
    std::vector<std::vector<int>> result;
    std::vector<int> path;
    auto search = [&](auto&& self, std::size_t start) -> void {
        result.push_back(path);
        for (std::size_t i = start; i < nums.size(); ++i) {
            path.push_back(nums[i]);
            self(self, i + 1);
            path.pop_back();
        }
    };
    search(search, 0);
    return result;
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
    const auto result = solution(nums);
    for (std::size_t i = 0; i < result.size(); ++i) {
        if (i > 0) {
            std::cout << ' ';
        }
        std::cout << '[';
        for (std::size_t j = 0; j < result[i].size(); ++j) {
            if (j > 0) {
                std::cout << ',';
            }
            std::cout << result[i][j];
        }
        std::cout << ']';
    }
    std::cout << '\n';
}

/*
Input:
2
4 7
Output:
[] [4] [4,7] [7]

Input:
1
-2
Output:
[] [-2]

Input:
3
3 0 -1
Output:
[] [3] [3,0] [3,0,-1] [3,-1] [0] [0,-1] [-1]
*/
