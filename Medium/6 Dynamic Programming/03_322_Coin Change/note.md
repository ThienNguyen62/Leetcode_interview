# 322. Coin Change

## Đầu vào và kết quả

Nhận các mệnh giá và số tiền đích. Trả số đồng tối thiểu hoặc `-1` nếu không thể tạo tổng.

## Cách nghĩ

Đặt `dp[x]` là số đồng ít nhất để tạo x. Khởi tạo `dp[0] = 0` và đánh dấu các tổng khác bằng `amount + 1`. Nếu đồng cuối có mệnh giá c, thử `dp[x - c] + 1` khi `c <= x`. Duyệt tổng tăng dần để các tổng nhỏ đã sẵn sàng. Với `[1,3,4]` và 6, cách tham lam lấy 4 rồi hai đồng 1, còn DP chọn 3 + 3.

## Độ phức tạp

O(A·k) thời gian và O(A+1) bộ nhớ phụ, với A là số tiền và k là số mệnh giá.

## Trường hợp biên

Số tiền 0 trả về 0. Mệnh giá lớn hơn tổng hiện tại phải được bỏ qua trước khi truy cập bảng.

## Mã nguồn và tham khảo

- [C++](C++/Solution.cpp), [Java](java/Solution.java), [Python](python/Solution.py)
- [Đề bài](https://leetcode.com/problems/coin-change/) và [mục Solutions](https://leetcode.com/problems/coin-change/solutions/). Thứ hạng bình chọn chưa xác minh được. Cách triển khai được chọn theo ràng buộc và lập luận ở trên.
