#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void append(Node*& tail, int value) {
    Node* newNode = new Node;
    newNode->data = value;

    if (tail == nullptr) {
        newNode->next = newNode;
        tail = newNode;
    } else {
        newNode->next = tail->next;
        tail->next = newNode;
        tail = newNode;
    }
}

void removeAfter(Node*& tail, int b) {
    if (tail == nullptr) return;

    Node* current = tail->next;
    do {
        if (current->data == b && current->next != tail->next) {
            Node* nodeToDelete = current->next;
            current->next = nodeToDelete->next;
            if (nodeToDelete == tail) {
                tail = current;
            }
            delete nodeToDelete;
            return;
        }
        current = current->next;
    } while (current != tail->next);
}

void printList(Node* tail) {
    if (tail == nullptr) return;

    Node* current = tail->next;
    do {
        cout << current->data << " ";
        current = current->next;
    } while (current != tail->next);
    cout << endl;
}

int main() {
    int n, m;
    cin >> n >> m;

    Node* tail = nullptr;

    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        append(tail, a);
    }

    for (int i = 0; i < m; ++i) {
        int b;
        cin >> b;
        removeAfter(tail, b);
    }

    printList(tail);

    return 0;
}
