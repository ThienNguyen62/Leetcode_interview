# Bài 88 · Merge Sorted Array

Nếu ghi kết quả từ đầu, một phần tử của mảng thứ hai có thể ghi đè lên giá trị chưa đọc trong mảng thứ nhất. Tận dụng các ô trống phía cuối. Đặt `i = m - 1`, `j = n - 1`, `write = m + n - 1`. So sánh hai phần tử chưa ghép lớn nhất và ghi phần tử lớn hơn vào ô write, rồi lùi chỉ số tương ứng.

Khi j còn hợp lệ, `write = i + j + 1 > i`, nên phép ghi không làm mất dữ liệu chưa đọc ở nums1. Khi j hết, phần còn lại của nums1 đã đúng vị trí. Nếu i hết trước, tiếp tục chép nums2. Dùng m để phân biệt ô có dữ liệu với ô đệm, vì số 0 cũng có thể là dữ liệu.

Với `[-4, 0, 5]` và `[-2, 0, 6]`, thứ tự ghi từ phải sang trái là 6, 5, 0, 0, -2. Số -4 còn lại đã ở đầu. Kết quả là `[-4, -2, 0, 0, 5, 6]`.

Với m và n là số phần tử hợp lệ của hai mảng, cách này dùng O(m + n) thời gian và O(1) bộ nhớ phụ. Ghép từ trái sang phải vào mảng tạm cũng chạy O(m + n) nhưng cần O(m + n) bộ nhớ phụ. Chép nums2 vào cuối rồi sắp xếp tốn O((m + n) log(m + n)) thời gian nếu dùng thuật toán sắp xếp so sánh có cận này.

Nhập `m n`, rồi m giá trị thật của nums1 và n giá trị của nums2. Chương trình tự cấp n ô đệm và in nums1 sau khi ghép.

Lời giải chính có trong [C++](C++/Solution.cpp), [Java](java/Solution.java) và [Python](python/Solution.py). Thứ hạng bình chọn trên LeetCode chưa được xác minh. [NeetCode](https://neetcode.io/solutions/merge-sorted-array)
