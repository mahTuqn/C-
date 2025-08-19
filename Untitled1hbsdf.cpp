#include <stdio.h>
#include <math.h>

double my_ln(double x) {
    double result = 0.0;
    double term = x;
    double epsilon = 1e-4; // Độ chính xác 20^{-4}

    int n = 1;
    while (fabs(term) > epsilon) {
        result += term;
        term = -term * x * n / (n + 1);
        n++;
    }

    return result;
}

int main() {
    double x;
    char choice;

    do {
        printf("Nhập giá trị x (x phải lớn hơn -1): ");
        scanf("%lf", &x);

        if (x <= -1) {
            printf("Giá trị x phải lớn hơn -1. Vui lòng nhập lại.\n");
            continue;
        }

        double result = my_ln(x);
        printf("Giá trị ln(1+x) với x = %.4f là: %.4f\n", x, result);

        printf("Bạn muốn tiếp tục (y/n)? ");
        scanf(" %c", &choice);
    } while ((choice == 'y' || choice == 'Y')&& x>-1);

    return 0;
}