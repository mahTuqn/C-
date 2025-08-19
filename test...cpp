#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// Hàm tính trung bình của một mảng
double mean(double arr[], int size) {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum / size;
}

int main() {
    int n;

    // Nhập số lượng phần tử
    printf("Nhập số lượng phần tử n: ");
    scanf("%d", &n);

    // Cấp phát động bộ nhớ cho mảng X và Y
    double *X = (double *)malloc(n * sizeof(double));
    double *Y = (double *)malloc(n * sizeof(double));

    if (X == NULL || Y == NULL) {
        printf("Không đủ bộ nhớ!\n");
        return 1;
    }

    // Nhập dữ liệu cho mảng X
    printf("Nhập %d giá trị cho mảng X:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%lf", &X[i]);
    }

    // Nhập dữ liệu cho mảng Y
    printf("Nhập %d giá trị cho mảng Y:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%lf", &Y[i]);
    }

    // Tính toán giá trị trung bình của X và Y
    double meanX = mean(X, n);
    double meanY = mean(Y, n);

    // Tính toán hệ số b (độ dốc)
    double numerator = 0, denominator = 0;
    for (int i = 0; i < n; i++) {
        numerator += (X[i] - meanX) * (Y[i] - meanY);
        denominator += (X[i] - meanX) * (X[i] - meanX);
    }
    double b = numerator / denominator;

    // Tính toán hệ số a (giao điểm)
    double a = meanY - b * meanX;

    // Tính R2 (hệ số xác định)
    double ss_total = 0, ss_residual = 0;
    for (int i = 0; i < n; i++) {
        double y_pred = a + b * X[i];
        ss_total += (Y[i] - meanY) * (Y[i] - meanY);
        ss_residual += (Y[i] - y_pred) * (Y[i] - y_pred);
    }
    double r2 = 1 - (ss_residual / ss_total);

    // In kết quả
    printf("Hệ số a: %.2lf\n", a);
    printf("Hệ số b: %.2lf\n", b);
    printf("Hệ số xác định R2: %.2lf\n", r2);

    // Giải phóng bộ nhớ
    free(X);
    free(Y);

    return 0;
}
