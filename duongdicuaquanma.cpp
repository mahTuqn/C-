#include<bits/stdc++.h>
using namespace std;
int n,m,a[1001][1001];
int dx[8]={-2,-2,-1,-1,1,1,2,2};
int dy[8]={-1,1,-2,2,-2,2,-1,1};
void dfs(int i,int j) {
	a[i][j]=0;
	for(int k=0;k<8;k++) {
		int imoi=i+dx[k],jmoi=j+dy[k];
		if(imoi>=0 && imoi<n && jmoi>=0 && jmoi<m && a[imoi][jmoi]==1) {
			dfs(imoi,jmoi);
		}
	}
}
int main() {
	cin>>n>>m;
	int x1,y1,x2,y2;cin>>x1>>y1>>x2>>y2;
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			cin>>a[i][j];
		}
	}
	dfs(x1-1,y1-1);
	if(a[x2-1][y2-1]==0) {
		cout<<"YES"<<endl;
	}
	else {
		cout<<"NO"<<endl;
	}
}