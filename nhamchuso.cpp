#include <bits/stdc++.h>
using namespace std;

string tinhtong(string s1, string s2) {
    if (s1.length() < s2.length()) {
        swap(s1, s2);
    }
    reverse(s1.begin(), s1.end());
    reverse(s2.begin(), s2.end());
    s2.insert(s2.length(), s1.length() - s2.length(), '0');
    int nho = 0, sum = 0;
    string tmp = "";
    for (int i = 0; i < s1.length(); i++) {
        sum = (s1[i] - '0') + (s2[i] - '0') + nho;
        nho = sum / 10;
        sum %= 10;
        tmp += to_string(sum);
    }
    if (nho == 1) {
        tmp += to_string(nho);
    }
    reverse(tmp.begin(), tmp.end());
    return tmp;
}

string min5(string s1, string s2) {
    for (int i = 0; i < s1.length(); i++) {
        if (s1[i] == '6') {
            s1[i] = '5';
        }
    }
    for (int i = 0; i < s2.length(); i++) {
        if (s2[i] == '6') {
            s2[i] = '5';
        }
    }
    string tmp = tinhtong(s1, s2);
    return tmp;
}

string max6(string s1, string s2) {
    for (int i = 0; i < s1.length(); i++) {
        if (s1[i] == '5') {
            s1[i] = '6';
        }
    }
    for (int i = 0; i < s2.length(); i++) {
        if (s2[i] == '5') {
            s2[i] = '6';
        }
    }
    string tmp = tinhtong(s1, s2);
    return tmp;
}

int main() {
    string s1, s2;
    cin >> s1 >> s2;
    string tmp1 = min5(s1, s2);
    string tmp2 = max6(s1, s2);
    cout << tmp1 << " " << tmp2 << endl;
    return 0;
}
