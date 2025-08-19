#include <stdio.h>
int main() {
    printf("Nhap vao luong mua cua cac thang\n");
    int a[12][2];
    for (int i = 0; i < 12; i++) {
        a[i][0] = i + 1;
    }
    for (int i = 0; i < 12; i++) {
        printf("Luong mua thang %d: ", i + 1);
        scanf("%d", &a[i][1]);
    }
    printf("\nThang    Luong mua\n");
    for (int i = 0; i < 12; i++) {
        printf("%5d %12d\n", a[i][0], a[i][1]);
    }
    return 0;
}
