#include <iostream>
#include <vector>
#include <iomanip> // Để làm tròn số

// Hàm tính trung bình của một vector
double mean(const std::vector<int>& data) {
    double sum = 0;
    for (int value : data) {
        sum += value;
    }
    return sum / data.size();
}

int main() {
    // Dữ liệu đầu vào
    std::vector<int> X;
    std::vector<int> Y;
    int n;

    // Nhập số phần tử
    std::cout << "Nhập số phần tử của mỗi mảng: ";
    std::cin >> n;

    if (n <= 0) {
        std::cerr << "Số phần tử phải lớn hơn 0!" << std::endl;
        return 1;
    }

    // Nhập mảng X
    std::cout << "Nhập các phần tử của mảng X: ";
    for (int i = 0; i < n; ++i) {
        int value;
        std::cin >> value;
        X.push_back(value);
    }

    // Nhập mảng Y
    std::cout << "Nhập các phần tử của mảng Y: ";
    for (int i = 0; i < n; ++i) {
        int value;
        std::cin >> value;
        Y.push_back(value);
    }

    // Kiểm tra độ dài hai vector
    if (X.size() != Y.size() || X.empty()) {
        std::cerr << "Hai vector không hợp lệ!" << std::endl;
        return 1;
    }

    // Tính trung bình của X và Y
    double meanX = mean(X);
    double meanY = mean(Y);

    // Tính tử số và mẫu số của hệ số b
    double numerator = 0; // Tử số
    double denominator = 0; // Mẫu số

    for (size_t i = 0; i < X.size(); ++i) {
        numerator += (X[i] * Y[i]);
        denominator += (X[i] * X[i]);
    }

    // Tính b
    double b = numerator / denominator;

    // Hiển thị kết quả với 2 chữ số thập phân
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Hệ số b: " << b << std::endl;

    return 0;
}