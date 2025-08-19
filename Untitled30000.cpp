#include <bits/stdc++.h>
using namespace std;

bool F[201][1000001]; // Bảng quy hoạch động để lưu trạng thái

int main() {
    int n, s;
    cin >> n >> s; // Nhập số lượng phần tử và tổng cần kiểm tra
    int a[n + 1];

    // Nhập mảng a
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    // Khởi tạo bảng F
    for (int i = 1; i <= n; i++) {
        F[i][0] = true; // Có thể tạo tổng 0 bằng cách không chọn phần tử nào
    }

    // Quy hoạch động
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= s; j++) {
            if (j >= a[i]) {
                F[i][j] = F[i - 1][j - a[i]] || F[i - 1][j];
            } else {
                F[i][j] = F[i - 1][j];
            }
        }
    }

    // Xuất kết quả
    cout << F[n][s];// In ra "YES" nếu có tập con tạo được tổng s
}
