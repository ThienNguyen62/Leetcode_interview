# 22. Generate Parentheses

## Đầu vào và kết quả

Nhận số cặp ngoặc n và trả về mọi chuỗi ngoặc cân bằng.

## Cách nghĩ

Quay lui với hai bộ đếm mở và đóng. Thêm `(` khi còn cặp chưa mở, thêm `)` khi số ngoặc đóng ít hơn số ngoặc mở. Nhờ vậy mọi tiền tố hợp lệ và mọi chuỗi hợp lệ đều được duyệt. Với n = 2, tiền tố `(` có thể mở tiếp để sinh `(())` hoặc đóng để sinh `()()`.

## Độ phức tạp

O(n·C_n) thời gian và O(n) bộ nhớ phụ gồm ngăn xếp, với C_n là số Catalan thứ n. Bộ nhớ phụ chưa tính dữ liệu kết quả.

## Trường hợp biên

Nếu n = 1 thì chỉ có `()`. Nhớ hoàn tác ký tự sau từng nhánh.

## Mã nguồn và tham khảo

- [C++](C++/Solution.cpp), [Java](java/Solution.java), [Python](python/Solution.py)
- [Đề bài](https://leetcode.com/problems/generate-parentheses/) và [mục Solutions](https://leetcode.com/problems/generate-parentheses/solutions/). Thứ hạng bình chọn chưa xác minh được. Cách triển khai được chọn theo ràng buộc và lập luận ở trên.
