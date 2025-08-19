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
// Gọi hàm someMethod
    // Khi đối tượng obj ra khỏi phạm vi (scope), hàm hủy sẽ được gọi tự động
    return 0;
}
