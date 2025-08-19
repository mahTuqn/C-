#include<bits/stdc++.h>
using namespace std;
int n,m;
vector<int>ke[1001];
bool visited[1001];
int color[1001];
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
	}
	for(int i=1;i<=n;i++) {
		sort(ke[i].begin(),ke[i].end());
	}
}
bool DFS(int u) {
	color[u]=1;
	for(int v:ke[u]) {
		if(color[v]==0) {
			if(DFS(v)) {
				return DFS(v);
			}
		}
		else if(color[v]==1) {
			return true;
		}
	}
	color[u]=2;
	return false;
}
int main() {
	nhap();
	if(DFS(1)) {
		cout<<"YES"<<endl;
	}
	else {
		cout<<"NO"<<endl;
	}
}