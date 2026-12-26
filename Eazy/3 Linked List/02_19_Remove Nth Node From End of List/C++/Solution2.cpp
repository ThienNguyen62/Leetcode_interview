// phương pháp two pass đến chiều dài
ListNode* solution2(ListNode* head, int k) {
    int length =0;
    ListNode * curr = head;
    // đếm số lượng node
    while (curr != nullptr)
    {
        length ++;
        curr = curr->next;
    }
    // xử lí trường hợp xóa node đầu tiên
    if (length == k)
    {
        return head->next;
    }
    // đưa con trỏ về đầu danh sách
    curr = head;
    // tìm node đứng trước node cần xóa
    for (int i =1;i<length-k;i++)
    {
        curr = curr->next;
    }
    // xóa node
    curr->next = curr->next->next;
    // trả về head mới
    return head;
}


/*
không thể đi ngược trong linked list , chuyển bài toán tìm vị trí từ cuối thành
vị trí từ đầu
giả sử danh sách có n node, cần xóa node thứ k từ cuối
vị trí cần xóa là n-k +1
vì trí node đứng trước là n-k
nếu n==k xóa head bằng cách trả về head -> next
ngược lại tìm node đứng trước và thay đổi liên kết

*/