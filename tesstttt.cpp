#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
using namespace std;

// Hàm để tính hồi quy tuyến tính
pair<double, double> linearRegression(const vector<double>& x, const vector<double>& y) {
    int n = x.size();
    double sumX = 0, sumY = 0, sumXY = 0, sumX2 = 0;

    for (int i = 0; i < n; i++) {
        sumX += x[i];
        sumY += y[i];
        sumXY += x[i] * y[i];
        sumX2 += x[i] * x[i];
    }

    double b = (n * sumXY - sumX * sumY) / (n * sumX2 - sumX * sumX);
    double a = (sumY - b * sumX) / n;

    return {a, b};
}

// Hàm để tính hệ số R^2
double calculateR2(const vector<double>& x, const vector<double>& y, double a, double b) {
    int n = x.size();
    double ssRes = 0; // Tổng bình phương phần dư
    double ssTot = 0; // Tổng bình phương toàn phần
    double meanY = 0;

    // Tính giá trị trung bình của y
    for (double val : y) {
        meanY += val;
    }
    meanY /= n;

    // Tính SS_res và SS_tot
    for (int i = 0; i < n; i++) {
        double yPred = a + b * x[i]; // Giá trị dự đoán
        ssRes += pow(y[i] - yPred, 2);
        ssTot += pow(y[i] - meanY, 2);
    }

    return 1 - (ssRes / ssTot);
}

int main() {
    int n;
    cout << "Nhap so luong du lieu: ";
    cin >> n;

    vector<double> time(n), bacteria(n);

    cout << "Nhap gia tri thoi gian (gio):\n";
    for (int i = 0; i < n; i++) {
        cin >> time[i];
    }

    cout << "Nhap gia tri so luong vi khuan:\n";
    for (int i = 0; i < n; i++) {
        cin >> bacteria[i];
    }

    // Chuyển đổi dữ liệu sang logarit
    vector<double> logY(n);
    for (int i = 0; i < n; i++) {
        logY[i] = log(bacteria[i]);
    }

    // Tính hồi quy tuyến tính trên logY và time
    auto [a, b] = linearRegression(time, logY);

    // Tính giá trị A và B
    double A = exp(a);
    double B = exp(b);

    // Tính hệ số R^2
    double R2 = calculateR2(time, logY, a, b);

    // In kết quả
    cout << fixed << setprecision(3);
    cout << "He so a (ln(A)): " << a << endl;
    cout << "He so b (ln(B)): " << b << endl;
    cout << "He so A: " << A << endl;
    cout << "He so B: " << B << endl;
    cout << "He so R^2: " << R2 << endl;

    return 0;
}
