# 300. Longest Increasing Subsequence

## Đầu vào và kết quả

Nhận mảng số nguyên và trả về độ dài dãy con tăng nghiêm ngặt. Các phần tử có thể cách nhau.

## Cách nghĩ

DP theo vị trí thử mọi phần tử đứng trước, tốn O(n²). Bản nhanh lưu `tails[len - 1]` là giá trị cuối nhỏ nhất của một dãy tăng độ dài `len` đã tìm được. Với mỗi số, thay phần tử đầu tiên ≥ số đó hoặc nối vào cuối. Đuôi nhỏ hơn giúp dễ nối các số về sau. Với `[4,1,3,2,5]`, `tails` lần lượt là `[4]`, `[1]`, `[1,3]`, `[1,2]`, `[1,2,5]`. Dùng mốc ≥ để số bằng nhau không làm tăng độ dài.

## Độ phức tạp

O(n log n) thời gian và O(n) bộ nhớ phụ, với n là số phần tử.

## Trường hợp biên

Dãy toàn số bằng nhau có đáp án 1. Mảng `tails` chỉ dùng để lấy độ dài, vì các đuôi có thể đến từ những dãy con khác nhau.

## Mã nguồn và tham khảo

- [C++](C++/Solution.cpp), [Java](java/Solution.java), [Python](python/Solution.py)
- [Đề bài](https://leetcode.com/problems/longest-increasing-subsequence/) và [mục Solutions](https://leetcode.com/problems/longest-increasing-subsequence/solutions/). Thứ hạng bình chọn chưa xác minh được. Cách triển khai được chọn theo ràng buộc và lập luận ở trên.
