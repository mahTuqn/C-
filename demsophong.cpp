#include<bits/stdc++.h>
using namespace std;
int n,m;
char a[1001][1001];
int dx[4]={-1,0,1,0};
int dy[4]={0,1,0,-1};
int cnt=0;
bool visited[1001][1001];
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			cin>>a[i][j];
		}
	}
}
void DFS(int i,int j) {
	visited[i][j]=true;
	for(int k=0;k<4;k++) {
		int imoi=dx[k]+i;
		int jmoi=dy[k]+j;
		if(imoi>=1 && imoi<=n && jmoi>=1 && jmoi<=m && !visited[imoi][jmoi] && a[imoi][jmoi]=='.') {
			DFS(imoi,jmoi);
		}
	}
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			if(a[i][j]=='.' && !visited[i][j]) {
				cnt++;
				DFS(i,j);
			}
		}
	}
	cout<<cnt<<endl;
}