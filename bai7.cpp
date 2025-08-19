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
    ListNode* mergeNodes(ListNode* head) {
        ListNode* itr1 = head->next;
        ListNode* h = new ListNode();
        ListNode* itr2 = h;
        int val = 0;

        while (itr1 != nullptr) {
            if (itr1->val == 0) {
                if (val > 0) {
                    itr2->val = val;
                    if (itr1->next != nullptr) {
                        ListNode* a = new ListNode();
                        itr2->next = a;
                        itr2 = itr2->next;
                    }
                }
                val = 0;
            } else {
                val += itr1->val;
            }
            itr1 = itr1->next;
        }

        return h->next;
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
    ListNode* head = new ListNode(0);
    head->next = new ListNode(3);
    head->next->next = new ListNode(1);
    head->next->next->next = new ListNode(0);
    head->next->next->next->next = new ListNode(4);
    head->next->next->next->next->next = new ListNode(5);
    head->next->next->next->next->next->next = new ListNode(2);
    head->next->next->next->next->next->next->next = new ListNode(0);

    Solution solution;
    ListNode* result = solution.mergeNodes(head);

    printList(result);

    return 0;
}
