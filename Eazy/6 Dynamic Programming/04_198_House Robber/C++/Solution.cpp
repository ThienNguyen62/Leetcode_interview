#include <algorithm>
#include <iostream>
#include <vector>

int solution(const std::vector<int>& nums) {
    int twoBack = 0;
    int oneBack = 0;
    for (int money : nums) {
        int current = std::max(oneBack, twoBack + money);  // chọn giữa bỏ căn này và lấy căn này
        twoBack = oneBack;   
        oneBack = current;
    }
    return oneBack;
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
4
4 1 1 9
Output:
13

Input:
1
0
Output:
0

Input:
3
8 10 8
Output:
16
*/


/*
gọi dp[i] là số tiền lớn nhất có thể lấy được từ i căn đầu tiên, khi xét căn thứ i có hai lựa chọn
bỏ căn này, giữ kết quả tốt nhất từ i -1 căn đầu, tức dp[i-1]
lấy căn này: phải bỏ căn ngay trước nên lấy kết quả từ i-2 căn đầu rồi cộng tiền của căn hiện tại
tức là dp[i-2]+money

vậy mỗi lượt tính max(dp[i-1],dp[i-2]+money)*/