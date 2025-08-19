#include<bits/stdc++.h>
using namespace std;

int ok;

// Hàm tìm kiếm hoán vị tiếp theo với các chữ số 0 và 8
void next(string &s) {
    int i = s.length() - 1;
    while (i >= 0 && s[i] == '8') {
        s[i] = '0';  // Đổi 8 thành 0
        i--;
    }
    if (i == -1) {
        ok = 0;  // Nếu không còn hoán vị tiếp theo, kết thúc
    } else {
        s[i] = '8';  // Đổi 0 thành 8 tại vị trí i
    }
}

long long a[300] = {0};  // Mảng lưu các số đã sinh
long long x[300];        // Mảng lưu kết quả tìm được

int main() {
    string s(10, '0');  // Tạo chuỗi ban đầu gồm toàn các chữ số 0 có độ dài 10
    ok = 1;
    int cnt = 0;
    
    // Sinh tất cả các hoán vị có chữ số 0 và 8
    while (ok) {
        a[cnt] = stoll(s);  // Chuyển chuỗi s thành số long long và lưu vào mảng a
        cnt++;
        next(s);  // Sinh hoán vị tiếp theo
    }

    // Tìm các giá trị chia hết cho chỉ số i
    for (int i = 1; i < cnt; i++) {
        for (int j = 0; j < cnt; j++) {
            if (a[j] % i == 0 && x[i] == 0) {  // Nếu a[j] chia hết cho i
                x[i] = a[j];  // Lưu kết quả vào mảng x
            }
        }
    }

    int t; 
    cin >> t;  // Nhập số lượng truy vấn
    while (t--) {
        int n;
        cin >> n;  // Nhập chỉ số n
        cout << x[n] << endl;  // In ra kết quả cho chỉ số n
    }

    return 0;
}
