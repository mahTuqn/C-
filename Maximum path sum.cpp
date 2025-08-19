#include<bits/stdc++.h>
using namespace std;
int n,m,a[1001][1001],dp[1001][1001];
int main() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			dp[i][j]=max(dp[i-1][j],dp[i][j-1])+a[i][j];
		}
	}
	int res=INT_MIN;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			res=max(res,dp[i][j]);
		}
	}
	cout<<res<<endl;
}