#include <iostream>

void swap(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

int main() {
    int a = 5, b = 10;

    std::cout << "Trước khi hoán đổi: a = " << a << ", b = " << b << std::endl;

    swap(b, a);  // Sử dụng hàm swap tự viết để hoán đổi giá trị

    std::cout << "Sau khi hoán đổi: a = " << a << ", b = " << b << std::endl;

    return 0;
}
