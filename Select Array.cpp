#include<bits/stdc++.h>
using namespace std;
int F[100001][101];
int main() {
	int n,m;cin>>n>>m;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	if(a[1]==0) {
		for(int i=1;i<=m;i++) {
			F[1][i]=1;
		}
	}
	else {
		F[1][a[1]]=1;
	}
	int mod=1e9+7;
	for(int i=2;i<=n;i++) {
		if(a[i]==0) {
			for(int j=1;j<=m;j++) {
				F[i][j]=F[i-1][j-1]+F[i-1][j]+F[i-1][j+1];
				F[i][j]%=mod;
			}
		}
		else {
			F[i][a[i]]=F[i-1][a[i]-1]+F[i-1][a[i]]+F[i-1][a[i]+1];
			F[i][a[i]]%=mod;
		}
	}
	int res=0;
	for(int i=1;i<=n;i++) {
		res+=F[n][i];
		res%=mod;
	}
	cout<<res<<endl;
}