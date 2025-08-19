#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int s, d;
    cin >> s >> d;

    // Check if it's possible to construct the number
    if (s > 9 * d || (s == 0 && d > 1)) {
        cout << "-1" << endl;
        return 0;
    }

    string res(d, '0'); // Initialize result with '0's

    // Construct the smallest number
    s--; // Reserve 1 for the most significant digit to avoid leading zero

    for (int i = d - 1; i >= 0; i--) {
        if (s > 9) {
            res[i] = '9';
            s -= 9;
        } else {
            res[i] = '0' + s;
            s = 0;
        }
    }

    res[0] = res[0] + 1; // Add back the reserved 1 to the most significant digit

    cout << res << endl;
    return 0;
}
