#include<bits/stdc++.h>
using namespace std;
int a[1001][1001],dp[1001][1001];
int main() {
	int n;cin>>n;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++) {
		dp[0][i]=-1e18;
		dp[n+1][i]=-1e18;
	}
	for(int i=1;i<=n;i++) {
		dp[i][1]=a[i][1];
	}
	for(int i=2;i<=n;i++) {
		for(int j=1;j<=n;j++) {
				dp[j][i]=max({dp[j+1][i-1],dp[j][i-1],dp[j-1][i-1]})+a[j][i];
		}
	}
	int ans=INT_MIN;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cout<<dp[i][j]<<" ";
		}
		cout<<endl;
	}
	for(int i=1;i<=n;i++) {
		ans=max(ans,dp[i][n]);
	}
	cout<<ans<<endl;
}