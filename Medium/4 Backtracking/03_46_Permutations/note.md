# 46. Permutations

## Đầu vào và kết quả

Nhận mảng số nguyên phân biệt và trả về mọi hoán vị.

## Cách nghĩ

Dùng mảng đánh dấu chỉ số đã chọn. Mỗi mức thử một phần tử chưa dùng, đánh dấu, chèn vào đường đi, rồi hoàn tác sau khi đệ quy. Một đường đi đủ n phần tử là một hoán vị. Với `[4,7]`, chọn `4` trước cho `[4,7]`, sau khi hoàn tác chọn `7` trước cho `[7,4]`.

## Độ phức tạp

O(n·n!) thời gian và O(n) bộ nhớ phụ gồm ngăn xếp, với n là độ dài mảng. Bộ nhớ phụ chưa tính dữ liệu kết quả.

## Trường hợp biên

Nếu chỉ có một số thì chỉ có một hoán vị. Phải sao chép đường đi khi lưu.

## Mã nguồn và tham khảo

- [C++](C++/Solution.cpp), [Java](java/Solution.java), [Python](python/Solution.py)
- [Đề bài](https://leetcode.com/problems/permutations/) và [mục Solutions](https://leetcode.com/problems/permutations/solutions/). Thứ hạng bình chọn chưa xác minh được. Cách triển khai được chọn theo ràng buộc và lập luận ở trên.
