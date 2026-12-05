# 79. Word Search

## Đầu vào và kết quả

Nhận lưới ký tự và một từ. Trả về đúng nếu có đường khớp từ qua các ô kề ngang hoặc dọc.

## Cách nghĩ

Thử DFS từ từng ô. Dừng nhánh khi ra ngoài lưới, gặp ô đã dùng hoặc ký tự sai. Đánh dấu tạm một ô sau khi khớp chữ, thử bốn láng giềng và khôi phục ô trước khi trả về. Trên `AB / CD`, từ `A` đi phải đến `B` rồi xuống `D` tạo `ABD`, còn `ABA` sẽ cần dùng lại ô `A`.

## Độ phức tạp

O(m·n·3^(L−1)) thời gian và O(L) bộ nhớ phụ cho đệ quy, với m, n là kích thước lưới và L là độ dài từ. Ô đầu có tối đa bốn hướng, các ô sau có tối đa ba hướng mới.

## Trường hợp biên

So sánh chữ hoa và chữ thường riêng. Khôi phục ô cả khi một nhánh đã tìm thấy từ.

## Mã nguồn và tham khảo

- [C++](C++/Solution.cpp), [Java](java/Solution.java), [Python](python/Solution.py)
- [Đề bài](https://leetcode.com/problems/word-search/) và [mục Solutions](https://leetcode.com/problems/word-search/solutions/). Thứ hạng bình chọn chưa xác minh được. Cách triển khai được chọn theo ràng buộc và lập luận ở trên.
