#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userNumbers[3];
    int randomNumbers[3];
    int matchCount = 0;

    // Nhập 3 số từ người dùng
    printf("Nhap 3 so nguyen tu 0 den 9:\n");
    for (int i = 0; i < 3; i++) {
        printf("So thu %d: ", i + 1);
        scanf("%d", &userNumbers[i]);
        if (userNumbers[i] < 0 || userNumbers[i] > 9) {
            printf("Nhap sai, chi duoc nhap so tu 0 den 9. Thoat chuong trinh.\n");
            return 1;
        }
    }

    // Tạo số ngẫu nhiên
    srand(time(NULL));
    printf("\nQuay so ngau nhien:\n");
    for (int i = 0; i < 3; i++) {
        randomNumbers[i] = rand() % 10;
        printf("So ngau nhien thu %d: %d\n", i + 1, randomNumbers[i]);
    }

    // Kiểm tra số trùng khớp
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (userNumbers[i] == randomNumbers[j]) {
                matchCount++;
                randomNumbers[j] = -1; // Đánh dấu số đã trùng để tránh đếm lại
                break;
            }
        }
    }

    // Xác định giải thưởng
    if (matchCount == 3) {
        printf("\nChuc mung! Ban dat giai Dac biet!\n");
    } else if (matchCount == 2) {
        printf("\nChuc mung! Ban dat giai Nhat!\n");
    } else if (matchCount == 1) {
        printf("\nChuc mung! Ban dat giai Khuyen khich!\n");
    } else {
        printf("\nRat tiec, ban khong trung so nao.\n");
    }

    return 0;
}
