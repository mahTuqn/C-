#include <stdio.h>

int main() {
    float x, y, z;
    float max;

    printf("Nhap x: ");
    scanf("%f", &x);
    printf("Nhap y: ");
    scanf("%f", &y);
    printf("Nhap z: ");
    scanf("%f", &z);

    max = (x > y && x > z) ? x : ((y > z) ? y : z);

    printf("So lon nhat la: %.2f\n", max);

    return 0;
}
