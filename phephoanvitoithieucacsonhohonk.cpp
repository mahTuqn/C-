#include<bits/stdc++.h>
using namespace std;
int main() {
	int t;cin>>t;
	while(t--) {
		int n,k;
		cin>>n>>k;
		int a[n];
		int cnt=0;
		for(int i=0;i<n;i++) {
			cin>>a[i];
			if(a[i]<=k) {
				cnt++;
			}
		}
		int ans=0;
		for(int i=0;i<cnt;i++) {
			if(a[i]<=k) {
				ans++;
			}
		}
		int res=ans;
		for(int i=cnt;i<n;i++) {
			if(a[i-cnt]<=k) {
				ans--;
			}
			if(a[i]<=k) {
				ans++;
			}
			res=max(res,ans);
		}
		cout<<cnt-res<<endl;
	}
}