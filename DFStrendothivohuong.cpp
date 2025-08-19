#include<bits/stdc++.h>
using namespace std;
vector<int>ke[1001];
int n,m,s;
bool visited[1001]={false};
void DFS(int u) {
	cout<<u<<" ";
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS(v);
		}
	}
}
int main() {
	cin>>n>>m>>s;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
	DFS(s);
}