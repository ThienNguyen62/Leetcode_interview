// hash set
// time 0(n) do count , insert, erase có time 0(1)
//space 0(n)


#include <bits/stdc++.h>
using namespace std;
int solution3(const vector<int>& nums)
{
    unordered_set<int> seen;  //tạo hash set rỗng
    for (int num: nums)
    {
        if(seen.count(num))  // kiểm tra num đã nằm trong seen chưa, 1 đã tồn tài, 0 chưa tồn tại
        {
            seen.erase(num);  // có thì xóa
        }
        else{
            seen.insert(num);  // chưa có thì thêm
        }
    }
    // trả về iterator trỏ tới phần thử đầu tiên theo thứ tự duyệt của container
    return *seen.begin();
}

/*
ý tưởng mỗi số đều xuất hiện 2 lần, chỉ có duy nhất 1 số xuất hiện 1 lần
dùng unordered_Set để lưu những số đã xuất hiện một lần những chưa gặp lần thứ hai
khi duyệt mảng 
số chưa có trong seen thì thêm vào
số đã có trong seen thì xóa đi vì đã xuất hiện đủ hai lần

vì bài toán đảm bảo chỉ có đúng một phần tử xuất hiện một lần nên khi kết thúc
seen có đúng một phần tử, việc lấy *seen.begin() là hợp lệ

*/

/*

Input:
nums = [8, -3, 8, 2, 2]

Ban đầu:
seen = {}

Bước 1: num = 8
seen.count(8) = 0
8 chưa tồn tại
=> seen.insert(8)
seen = {8}

Bước 2: num = -3
seen.count(-3) = 0
-3 chưa tồn tại
=> seen.insert(-3)
seen = {8, -3}

Bước 3: num = 8
seen.count(8) = 1
8 đã tồn tại
=> seen.erase(8)
seen = {-3}

Bước 4: num = 2
seen.count(2) = 0
2 chưa tồn tại
=> seen.insert(2)
seen = {-3, 2}

Bước 5: num = 2
seen.count(2) = 1
2 đã tồn tại
=> seen.erase(2)
seen = {-3}

Cuối cùng:
return *seen.begin()
=> return -3

Output:
-3
*/