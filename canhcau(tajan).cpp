#include<bits/stdc++.h>
using namespace std;
int n,m,timer=0;
vector<int>ke[1001];
bool visited[1001];
int disc[1001],low[1001];
vector<pair<int,int>>bridge;
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;
		cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}
void DFS(int u,int par) {
	visited[u]=true;
	disc[u]=low[u]=++timer;
	for(int v:ke[u]) {
		if(v==par) {
			continue;
		}
		if(!visited[v]) {
			DFS(v,u);
			low[u]=min(low[u],low[v]);
			if(low[v]>disc[u]) {
				bridge.push_back({u,v});
			}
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
			DFS(i,-1);
		}
	}
	for(auto it:bridge) {
		cout<<it.first<<" "<<it.second<<endl;
	}
}