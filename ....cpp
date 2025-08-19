#include <bits/stdc++.h>
using namespace std;

int n, k, ok, ans, a[1005], w[1005];

void ktao() {
    for (int i = 1; i <= n; i++) {
        a[i] = 0;
    }
}

void next() {
    int i = n;
    while (i >= 1 && a[i] == 1) {
        a[i] = 0;
        i--;
    }
    if (i == 0) {
        ok = 0;
    } else {
        a[i] = 1;
    }
}

int main() {
    cin >> n >> k;
    for (int i = 1; i <= n; i++) {
        cin >> w[i];
    }
    
    ok = 1;
    ktao();

    while (ok) {
        int sum = 0;
        for (int i = 1; i <= n; i++) {
            sum += a[i] * w[i];
        }
        if (sum == k) {
            ans++;
            for (int i = 1; i <= n; i++) {
                if (a[i]) {
                    cout << w[i] << " ";
                }
            }
            cout << endl;
        }
        next();
    }

    cout << ans << endl;
    return 0;
}
