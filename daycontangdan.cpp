#include <bits/stdc++.h>
using namespace std;

int n, a[100], x[100];
vector<string> v;

void Try(int i, int pos) {
    for (int j = pos; j <= n; j++) {
        if (i == 1 || a[j] > x[i - 1]) {
            x[i] = a[j];
            string s = "";
            for (int k = 1; k <= i; k++) {
                s += to_string(x[k]) + " ";
            }
            s.pop_back();
            if (i >= 2) {
                v.push_back(s);
            }
            Try(i + 1, j + 1);
        }
    }
}

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    Try(1, 1);
    sort(v.begin(), v.end());
    for (string s : v) {
        cout << s << endl;
    }

    return 0;
}
