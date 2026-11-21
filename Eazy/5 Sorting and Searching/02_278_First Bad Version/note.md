# Bài 278 · First Bad Version

Kết quả API chia dãy phiên bản thành hai đoạn liên tiếp: tốt rồi xấu. Duy trì đoạn đóng `[left, right]` chắc chắn chứa phiên bản lỗi đầu tiên. Nếu mid bị lỗi, giữ mid và loại các phiên bản sau nó. Nếu mid còn tốt, bỏ mọi phiên bản đến hết mid. Khi hai đầu gặp nhau, phiên bản còn lại là đáp án.

Ví dụ n = 8, phiên bản lỗi đầu tiên là 6. Hỏi phiên bản 4 (tốt) thì còn [5, 8]. Hỏi 6 (xấu) thì còn [5, 6]. Hỏi 5 (tốt) thì còn [6, 6], trả 6. Dùng `left + (right - left) / 2` với chia nguyên để tránh tràn khi n sát biên số nguyên 32 bit.

Với n phiên bản, tìm kiếm nhị phân dùng O(log n) thời gian, tối đa ⌈log₂ n⌉ lần gọi API và O(1) bộ nhớ phụ. Quét tuần tự dùng O(n) lần gọi trong trường hợp xấu nhất và O(1) bộ nhớ phụ.

Nhập `n bad`. Chương trình dùng bad để dựng API giả lập. Hàm solution chỉ nhận n và hàm kiểm tra, rồi in phiên bản lỗi đầu tiên.

Lời giải chính có trong [C++](C++/Solution.cpp), [Java](java/Solution.java) và [Python](python/Solution.py). Thứ hạng bình chọn trên LeetCode chưa được xác minh. [Doocs](https://leetcode.doocs.org/en/lc/278/)
