#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <ctype.h>

void in() {
    printf("Ho va ten: Le Manh Tuan\nNgay thang nam sinh: 22/10/2005\nMsv: 23010391\nLop: CNTT-4\n");
}

int cmp(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int bai1(char c[], int a[], int *n) {
    while (1) {
        printf("Nhap ten (lemanhtuan): ");
        fgets(c, 100, stdin);
        c[strcspn(c, "\n")] = '\0';
        char d[100];
        strcpy(d, c);
        for (int i = 0; i < strlen(d); i++) {
            d[i] = tolower(d[i]);
        }
        if (strcmp(d, "lemanhtuan") == 0) {
            break;
        }
        printf("Ten nhap sai, vui long nhap lai!\n");
    }

    int sum = 0;
    for (int i = 0; i < strlen(c); i++) {
        a[(*n)++] = c[i] - 'A';
    }
    qsort(a, *n, sizeof(int), cmp);
    printf("Day so sau khi sap xep: ");
    for (int i = 0; i < *n; i++) {
        sum += a[i];
        printf("%d ", a[i]);
    }
    printf("\n");
    return sum;
}

int nt(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int bai2(int S) {
    int sum = 0;
    printf("Cac so nguyen to tu 0 den %d: ", S);
    for (int i = 1; i <= S; i++) {
        if (nt(i)) {
            printf("%d ", i);
            sum += i;
        }
    }
    printf("\n");
    return sum;
}

long long f[101] = {0};
void solve() {
    f[0] = 1;
    long long MOD = 1e9 + 7;
    for (int i = 1; i <= 100; i++) {
        f[i] = (f[i - 1] * i) % MOD;
    }
}

long long bai3(int a[], int n) {
    long long sum = 0;
    long long MOD = 1e9 + 7;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            sum += f[a[i]];
            sum %= MOD;
        }
    }
    return sum;
}

int main() {
    in();
    solve();
    int lastSum = 0;
    int a[100], n = 0;
    char x[100];

    while (1) {
        printf("Moi ban nhap lua chon:\n");
        printf("Chon A de lam bai 1\nChon B de lam bai 2\nChon C de lam bai 3\nChon Q de ket thuc chuong trinh\n");
        char c;
        scanf("%c", &c);
        getchar();
        if (c == 'A' || c == 'a') {
            lastSum = bai1(x, a, &n);
            printf("Tong cac phan tu: %d\n", lastSum);
        } else if (c == 'B' || c == 'b') {
            if (lastSum == 0) {
                printf("Vui long lam bai 1 truoc khi lam bai 2.\n");
            } else {
                int sum = bai2(lastSum);
                printf("Tong Y = %d\n", sum);
            }
        } else if (c == 'C' || c == 'c') {
            if (n == 0) {
                printf("Vui long lam bai 1 truoc khi lam bai 3.\n");
            } else {
                long long sum = bai3(a, n);
                printf("Tong cac giai thua so chan: %lld\n", sum);
            }
        } else if (c == 'Q' || c == 'q') {
            printf("Ket thuc chuong trinh.\n");
            break;
        } else {
            printf("Lua chon khong hop le, vui long nhap lai!\n");
        }
    }

    return 0;
}
