#include<bits/stdc++.h>
using namespace std;
int n,m,timer=0;
vector<int>ke[1001];
bool visited[1001];
bool AP[1001];
int disc[1001],low[1001];
void nhap() {
	cin>>n>>m;
	for(int i=1;i<=m;i++) {
		int x,y;cin>>x>>y;
		ke[x].push_back(y);
		ke[y].push_back(x);
	}
}
void DFS(int u,int par) {
	visited[u]=true;
	disc[u]=low[u]=++timer;
	int child=0;
	for(int v:ke[u]) {
		if(v==par) {
			continue;
		}
		if(!visited[v]) {
			DFS(v,u);
			child++;
			low[u]=min(low[u],low[v]);
			if(par!=-1 && low[v]>=disc[u]) {
				AP[u]=true;
			}
		}
		else {
			low[u]=min(low[u],disc[v]);
		}
	}
	if(par==-1 && child>1) {
		AP[u]=true;
	}
}
int main() {
	nhap();
	for(int i=1;i<=n;i++) {
		memset(visited,false,sizeof(visited));
		if(!visited[i]) {
			DFS(i,-1);
		}
	}
	int cnt=0;
	for(int i=1;i<=n;i++) {
		if(AP[i]==true) {
			cnt++;
		}
	}
	cout<<cnt<<endl;
}