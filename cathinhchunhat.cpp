#include<bits/stdc++.h>
using namespace std;
int F[501][501];
int tinh(int n,int m) {
	if(n==m) {
		return 0;
	}
	if(F[n][m]!=0) {
		return F[n][m];
	}
	int res=INT_MAX;
	for(int i=1;i<=n-1;i++) {
		res=min(res,tinh(i,m)+tinh(n-i,m)+1);
	}
	for(int i=1;i<=m-1;i++) {
		res=min(res,tinh(n,i)+tinh(n,m-i)+1);
	}
	F[n][m]=res;
	return F[n][m];
}
int main() {
	int n,m;cin>>n>>m;
	cout<<tinh(n,m)<<endl;
}
/*
#include<bits/stdc++.h>
using namespace std;
int F[501][501];
int main() {
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			if(i==j) {
				F[i][j]=0;
			}
			else {
				F[i][j]=1e9;
				for(int k=1;k<=j-1;k++) {
					F[i][j]=min(F[i][j],F[i][k]+F[i][j-k]+1);
				}
				for(int k=1;k<=n-1;k++) {
					F[i][j]=min(F[i][j],F[k][j]+F[n-k][j]+1);
				}
			}
		}
	}
	cout<<F[n][m]<<endl;
}*/