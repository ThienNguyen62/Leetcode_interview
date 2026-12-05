// brute force
// time o(n^2)
// space o(1)
#include <bits/stdc++.h>
using namespace std;

int solution2(const vector <int>& nums)
{
    int n = nums.size();
    if (n==0)
    return;
    for (int i =0;i<n;i++)
    {
        int count =0;  // bộ đếm
        for (int j =0; j<n;j++)
        {
            if (nums[i] == nums[j])
            {
                count ++;
            }
        }
        if (count ==1)
        {
            return nums[i];
        }
    }
    return 0;

}

/* ý tưởng với mỗi phần tử nums[i], duyệt toàn bộ mảng để đếm số lần nó xuất hiện
nếu count == 1 thì là số cần tìm
nếu count == 2 thì bỏ qua và kiểm tra phần tử tiếp theo

Input:
nums = [8, -3, 8, 2, 2]

i = 0, nums[i] = 8
count = 0

j = 0: 8 == 8   → count = 1
j = 1: 8 != -3  → count = 1
j = 2: 8 == 8   → count = 2
j = 3: 8 != 2   → count = 2
j = 4: 8 != 2   → count = 2

count = 2 → bỏ qua

i = 1, nums[i] = -3
count = 0

j = 0: -3 != 8  → count = 0
j = 1: -3 == -3 → count = 1
j = 2: -3 != 8  → count = 1
j = 3: -3 != 2  → count = 1
j = 4: -3 != 2  → count = 1

count = 1
=> return nums[1] = -3

Output:
-3
*/