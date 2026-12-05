// solution dùng brute force
// time O(nx (k%n))
// space 0(1)
#include<bits/stdc++.h>
using namespace std;

void solution2(vector<int>& nums, int k)
{
    int n = nums.size(); 
    if (n==0)
    return;
    k%=n;   // xoay đủ n lần thì mảng trở về như cũ, chỉ cần thực hiện k%n lần
    for (int step =0; step <k;step ++)
    {
        int last = nums[n-1];
        for (int i =n-1; i>0;i--)
        {
            nums[i]=nums[i-1];
        }
        nums[0] =last;
    }
}


/*

Input:
nums = [8, 2, 6, 1, 3], k = 2

Lần xoay 1:
last = 3

nums[4] = nums[3] = 1
=> [8, 2, 6, 1, 1]

nums[3] = nums[2] = 6
=> [8, 2, 6, 6, 1]

nums[2] = nums[1] = 2
=> [8, 2, 2, 6, 1]

nums[1] = nums[0] = 8
=> [8, 8, 2, 6, 1]

nums[0] = last = 3
=> [3, 8, 2, 6, 1]

Lần xoay 2:
last = 1

nums[4] = nums[3] = 6
=> [3, 8, 2, 6, 6]

nums[3] = nums[2] = 2
=> [3, 8, 2, 2, 6]

nums[2] = nums[1] = 8
=> [3, 8, 8, 2, 6]

nums[1] = nums[0] = 3
=> [3, 3, 8, 2, 6]

nums[0] = last = 1
=> [1, 3, 8, 2, 6]

Output:
1 3 8 2 6
*/

/*
k%=n 
Ban đầu:    [1, 2, 3, 4, 5]
Xoay 1 lần: [5, 1, 2, 3, 4]
Xoay 2 lần: [4, 5, 1, 2, 3]
Xoay 3 lần: [3, 4, 5, 1, 2]
Xoay 4 lần: [2, 3, 4, 5, 1]
Xoay 5 lần: [1, 2, 3, 4, 5]  ← Trở về ban đầu*/