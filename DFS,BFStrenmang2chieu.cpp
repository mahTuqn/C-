#include<bits/stdc++.h>
using namespace std;
int n, m;
int a[1005][1005];
bool visited[1005][1005];
int dx[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[8] = {-1, 0, 1, -1, 1, -1, 0, 1};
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
	for(int k=0;k<8;k++) {
		int imoi=i+dx[k];
		int jmoi=j+dy[k];
		if(imoi>=1 && imoi<=n && jmoi>=1 && jmoi<=m && visited[imoi][jmoi]==false) {
			DFS(imoi,jmoi);
		}
	}
}
void BFS(int i,int j) {
	queue<pair<int,int>>q;
	q.push({i,j});
	visited[i][j]=true;
	while(!q.empty()) {
		pair<int,int>x=q.front();
		q.pop();
		for(int k=0;k<8;k++) {
			int imoi=x.first+dx[k];
			int jmoi=x.second+dy[k];
			if(imoi>=1 && imoi<=n && jmoi>=1 && jmoi<=m && visited[imoi][jmoi]==false) {
				q.push({imoi,jmoi});
				visited[imoi][jmoi]=true;
			}
		}
	}
}
int main() {
	nhap();
	BFS(1,1);
	DFS(1,1);
}