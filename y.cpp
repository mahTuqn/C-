#include <iostream>
using namespace std;

class MyClass {
public:
    MyClass() {
        cout << "Constructor called!" << endl;
    }

    ~MyClass() {
        cout << "Destructor called!" << endl;
    }

    void someMethod() {
        cout << "Some method called!" << endl;
    }
};

int main() {
    MyClass obj;  // Gọi hàm tạo (constructor)
    return 0;
}
