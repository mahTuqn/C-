#include <bits/stdc++.h>
using namespace std;

int n;

// Hàm kiểm tra xem xâu có hợp lệ không
bool check(string s) {
    // Điều kiện: Chữ số đầu tiên là '8' và chữ số cuối cùng là '6'
    if (s[0] != '8' || s[n - 1] != '6') {
        return false;
    }

    // Kiểm tra điều kiện 3: Không có 2 số 8 liền nhau
    for (int i = 0; i < n - 1; i++) {
        if (s[i] == '8' && s[i + 1] == '8') {
            return false;
        }
    }

    // Kiểm tra điều kiện 4: Không có nhiều hơn 3 số 6 liên tiếp
    int count6 = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '6') {
            count6++;
            if (count6 > 3) {
                return false;
            }
        } else {
            count6 = 0; // Reset nếu gặp '8'
        }
    }

    return true;
}

// Hàm sinh chuỗi tiếp theo
string next(string s) {
    int i = n - 2;
    while (i >= 1 && s[i] == '8') {
        s[i] = '6';  // Đổi 8 thành 6
        i--;
    }
    if (i == 0) {
        return "";  // Không còn chuỗi hợp lệ nữa
    }
    s[i] = '8';  // Đổi vị trí i thành 8
    return s;
}

int main() {
    cin >> n;

    // Khởi tạo xâu bắt đầu với '8' ở đầu và '6' ở cuối
    string s(n, '6');
    s[0] = '8';
    s[n - 1] = '6';

    // In ra chuỗi đầu tiên nếu hợp lệ
    if (check(s)) {
        cout << s << endl;
    }

    // Sinh các xâu phát lộc tiếp theo
    string tmp = next(s);
    while (tmp != "") {
        if (check(tmp)) {
            cout << tmp << endl;
        }
        tmp = next(tmp);  // Sinh chuỗi tiếp theo
    }

    return 0;
}
