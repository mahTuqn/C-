#include<bits/stdc++.h>
using namespace std;
int dx[8]={-2,-2,-1,-1,1,1,2,2};
int dy[8]={-1,1,-2,2,-2,2,-1,1};
int main() {
	int n;cin>>n;
	int a[n][n];
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			cin>>a[i][j];
		}
	}
	int i=2,j=3;
	for(int k=0;k<8;k++) {
		int imoi=i+dx[k],jmoi=j+dy[k];
		cout<<a[imoi][jmoi]<<" ";
	}
}