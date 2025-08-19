#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int cnt[256] = {0};
    int l = 0, res = 0;
    for (int r = 0; r < s.length(); r++) {
        cnt[s[r]]++;
        while (cnt[s[r]] > 1) {
            cnt[s[l]]--;
            l++;
        }
        res = max(res, r - l + 1);
    }
    
    cout << res << endl;
    return 0;
}
