#include<bits/stdc++.h>
using namespace std;
int n,s,t,u,v;
int cnt=0;
int a[1001][1001];
bool visited[1001][1001];
int dp[1001][1001];
int dx[8]={-1,-1,-1,0,1,1,1,0};
int dy[8]={-1,0,1,1,1,0,-1,-1};
void nhap() {
	cin>>n>>s>>t>>u>>v;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
}
int BFS(int i,int j) {
	queue<pair<int,int>>q;
	q.push({i,j});
	visited[i][j]=true;
	dp[i][j]=0;
	while(!q.empty()) {
		pair<int,int>x=q.front();
		if(x.first==u && x.second==v) {
			return dp[x.first][x.second];
		}
		q.pop();
		for(int k=0;k<8;k++) {
			int imoi=x.first+dx[k];
			int jmoi=x.second+dy[k];
			if(imoi>=1 && imoi<=n && jmoi>=1 && jmoi<=n && !visited[imoi][jmoi] && a[imoi][jmoi]) {
				q.push({imoi,jmoi});
				visited[imoi][jmoi]=true;
				dp[imoi][jmoi]=dp[x.first][x.second]+1;
			}
		}
	}
	return -1;
}
int main() {
	nhap();
	if(a[u][v]==0) {
		cout<<"-1"<<endl;
		return 0;
	}
	cout<<BFS(s,t)<<endl;

}
/*
#include<bits/stdc++.h>
using namespace std;
int n,s,t,u,v;
int a[1001][1001];
bool visited[1001][1001];
int dp[1001][1001];
int dx[8]={-1,-1,-1,0,1,1,1,0};
int dy[8]={-1,0,1,1,1,0,-1,-1};
void nhap() {
	cin>>n>>s>>t>>u>>v;
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
}
int BFS(int i,int j) {
	queue<pair<pair<int,int>,int>>q;
	q.push({{i,j},0});
	visited[i][j]=true;
	while(!q.empty()) {
		auto it=q.front();
		q.pop();
		if(it.first.first==u && it.first.second==v) {
			return it.second;
		}
		for(int k=0;k<8;k++) {
			int imoi=it.first.first+dx[k];
			int jmoi=it.first.second+dy[k];
			if(imoi>=1 && imoi<=n && jmoi>=1 && jmoi<=n && !visited[imoi][jmoi] && a[imoi][jmoi]) {
				q.push({{imoi,jmoi},it.second+1});
				visited[imoi][jmoi]=true;
			}
		}
	}
	return -1;
}
int main() {
	nhap();
	if(a[u][v]==0) {
		cout<<"-1"<<endl;
		return 0;
	}
	cout<<BFS(s,t)<<endl;
}*/