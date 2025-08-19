#include <bits/stdc++.h>
using namespace std;
int n, k,sum=0;
int x[100], a[100];
bool ok;
void in(int length) {
    ok = true;
    cout << "[";
    for (int i = 1; i <= length; ++i) {
        cout << x[i];
        if (i != length) cout << " ";
    }
    cout << "] ";
}
void Try(int i, int pos) {
    for (int j = pos; j <= n; ++j) {
        x[i] = a[j];
        sum += a[j];
        if (sum == k) {
            in(i);
        } else {
            Try(i + 1, j + 1);
        }
        sum -= a[j];
    }
}
void testCase() {
    cin >> n >> k;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    ok = false;
    Try(1, 1);
    if (!ok) cout << -1;
    cout << "\n";
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int T;
    cin >> T;
    while (T--) {
        testCase();
    }
    return 0;
}
