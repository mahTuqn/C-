#include <stdio.h>

// Hàm tính giai thừa
long long giaithua(int n) {
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int n;

    while (1) {
        printf("Nhap mot so nguyen (nhap 0 de thoat): ");
        scanf("%d", &n);

        if (n < 0) {
            printf("So vua nhap la so am. Vui long nhap lai.\n");
        } else if (n == 0) {
            printf("Ket thuc chuong trinh.\n");
            break;
        } else {
            printf("Giai thua cua %d la: %lld\n", n, giaithua(n));
        }
    }

    return 0;
}
