#include <stdio.h>

int main() {
    char ch;

    printf("Nhập một ký tự: ");
    ch = getchar(); // Đọc một ký tự từ đầu vào

    printf("Bạn vừa nhập ký tự: %c\n", ch);

    return 0;
}
