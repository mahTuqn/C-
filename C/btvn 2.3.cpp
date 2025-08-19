#include <stdio.h>
#include <math.h>
void giaiPhuongTrinhBac2(double a, double b, double c) {
    if (a == 0) {
        if (b == 0) {
            if (c == 0) {
                printf("Phuong trinh vo so nghiem.\n");
            } else {
                printf("Phuong trinh vo nghiem.\n");
            }
        } else {
            printf("Phuong trinh co mot nghiem: x = %.2f\n", -c / b);
        }
        return;
    }
    double delta = b * b - 4 * a * c;
    if (delta < 0) {
        printf("Phuong trinh vo nghiem.\n");
    } else if (delta == 0) {
        printf("Phuong trinh co nghiem kep: x = %.2f\n", -b / (2 * a));
    } else {
        double x1 = (-b + sqrt(delta)) / (2 * a);
        double x2 = (-b - sqrt(delta)) / (2 * a);
        printf("Phuong trinh co hai nghiem phan biet:\n");
        printf("x1 = %.2f\n", x1);
        printf("x2 = %.2f\n", x2);
    }
}
int main() {
    double a, b, c;
    printf("Nhap he so a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    giaiPhuongTrinhBac2(a, b, c);
    return 0;
}
