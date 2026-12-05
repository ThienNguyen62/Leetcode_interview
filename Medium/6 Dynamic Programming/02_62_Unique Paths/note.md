# 62. Unique Paths

## Đầu vào và kết quả

Nhận hai kích thước lưới. Trả về số đường từ góc trên trái đến góc dưới phải, chỉ đi xuống hoặc sang phải.

## Cách nghĩ

Một ô nhận đường đi từ trên và trái. Hàng đầu và cột đầu chỉ có một đường. Dùng một hàng DP, duyệt trái sang phải: `dp[col]` cũ là ô trên và `dp[col - 1]` mới là ô trái. Với lưới 3 × 3, các hàng lần lượt cho `[1,1,1]`, `[1,2,3]`, `[1,3,6]`.

## Độ phức tạp

O(m·n) thời gian và O(min(m,n)) bộ nhớ phụ, với m và n là hai chiều lưới.

## Trường hợp biên

Lưới một hàng hoặc một cột có đúng một đường. Duyệt cột từ trái sang phải.

## Mã nguồn và tham khảo

- [C++](C++/Solution.cpp), [Java](java/Solution.java), [Python](python/Solution.py)
- [Đề bài](https://leetcode.com/problems/unique-paths/) và [mục Solutions](https://leetcode.com/problems/unique-paths/solutions/). Thứ hạng bình chọn chưa xác minh được. Cách triển khai được chọn theo ràng buộc và lập luận ở trên.
