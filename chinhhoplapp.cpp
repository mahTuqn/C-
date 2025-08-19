#include <bits/stdc++.h>
using namespace std;

int n, k, a[1001];

void Try(int i) {
    for (int j = 1; j <= n; j++) {  // Duyệt tất cả giá trị từ 1 đến n
        a[i] = j;   // Gán giá trị cho vị trí thứ i
        if (i == k) { // Nếu đã chọn đủ k phần tử
            for (int l = 1; l <= k; l++) {
                cout << a[l];  // In chỉnh hợp lặp hiện tại
            }
            cout << endl;
        } else {
            Try(i + 1);  // Đệ quy để chọn tiếp vị trí tiếp theo
        }
    }
}

int main() {
    cin >> n >> k;
    Try(1);  // Bắt đầu sinh chỉnh hợp từ vị trí đầu tiên
    return 0;
}
