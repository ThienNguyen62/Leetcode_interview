# 17. Letter Combinations of a Phone Number

## Đầu vào và kết quả

Nhận chuỗi chữ số điện thoại và trả về các chuỗi chữ cái phù hợp.

## Cách nghĩ

Quay lui theo vị trí: tại chữ số hiện tại, thử từng chữ trên phím rồi bỏ chữ đó sau khi trở về. Khi đã chọn đủ n chữ thì lưu kết quả. Mỗi chuỗi tương ứng đúng một nhánh từ gốc đến lá. Với `27`, nhánh `a` cho `ap`, `aq`, `ar`, `as` trước khi thử `b`.

## Độ phức tạp

O(n·4^n) thời gian và O(n) bộ nhớ phụ, gồm ngăn xếp, với n là số chữ số. Bộ nhớ phụ chưa tính dữ liệu kết quả.

## Trường hợp biên

Mỗi ký tự đầu vào nằm trong `2`–`9`. Phím `7` và `9` có bốn lựa chọn.

## Mã nguồn và tham khảo

- [C++](C++/Solution.cpp), [Java](java/Solution.java), [Python](python/Solution.py)
- [Đề bài](https://leetcode.com/problems/letter-combinations-of-a-phone-number/) và [mục Solutions](https://leetcode.com/problems/letter-combinations-of-a-phone-number/solutions/). Thứ hạng bình chọn chưa xác minh được. Cách triển khai được chọn theo ràng buộc và lập luận ở trên.
