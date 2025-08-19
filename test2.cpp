#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<int> dp(n, 1);        // Độ dài LIS tại mỗi chỉ số
    vector<int> previous(n, -1); // Lưu vết phần tử trước đó trong LIS
    int maxLength = 1;           // Độ dài LIS lớn nhất
    int endIndex = 0;            // Chỉ số kết thúc của LIS dài nhất

    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (a[j] < a[i] && dp[i] < dp[j] + 1) {
                dp[i] = dp[j] + 1;
                previous[i] = j; // Lưu vết chỉ số trước đó
            }
        }
        if (dp[i] > maxLength) {
            maxLength = dp[i];
            endIndex = i; // Cập nhật chỉ số kết thúc của LIS
        }
    }

    // Truy ngược để tìm dãy con tăng dần dài nhất
    vector<int> lis;
    for (int i = endIndex; i != -1; i = previous[i]) {
        lis.push_back(a[i]);
    }
    reverse(lis.begin(), lis.end()); // Dãy LIS cần đảo ngược lại

    // In kết quả
    cout << maxLength << endl;
    for (int x : lis) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
