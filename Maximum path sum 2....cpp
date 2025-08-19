#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int a[101][101],dp[101][101];
int main() {
	int n;cin>>n;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			dp[i][j]=max({dp[i-1][j-1],dp[i-1][j],dp[i-1][j+1]})+a[i][j];
		}
	}
	int ans=INT_MIN;
	for(int i=1;i<=n;i++) {
		ans=max(ans,dp[n][i]);
	}
	cout<<ans<<endl;
}