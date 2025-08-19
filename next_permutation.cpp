#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> x(k); // Tổ hợp đầu vào
    for (int i = 0; i < k; i++) {
        cin >> x[i];
    }

    // Khởi tạo tổ hợp lớn nhất
    vector<int> a;
    for (int i = n; i >= n - k + 1; i--) {
        a.push_back(i);
    }

    int count = 1; // Thứ tự ban đầu (tổ hợp lớn nhất)
    do {
        if (a == x) {
            cout << count << endl;
            return 0;
        }
        count++;
    } while (prev_permutation(a.begin(), a.end()));

    return 0;
}
