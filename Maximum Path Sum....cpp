#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int a[1001][1001],dp[1001][1001];
int main() {
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			dp[i][j]=max(dp[i-1][j-1],max(dp[i-1][j],dp[i][j+1]))+a[i][j];
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			cout<<dp[i][j]<<" ";
		}
		cout<<endl;
	}
	cout<<dp[n][m]<<endl;
}