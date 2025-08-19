#include <stdio.h>

int main() {
    int kwh;
    float total = 0;

    printf("Nhap so dien tieu thu trong thang: ");
    scanf("%d", &kwh);

    // Tính tiền điện theo các mức giá
    if (kwh <= 50) {
        total = kwh * 500;
    } else if (kwh <= 100) {
        total = 50 * 500 + (kwh - 50) * 1000;
    } else if (kwh <= 150) {
        total = 50 * 500 + 50 * 1000 + (kwh - 100) * 1200;
    } else if (kwh <= 200) {
        total = 50 * 500 + 50 * 1000 + 50 * 1200 + (kwh - 150) * 1600;
    } else {
        printf("So dien tieu thu vuot qua gioi han cho phep.\n");
        return 0;
    }

    // Hiển thị kết quả
    printf("So dien tieu thu trong thang la: %d\n", kwh);
    printf("So tien phai tra la: %.2f\n", total);

    return 0;
}
