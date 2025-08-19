#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long cnt[1000]={0};
    int l = 0, res = 0, ans = 0; 
    for (int i = 0; i < n; i++) {
        cnt[a[i]]++;
        if(cnt[a[i]]==1) {
        	res++;
		}
        while (cnt[a[i]] > 1) {
            cnt[a[l]]--;
            if (cnt[a[l]] == 0) {
                res--;
            }
            l++;
        }
        ans = max(ans, res);
    }
    cout << ans << endl;
    return 0;
}
