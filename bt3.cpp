#include<bits/stdc++.h>
using namespace std;

int check(int a, int b, int c) {
    if (a < 0 || b < 0 || c < 0) {
        return 0;
    }
    if (a + b <= c || b + c <= a || c + a <= b) {
        return 0;
    }
    return 1;
}

int main() {
    int t;
    cin >> t;
    int a, b, c;
    
    while (t--) {
        cin >> a >> b >> c;
        if (check(a, b, c)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    
    return 0;
}
