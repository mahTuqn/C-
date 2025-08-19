#include<bits/stdc++.h>
using namespace std;
int n,m;
int cnt=0;
int dx[4]={-1,0,1,0};
int dy[4]={0,1,0,-1};
char a[1001][1001];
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
	cnt++;
	visited[i][j]=true;
	for(int k=0;k<4;k++) {
		int imoi=i+dx[k];
		int jmoi=j+dy[k];
		if(imoi>=1 && imoi<=n && jmoi>=1 && jmoi <=m && !visited[imoi][jmoi] && a[imoi][jmoi]=='.') {
			DFS(imoi,jmoi);
		}
	}
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=m;j++) {
			if(!visited[i][j] && a[i][j]=='.') {
				cnt=0;
				DFS(i,j);
				cout<<cnt<<" ";
			}
		}
	}
}