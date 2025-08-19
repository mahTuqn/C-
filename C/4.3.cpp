#include <stdio.h>

#define PI 3.14159

int main() {
    float r, area, circumference;

    printf("Nhap vao ban kinh cua hinh tron: ");
    scanf("%f", &r);

    area = PI * r * r;
    circumference = 2 * PI * r;

    printf("Dien tich hinh tron: %.2f\n", area);
    printf("Chu vi hinh tron: %.2f\n", circumference);

    return 0;
}
