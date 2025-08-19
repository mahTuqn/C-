#include <stdio.h>

int main() {
    int a, b;
    int found = 0; // Biến kiểm tra xem có số chia hết cho 3 hay không

    printf("Nhap gia tri a: ");
    scanf("%d", &a);
    printf("Nhap gia tri b: ");
    scanf("%d", &b);

    for (int i = b - 1; i > a; i--) {
        if (i % 3 == 0) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (found==0) {
        printf("NOT FOUND");
    }

    return 0;
}