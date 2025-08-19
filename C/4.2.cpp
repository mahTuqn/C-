#include <stdio.h>

int main() {
    char c;
    int i;
    float f;
    double d;
    printf("Nhap vao char: ");
    scanf("%c", &c);
    getchar();
    printf("Nhap vao int: ");
    scanf("%d", &i);
    printf("Nhap vao float: ");
    scanf("%f", &f);
    printf("Nhap vao double: ");
    scanf("%lf", &d);
    printf("\nCac gia tri vua nhap:\n");
    printf("char: %c\n", c);
    printf("int: %d\n", i);
    printf("float: %.2f\n", f);
    printf("double: %.2lf\n", d);
    return 0;
}
