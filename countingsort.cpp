#include<bits/stdc++.h>
using namespace std;
int cnt[1001]={0};
int main() {
	int t;cin>>t;
	while(t--) {
		int n;cin>>n;
		int a[n];
		int res=INT_MIN;
		for(int i=0;i<n;i++) {
			cin>>a[i];
			cnt[a[i]]++;
			res=max(res,a[i]);
		}
		for(int i=0;i<=res;i++) {
			for(int j=0;j<cnt[i];j++) {
				cout<<i<<" ";
			}
		}
		memset(cnt,0,sizeof(cnt));
		cout<<endl;
	}
}