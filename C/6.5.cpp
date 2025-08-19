#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, delta, x1, x2;
    
    // Nhập a, b, c từ bàn phím
    printf("Nhap a: ");
    scanf("%f", &a);
    printf("Nhap b: ");
    scanf("%f", &b);
    printf("Nhap c: ");
    scanf("%f", &c);
    
    // Tính delta
    delta = b * b - 4 * a * c;
    
    // Kiểm tra điều kiện delta > 0
    if (delta > 0) {
        // Tính nghiệm
        x1 = (-b + sqrt(delta)) / (2 * a);
        x2 = (-b - sqrt(delta)) / (2 * a);
        
        // In nghiệm
        printf("Nghiem x1 = %.2f\n", x1);
        printf("Nghiem x2 = %.2f\n", x2);
    }
	else if(delta==0) {
		x1=(-b)/(2*a);
		printf("nghiem kep = %.2f\n",x1);
	} 
	else {
        printf("Phuong trinh vo nghiem.\n");
    }
    
    return 0;
}
