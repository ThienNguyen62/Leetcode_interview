# Bài 19 · Remove Nth Node From End of List

## Tư duy giải bài

cần hiểu đề bài muốn xóa phần tử nào và làm thế nào để tìm được phần tử đó khi chỉ có thể đi từ trái sang phải
hạn chế của bài
- không biết sẵn chiều dài danh sách nếu chỉ nhận được head
- không thể truy cập trực tiếp head theo chỉ số
- không thể đi ngược từ cuối về đầu vì đây là danh sách liên kết đơn

Cách hai lượt đếm độ dài L trước, rồi xóa node ở chỉ số L - k tính từ 0, với k là thứ hạng từ cuối. Muốn không đếm trước, đặt một node giả trước head để thao tác xóa đầu và xóa giữa dùng chung một phép nối.

Đặt fast và slow ở node giả. Tiến fast k bước rồi tiến cả hai đến khi fast ở node cuối. Khoảng cách k cạnh giữ nguyên, nên slow đứng ngay trước node cần xóa. Nối `slow.next` qua node đó và trả `dummy.next`.

Ví dụ `8 → 4 → 6 → 2`, k = 2. Sau bước tạo khoảng cách, fast ở 4. Tiến cùng nhau hai lần thì fast ở 2 và slow ở 4. Nối 4 đến 2. Nếu k bằng độ dài, slow vẫn ở node giả và head đổi. Cả hai cách mất O(L) thời gian và O(1) bộ nhớ phụ.

Nhập `L k`, sau đó nhập L giá trị. Kết quả rỗng được in thành dòng trống.

Lời giải chính có trong [C++](C++/Solution.cpp), [Java](java/Solution.java) và [Python](python/Solution.py). Chưa xác minh được thứ hạng bình chọn trên LeetCode. [Doocs](https://leetcode.doocs.org/en/lc/19/)

ứng dụng trong quản lí bài hát, quản lí hàng đợi,quản lí lịch sử,..
