#include <iostream>

#define MAX_SIZE 100

class Stack {
private:
    int arr[MAX_SIZE];
    int top;

public:
    Stack() : top(-1) {}

    void push(int x) {
        if (top >= MAX_SIZE - 1) {
            std::cout << "Stack overflow\n";
            return;
        }
        arr[++top] = x;
    }

    void pop() {
        if (top < 0) {
            std::cout << "Stack underflow\n";
            return;
        }
        top--;
    }

    int peek() {
        if (top < 0) {
            std::cout << "Stack is empty\n";
            return -1;
        }
        return arr[top];
    }

    bool isEmpty() {
        return (top < 0);
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    std::cout << "Top element is " << s.peek() << "\n";
    s.pop();
    std::cout << "Top element is " << s.peek() << "\n";
    s.pop();
    s.pop();  
    return 0;
}
