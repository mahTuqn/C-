#include<bits/stdc++.h>
using namespace std;
int n,a[100][100],f[100][100];
int main() {
	cin>>n;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++) {
		f[i][1]=a[i][1];
		f[0][i]=f[n+1][i]=-1e9;
	}
	for(int j=2;j<=n;j++) {
		for(int i=1;i<=n;i++) {
			f[i][j]=max(max(f[i][j-1],f[i-1][j-1]),f[i+1][j-1])+a[i][j];
		}
	}
	int ans=INT_MIN;
	for(int i=1;i<=n;i++) {
		ans=max(ans,f[i][n]);
	}
	cout<<ans<<endl;
}