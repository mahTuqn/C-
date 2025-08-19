#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void push(Node*& head, int new_data) {
    Node* new_node = new Node();
    new_node->data = new_data;
    new_node->next = head;
    head = new_node;
}

void printList(Node* node) {
    while (node != nullptr) {
        cout << node->data;
        node = node->next;
        if (node != nullptr) {
            cout << " ";
        }
    }
}

int main() {
    int n, value;
    Node* head = nullptr;

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> value;
        push(head, value);
    }

    printList(head);

    return 0;
}
