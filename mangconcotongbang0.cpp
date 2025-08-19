#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n); // Use vector instead of plain array
    for (int &x : a) {
        cin >> x; // Input array elements
    }

    map<int, int> mp;
    int ok = 0;
    int sum = 0;

    mp[0] = 1; // Initialize prefix sum map with 0

    for (int i = 0; i < n; i++) {
        sum += a[i]; // Calculate prefix sum
        if (mp.count(sum)) { // Check if the sum already exists
            ok = 1;
            cout << "1" << endl;
            break;
        }
        mp[sum]++;
    }

    if (ok == 0) {
        cout << "-1" << endl;
    }

    return 0;
}
