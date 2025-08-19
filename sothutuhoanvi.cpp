#include <bits/stdc++.h>
using namespace std;

int n, a[1001], ok, cnt;
int current[1001]; // Hoán vị được nhập

void ktao() {
    for (int i = 1; i <= n; i++) {
        a[i] = i;
    }
    cnt = 1;
    ok = 1;
}

void next() {
    int i = n - 1;
    while (i >= 1 && a[i] > a[i + 1]) {
        i--;
    }
    if (i == 0) {
        ok = 0;
    } else {
        cnt++;
        int j = n;
        while (a[i] > a[j]) {
            j--;
        }
        swap(a[i], a[j]);
        reverse(a + i + 1, a + n + 1);
    }
}

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> current[i];
    }

    ktao(); // Khởi tạo hoán vị đầu tiên

    while (ok) {
        // Kiểm tra nếu hoán vị hiện tại khớp với hoán vị được nhập
        bool match = true;
        for (int i = 1; i <= n; i++) {
            if (a[i] != current[i]) {
                match = false;
                break;
            }
        }

        if (match) {
            cout << cnt << endl;
            return 0;
        }

        next(); // Sinh hoán vị tiếp theo
    }

    return 0;
}
