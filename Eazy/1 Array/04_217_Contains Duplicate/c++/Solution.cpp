#include<bits/stdc++.h>
using namespace std;
bool solution(const vector<int>& nums) {
    unordered_set<int> seen;  // khai báo bảng băm
    for (int num : nums) {  // biến num lần lượt nhật giá trị của nums
        if (!seen.insert(num).second) {  // thêm phần tử vào hash set và kiểm tra xem ptu đó đã tồn tại chưa
            return true;
        }
    }
    return false;
}

int main() {
    int n;
    if (!(cin >> n)) {
        return 0;
    }
    vector<int> nums(n);
    for (int& num : nums) {
        std::cin >> num;
    }

    cout << boolalpha << solution(nums) << '\n';
}

/*
Input:
5
-4 6 0 9 -4
Output:
true

Input:
1
-1000000000
Output:
false

Input:
4
1000000000 0 -5 7
Output:
false
*/


/* unordered_Set
mỗi giá trị chỉ tồn tại tối đa một lần
không đảm bảo thứ tự lưu trữ hay duyệt
thêm và tím kiếm phần tử có thời gian trung bình 0(1)

Input:
nums = [-4, 6, 0, 9, -4]

Ban đầu:
seen = {}

Bước 1: num = -4
seen.insert(-4)
- Chưa tồn tại -4
- .second = true
seen = {-4}

Bước 2: num = 6
seen.insert(6)
- Chưa tồn tại 6
- .second = true
seen = {-4, 6}

Bước 3: num = 0
seen.insert(0)
- Chưa tồn tại 0
- .second = true
seen = {-4, 6, 0}

Bước 4: num = 9
seen.insert(9)
- Chưa tồn tại 9
- .second = true
seen = {-4, 6, 0, 9}

Bước 5: num = -4
seen.insert(-4)
- Đã tồn tại -4
- Không thêm được
- .second = false

if (!false) → true

return true

Output:
true
*/
