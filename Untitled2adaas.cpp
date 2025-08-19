#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    cin.ignore();
    while(t--) {
        string s;
        int k;
        cin >> s >> k;
        int ans = 0;
        for(int i = 0; i < s.length(); i++) {
            int cnt[256] = {0};
            int dem = 0;
            for(int j = i; j < s.length(); j++) { 
                if(cnt[s[j]] == 0) {
                    dem++;
                }
                if(dem == k) {
                    ans++;
                }
                if(dem > k) {
                    break;
                }
                cnt[s[j]]++;
            }
        }
        cout << ans << endl;
    }
}
