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

// Hàm tính R^2
double calculateR2(const vector<double>& logY, const vector<double>& predictedLogY) {
    double ssTotal = 0, ssResidual = 0;
    double meanY = 0;
    for (double y : logY) {
        meanY += y;
    }
    meanY /= logY.size();

    for (size_t i = 0; i < logY.size(); i++) {
        ssTotal += (logY[i] - meanY) * (logY[i] - meanY);
        ssResidual += (logY[i] - predictedLogY[i]) * (logY[i] - predictedLogY[i]);
    }

    return 1 - (ssResidual / ssTotal);
}

int main() {
    int n;
    cout << "Nhap so luong phan tu (n): ";
    cin >> n;

    vector<double> X(n), Y(n);
    cout << "Nhap gia tri cua X (thoi gian):\n";
    for (int i = 0; i < n; i++) {
        cin >> X[i];
    }

    cout << "Nhap gia tri cua Y (nhiet do):\n";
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

    // Tính các giá trị dự đoán logY dựa trên mô hình
    vector<double> predictedLogY(n);
    for (int i = 0; i < n; i++) {
        predictedLogY[i] = a + b * X[i];
    }

    // Tính R^2
    double r2 = calculateR2(logY, predictedLogY);

    // Tính các giá trị ban đầu
    double A = exp(a);
    double T = -1 / b;

    // In kết quả
    cout << fixed << setprecision(3);
    cout << "He so a (ln(A)): " << a << endl;
    cout << "He so b (-1/T): " << b << endl;
    cout << "R^2: " << r2 << endl;
    cout << "GDP ban dau A: " << A << " do C" << endl;
    cout << "Hang so lam nguoi T: " << T << " phut" << endl;

    return 0;
}
