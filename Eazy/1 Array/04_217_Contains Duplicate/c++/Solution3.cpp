// sorting - sắp xếp trước rồi kiểm tra
// time o(nlogn)
//space o(n)
#include <bits/stdc++.h>
using namespace std;

bool solution2(vector<int> nums)
{
    sort(nums.begin(),nums.end());
    for (int i =1; i<nums.size();i++)
    {
        if (nums[i]== nums[i-1])
        {
            return true;
        }
    }
    return false;

}


/*

Input:
nums = [-4, 6, 0, 9, -4]

Bước 1: Sắp xếp
sort(nums.begin(), nums.end())

Trước:
[-4, 6, 0, 9, -4]

Sau:
[-4, -4, 0, 6, 9]

Bước 2:
i = 1

nums[1] = -4
nums[0] = -4

nums[1] == nums[0]
→ -4 == -4
→ Phát hiện trùng

return true

Output:
true
*/