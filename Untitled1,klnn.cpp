#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct thongtin {
    char ten[100];
    char ns[100];
    int stt;
    double mon1, mon2, mon3, sum;
};

typedef struct thongtin tt;

void in(tt a) {
    printf("%d %s %s %.1lf\n", a.stt, a.ten, a.ns, a.sum); // Thêm ký tự xuống dòng (\n) để in ra mỗi dòng
}

int main() {
    int n;
    scanf("%d", &n);
    getchar(); // Đọc ký tự mới sau khi đọc giá trị n

    tt a[n];

    for(int i = 0; i < n; i++) {
        getchar(); // Đọc ký tự mới sau khi đọc giá trị n
        fgets(a[i].ten, sizeof(a[i].ten), stdin);
        a[i].ten[strcspn(a[i].ten, "\n")] = '\0'; // Loại bỏ ký tự newline sau khi đọc tên

        fgets(a[i].ns, sizeof(a[i].ns), stdin);
        a[i].ns[strcspn(a[i].ns, "\n")] = '\0'; // Loại bỏ ký tự newline sau khi đọc ngày sinh

        scanf("%lf%lf%lf", &a[i].mon1, &a[i].mon2, &a[i].mon3);
        a[i].sum = a[i].mon1 + a[i].mon2 + a[i].mon3;
        a[i].stt = i + 1;
    }

    double res = 0;
    for(int i = 0; i < n; i++) {
        if(res < a[i].sum) {
            res = a[i].sum;
        }
    }

    for(int i = 0; i < n; i++) {
        if(res == a[i].sum) {
            in(a[i]);
        }
    }

    return 0;
}
