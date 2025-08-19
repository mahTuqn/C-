#include<bits/stdc++.h>
using namespace std;
int F[1001],G[1001];
int main() {
	int n;cin>>n;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	F[0]=0;
	for(int i=1;i<=n;i++) {
		F[i]=a[i];
		for(int j=1;j<i;j++) {
			if(a[j]<a[i]) {
				F[i]=max(F[i],F[j]+a[i]);
			}
		}
	}
	for(int i=n;i>=1;i--) {
		G[i]=a[i];
		for(int j=n;j>i;j--) {
			if(a[j]<a[i]) {
				G[i]=max(G[i],G[j]+a[i]);
			}
		}
	}
	int ans=INT_MIN;
	for(int i=1;i<=n;i++) {
		ans=max(ans,F[i]+G[i]-a[i]);
	}
	cout<<ans<<endl;
}