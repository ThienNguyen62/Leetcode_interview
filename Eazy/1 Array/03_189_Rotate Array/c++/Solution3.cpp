// sử dụng extra array mảng phụ
// time 0(n), space o(n)
#include <bits/stdc++.h>
using namespace std;

void solution2(vector<int>& nums, int k)
{
    int n = nums.size();
    if (n==0)
    {
        return;
    }
    k %=n;  // rút gọn số vị trí cần xoay
    vector <int >temp(n);   // mảng phụ gồm n phần tử int, ban đầu bằng 0
    for (int i =0;i<n;i++)
    {
        int newIndex = (i+k)%n;
        temp[newIndex] = nums[i];
    }
    nums = temp;
}

/*

Input:
nums = [8, 2, 6, 1, 3], k = 2
n = 5

Ban đầu:
temp = [_, _, _, _, _]

Bước 1: i = 0
newIndex = (0 + 2) % 5 = 2
temp[2] = nums[0] = 8
=> temp = [_, _, 8, _, _]

Bước 2: i = 1
newIndex = (1 + 2) % 5 = 3
temp[3] = nums[1] = 2
=> temp = [_, _, 8, 2, _]

Bước 3: i = 2
newIndex = (2 + 2) % 5 = 4
temp[4] = nums[2] = 6
=> temp = [_, _, 8, 2, 6]

Bước 4: i = 3
newIndex = (3 + 2) % 5 = 0
temp[0] = nums[3] = 1
=> temp = [1, _, 8, 2, 6]

Bước 5: i = 4
newIndex = (4 + 2) % 5 = 1
temp[1] = nums[4] = 3
=> temp = [1, 3, 8, 2, 6]

Cuối cùng:
nums = temp
=> nums = [1, 3, 8, 2, 6]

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