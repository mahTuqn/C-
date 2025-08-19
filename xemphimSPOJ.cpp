#include<bits/stdc++.h>
using namespace std;
int F[1001][1001];
int main() {
	int C,n;
	cin>>C>>n;
	int a[n+1];
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	F[0][0]=0;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=C;j++) {
			if(j>=a[i]) {
				F[i][j]=max(a[i]+F[i-1][j-a[i]],F[i-1][j]);
			}
			else {
				F[i][j]=F[i-1][j];
			}
		}
	}
	cout<<F[n][C]<<endl;
}