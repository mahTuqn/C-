#include<bits/stdc++.h>
using namespace std;
int k,n,m;
vector<int>ke[1001];
bool visited[1001];
int d[1001];
int nguoi[1001];
void nhap() {
	cin>>k>>n>>m;
	for(int i=1;i<=k;i++) {
		cin>>nguoi[i];
	}
	for(int i=1;i<=m;i++) {
		int x,y;
		cin>>x>>y;
		ke[x].push_back(y);
	}
}
void DFS(int u) {
	d[u]++;
	visited[u]=true;
	for(int v:ke[u]) {
		if(!visited[v]) {
			DFS(v);
		}
	}
}
int main() {
	nhap();
	for(int i=1;i<=k;i++) {
			memset(visited,false,sizeof(visited));
			DFS(nguoi[i]);
	}
	int res=0;
	for(int i=1;i<=n;i++) {
		if(d[i]==k) {
		//	cout<<i<<" ";
		res++;
		}
	}
	cout<<res<<endl;
}