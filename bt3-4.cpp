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

// Chèn vào cuối danh sách liên kết
void insertAtTail(Node*& head, int value) {
    Node* newNode = new Node(value);
    if (!head) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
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
    cout << endl;
}

int main() {
    int n, m;
    cin >> n >> m;
    
    Node* head = nullptr;
    vector<int> elements(n);
    
    for (int i = 0; i < n; i++) {
        cin >> elements[i];
    }

    // Chèn vào cuối danh sách liên kết để giữ đúng thứ tự
    for (int i = 0; i < n; i++) {
        insertAtTail(head, elements[i]);
    }

    // Xóa m phần tử đầu tiên
    deleteFromHead(head, m);

    printList(head);

    return 0;
}
