// Brute Force
// Time 0(n^2)
//space 0(1)

#include<bits/stdc++.h>
using namespace std;

bool solution1(const vector <int>&nums)
{
    int n = nums.size();
    if(n==0)
    {
        return;
    }
    for (int i =0;i<n;i++)
    {
        for (int j=i+1;j<n;j++)
        {
          if(nums[i]== nums[j]) // tìm được trùng
          {
            return true;
          }
        }
    }
    return false;
}

/*dùng hai vòng lặp để kiểm tra tất các các cặp phần tử khác vị trí, nếu tùm được hai cặp bằng nhau thì trả về true

Input:
nums = [-4, 6, 0, 9, -4]

Bước 1:
i = 0, j = 1
nums[0] = -4, nums[1] = 6
-4 != 6 → tiếp tục

Bước 2:
i = 0, j = 2
nums[0] = -4, nums[2] = 0
-4 != 0 → tiếp tục

Bước 3:
i = 0, j = 3
nums[0] = -4, nums[3] = 9
-4 != 9 → tiếp tục

Bước 4:
i = 0, j = 4
nums[0] = -4, nums[4] = -4
-4 == -4 → trùng lặp

return true

Output:
true
*/