#include <bits/stdc++.h>
using namespace std;

int n, k, a[1001], ok;

void ktao() {
    for (int i = 1; i <= k; i++) {
        a[i] = 1; // Khởi tạo tất cả giá trị là 1
    }
}

void sinh() {
    int i = k; // Bắt đầu từ vị trí cuối
    while (i >= 1 && a[i] == n) { // Nếu phần tử đạt giá trị lớn nhất
        a[i] = 1; // Đặt lại giá trị nhỏ nhất
        i--; // Xét phần tử trước nó
    }
    if (i == 0) {
        ok = 0; // Nếu không thể tăng, kết thúc
    } else {
        a[i]++; // Tăng giá trị phần tử tại vị trí i
    }
}

int main() {
    cin >> n >> k;
    ok = 1; // Đặt trạng thái tiếp tục
    ktao(); // Khởi tạo chỉnh hợp lặp đầu tiên
    while (ok) {
        for (int i = 1; i <= k; i++) {
            cout << a[i]; // In chỉnh hợp lặp hiện tại
        }
        cout << endl;
        sinh(); // Sinh chỉnh hợp lặp tiếp theo
    }
    return 0;
}
