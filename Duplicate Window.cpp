/*#include <bits/stdc++.h>
using namespace std;
int cnt[10000001]={0};
int main() {
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int& x : a) {
        cin >> x;
    }
    for (int i = 0; i <= k; i++) {
        cnt[a[i]]++;
        if (cnt[a[i]] == 2) {
            cout << "YES" << endl;
            return 0;
        }
    }
    for (int i = k + 1; i < n; i++) {
        cnt[a[i]]++;
        cnt[a[i - k - 1]]--;
        if (cnt[a[i]] == 2) {
            cout << "YES" << endl;
            return 0;
        }
    }
    cout << "NO" << endl;
    return 0;
}
*/
#include<bits/stdc++.h>
using namespace std;
bool cmp(pair<int,int>a,pair<int,int>b) {
	if(a.first!=b.first) {
		return a.first<b.first;
	}
	return a.second<b.second;
}
int main() {
	int n,k;cin>>n>>k;
	vector<pair<int,int>>v(n);
	for(int i=0;i<n;i++) {
		cin>>v[i].first;
		v[i].second=i;
	}
	sort(v.begin(),v.end(),cmp);
	for(int i=1;i<n;i++) {
		if(v[i-1].first==v[i].first && v[i].second-v[i-1].second<=k) {
			cout<<"YES"<<endl;
			return 0;
		}
	}
	cout<<"NO"<<endl;
}