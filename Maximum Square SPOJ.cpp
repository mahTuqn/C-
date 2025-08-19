#include<bits/stdc++.h>
using namespace std;
int F[1001][1001];
int a[1001][1001];
int main() {
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			cin>>a[i][j];
		}
	}
	F[0][0]=1;
	int ans=INT_MIN;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			if(a[i][j]) {
				F[i][j]=min(F[i-1][j-1],min(F[i-1][j],F[i][j-1]))+1;
			}
			else {
				F[i][j]=0;
			}
			ans=max(ans,F[i][j]);
		}
	}
	cout<<ans<<endl;
}