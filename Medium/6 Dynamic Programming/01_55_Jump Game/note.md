# 55. Jump Game

## Đầu vào và kết quả

Nhận mảng độ dài bước nhảy tối đa. Trả về đúng nếu đi được từ đầu đến cuối.

## Cách nghĩ

DP trực tiếp có thể kiểm tra mọi chỉ số trước cho từng đích, tốn O(n²). Các chỉ số tới được tạo thành một đoạn liên tục vì có thể chọn bước nhảy ngắn hơn. Chỉ cần lưu đầu xa nhất của đoạn. Nếu `i` còn trong đoạn thì cập nhật bằng `i + nums[i]`, nếu vượt đoạn thì không thể đi tiếp. Với `[2,0,1,0]`, chỉ số 0 mở tới 2, rồi chỉ số 2 mở tới 3.

## Độ phức tạp

O(n) thời gian và O(1) bộ nhớ phụ, với n là số phần tử.

## Trường hợp biên

Mảng một phần tử luôn tới đích. Chỉ mở rộng tầm với từ vị trí tới được.

## Mã nguồn và tham khảo

- [C++](C++/Solution.cpp), [Java](java/Solution.java), [Python](python/Solution.py)
- [Đề bài](https://leetcode.com/problems/jump-game/) và [mục Solutions](https://leetcode.com/problems/jump-game/solutions/). Thứ hạng bình chọn chưa xác minh được. Cách triển khai được chọn theo ràng buộc và lập luận ở trên.
