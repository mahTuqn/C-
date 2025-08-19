#include<bits/stdc++.h>
using namespace std;
int n,m,cnt=0,a[1001][1001];
int dx[4]={-1,0,0,1};
int dy[4]={0,-1,1,0};
void dfs(int i,int j) {
	cnt++;
	a[i][j]=0;
	for(int k=0;k<4;k++) {
		int imoi=i+dx[k],jmoi=j+dy[k];
		if(imoi>=0 && imoi<n && jmoi>=0 &&jmoi<m && a[imoi][jmoi]==1) {
			dfs(imoi,jmoi);
		}
	}
}
int main() {
	cin>>n>>m;
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			cin>>a[i][j];
		}
	}
	int res=INT_MIN;
	for(int i=0;i<n;i++) {
		for(int j=0;j<m;j++) {
			if(a[i][j]==1) {
				dfs(i,j);
				res=max(res,cnt);
				cnt=0;
			}
		}
	}
	cout<<res<<endl;
}