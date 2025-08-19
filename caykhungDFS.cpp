#include<bits/stdc++.h>
using namespace std;
int n,m,start;
vector<int>ke[1001];
bool visited[1001];
void nhap() {
	cin>>n>>m>>start;
	for(int i=1;i<=m;i++) {
		int x,y;
		cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
}
void DFS(int u) {
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			visited[v]=true;
			cout<<u<<"->"<<v<<endl;
			DFS(v);
		}
	}
}
int main() {
	nhap();
	DFS(start);
}