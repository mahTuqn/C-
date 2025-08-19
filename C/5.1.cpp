#include <stdio.h>

int main() {
    float x, y;

    printf("Nhap phan thuc: ");
    scanf("%f", &x);
    printf("Nhap phan ao: ");
    scanf("%f", &y);

    printf("(%0.2f, %0.2f)\n", x, y);

    return 0;
}
