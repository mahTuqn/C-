#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* sec = head;
        ListNode* first = head;

        while(n > 0) {
            first = first->next;

            if (first == nullptr)
                return head->next;

            n--;
        }

        while (first->next != nullptr) {
            first = first->next;
            sec = sec->next;
        }

        sec->next = sec->next->next;
        return head;
    }
};

void printList(ListNode* node) {
    while (node != nullptr) {
        cout << node->val << " ";
        node = node->next;
    }
    cout << endl;
}

int main() {
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    Solution solution;
    int n = 2;
    ListNode* result = solution.removeNthFromEnd(head, n);

    printList(result);

    return 0;
}
