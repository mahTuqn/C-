#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
using namespace std;

// Hàm để tính hồi quy tuyến tính
pair<double, double> linearRegression(const vector<double>& x, const vector<double>& logY) {
    int n = x.size();
    double sumX = 0, sumY = 0, sumXY = 0, sumX2 = 0;

    for (int i = 0; i < n; i++) {
        sumX += x[i];
        sumY += logY[i];
        sumXY += x[i] * logY[i];
        sumX2 += x[i] * x[i];
    }

    double b = (n * sumXY - sumX * sumY) / (n * sumX2 - sumX * sumX);
    double a = (sumY - b * sumX) / n;

    return {a, b};
}

int main() {
    int n;
    cout << "Nhap so luong phan tu (n): ";
    cin >> n;

    vector<double> X(n), Y(n);
    cout << "Nhap gia tri cua X:\n";
    for (int i = 0; i < n; i++) {
        cin >> X[i];
    }

    cout << "Nhap gia tri cua Y:\n";
    for (int i = 0; i < n; i++) {
        cin >> Y[i];
    }

    // Chuyển đổi Y sang logarit tự nhiên
    vector<double> logY(Y.size());
    for (size_t i = 0; i < Y.size(); i++) {
        logY[i] = log(Y[i]);
    }

    // Tính hồi quy tuyến tính trên logY và X
    auto [a, b] = linearRegression(X, logY);

    // Tính GDP ban đầu A
    double A = exp(a);

    // In kết quả
    cout << fixed << setprecision(3);
    cout << "He so a (ln(A)): " << a << endl;
    cout << "GDP ban dau A: " << A << endl;

    return 0;
}
