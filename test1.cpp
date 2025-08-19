#include<bits/stdc++.h>
using namespace std;
int n,x,y,a[1001][1001],cnt=0;
int dx[4]={-1,0,0,1};
int dy[4]={0,-1,1,0};
void dfs(int i,int j) {
	for(int k=0;k<4;k++) {
		int imoi=i+dx[k],jmoi=j+dy[k];
		if(imoi>=0 && imoi<n && jmoi>=0 && jmoi<n && a[imoi][jmoi]==0) {
			cnt++;
			a[i][j]=1;
			dfs(imoi,jmoi);
			a[i][j]=0;
		}
	}
}
int main() {
	cin>>n>>x>>y;
	for(int i=0;i<n;i++) {
		for(int j=0;j<n;j++) {
			cin>>a[i][j];
		}
	}
	dfs(x-1,y-1);
	cout<<cnt<<endl;
}