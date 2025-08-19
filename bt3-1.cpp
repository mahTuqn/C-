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
    
    if (!head) {
        head = newNode;
        newNode->next = head;
    } else {
        Node* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->next = head;
        head = newNode;
    }
}

void printList(Node* head, int n) {
    Node* temp = head;
    for (int i = 0; i < n; i++) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main() {
    int n;
    cin >> n;
    
    Node* head = nullptr;
    vector<int> elements(n);
    
    for (int i = 0; i < n; i++) {
        cin >> elements[i];
    }

    for (int i = 0; i < n; i++) {
        insertAtHead(head, elements[i]);
    }

    printList(head, n);

    return 0;
}
