// dùng đệ quy
ListNode* solution(ListNode* head) {
    // 1. Điều kiện dừng
    if (head == nullptr || head->next == nullptr) {
        return head;
    }

    // 2. Đảo ngược phần danh sách phía sau
    ListNode* newHead = solution(head->next);

    // 3. Đảo liên kết giữa hai node
    head->next->next = head;

    // 4. Ngắt liên kết cũ
    head->next = nullptr;

    // 5. Trả về đầu danh sách mới
    return newHead;
}