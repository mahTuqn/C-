#include <stdio.h>

int main() {
    float a, b, c, delta;
    
    // Nhập a, b, c từ bàn phím
    printf("Nhap a: ");
    scanf("%f", &a);
    printf("Nhap b: ");
    scanf("%f", &b);
    printf("Nhap c: ");
    scanf("%f", &c);
    
    // Tính delta
    delta = b * b - 4 * a * c;
    
    // In kết quả
    printf("Delta = %.2f\n", delta);
    
    return 0;
}
