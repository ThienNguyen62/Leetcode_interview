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

Ban đầu:
result = 0
Nhị phân: 00000000

----------------------------------------
BƯỚC 1: num = 8
----------------------------------------
result ^= 8
result = 0 ^ 8

Dạng nhị phân:
    00000000   (0)
XOR 00001000   (8)
    --------
    00001000   (8)

=> result = 8

----------------------------------------
BƯỚC 2: num = -3
----------------------------------------
result ^= -3
result = 8 ^ (-3)

Dạng nhị phân:
    00001000   (8)
XOR 11111101   (-3)
    --------
    11110101   (-11)

=> result = -11

----------------------------------------
BƯỚC 3: num = 8
----------------------------------------
result ^= 8
result = -11 ^ 8

Dạng nhị phân:
    11110101   (-11)
XOR 00001000   (8)
    --------
    11111101   (-3)

=> result = -3

Giải thích:
8 ^ (-3) ^ 8
= (8 ^ 8) ^ (-3)
= 0 ^ (-3)
= -3

Hai lần XOR với 8 đã triệt tiêu nhau.

----------------------------------------
BƯỚC 4: num = 2
----------------------------------------
result ^= 2
result = -3 ^ 2

Dạng nhị phân:
    11111101   (-3)
XOR 00000010   (2)
    --------
    11111111   (-1)

=> result = -1

----------------------------------------
BƯỚC 5: num = 2
----------------------------------------
result ^= 2
result = -1 ^ 2

Dạng nhị phân:
    11111111   (-1)
XOR 00000010   (2)
    --------
    11111101   (-3)

=> result = -3

Giải thích:
(-3) ^ 2 ^ 2
= (-3) ^ (2 ^ 2)
= (-3) ^ 0
= -3

Hai lần XOR với 2 đã triệt tiêu nhau.

----------------------------------------
KẾT QUẢ CUỐI CÙNG
----------------------------------------
result = -3

Nhị phân: 11111101 (8-bit)

Output:
-3

*/