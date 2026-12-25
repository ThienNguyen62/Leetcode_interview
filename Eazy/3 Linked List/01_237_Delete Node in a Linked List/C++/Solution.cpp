#include <iostream>
#include <vector>
// định nghĩa cấu trúc một node
struct ListNode {
    int value = 0;
    ListNode* next = nullptr;
};
// xóa node trong danh sách liên kết
void solution(ListNode* node) {
    // ghi đè node kế tiếp vào node hiện tại
    ListNode* successor = node->next;
    node->value = successor->value;
    node->next = successor->next;
}
// nhập giá trị và nối nút
void readList(std::vector<ListNode>& nodes) {
    for (std::size_t i = 0; i < nodes.size(); ++i) {
        std::cin >> nodes[i].value;
        if (i > 0) {
            nodes[i - 1].next = &nodes[i];
        }
    }
}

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
    int n, target;
    if (!(std::cin >> n >> target)) {
        return 0;
    }
    std::vector<ListNode> nodes(n);
    readList(nodes);
    ListNode* head = nodes.empty() ? nullptr : &nodes.front();

    ListNode* targetNode = head;
    while (targetNode && targetNode->value != target) {
        targetNode = targetNode->next;
    }
    if (targetNode != nullptr &&targetNode->next != nullptr) {
    solution(targetNode);
    }
    printList(head);
}

/*
Input:
4 3
8 3 6 2
Output:
8 6 2

Input:
2 -4
-4 9
Output:
9

Input:
4 10
1 5 10 0
Output:
1 5 0

giải thích code
struct ListNode {
    int value = 0;
    ListNode* next = nullptr;
};

mỗi node có hai thành thành là value và next
int value =0 lưu giá trị của node
ListNOde *next = nullptr lưu địa chỉ của node kể tiếp
lưu địa chỉ không phải giá trị node kế tiếp

ListNode node là một đối tượng node
ListNOde *node là một con trỏ lưu địa chỉ node
&nodes[i] là lấy địa chỉ đối tượng thử i
nodes[i].value là truy cập thuộc tính qua đối tượng
node->value là truy cập thuộc tính qua con trỏ
node = node->next là di chuyển con trỏ tới node kế tiếp
vector<ListNode>& là truyền vector bằng tham chiếu
const ListNOde* là con trỏ hẳng

*/
