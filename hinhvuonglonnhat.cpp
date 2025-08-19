#include<bits/stdc++.h>
using namespace std;
int n,a[1001][1001],dp[1001][1001];
int dx[8]={-1,-1,-1,0,0,1,1,1};
int dy[8]={-1,0,1,-1,1,-1,0,1};
int main() {
	cin>>n;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			for(int k=1;k<=8;k++) {
				int imoi=i+dx[k-1],jmoi=j+dy[k-1];
				dp[i][j]+=a[imoi][jmoi];
			}
			dp[i][j]+=a[i][j];
		}
	}
	int res=INT_MIN;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			res=max(res,dp[i][j]);
		}
	}
	cout<<res<<endl;
}