#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Tập hợp để lưu trữ các số Fibonacci
unordered_set<ll> fibo;

void solve() {
    ll f[92];
    f[0] = 0;
    f[1] = 1;

    // Tính các số Fibonacci dưới giới hạn của `long long`
    for (int i = 2; i < 92; i++) {
        f[i] = f[i - 1] + f[i - 2];
    }

    // Lưu các số Fibonacci vào tập hợp
    for (int i = 0; i < 92; i++) {
        fibo.insert(f[i]);
    }
}

int main() {
    solve();
    int n;
    cin >> n;
    ll a[n];
    bool found = false;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        // Kiểm tra số Fibonacci
        if (fibo.count(a[i])) {
            found = true;
            cout << a[i] << " ";
        }
    }

    if (!found) {
        cout << "NONE";
    }

    return 0;
}
