#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
bool visited[1001];
int parent[1001];
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
}
bool DFS(int u) {
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			parent[v]=u;
			if(DFS(v)) {
				return DFS(v);
			}
		}
		else if(parent[u]!=v) {
			return true;
		}
	}
	return false;
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		if(!visited[i]) {
			if(DFS(i)) {
				cout<<"1"<<endl;
				return 0;
			}
		}
	}
	cout<<"0"<<endl;
}