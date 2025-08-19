#include<bits/stdc++.h>
using namespace std;
int n,m,timer=0;
vector<int>ke[1001];
int disc[1001],low[1001];
bool visited[1001];
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;
		cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}
void DFS(int u) {
	visited[u]=true;
	disc[u]=low[u]=++timer;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS(v);
			low[u]=min(low[u],low[v]);
		}
		else {
			low[u]=min(low[u],disc[v]);
		}
	}
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			DFS(i);
		}
	}
	int ok=1;
	for(int i=2;i<=n;i++) {
		if(low[i-1]!=low[i]) {
			ok=0;
			cout<<"0"<<endl;
			return 0;
		}
	}
	if(ok) {
		cout<<"1"<<endl;
	}
}