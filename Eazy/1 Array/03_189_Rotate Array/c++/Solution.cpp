#include <algorithm>
#include <iostream>
#include <vector>

void solution(std::vector<int>& nums, int k) {
    k %= static_cast<int>(nums.size());
    if (k == 0) {
        return;
    }

    std::reverse(nums.begin(), nums.end());
    std::reverse(nums.begin(), nums.begin() + k);
    std::reverse(nums.begin() + k, nums.end());
}

int main() {
    int n, k;
    if (!(std::cin >> n >> k)) {
        return 0;
    }

    std::vector<int> nums(n);
    for (int& num : nums) {
        std::cin >> num;
    }

    solution(nums, k);
    for (int i = 0; i < n; ++i) {
        if (i > 0) {
            std::cout << ' ';
        }
        std::cout << nums[i];
    }
    std::cout << '\n';
}

/*
Input:
5 2
8 2 6 1 3
Output:
1 3 8 2 6

Input:
4 6
-2 0 -2 9
Output:
-2 9 -2 0

Input:
3 0
4 4 -7
Output:
4 4 -7
*/


/*
ví dụ
nums = [8, 2, 6, 1, 3]
k = 2

Kết quả = [1, 3, 8, 2, 6]
tư duy chia mảng thành 2 phần
A = [8,2,6]
B =[1,3]
ban đầu A+B
kết quả mong muốn là B+A
thay vì dịch phần tử ta thực hiện 3 lần đảo ngược
ban đầu A +b
ĐẢO TOÀN BỘ B^r + A ^r
đảo riêng 2 đoạn (b^r)^r +(a^r)^r = b +a
*/