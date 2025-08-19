#include<bits/stdc++.h>
using namespace std;
int dx[4]={0,-1,0,1};
int dy[4]={-1,0,1,0};
int n,m;
char a[100][100];
void dfs(int i,int j) {
	a[i][j]='*';
	for(int k=0;k<4;k++) {
		int imoi=i+dx[k];
		int jmoi=j+dy[k];
		if(imoi>=0&&imoi<n&&jmoi>=0&&jmoi<m&&a[imoi][jmoi]=='O') {
			dfs(imoi,jmoi);
		}
	}
}
int main() {
	int t;cin>>t;
	while(t--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
			for(int j=1;j<=m;j++) {
				cin>>a[i][j];
			}
		}
		for(int i=1;i<=n;i++) {
			if(a[i][1]=='O') {
				dfs(i,1);
			}
			if(a[i][m]=='O') {
				dfs(i,m);
			}
		}
		for(int i=1;i<=m;i++) {
			if(a[1][i]=='O') {
				dfs(1,i);
			}	
			if(a[n][i]=='O') {
				dfs(n,i);
			}
		}
		for(int i=1;i<=n;i++) {
			for(int j=1;j<=m;j++) {
				if(a[i][j]!='*') {
					cout<<"X"<<" ";
				}
				else {
					cout<<"O"<<" ";
				}
			}
			cout<<endl;
		}
	}
}