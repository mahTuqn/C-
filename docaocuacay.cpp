#include<bits/stdc++.h>
using namespace std;
int n;
vector<int>ke[1001];
bool visited[1001];
int parent[1001];
void nhap() {
	cin>>n;
	for(int i=1;i<=n-1;i++) {
		int x,y;
		cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}
void DFS(int u) {
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			parent[v]=parent[u]+1;
			DFS(v);
		}
	}
}
int main() {
	nhap();
	parent[1]=0;
	DFS(1);
//	int ans=INT_MIN;
//	for(int i=1;i<=n;i++) {
//		ans=max(ans,parent[i]);
//	}
//	cout<<ans<<endl;
	for(int i=1;i<=n;i++) {
		cout<<parent[i]<<" ";
	}
}