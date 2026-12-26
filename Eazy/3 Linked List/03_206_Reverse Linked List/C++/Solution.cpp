#include <iostream>
#include <vector>
// cấu trúc của một node
struct ListNode {
    int value = 0;
    ListNode* next = nullptr;
};
// đảo ngược danh sách liên kết
ListNode* solution(ListNode* head) {
    // đầu danh sách đã đảo
    ListNode* prev = nullptr;
    while (head != nullptr) {
        // lưu địa chỉ node tiếp theo
        ListNode* next = head->next;
        // đảo chiều liên kết
        head->next = prev;
        // cập nhật đầu phần đã đảo
        prev = head;
        // di chuyến đến node chưa xử lí
        head = next;
    }
    // trả về đầu danh sách mới
    return prev;
}
// nhập dữ liệu và tạo liên kết giữa các node
void readList(std::vector<ListNode>& nodes) {
    for (std::size_t i = 0; i < nodes.size(); ++i) {
        std::cin >> nodes[i].value;
        if (i > 0) {
            nodes[i - 1].next = &nodes[i];
        }
    }
}
// duyệt và in danh sách liên kết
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
    int n;
    if (!(std::cin >> n)) {
        return 0;
    }
    // tạo n đối tượng listnode
    std::vector<ListNode> nodes(n);
    readList(nodes);
    ListNode* head = nodes.empty() ? nullptr : &nodes.front();

    printList(solution(head));
}

/*
TESTCASE:

Input:
3
4 7 2

Output:
2 7 4

========================================
MÔ PHỎNG HÀM solution()
========================================

Khởi tạo:

prev = nullptr
head = node 4

prev -> NULL
head -> 4 -> 7 -> 2 -> NULL


VÒNG LẶP 1: Xử lý node 4

next = head->next;  // next trỏ đến 7
head->next = prev;  // 4 trỏ đến NULL
prev = head;        // prev trỏ đến 4
head = next;        // head trỏ đến 7

Kết quả:
prev -> 4 -> NULL
head -> 7 -> 2 -> NULL


VÒNG LẶP 2: Xử lý node 7

next = head->next;  // next trỏ đến 2
head->next = prev;  // 7 trỏ đến 4
prev = head;        // prev trỏ đến 7
head = next;        // head trỏ đến 2

Kết quả:
prev -> 7 -> 4 -> NULL
head -> 2 -> NULL


VÒNG LẶP 3: Xử lý node 2

next = head->next;  // next = NULL
head->next = prev;  // 2 trỏ đến 7
prev = head;        // prev trỏ đến 2
head = next;        // head = NULL

Kết quả:
prev -> 2 -> 7 -> 4 -> NULL
head -> NULL


KẾT THÚC:

head == nullptr
Thoát vòng while.

return prev;        // Trả về địa chỉ node 2

Danh sách cuối cùng:
2 -> 7 -> 4 -> NULL
*/