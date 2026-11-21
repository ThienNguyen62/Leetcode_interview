#include <iostream>
#include <vector>

void solution(std::vector<int>& nums1, int m, const std::vector<int>& nums2) {
    int i = m - 1;
    int j = static_cast<int>(nums2.size()) - 1;
    int write = static_cast<int>(nums1.size()) - 1;
    while (j >= 0) {
        if (i >= 0 && nums1[i] > nums2[j]) {
            nums1[write--] = nums1[i--];
        } else {
            nums1[write--] = nums2[j--];
        }
    }
}

int main() {
    int m, n;
    if (!(std::cin >> m >> n)) {
        return 0;
    }

    std::vector<int> nums1(m + n), nums2(n);
    for (int i = 0; i < m; ++i) {
        std::cin >> nums1[i];
    }
    for (int& num : nums2) {
        std::cin >> num;
    }

    solution(nums1, m, nums2);
    for (int i = 0; i < m + n; ++i) {
        if (i > 0) {
            std::cout << ' ';
        }
        std::cout << nums1[i];
    }
    std::cout << '\n';
}

/*
Input:
3 3
-4 0 5
-2 0 6
Output:
-4 -2 0 0 5 6

Input:
0 3
-5 -5 2
Output:
-5 -5 2

Input:
2 0
-1 0
Output:
-1 0
*/
