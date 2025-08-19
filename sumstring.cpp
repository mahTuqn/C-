#include <bits/stdc++.h>
using namespace std;

// Function to perform string addition
string cong(string a, string b) {
    if (a.length() < b.length()) {
        swap(a, b);
    }
    int n = a.length(), m = b.length();
    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());
    b += string(n - m, '0');
    string res = "";
    int carry = 0;
    for (int i = 0; i < n; i++) {
        int tmp = (a[i] - '0') + (b[i] - '0') + carry;
        res += (tmp % 10 + '0');
        carry = tmp / 10;
    }
    if (carry) {
        res += (carry + '0');
    }
    reverse(res.begin(), res.end());
    return res;
}

// Recursive function to verify additive sequence
bool kt(string s, int l, int len1, int len2) {
    string s1 = s.substr(l, len1);
    string s2 = s.substr(l + len1, len2);
    string s3 = cong(s1, s2);
    if (s3.length() > s.length() - (l + len1 + len2)) {
        return false;
    }
    if (s3 == s.substr(l + len1 + len2, s3.length())) {
        if (l + len1 + len2 + s3.length() == s.length()) {
            return true;
        }
        return kt(s, l + len1, len2, s3.length());
    }
    return false;
}

// Function to solve each test case
void solve() {
    string s;
    cin >> s;
    int n = s.length();
    for (int len1 = 1; len1 <= n / 2; len1++) {
        for (int len2 = 1; len2 <= n / 2; len2++) {
            if (kt(s, 0, len1, len2)) {
                cout << "YES" << endl;
                return;
            }
        }
    }
    cout << "NO" << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
