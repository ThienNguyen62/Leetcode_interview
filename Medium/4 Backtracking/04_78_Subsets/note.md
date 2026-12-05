# 78. Subsets

## Đầu vào và kết quả

Nhận mảng số nguyên phân biệt và trả về mọi tập con.

## Cách nghĩ

Lưu tập hiện tại ngay khi vào hàm, kể cả tập rỗng. Sau đó chỉ thử chọn các chỉ số từ `start` trở đi và gọi tiếp với `i + 1`. Mỗi tập có đúng một cách chọn theo thứ tự chỉ số tăng. Với `[4,7]`, duyệt `[]`, `[4]`, `[4,7]`, rồi `[7]`.

## Độ phức tạp

O(n·2^n) thời gian và O(n) bộ nhớ phụ gồm ngăn xếp, với n là độ dài mảng. Bộ nhớ phụ chưa tính dữ liệu kết quả.

## Trường hợp biên

Luôn lưu tập rỗng và sao chép đường đi trước khi thay đổi.

## Mã nguồn và tham khảo

- [C++](C++/Solution.cpp), [Java](java/Solution.java), [Python](python/Solution.py)
- [Đề bài](https://leetcode.com/problems/subsets/) và [mục Solutions](https://leetcode.com/problems/subsets/solutions/). Thứ hạng bình chọn chưa xác minh được. Cách triển khai được chọn theo ràng buộc và lập luận ở trên.
