// dùng XOR
#include <bits/stdc++.h>
using namespace std;

int solution(const vector<int>& nums) {
    int result = 0;
    for (int num : nums) {
        result ^= num;  // lấy kết quả xor trước đó xor với giá trị hiện tại
    } 
    return result;
}

int main() {
    int n;
    if (!(cin >> n)) {
        return 0;
    }

    vector<int> nums(n);
    for (int& num : nums) {
        cin >> num;
    }
    cout << solution(nums) << '\n';
}

/*
Input:
5
8 -3 8 2 2
Output:
-3

Input:
1
30000
Output:
30000

Input:
5
-7 12 0 -7 12
Output:
0
*/


/*
ý tưởng hai bit khác nhau thì kết quả bằng 1
giống nhau thì bằng 0
sau khi duyệt hết mảng, mọi cặp trùng đã triệt tiêu, nên result chính là 
phần tử duy nhất


Input:
nums = [8, -3, 8, 2, 2]

Ban đầu:
result = 0

Bước 1: num = 8
result ^= 8
result = 0 ^ 8 = 8

Bước 2: num = -3
result ^= -3
result = 8 ^ (-3) = -11

Bước 3: num = 8
result ^= 8
result = -11 ^ 8 = -3

Tại sao trở lại -3?
Vì 8 ^ (-3) ^ 8
= (8 ^ 8) ^ (-3)
= 0 ^ (-3)
= -3

Bước 4: num = 2
result ^= 2
result = -3 ^ 2 = -1

Bước 5: num = 2
result ^= 2
result = -1 ^ 2 = -3

Hai lần XOR với 2 triệt tiêu nhau.

Cuối cùng:
return result = -3

Output:
-3

*/