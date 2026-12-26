// TWO POINTERS
#include <iostream>
#include <vector>
// tạo node mới
struct ListNode {
    int value = 0;
    ListNode* next = nullptr;
};
// tìm và xóa node thứ k từ cuối danh sách
ListNode* solution(ListNode* head, int k) {
    // tạo node đứng trước head để xử lí trường hợp xóa head
    ListNode dummy{0, head};
    // cho hai con trỏ cùng xuất phát
    ListNode* fast = &dummy; 
    ListNode* slow = &dummy;
    // cho fast đi trước k bước
    for (int i = 0; i < k; ++i) {
        fast = fast->next; 
    }
    // cho cả hai cùng đi cho đến khi fast đến cuối danh sách
    while (fast->next != nullptr) {
        fast = fast->next;
        slow = slow->next;
    }
    slow->next = slow->next->next;
    // trả về head mới
    return dummy.next;
}
// đọc list từ đầu vào và tạo liên kết giữa các node
void readList(std::vector<ListNode>& nodes) {
    for (std::size_t i = 0; i < nodes.size(); ++i) {
        std::cin >> nodes[i].value;
        if (i > 0) {
            nodes[i - 1].next = &nodes[i];
        }
    }
}
// in ra list
void printList(const ListNode* head) {
    for (const ListNode* node = head; node != nullptr; node = node->next) {
        if (node != head) {
            std::cout << ' ';
        }
        std::cout << node->value;
    }
    std::cout << '\n';
}

int main() {
    int n, k;
    if (!(std::cin >> n >> k)) {
        return 0;
    }
    std::vector<ListNode> nodes(n);
    readList(nodes);
    ListNode* head = nodes.empty() ? nullptr : &nodes.front();

    printList(solution(head, k));
}

/*
Input:
4 2
8 4 6 2
Output:
8 4 2

Input:
3 3
0 9 4
Output:
9 4

Input:
3 1
7 7 5
Output:
7 7
*/


/*
tư duy kiểu two pointers
giả sử có một con dường mà bạn không biết chiều dài
bạn muốn xác định vị trí cách điểm cuối đúng 2 met
bạn có 2 người một người đi trước một người đi sau
cả hai đi cùng tốc độ bằng nhau
khi fast đến đích, dù không cần đo chiều dài, ta vẫn biết slow các đích đúng 2 mét

bây giờ ta muốn xóa node thứ k từ cuối
ta cho fast đi trước k bước

ListNOde dummy là node giả
có dummy.value =0
dummy.next= head

ListNode dummy;

dummy.value = 0;
dummy.next = head;

sau khi hàm kết thúc thì dummy tự dủy do là đối tượng cục bộ








*/