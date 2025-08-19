#include<stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i++) {
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
            }
        }

        // Kiểm tra xem đã in ra thông tin của phần tử này chưa
        int printed = 0;
        for (int k = 0; k < i; k++) {
            if (a[i] == a[k]) {
                printed = 1;
                break;
            }
        }

        if (!printed) {
            printf("%d appears %d times\n", a[i], count);
        }
    }

    return 0;
}