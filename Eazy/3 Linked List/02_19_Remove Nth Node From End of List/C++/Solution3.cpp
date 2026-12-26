// SỬ DỤNG VECTOR

ListNode * solution3(ListNode* head, int k)
{
    vector<ListNode*>nodes;
    ListNode* curr = head;

    // lưu địa chỉ tất cả các node
    while (curr != nullptr)
    {
        nodes.push_back(curr);
        curr=curr->next;
    }
    int n =nodes.size();
    // trường hợp xóa head
    if (n ==k)
    {
         return head -> next;
    }
    // truy cập node đứng trước
    ListNode*prev = nodes[n-k-1];
    // xóa node
    prev->next = prev-> next->next;
    return head;
}
/*
tư duy : hạn chế của linked list là không thể truy cập trực tiếp phần tử
như array 
dùng vector lưu trữ các node , sau đó truy cập thông qua chỉ số
*/

