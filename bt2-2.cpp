#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void append(Node*& head, int new_data) {
    Node* new_node = new Node();
    new_node->data = new_data;
    new_node->next = nullptr;

    if (head == nullptr) {
        head = new_node;
    } else {
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = new_node;
    }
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
        append(head, value);
    }

    printList(head);

    return 0;
}
