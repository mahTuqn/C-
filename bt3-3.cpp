#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

void insertAtHead(Node*& head, int value) {
    Node* newNode = new Node(value);
    newNode->next = head;
    head = newNode;
}

void deleteFromHead(Node*& head, int m) {
    for (int i = 0; i < m; i++) {
        if (head) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
}

void printList(Node* head) {
    Node* temp = head;
    while (temp) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main() {
    int n, m;
    cin >> n >> m;
    
    Node* head = nullptr;
    vector<int> elements(n);
    
    for (int i = 0; i < n; i++) {
        cin >> elements[i];
    }

    for (int i = 0; i < n; i++) {
        insertAtHead(head, elements[i]);
    }

    deleteFromHead(head, m);

    printList(head);

    return 0;
}
