#include <stdio.h>

int main() {
    int a, b, c;
    int kq1, kq2;

    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    printf("Nhap c: ");
    scanf("%d", &c);

    kq1 = a++ + ++a;
    kq2 = --a - b-- * ++c;

    printf("Kq1 = %d, Kq2 = %d\n", kq1, kq2);
    printf("a = %d, b = %d, c = %d\n", a, b, c);

    return 0;
}
