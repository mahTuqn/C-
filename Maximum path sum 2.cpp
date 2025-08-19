#include<bits/stdc++.h>
using namespace std;
int n,m,a[1001][1001],dp[1001][1001];
int main() {
	cin>>n;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			dp[i][j]=max(max(dp[i-1][j-1],dp[i-1][j]),dp[i-1][j+1])+a[i][j];
		}
	}
	int res=INT_MIN;
	for(int i=1;i<=n;i++) {
		res=max(res,dp[n][i]);
	}
	cout<<res<<endl;
}