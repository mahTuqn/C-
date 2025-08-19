#include <iostream>
#include <vector>
#include <iomanip> // Để làm tròn số
#include <cmath> // Để tính toán số mũ

// Hàm tính trung bình của một vector
double mean(const std::vector<int>& data) {
    double sum = 0;
    for (int value : data) {
        sum += value;
    }
    return sum / data.size();
}

// Hàm tính phương sai của một vector
double variance(const std::vector<int>& data) {
    double m = mean(data);
    double sum_of_squares = 0;
    for (int value : data) {
        sum_of_squares += (value - m) * (value - m);
    }
    return sum_of_squares / data.size();
}

// Hàm tính độ lệch chuẩn của một vector
double standard_deviation(const std::vector<int>& data) {
    return std::sqrt(variance(data));
}

// Hàm tính hệ số tương quan tuyến tính giữa 2 vector X và Y
double correlation_coefficient(const std::vector<int>& X, const std::vector<int>& Y) {
    if (X.size() != Y.size() || X.empty()) {
        throw std::invalid_argument("Hai mảng phải có cùng kích thước và không được rỗng");
    }

    double meanX = mean(X);
    double meanY = mean(Y);
    double numerator = 0;
    double denominatorX = 0;
    double denominatorY = 0;

    for (size_t i = 0; i < X.size(); ++i) {
        numerator += (X[i] - meanX) * (Y[i] - meanY);
        denominatorX += (X[i] - meanX) * (X[i] - meanX);
        denominatorY += (Y[i] - meanY) * (Y[i] - meanY);
    }

    return numerator / std::sqrt(denominatorX * denominatorY);
}

int main() {
    // Dữ liệu đầu vào
    std::vector<int> X, Y;
    int n;

    // Nhập số phần tử
    std::cout << "Nhập số phần tử của mảng X và Y: ";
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

    try {
        // Tính hệ số tương quan tuyến tính
        double r = correlation_coefficient(X, Y);
        
        // Hiển thị kết quả với 3 chữ số thập phân
        std::cout << std::fixed << std::setprecision(3);
        std::cout << "Hệ số tương quan tuyến tính r: " << r << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Lỗi: " << e.what() << std::endl;
    }

    return 0;
}
