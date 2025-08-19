#include <stdio.h>

int main() {
    int num;
    printf("Nhap vao mot so nguyen (0-100): ");
    scanf("%d", &num);

    if (num < 0 || num > 100) {
        printf("So nhap vao khong hop le!\n");
        return 1;
    }
    printf("So vua nhap: %d\n", num);
    printf("Tuong ung: \\%d%%\\\"%d\"\\'%d'%%\n", num, num, num);

    return 0;
}
